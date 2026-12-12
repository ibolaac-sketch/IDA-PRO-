// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui.cpp

// ===== ImGui::IsKeyPressed @ 00037474 =====
/* ImGui::IsKeyPressed(ImGuiKey, unsigned int, int) */

undefined1 ImGui::IsKeyPressed(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  double dVar3;
  float local_38;
  float local_34;
  bool local_2d;
  float local_2c;
  byte *local_28;
  uint local_20;
  int local_1c;
  int local_18;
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
          uVar2 = GetKeyPressedAmount(local_34,local_38,local_18);
          bVar1 = 0 < (int)uVar2;
        }
        local_2d = bVar1;
        if ((local_2d != false) && ((local_20 & 0xf0) != 0)) {
          dVar3 = (*(double *)(&DAT_00003f58 + _GImGui) - (double)local_2c) + 9.999999747378752e-06;
          if (((local_20 >> 5 & 1) != 0) && (dVar3 < *(double *)(_GImGui + 0x40b0))) {
            local_2d = false;
          }
          if (((local_20 >> 6 & 1) != 0) && (dVar3 < *(double *)(_GImGui + 0x40b8))) {
            local_2d = false;
          }
          if (((local_20 >> 7 & 1) != 0) && (dVar3 < *(double *)(_GImGui + 0x40c0))) {
            local_2d = false;
          }
        }
      }
      if (local_2d == false) {
        local_11 = 0;
      }
      else {
        bVar1 = TestKeyOwner(local_18,local_1c);
        if (bVar1) {
          local_11 = 1;
        }
        else {
          local_11 = 0;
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

undefined1 ImGui::IsKeyReleased(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = IsKeyReleased(param_1,0);
  return uVar1;
}

// ===== ImGui::IsKeyReleased @ 00037734 =====
/* ImGui::IsKeyReleased(ImGuiKey, unsigned int) */

undefined1 ImGui::IsKeyReleased(int param_1,int param_2)

{
  bool bVar1;
  byte *pbVar2;
  undefined1 local_11;
  
  pbVar2 = (byte *)ImGui::GetKeyData(param_1);
  if ((*(float *)(pbVar2 + 8) < 0.0) || ((*pbVar2 & 1) != 0)) {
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

// ===== ImGui::MouseButtonToKey @ 000377dc =====
/* ImGui::MouseButtonToKey(int) */

int ImGui::MouseButtonToKey(uint param_1)

{
  if (4 < param_1) {
    ___assert_rtn("MouseButtonToKey","imgui_internal.h",0xc3d,
                  "button >= 0 && button < ImGuiMouseButton_COUNT");
  }
  return param_1 + 0x28f;
}

// ===== ImGui::IsMouseDown @ 00037858 =====
/* ImGui::IsMouseDown(int, unsigned int) */

bool ImGui::IsMouseDown(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  if (4 < param_1) {
    ___assert_rtn("IsMouseDown","imgui.cpp",0x2135,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  bVar1 = false;
  if ((*(byte *)(_GImGui + 0xe50 + (long)(int)param_1) & 1) != 0) {
    iVar2 = ImGui::MouseButtonToKey(param_1);
    bVar1 = TestKeyOwner(iVar2,param_2);
  }
  return bVar1;
}

// ===== ImGui::IsMouseClicked @ 00037920 =====
/* ImGui::IsMouseClicked(int, unsigned int, int) */

undefined1 ImGui::IsMouseClicked(uint param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined1 local_11;
  
  if (4 < param_1) {
    ___assert_rtn("IsMouseClicked","imgui.cpp",0x2141,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  if ((*(byte *)(_GImGui + 0xe50 + (long)(int)param_1) & 1) == 0) {
    local_11 = 0;
  }
  else {
    fVar4 = *(float *)(&UNK_00003898 + (long)(int)param_1 * 4 + _GImGui);
    if (0.0 <= fVar4) {
      if ((param_3 & 0xfffffffe) != 0) {
        ___assert_rtn("IsMouseClicked","imgui.cpp",0x2147,
                      "(flags & ~ImGuiInputFlags_SupportedByIsMouseClicked) == 0");
      }
      bVar1 = true;
      if (((fVar4 != 0.0) && (bVar1 = false, (param_3 & 1) != 0)) &&
         (bVar1 = false, *(float *)(_GImGui + 0x70) < fVar4)) {
        uVar2 = CalcTypematicRepeatAmount
                          (fVar4 - *(float *)(_GImGui + 0x18),fVar4,*(float *)(_GImGui + 0x70),
                           *(float *)(_GImGui + 0x74));
        bVar1 = 0 < (int)uVar2;
      }
      if (bVar1) {
        iVar3 = ImGui::MouseButtonToKey(param_1);
        bVar1 = TestKeyOwner(iVar3,param_2);
        if (bVar1) {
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
    else {
      local_11 = 0;
    }
  }
  return local_11;
}

// ===== ImGui::IsMouseReleased @ 00037b60 =====
/* ImGui::IsMouseReleased(int) */

bool ImGui::IsMouseReleased(uint param_1)

{
  bool bVar1;
  int iVar2;
  
  if (4 < param_1) {
    ___assert_rtn("IsMouseReleased","imgui.cpp",0x2157,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  bVar1 = false;
  if (((&DAT_00003886)[(int)param_1 + _GImGui] & 1) != 0) {
    iVar2 = ImGui::MouseButtonToKey(param_1);
    bVar1 = TestKeyOwner(iVar2,0);
  }
  return bVar1;
}

// ===== ImGui::IsMouseReleased @ 00037c28 =====
/* ImGui::IsMouseReleased(int, unsigned int) */

bool ImGui::IsMouseReleased(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  if (4 < param_1) {
    ___assert_rtn("IsMouseReleased","imgui.cpp",0x215e,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  bVar1 = false;
  if (((&DAT_00003886)[(int)param_1 + _GImGui] & 1) != 0) {
    iVar2 = ImGui::MouseButtonToKey(param_1);
    bVar1 = TestKeyOwner(iVar2,param_2);
  }
  return bVar1;
}

// ===== ImGui::IsMouseDoubleClicked @ 00037cf4 =====
/* ImGui::IsMouseDoubleClicked(int) */

bool ImGui::IsMouseDoubleClicked(uint param_1)

{
  bool bVar1;
  int iVar2;
  
  if (4 < param_1) {
    ___assert_rtn("IsMouseDoubleClicked","imgui.cpp",0x2165,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  bVar1 = false;
  if (*(short *)(&DAT_00003872 + (long)(int)param_1 * 2 + _GImGui) == 2) {
    iVar2 = ImGui::MouseButtonToKey(param_1);
    bVar1 = TestKeyOwner(iVar2,0);
  }
  return bVar1;
}

// ===== ImGui::IsMouseDoubleClicked @ 00037dbc =====
/* ImGui::IsMouseDoubleClicked(int, unsigned int) */

bool ImGui::IsMouseDoubleClicked(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  if (4 < param_1) {
    ___assert_rtn("IsMouseDoubleClicked","imgui.cpp",0x216c,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  bVar1 = false;
  if (*(short *)(&DAT_00003872 + (long)(int)param_1 * 2 + _GImGui) == 2) {
    iVar2 = ImGui::MouseButtonToKey(param_1);
    bVar1 = TestKeyOwner(iVar2,param_2);
  }
  return bVar1;
}

// ===== ImGui::GetMouseClickedCount @ 00037e88 =====
/* ImGui::GetMouseClickedCount(int) */

undefined2 ImGui::GetMouseClickedCount(uint param_1)

{
  if (4 < param_1) {
    ___assert_rtn("GetMouseClickedCount","imgui.cpp",0x2173,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  return *(undefined2 *)(&DAT_00003872 + (long)(int)param_1 * 2 + _GImGui);
}

// ===== ImRect::ContainsWithPad @ 00037f1c =====
/* ImRect::ContainsWithPad(ImVec2 const&, ImVec2 const&) const */

bool __thiscall ImRect::ContainsWithPad(ImRect *this,float *param_1,float *param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if (((*(float *)this - *param_2 <= *param_1) &&
      (bVar1 = false, *(float *)(this + 4) - param_2[1] <= param_1[1])) &&
     (bVar1 = false, *param_1 < *(float *)(this + 8) + *param_2)) {
    bVar1 = param_1[1] < *(float *)(this + 0xc) + param_2[1];
  }
  return bVar1;
}

// ===== ImGui::IsMouseDragPastThreshold @ 00037ffc =====
/* ImGui::IsMouseDragPastThreshold(int, float) */

bool ImGui::IsMouseDragPastThreshold(float param_1,uint param_2)

{
  float local_18;
  
  if (4 < param_2) {
    ___assert_rtn("IsMouseDragPastThreshold","imgui.cpp",0x218e,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  local_18 = param_1;
  if (param_1 < 0.0) {
    local_18 = *(float *)(_GImGui + 0x6c);
  }
  return local_18 * local_18 <= *(float *)(&UNK_000038c0 + (long)(int)param_2 * 4 + _GImGui);
}

// ===== ImGui::IsMouseDragging @ 000380c8 =====
/* ImGui::IsMouseDragging(int, float) */

bool ImGui::IsMouseDragging(float param_1,uint param_2)

{
  bool local_11;
  
  if (4 < param_2) {
    ___assert_rtn("IsMouseDragging","imgui.cpp",0x2197,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  if ((*(byte *)(_GImGui + 0xe50 + (long)(int)param_2) & 1) == 0) {
    local_11 = false;
  }
  else {
    local_11 = IsMouseDragPastThreshold(param_1,param_2);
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

void ImGui::TeleportMousePos(undefined8 *param_1)

{
  long lVar1;
  ImVec2 local_28;
  long local_20;
  undefined8 *local_18;
  
  lVar1 = _GImGui;
  local_20 = _GImGui;
  *(undefined8 *)(&DAT_00003810 + _GImGui) = *param_1;
  *(undefined8 *)(lVar1 + 0xe48) = *(undefined8 *)(&DAT_00003810 + lVar1);
  local_18 = param_1;
  ImVec2::ImVec2(0.0,0.0,&local_28);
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

float ImGui::GetMouseDragDelta(float param_1,uint param_2)

{
  long lVar1;
  bool bVar2;
  float local_20;
  ImVec2 local_18;
  
  lVar1 = _GImGui;
  if (param_2 < 5) {
    local_20 = param_1;
    if (param_1 < 0.0) {
      local_20 = *(float *)(_GImGui + 0x6c);
    }
    if (((((*(byte *)(_GImGui + 0xe50 + (long)(int)param_2) & 1) == 0) &&
         (((&DAT_00003886)[(int)param_2 + _GImGui] & 1) == 0)) ||
        (*(float *)(&UNK_000038c0 + (long)(int)param_2 * 4 + _GImGui) < local_20 * local_20)) ||
       ((bVar2 = IsMousePosValid((undefined8 *)(_GImGui + 0xe48)), !bVar2 ||
        (bVar2 = IsMousePosValid((undefined8 *)(&UNK_00003818 + (long)(int)param_2 * 8 + lVar1)),
        !bVar2)))) {
      ImVec2::ImVec2(0.0,0.0,&local_18);
    }
    else {
      local_18.field0_0x0 =
           operator-((float *)(lVar1 + 0xe48),
                     (float *)(&UNK_00003818 + (long)(int)param_2 * 8 + lVar1));
    }
    return local_18.field0_0x0;
  }
  ___assert_rtn("GetMouseDragDelta","imgui.cpp",0x21d2,
                "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
               );
}

// ===== ImGui::ResetMouseDragDelta @ 000384d4 =====
/* ImGui::ResetMouseDragDelta(int) */

void ImGui::ResetMouseDragDelta(uint param_1)

{
  if (4 < param_1) {
    ___assert_rtn("ResetMouseDragDelta","imgui.cpp",0x21df,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  *(undefined8 *)(&UNK_00003818 + (long)(int)param_1 * 8 + _GImGui) =
       *(undefined8 *)(_GImGui + 0xe48);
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

void ImGui::SetMouseCursor(undefined4 param_1)

{
  *(undefined4 *)(_GImGui + 0x4eb8) = param_1;
  return;
}

// ===== ImGui::SetNextFrameWantCaptureKeyboard @ 000385c0 =====
/* ImGui::SetNextFrameWantCaptureKeyboard(bool) */

void ImGui::SetNextFrameWantCaptureKeyboard(byte param_1)

{
  *(uint *)(_GImGui + 0x61dc) = (uint)((param_1 & 1) != 0);
  return;
}

// ===== ImGui::SetNextFrameWantCaptureMouse @ 000385fc =====
/* ImGui::SetNextFrameWantCaptureMouse(bool) */

void ImGui::SetNextFrameWantCaptureMouse(byte param_1)

{
  *(uint *)(_GImGui + 0x61d8) = (uint)((param_1 & 1) != 0);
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
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x1c;
}

// ===== ImBitArray<666,0>::TestBit @ 00038704 =====
/* ImBitArray<666, 0>::TestBit(int) const */

bool __thiscall ImBitArray<666,0>::TestBit(ImBitArray<666,0> *this,uint param_1)

{
  if (0x299 < param_1) {
    ___assert_rtn("TestBit","imgui_internal.h",0x24e,"n >= 0 && n < BITCOUNT");
  }
  return (*(uint *)(this + (long)((int)param_1 >> 5) * 4) & 1 << (ulong)(param_1 & 0x1f)) != 0;
}

// ===== ImBitArray<666,0>::SetBit @ 000387b8 =====
/* ImBitArray<666, 0>::SetBit(int) */

void __thiscall ImBitArray<666,0>::SetBit(ImBitArray<666,0> *this,uint param_1)

{
  if (0x299 < param_1) {
    ___assert_rtn("SetBit","imgui_internal.h",0x24f,"n >= 0 && n < BITCOUNT");
  }
  ImBitArraySetBit((uint *)this,param_1);
  return;
}

// ===== ImVector<unsigned_short>::push_back @ 00038850 =====
/* ImVector<unsigned short>::push_back(unsigned short const&) */

void __thiscall
ImVector<unsigned_short>::push_back(ImVector<unsigned_short> *this,undefined2 *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<unsigned_short>::_grow_capacity((int)this);
    ImVector<unsigned_short>::reserve((int)this);
  }
  *(undefined2 *)(*(long *)(this + 8) + (long)*(int *)this * 2) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== DebugPrintInputEvent @ 000388d4 =====
/* DebugPrintInputEvent(char const*, ImGuiInputEvent const*) */

void DebugPrintInputEvent(undefined8 param_1,int *param_2)

{
  if (*param_2 == 1) {
    if (((float)param_2[3] == -3.4028235e+38) && ((float)param_2[4] == -3.4028235e+38)) {
      if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
        ImGui::DebugLog("[io] %s: MousePos (-FLT_MAX, -FLT_MAX)\n");
      }
    }
    else if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
      GetMouseSourceName(param_2[5]);
      ImGui::DebugLog("[io] %s: MousePos (%.1f, %.1f) (%s)\n");
    }
  }
  else if (*param_2 == 3) {
    if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
      GetMouseSourceName(param_2[5]);
      ImGui::DebugLog("[io] %s: MouseButton %d %s (%s)\n");
    }
  }
  else if (*param_2 == 2) {
    if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
      GetMouseSourceName(param_2[5]);
      ImGui::DebugLog("[io] %s: MouseWheel (%.3f, %.3f) (%s)\n");
    }
  }
  else if (*param_2 == 4) {
    if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
      ImGui::GetKeyName(param_2[3]);
      ImGui::DebugLog("[io] %s: Key \"%s\" %s\n");
    }
  }
  else if (*param_2 == 5) {
    if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
      ImGui::DebugLog("[io] %s: Text: %c (U+%08X)\n");
    }
  }
  else if ((*param_2 == 6) && ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0)) {
    ImGui::DebugLog("[io] %s: AppFocused %d\n");
  }
  return;
}

// ===== ImVector<ImGuiInputEvent>::erase @ 00038cb0 =====
/* ImVector<ImGuiInputEvent>::erase(ImGuiInputEvent const*, ImGuiInputEvent const*) */

long __thiscall
ImVector<ImGuiInputEvent>::erase(ImVector<ImGuiInputEvent> *this,ulong param_1,ulong param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  
  bVar1 = false;
  if (((*(ulong *)(this + 8) <= param_1) &&
      (bVar1 = false, param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0x1c))) &&
     (bVar1 = false, param_1 <= param_2)) {
    bVar1 = param_2 <= (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0x1c);
  }
  if (bVar1) {
    lVar2 = (long)(param_2 - param_1) / 0x1c;
    lVar3 = (long)(param_1 - *(long *)(this + 8)) / 0x1c;
    _memmove((void *)(*(long *)(this + 8) + lVar3 * 0x1c),
             (void *)(*(long *)(this + 8) + lVar3 * 0x1c + lVar2 * 0x1c),
             ((*(int *)this - lVar3) - lVar2) * 0x1c);
    *(int *)this = *(int *)this - (int)lVar2;
    return *(long *)(this + 8) + lVar3 * 0x1c;
  }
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
    ___assert_rtn("GetKeyOwnerData","imgui_internal.h",0xc57,"IsNamedKey(key)");
  }
  return param_1 + 0x40c8 + (long)(int)(local_1c - 0x200) * 0xc;
}

// ===== ImGui::SetKeyOwnersForKeyChord @ 00038fc0 =====
/* ImGui::SetKeyOwnersForKeyChord(int, unsigned int, int) */

void ImGui::SetKeyOwnersForKeyChord(uint param_1,int param_2,uint param_3)

{
  if ((param_1 >> 0xc & 1) != 0) {
    SetKeyOwner(0x1000,param_2,param_3);
  }
  if ((param_1 >> 0xd & 1) != 0) {
    SetKeyOwner(0x2000,param_2,param_3);
  }
  if ((param_1 >> 0xe & 1) != 0) {
    SetKeyOwner(0x4000,param_2,param_3);
  }
  if ((param_1 >> 0xf & 1) != 0) {
    SetKeyOwner(0x8000,param_2,param_3);
  }
  if ((param_1 >> 0xb & 1) != 0) {
    SetKeyOwner(0x800,param_2,param_3);
  }
  if ((param_1 & 0xffff07ff) != 0) {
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

undefined1 ImGui::IsKeyChordPressed(uint param_1)

{
  undefined1 uVar1;
  
  uVar1 = IsKeyChordPressed(param_1,0,0);
  return uVar1;
}

// ===== ImGui::IsKeyChordPressed @ 00039218 =====
/* ImGui::IsKeyChordPressed(int, unsigned int, int) */

undefined1 ImGui::IsKeyChordPressed(uint param_1,int param_2,uint param_3)

{
  long lVar1;
  byte bVar2;
  undefined4 local_30;
  undefined4 local_18;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  local_18 = param_1;
  if ((param_1 >> 0xb & 1) != 0) {
    local_18 = ImGui::ConvertShortcutMod(param_1);
  }
  if (*(uint *)(lVar1 + 0xe68) == (local_18 & 0xf800)) {
    local_30 = local_18 & 0xffff07ff;
    if (local_30 == 0) {
      local_30 = ImGui::ConvertSingleModFlagToKey(lVar1,local_18 & 0xf800);
    }
    bVar2 = IsKeyPressed(local_30,param_2,param_3 & 0xff);
    if ((bVar2 & 1) == 0) {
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

undefined1 ImGui::Shortcut(uint param_1,int param_2,uint param_3)

{
  bool bVar1;
  byte bVar2;
  uint local_20;
  undefined1 local_11;
  
  local_20 = param_3;
  if ((param_3 & 0xf000) == 0) {
    local_20 = param_3 | 0x1000;
  }
  bVar1 = SetShortcutRouting(param_1,param_2,local_20);
  if (bVar1) {
    if ((local_20 & 0xf0) == 0) {
      local_20 = local_20 | 0x20;
    }
    bVar2 = IsKeyChordPressed(param_1,param_2,local_20);
    if ((bVar2 & 1) == 0) {
      local_11 = 0;
    }
    else {
      if ((local_20 & 0xfffc0f00) != 0) {
        ___assert_rtn("Shortcut","imgui.cpp",0x249d,
                      "(flags & ~ImGuiInputFlags_SupportedByShortcut) == 0");
      }
      local_11 = 1;
    }
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImGui::DebugCheckVersionAndDataLayout @ 00039424 =====
/* ImGui::DebugCheckVersionAndDataLayout(char const*, unsigned long, unsigned long, unsigned long,
   unsigned long, unsigned long, unsigned long) */

byte ImGui::DebugCheckVersionAndDataLayout
               (char *param_1,undefined *param_2,long param_3,long param_4,long param_5,long param_6
               ,long param_7)

{
  int iVar1;
  byte local_49;
  
  local_49 = 0;
  iVar1 = _strcmp(param_1,"1.90.1");
  if (iVar1 != 0) {
    local_49 = 1;
    iVar1 = _strcmp(param_1,"1.90.1");
    if (iVar1 != 0) {
      ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b1,
                    "strcmp(version, \"1.90.1\") == 0 && \"Mismatched version string!\"");
    }
  }
  if ((param_2 != &DAT_000038e8) && (local_49 = 1, param_2 != &DAT_000038e8)) {
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b2,
                  "sz_io == sizeof(ImGuiIO) && \"Mismatched struct layout!\"");
  }
  if ((param_3 != 0x448) && (local_49 = 1, param_3 != 0x448)) {
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b3,
                  "sz_style == sizeof(ImGuiStyle) && \"Mismatched struct layout!\"");
  }
  if ((param_4 != 8) && (local_49 = 1, param_4 != 8)) {
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b4,
                  "sz_vec2 == sizeof(ImVec2) && \"Mismatched struct layout!\"");
  }
  if ((param_5 != 0x10) && (local_49 = 1, param_5 != 0x10)) {
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b5,
                  "sz_vec4 == sizeof(ImVec4) && \"Mismatched struct layout!\"");
  }
  if ((param_6 != 0x14) && (local_49 = 1, param_6 != 0x14)) {
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b6,
                  "sz_vert == sizeof(ImDrawVert) && \"Mismatched struct layout!\"");
  }
  if ((param_7 != 2) && (local_49 = 1, param_7 != 2)) {
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b7,
                  "sz_idx == sizeof(ImDrawIdx) && \"Mismatched struct layout!\"");
  }
  return local_49 ^ 1;
}

// ===== ImGui::ErrorCheckEndFrameRecover @ 00039790 =====
/* ImGui::ErrorCheckEndFrameRecover(void (*)(void*, char const*, ...), void*) */

void __thiscall
ImGui::ErrorCheckEndFrameRecover
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined1 param_4 [16],ImGui *this,undefined8 param_6)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined1 extraout_q0 [16];
  undefined1 auVar3 [16];
  undefined1 extraout_q0_00 [16];
  float fVar4;
  undefined1 auVar5 [12];
  float fVar6;
  undefined1 auVar7 [12];
  
  lVar2 = _GImGui;
  fVar6 = param_4._0_4_;
  auVar7 = param_4._4_12_;
  fVar4 = param_3._0_4_;
  auVar5 = param_3._4_12_;
  while( true ) {
    if (*(int *)(&DAT_00003fd8 + lVar2) < 1) {
      return;
    }
    auVar3._4_12_ = auVar5;
    auVar3._0_4_ = fVar4;
    auVar1._4_12_ = auVar7;
    auVar1._0_4_ = fVar6;
    ErrorCheckEndWindowRecover(param_1_00,param_2,auVar3,auVar1,this,param_6);
    if (*(int *)(&DAT_00003fd8 + lVar2) == 1) break;
    if ((*(uint *)(*(long *)(lVar2 + 0x4008) + 0x14) >> 0x18 & 1) == 0) {
      auVar3 = extraout_q0;
      if (this != (ImGui *)0x0) {
        auVar3 = (*(code *)this)(param_6,"Recovered from missing End() for \'%s\'");
      }
      param_1_00 = End(auVar3,param_2,fVar4,fVar6);
    }
    else {
      auVar3 = extraout_q0;
      if (this != (ImGui *)0x0) {
        auVar3 = (*(code *)this)(param_6,"Recovered from missing EndChild() for \'%s\'");
      }
      EndChild(auVar3,param_2,fVar4,fVar6);
      param_1_00 = extraout_q0_00;
    }
  }
  if ((*(byte *)(*(long *)(lVar2 + 0x4008) + 0xc6) & 1) != 0) {
    return;
  }
  ___assert_rtn("ErrorCheckEndFrameRecover","imgui.cpp",0x253e,"window->IsFallbackWindow");
}

// ===== ImGui::ErrorCheckEndWindowRecover @ 000398c4 =====
/* ImGui::ErrorCheckEndWindowRecover(void (*)(void*, char const*, ...), void*) */

void ImGui::ErrorCheckEndWindowRecover
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined *param_5,undefined8 param_6)

{
  undefined1 auVar1 [16];
  long lVar2;
  bool bVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0_01 [16];
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined1 auVar11 [12];
  undefined4 uVar12;
  undefined1 auVar13 [12];
  
  lVar2 = _GImGui;
  uVar9 = param_2_00._4_4_;
  fVar8 = param_2_00._0_4_;
  uVar12 = param_4._0_4_;
  auVar13 = param_4._4_12_;
  fVar10 = param_3._0_4_;
  auVar11 = param_3._4_12_;
  while( true ) {
    bVar3 = false;
    if ((*(long *)(&DAT_00004de8 + lVar2) != 0) &&
       (bVar3 = true,
       *(long *)(*(long *)(&DAT_00004de8 + lVar2) + 0x180) != *(long *)(lVar2 + 0x4008))) {
      bVar3 = *(long *)(*(long *)(&DAT_00004de8 + lVar2) + 0x188) == *(long *)(lVar2 + 0x4008);
    }
    if (!bVar3) break;
    if (param_5 != (undefined *)0x0) {
      param_1_00 = (*(code *)param_5)(param_6,"Recovered from missing EndTable() in \'%s\'");
    }
    auVar7._4_12_ = auVar11;
    auVar7._0_4_ = fVar10;
    auVar1._4_12_ = auVar13;
    auVar1._0_4_ = uVar12;
    EndTable(param_1_00,fVar8,auVar7,auVar1);
    param_1_00 = extraout_q0;
  }
  lVar6 = *(long *)(lVar2 + 0x4008);
  lVar4 = ImVector<ImGuiWindowStackData>::back();
  auVar7 = extraout_q0_00;
  if (lVar6 != 0) {
    while (*(long *)(lVar2 + 0x4e50) != 0) {
      if (param_5 != (undefined *)0x0) {
        auVar7 = (*(code *)param_5)(param_6,"Recovered from missing EndTabBar() in \'%s\'");
      }
      EndTabBar(auVar7,CONCAT44(uVar9,fVar8));
      auVar7 = extraout_q0_01;
    }
    while (0 < *(int *)(lVar6 + 0x198)) {
      if (param_5 != (undefined *)0x0) {
        auVar7 = (*(code *)param_5)(param_6,"Recovered from missing TreePop() in \'%s\'");
      }
      auVar7 = TreePop(auVar7,fVar8,fVar10,uVar12);
    }
    while ((int)*(short *)(lVar4 + 0x5e) < *(int *)(lVar2 + 0x4ab0)) {
      if (param_5 != (undefined *)0x0) {
        auVar7 = (*(code *)param_5)(param_6,"Recovered from missing EndGroup() in \'%s\'");
      }
      auVar7 = EndGroup(auVar7,fVar8,fVar10,uVar12);
    }
    while (1 < *(int *)(lVar6 + 0x100)) {
      if (param_5 != (undefined *)0x0) {
        (*(code *)param_5)(param_6,"Recovered from missing PopID() in \'%s\'");
      }
      PopID();
    }
    while (*(short *)(lVar4 + 100) < *(short *)(lVar2 + 0x5e74)) {
      if (param_5 != (undefined *)0x0) {
        (*(code *)param_5)(param_6,"Recovered from missing EndDisabled() in \'%s\'");
      }
      EndDisabled();
    }
    while ((int)*(short *)(lVar4 + 0x56) < *(int *)(lVar2 + 0x4a60)) {
      if (param_5 != (undefined *)0x0) {
        puVar5 = (undefined4 *)ImVector<ImGuiColorMod>::back();
        GetStyleColorName(*puVar5);
        (*(code *)param_5)(param_6,
                           "Recovered from missing PopStyleColor() in \'%s\' for ImGuiCol_%s");
      }
      PopStyleColor(1);
    }
    while ((int)*(short *)(lVar4 + 0x60) < *(int *)(lVar2 + 0x4aa0)) {
      if (param_5 != (undefined *)0x0) {
        (*(code *)param_5)(param_6,"Recovered from missing PopItemFlag() in \'%s\'");
      }
      PopItemFlag();
    }
    while ((int)*(short *)(lVar4 + 0x58) < *(int *)(lVar2 + 0x4a70)) {
      if (param_5 != (undefined *)0x0) {
        (*(code *)param_5)(param_6,"Recovered from missing PopStyleVar() in \'%s\'");
      }
      PopStyleVar(1);
    }
    while ((int)*(short *)(lVar4 + 0x5a) < *(int *)(lVar2 + 0x4a80)) {
      if (param_5 != (undefined *)0x0) {
        (*(code *)param_5)(param_6,"Recovered from missing PopFont() in \'%s\'");
      }
      PopFont();
    }
    while (*(short *)(lVar4 + 0x5c) + 1 < *(int *)(lVar2 + 0x4a90)) {
      if (param_5 != (undefined *)0x0) {
        (*(code *)param_5)(param_6,"Recovered from missing PopFocusScope() in \'%s\'");
      }
      PopFocusScope();
    }
    return;
  }
  ___assert_rtn("ErrorCheckEndWindowRecover","imgui.cpp",0x255a,"window != __null");
}

// ===== ImGui::EndGroup @ 00039de4 =====
/* ImGui::EndGroup() */

void ImGui::EndGroup(undefined1 param_1 [16],undefined4 param_2,float param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 extraout_s0;
  float fVar7;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar8;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 uStack_44;
  float local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  int *local_28;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = *(long *)(_GImGui + 0x4008);
  if (*(int *)(_GImGui + 0x4ab0) < 1) {
    ___assert_rtn("EndGroup","imgui.cpp",0x2783,"g.GroupStack.Size > 0");
  }
  local_28 = (int *)ImVector<ImGuiGroupData>::back();
  if (*local_28 == *(int *)(local_20 + 0x10)) {
    if ((*(byte *)(local_20 + 0x151) & 1) != 0) {
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_01;
      ErrorCheckUsingSetCursorPosToExtendParentBoundaries(auVar2,param_2);
    }
    piVar1 = local_28 + 1;
    local_40 = ImMax((float *)(local_20 + 0x128),(float *)(local_28 + 1));
    local_3c = param_2;
    ImRect::ImRect((ImRect *)&local_38,(undefined8 *)piVar1,(undefined8 *)&local_40);
    *(undefined8 *)(local_20 + 0x110) = *(undefined8 *)(local_28 + 1);
    *(undefined8 *)(local_20 + 0x118) = *(undefined8 *)(local_28 + 5);
    local_48 = ImMax((float *)(local_28 + 3),(float *)(local_20 + 0x128));
    *(ulong *)(local_20 + 0x128) = CONCAT44(param_2,local_48);
    *(int *)(local_20 + 0x154) = local_28[7];
    *(int *)(local_20 + 0x15c) = local_28[8];
    *(undefined8 *)(local_20 + 0x138) = *(undefined8 *)(local_28 + 9);
    *(int *)(local_20 + 0x148) = local_28[0xb];
    *(byte *)(local_20 + 0x150) = *(byte *)((long)local_28 + 0x36) & 1;
    if ((*(byte *)(local_18 + 0x5fc8) & 1) != 0) {
      *(undefined4 *)(local_18 + 0x5ff8) = 0xff7fffff;
    }
    uStack_44 = param_2;
    if ((*(byte *)((long)local_28 + 0x37) & 1) == 0) {
      ImVector<ImGuiGroupData>::pop_back();
    }
    else {
      fVar8 = (float)local_28[0xb];
      fVar7 = ImMax<float>(*(float *)(local_20 + 0x14c),fVar8);
      *(float *)(local_20 + 0x148) = fVar7;
      local_50 = (float)ImRect::GetSize();
      local_4c = fVar8;
      ItemSize(-1.0,&local_50);
      auVar3._4_4_ = extraout_var_00;
      auVar3._0_4_ = extraout_s0_00;
      auVar3._8_8_ = extraout_var_02;
      ItemAdd(auVar3,fVar8,param_3,param_4,(ImRect *)&local_38,0,(ImRect *)0x0,1);
      bVar4 = false;
      if ((local_28[0xc] != *(int *)(local_18 + 0x406c)) &&
         (bVar4 = false, *(int *)(local_18 + 0x4070) == *(int *)(local_18 + 0x406c))) {
        bVar4 = *(int *)(local_18 + 0x406c) != 0;
      }
      bVar5 = false;
      if ((*(byte *)(local_28 + 0xd) & 1) == 0) {
        bVar5 = (*(byte *)(local_18 + 0x409c) & 1) == 1;
      }
      if (bVar4) {
        *(undefined4 *)(local_18 + 0x4998) = *(undefined4 *)(local_18 + 0x406c);
      }
      else if (bVar5) {
        *(undefined4 *)(local_18 + 0x4998) = *(undefined4 *)(local_18 + 0x4098);
      }
      *(undefined8 *)(local_18 + 0x49ac) = uStack_30;
      *(undefined8 *)(local_18 + 0x49a4) = local_38;
      bVar6 = false;
      if ((*(byte *)((long)local_28 + 0x35) & 1) == 0) {
        bVar6 = *(int *)(ValidatePointer + local_18) != 0;
      }
      if (bVar6) {
        *(uint *)(local_18 + 0x49a0) = *(uint *)(local_18 + 0x49a0) | 0x80;
      }
      if ((bVar4) && ((*(byte *)(local_18 + 0x407d) & 1) != 0)) {
        *(uint *)(local_18 + 0x49a0) = *(uint *)(local_18 + 0x49a0) | 4;
      }
      *(uint *)(local_18 + 0x49a0) = *(uint *)(local_18 + 0x49a0) | 0x20;
      if ((bVar5) && (*(int *)(local_18 + 0x406c) != *(int *)(local_18 + 0x4098))) {
        *(uint *)(local_18 + 0x49a0) = *(uint *)(local_18 + 0x49a0) | 0x40;
      }
      ImVector<ImGuiGroupData>::pop_back();
      if ((*(byte *)(local_18 + 0x4a58) & 1) != 0) {
        ImDrawList::AddRect(0.0,1.0,*(ImDrawList **)(local_20 + 0x2a8),(float *)&local_38,
                            (float *)&uStack_30,0xffff00ff,0);
      }
    }
    return;
  }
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

void ImGui::NavProcessItem(undefined1 param_1 [16],float param_2,float param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  ulong uVar6;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar8;
  undefined4 extraout_s0_02;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 uVar11;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 *local_70;
  undefined8 local_40;
  undefined8 uStack_38;
  uint local_28;
  int local_24;
  ImGuiWindow *local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = *(ImGuiWindow **)(_GImGui + 0x4008);
  local_24 = *(int *)(_GImGui + 0x4998);
  local_28 = *(uint *)(_GImGui + 0x499c);
  if (((byte)local_20[0x170] & 1) == 0) {
    fVar7 = ImClamp<float>(*(float *)(_GImGui + 0x49b4),*(float *)(local_20 + 0x248),
                           *(float *)(local_20 + 0x250));
    *(float *)(local_18 + 0x49b4) = fVar7;
    param_2 = *(float *)(local_20 + 0x248);
    param_3 = *(float *)(local_20 + 0x250);
    fVar7 = ImClamp<float>(*(float *)(local_18 + 0x49bc),param_2,param_3);
    *(float *)(local_18 + 0x49bc) = fVar7;
  }
  uVar11 = *(undefined8 *)(local_18 + 0x49bc);
  local_40 = *(undefined8 *)*(undefined1 (*) [16])(local_18 + 0x49b4);
  uVar9 = (undefined4)local_40;
  uVar10 = (undefined4)((ulong)local_40 >> 0x20);
  uStack_38 = uVar11;
  if ((((*(byte *)(local_18 + 0x4b55) & 1) != 0) &&
      (*(int *)(local_18 + 0x4b40) == *(int *)(local_20 + 0x168))) && ((local_28 >> 2 & 1) == 0)) {
    bVar5 = (local_28 & 0x10) == 0;
    if ((bVar5) || (*(int *)(local_18 + 0x4b60) == 0)) {
      NavApplyItemToResult
                (*(undefined1 (*) [16])(local_18 + 0x49b4),param_2,param_3,param_4,
                 (undefined8 *)(local_18 + 0x4b58));
      uVar9 = extraout_s0;
      uVar10 = extraout_var;
      uVar11 = extraout_var_03;
    }
    if (bVar5) {
      *(undefined1 *)(local_18 + 0x4b55) = 0;
      NavUpdateAnyRequestFlag();
      uVar9 = extraout_s0_00;
      uVar10 = extraout_var_00;
      uVar11 = extraout_var_04;
    }
  }
  if (((*(byte *)(local_18 + 0x4b99) & 1) != 0) && ((local_28 >> 2 & 1) == 0)) {
    if ((*(uint *)(local_18 + 0x4b9c) & 0x400) == 0) {
      if ((*(int *)(&DAT_00004b10 + local_18) != local_24) ||
         ((*(uint *)(local_18 + 0x4b9c) >> 4 & 1) != 0)) {
        if (local_20 == *(ImGuiWindow **)(&DAT_00004b08 + local_18)) {
          local_70 = (undefined8 *)(local_18 + 0x4be0);
        }
        else {
          local_70 = (undefined8 *)(local_18 + 0x4c60);
        }
        bVar5 = NavScoreItem((long)local_70);
        if (bVar5) {
          auVar2._4_4_ = extraout_var_01;
          auVar2._0_4_ = extraout_s0_01;
          auVar2._8_8_ = extraout_var_05;
          NavApplyItemToResult(auVar2,param_2,param_3,param_4,local_70);
        }
        if (((*(uint *)(local_18 + 0x4b9c) >> 5 & 1) != 0) &&
           (uVar6 = ImRect::Overlaps((ImRect *)(local_20 + 0x248)), (uVar6 & 1) != 0)) {
          fVar7 = ImClamp<float>(uStack_38._4_4_,*(float *)(local_20 + 0x24c),
                                 *(float *)(local_20 + 0x254));
          fVar8 = ImClamp<float>(local_40._4_4_,*(float *)(local_20 + 0x24c),
                                 *(float *)(local_20 + 0x254));
          param_3 = 0.7;
          param_2 = (uStack_38._4_4_ - local_40._4_4_) * 0.7;
          if ((param_2 <= fVar7 - fVar8) && (bVar5 = NavScoreItem(local_18 + 0x4c20), bVar5)) {
            auVar3._4_4_ = extraout_var_02;
            auVar3._0_4_ = extraout_s0_02;
            auVar3._8_8_ = extraout_var_06;
            NavApplyItemToResult(auVar3,param_2,param_3,param_4,(undefined8 *)(local_18 + 0x4c20));
          }
        }
      }
    }
    else {
      auVar4._4_4_ = uVar10;
      auVar4._0_4_ = uVar9;
      auVar4._8_8_ = uVar11;
      NavProcessItemForTabbingRequest
                (auVar4,param_2,param_3,param_4,local_24,local_28,*(uint *)(local_18 + 0x4b9c));
    }
  }
  if (*(int *)(&DAT_00004b10 + local_18) == local_24) {
    if (*(ImGuiWindow **)(&DAT_00004b08 + local_18) != local_20) {
      SetNavWindow((long)local_20);
    }
    *(undefined4 *)(local_18 + 0x4b40) = *(undefined4 *)(local_20 + 0x168);
    *(undefined4 *)(&DAT_00004b14 + local_18) = *(undefined4 *)(local_18 + 0x4968);
    *(undefined1 *)(local_18 + 0x4b50) = 1;
    if ((*(uint *)(local_18 + 0x499c) >> 0xb & 1) != 0) {
      if (*(long *)(local_18 + 0x4988) == -1) {
        ___assert_rtn("NavProcessItem","imgui.cpp",0x2c71,
                      "g.NextItemData.SelectionUserData != ((ImGuiSelectionUserData)-1)");
      }
      *(undefined8 *)(local_18 + 0x4b48) = *(undefined8 *)(local_18 + 0x4988);
    }
    uVar9 = ImGui::WindowRectAbsToRel(local_20,(ImRect *)&local_40);
    uVar1 = *(uint *)(local_20 + 0x168);
    *(ulong *)(local_20 + (ulong)uVar1 * 0x10 + 0x3b8 + 8) = CONCAT44(param_4,param_3);
    *(ulong *)(local_20 + (ulong)uVar1 * 0x10 + 0x3b8) = CONCAT44(param_2,uVar9);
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

void ImGui::SetCursorScreenPos(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindow();
  *(undefined8 *)(lVar1 + 0x110) = *param_1;
  *(undefined1 *)(lVar1 + 0x151) = 1;
  return;
}

// ===== ImGui::GetCursorPos @ 0003a8f4 =====
/* ImGui::GetCursorPos() */

float ImGui::GetCursorPos(undefined1 param_1 [16],undefined4 param_2)

{
  float fVar1;
  float local_28;
  undefined4 local_24;
  long local_20;
  
  local_20 = ImGui::GetCurrentWindowRead();
  local_28 = operator-((float *)(local_20 + 0x110),(float *)(local_20 + 0x28));
  local_24 = param_2;
  fVar1 = operator+(&local_28,(float *)(local_20 + 0x8c));
  return fVar1;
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

void ImGui::SetCursorPos(undefined1 param_1_00 [16],undefined4 param_2,float *param_3)

{
  float fVar1;
  float local_30;
  undefined4 local_2c;
  long local_20;
  float *local_18;
  
  local_18 = param_3;
  local_20 = ImGui::GetCurrentWindow();
  local_30 = operator-((float *)(local_20 + 0x28),(float *)(local_20 + 0x8c));
  local_2c = param_2;
  fVar1 = operator+(&local_30,local_18);
  *(ulong *)(local_20 + 0x110) = CONCAT44(param_2,fVar1);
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

float ImGui::GetCursorStartPos(void)

{
  long lVar1;
  float fVar2;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  fVar2 = operator-((float *)(lVar1 + 0x120),(float *)(lVar1 + 0x28));
  return fVar2;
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

void ImGui::PushMultiItemsWidths(float param_1,int param_2)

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
  if (param_2 < 1) {
    ___assert_rtn("PushMultiItemsWidths","imgui.cpp",0x26dc,"components > 0");
  }
  ImVector<float>::push_back((float *)(lVar3 + 0x1d8));
  fVar4 = param_1 - (float)(param_2 + -1) * *(float *)(&DAT_00003944 + lVar2);
  local_38 = fVar4;
  local_3c = param_2;
  while (local_3c = local_3c + -1, 0 < local_3c) {
    fVar5 = (float)(int)((fVar4 * (float)local_3c) / (float)param_2);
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

float ImGui::GetContentRegionMax(void)

{
  float fVar1;
  undefined8 *local_38;
  undefined8 local_30;
  long local_28;
  long local_20;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  if ((*(long *)(local_28 + 0x1b8) == 0) && (*(long *)(&DAT_00004de8 + _GImGui) == 0)) {
    local_38 = (undefined8 *)(local_28 + 0x260);
  }
  else {
    local_38 = (undefined8 *)(local_28 + 0x230);
  }
  local_30 = *local_38;
  fVar1 = operator-((float *)&local_30,(float *)(local_28 + 0x28));
  return fVar1;
}

// ===== ImGui::GetWindowContentRegionMin @ 0003b144 =====
/* ImGui::GetWindowContentRegionMin() */

float ImGui::GetWindowContentRegionMin(void)

{
  float fVar1;
  
  fVar1 = operator-((float *)(*(long *)(_GImGui + 0x4008) + 600),
                    (float *)(*(long *)(_GImGui + 0x4008) + 0x28));
  return fVar1;
}

// ===== ImGui::GetWindowContentRegionMax @ 0003b190 =====
/* ImGui::GetWindowContentRegionMax() */

float ImGui::GetWindowContentRegionMax(void)

{
  float fVar1;
  
  fVar1 = operator-((float *)(*(long *)(_GImGui + 0x4008) + 0x260),
                    (float *)(*(long *)(_GImGui + 0x4008) + 0x28));
  return fVar1;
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
  ImVec2::ImVec2(0.0,0.0,&local_30);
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
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
}

// ===== ImVector<ImGuiGroupData>::pop_back @ 0003b43c =====
/* ImVector<ImGuiGroupData>::pop_back() */

void __thiscall ImVector<ImGuiGroupData>::pop_back(ImVector<ImGuiGroupData> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}

// ===== ImGui::ScrollToItem @ 0003b4a4 =====
/* ImGui::ScrollToItem(int) */

void ImGui::ScrollToItem(uint param_1)

{
  ScrollToRectEx(*(long *)(_GImGui + 0x4008),(float *)(_GImGui + 0x49b4),param_1);
  return;
}

// ===== ImGui::ScrollToRect @ 0003b4f8 =====
/* ImGui::ScrollToRect(ImGuiWindow*, ImRect const&, int) */

void ImGui::ScrollToRect(long param_1,float *param_2,uint param_3)

{
  ScrollToRectEx(param_1,param_2,param_3);
  return;
}

// ===== ImGui::SetScrollFromPosX @ 0003b534 =====
/* ImGui::SetScrollFromPosX(ImGuiWindow*, float, float) */

void ImGui::SetScrollFromPosX(float param_1,float param_2,long param_3)

{
  if (param_2 < 0.0 || 1.0 < param_2) {
    ___assert_rtn("SetScrollFromPosX","imgui.cpp",0x287f,
                  "center_x_ratio >= 0.0f && center_x_ratio <= 1.0f");
  }
  *(float *)(param_3 + 0x9c) =
       (float)(int)(((param_1 - *(float *)(param_3 + 0x68)) - *(float *)(param_3 + 0x78)) +
                   *(float *)(param_3 + 0x8c));
  *(float *)(param_3 + 0xa4) = param_2;
  *(undefined4 *)(param_3 + 0xac) = 0;
  return;
}

// ===== ImGui::SetScrollFromPosY @ 0003b608 =====
/* ImGui::SetScrollFromPosY(ImGuiWindow*, float, float) */

void ImGui::SetScrollFromPosY(float param_1,float param_2,long param_3)

{
  if (param_2 < 0.0 || 1.0 < param_2) {
    ___assert_rtn("SetScrollFromPosY","imgui.cpp",0x2887,
                  "center_y_ratio >= 0.0f && center_y_ratio <= 1.0f");
  }
  *(float *)(param_3 + 0xa0) =
       (float)(int)(((param_1 - *(float *)(param_3 + 0x6c)) - *(float *)(param_3 + 0x7c)) +
                   *(float *)(param_3 + 0x90));
  *(float *)(param_3 + 0xa8) = param_2;
  *(undefined4 *)(param_3 + 0xb0) = 0;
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

void ImGui::SetScrollX(undefined4 param_1,long param_2)

{
  *(undefined4 *)(param_2 + 0x9c) = param_1;
  *(undefined4 *)(param_2 + 0xa4) = 0;
  *(undefined4 *)(param_2 + 0xac) = 0;
  return;
}

// ===== ImGui::SetScrollY @ 0003b7a0 =====
/* ImGui::SetScrollY(ImGuiWindow*, float) */

void ImGui::SetScrollY(undefined4 param_1,long param_2)

{
  *(undefined4 *)(param_2 + 0xa0) = param_1;
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  return;
}

// ===== ImGui::SetScrollX @ 0003b7d4 =====
/* ImGui::SetScrollX(float) */

void ImGui::SetScrollX(undefined4 param_1)

{
  SetScrollX(param_1,*(long *)(_GImGui + 0x4008));
  return;
}

// ===== ImGui::SetScrollY @ 0003b80c =====
/* ImGui::SetScrollY(float) */

void ImGui::SetScrollY(undefined4 param_1)

{
  SetScrollY(param_1,*(long *)(_GImGui + 0x4008));
  return;
}

// ===== ImGui::SetScrollFromPosX @ 0003b844 =====
/* ImGui::SetScrollFromPosX(float, float) */

void ImGui::SetScrollFromPosX(float param_1,float param_2)

{
  SetScrollFromPosX(param_1,param_2,*(long *)(_GImGui + 0x4008));
  return;
}

// ===== ImGui::SetScrollFromPosY @ 0003b884 =====
/* ImGui::SetScrollFromPosY(float, float) */

void ImGui::SetScrollFromPosY(float param_1,float param_2)

{
  SetScrollFromPosY(param_1,param_2,*(long *)(_GImGui + 0x4008));
  return;
}

// ===== ImGui::SetScrollHereX @ 0003b8c4 =====
/* ImGui::SetScrollHereX(float) */

void ImGui::SetScrollHereX(float param_1)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  lVar1 = _GImGui;
  lVar2 = *(long *)(_GImGui + 0x4008);
  fVar3 = ImMax<float>(*(float *)(lVar2 + 0x58),*(float *)(&DAT_0000393c + _GImGui));
  fVar4 = ImLerp<float>(*(float *)(lVar1 + 0x49a4) - fVar3,*(float *)(lVar1 + 0x49ac) + fVar3,
                        param_1);
  SetScrollFromPosX(fVar4 - *(float *)(lVar2 + 0x28),param_1,lVar2);
  fVar3 = ImMax<float>(0.0,*(float *)(lVar2 + 0x58) - fVar3);
  *(float *)(lVar2 + 0xac) = fVar3;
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
  long lVar1;
  float fVar2;
  float fVar3;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  fVar2 = ImMax<float>(*(float *)(lVar1 + 0x5c),*(float *)(&DAT_00003940 + _GImGui));
  fVar3 = ImLerp<float>(*(float *)(lVar1 + 0x11c) - fVar2,
                        *(float *)(lVar1 + 0x11c) + *(float *)(lVar1 + 0x144) + fVar2,param_1);
  SetScrollFromPosY(fVar3 - *(float *)(lVar1 + 0x2c),param_1,lVar1);
  fVar2 = ImMax<float>(0.0,*(float *)(lVar1 + 0x5c) - fVar2);
  *(float *)(lVar1 + 0xb0) = fVar2;
  return;
}

// ===== ImGui::BeginTooltip @ 0003ba70 =====
/* ImGui::BeginTooltip() */

void ImGui::BeginTooltip(undefined1 param_1 [16],undefined4 param_2)

{
  BeginTooltipEx(param_1,param_2,0,0);
  return;
}

// ===== ImGui::BeginTooltipEx @ 0003ba8c =====
/* ImGui::BeginTooltipEx(int, int) */

undefined8
ImGui::BeginTooltipEx(undefined1 param_1_00 [16],undefined4 param_2_00,uint param_3,uint param_4)

{
  float *pfVar1;
  byte bVar2;
  long lVar3;
  ImVec2 IStack_50;
  float local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  long local_38;
  uint local_30;
  uint local_2c;
  byte abStack_28 [16];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_38 = _GImGui;
  local_30 = param_4;
  local_2c = param_3;
  if (((*(byte *)(_GImGui + 0x4d21) & 1) != 0) || ((*(byte *)(_GImGui + 0x4d22) & 1) != 0)) {
    pfVar1 = (float *)(_GImGui + 0xe48);
    local_48 = operator*(*(float *)(&DAT_000039c4 + _GImGui),(float *)&TOOLTIP_DEFAULT_OFFSET);
    local_44 = param_2_00;
    local_40 = operator+(pfVar1,&local_48);
    local_3c = param_2_00;
    ImVec2::ImVec2(0.0,0.0,&IStack_50);
    SetNextWindowPos((undefined8 *)&local_40,0,&IStack_50);
    param_1_00._0_4_ = SetNextWindowBgAlpha(*(float *)(&DAT_00003a20 + local_38) * 0.6);
    local_2c = local_2c | 2;
  }
  ImFormatString((char *)abStack_28,0x10,"##Tooltip_%02d",param_1_00._0_4_);
  if ((((local_2c >> 1 & 1) != 0) && (lVar3 = FindWindowByName(abStack_28), lVar3 != 0)) &&
     ((*(byte *)(lVar3 + 0xbe) & 1) != 0)) {
    SetWindowHiddenAndSkipItemsForCurrentFrame(lVar3);
    *(short *)(local_38 + 0x5e78) = *(short *)(local_38 + 0x5e78) + 1;
    ImFormatString((char *)abStack_28,0x10,"##Tooltip_%02d");
  }
  bVar2 = Begin(abStack_28,(undefined1 *)0x0,local_30 | 0x2030347);
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return 1;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18,bVar2);
}

// ===== ImGui::BeginItemTooltip @ 0003bc88 =====
/* ImGui::BeginItemTooltip() */

byte ImGui::BeginItemTooltip
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 extraout_q0 [16];
  undefined1 local_11;
  
  bVar1 = IsItemHovered(param_1,param_2,param_3,param_4,0x1000);
  if ((bVar1 & 1) == 0) {
    local_11 = 0;
  }
  else {
    uVar2 = BeginTooltipEx(extraout_q0,param_2,0,0);
    local_11 = (byte)uVar2 & 1;
  }
  return local_11;
}

// ===== ImGui::EndTooltip @ 0003bce4 =====
/* ImGui::EndTooltip() */

void ImGui::EndTooltip(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  long lVar1;
  undefined1 extraout_q0 [16];
  
  lVar1 = ImGui::GetCurrentWindowRead();
  if ((*(uint *)(lVar1 + 0x14) >> 0x19 & 1) == 0) {
    ___assert_rtn("EndTooltip","imgui.cpp",0x28ec,
                  "GetCurrentWindowRead()->Flags & ImGuiWindowFlags_Tooltip");
  }
  End(extraout_q0,param_2,param_3,param_4);
  return;
}

// ===== ImGui::SetTooltipV @ 0003bd2c =====
/* ImGui::SetTooltipV(char const*, char*) */

void ImGui::SetTooltipV(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,
                       float param_4,char *param_5,long *param_6)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined1 auVar5 [12];
  
  uVar4 = param_2_00._0_4_;
  auVar5 = param_2_00._4_12_;
  uVar2 = BeginTooltipEx(param_1_00,uVar4,2,0);
  if ((uVar2 & 1) != 0) {
    auVar3 = TextV(param_5,param_6);
    auVar1._4_12_ = auVar5;
    auVar1._0_4_ = uVar4;
    EndTooltip(auVar3,auVar1,param_3,param_4);
  }
  return;
}

// ===== ImGui::SetItemTooltip @ 0003bd78 =====
/* ImGui::SetItemTooltip(char const*, ...) */

void ImGui::SetItemTooltip
               (undefined1 param_1_00 [16],undefined1 param_2 [16],float param_3,float param_4,
               char *param_5,...)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined1 extraout_q0 [16];
  undefined4 uVar3;
  undefined1 auVar4 [12];
  
  uVar3 = param_2._0_4_;
  auVar4 = param_2._4_12_;
  bVar2 = IsItemHovered(param_1_00,uVar3,param_3,param_4,0x1000);
  if ((bVar2 & 1) != 0) {
    auVar1._4_12_ = auVar4;
    auVar1._0_4_ = uVar3;
    SetTooltipV(extraout_q0,auVar1,param_3,param_4,param_5,(long *)&stack0x00000000);
  }
  return;
}

// ===== ImGui::SetItemTooltipV @ 0003bdc0 =====
/* ImGui::SetItemTooltipV(char const*, char*) */

void ImGui::SetItemTooltipV
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,float param_4,
               char *param_5,long *param_6)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined1 extraout_q0 [16];
  undefined4 uVar3;
  undefined1 auVar4 [12];
  
  uVar3 = param_2_00._0_4_;
  auVar4 = param_2_00._4_12_;
  bVar2 = IsItemHovered(param_1_00,uVar3,param_3,param_4,0x1000);
  if ((bVar2 & 1) != 0) {
    auVar1._4_12_ = auVar4;
    auVar1._0_4_ = uVar3;
    SetTooltipV(extraout_q0,auVar1,param_3,param_4,param_5,param_6);
  }
  return;
}

// ===== ImGui::IsPopupOpen @ 0003be00 =====
/* ImGui::IsPopupOpen(char const*, int) */

bool ImGui::IsPopupOpen(byte *param_1,uint param_2)

{
  bool bVar1;
  uint local_30;
  
  if ((param_2 >> 7 & 1) == 0) {
    local_30 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,0);
  }
  else {
    local_30 = 0;
  }
  if (((param_2 >> 8 & 1) != 0) && (local_30 != 0)) {
    ___assert_rtn("IsPopupOpen","imgui.cpp",0x293b,
                  "0 && \"Cannot use IsPopupOpen() with a string id and ImGuiPopupFlags_AnyPopupLevel.\""
                 );
  }
  bVar1 = IsPopupOpen(local_30,param_2);
  return bVar1;
}

// ===== ImGui::GetTopMostAndVisiblePopupModal @ 0003beac =====
/* ImGui::GetTopMostAndVisiblePopupModal() */

long ImGui::GetTopMostAndVisiblePopupModal(void)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  int local_24;
  
  lVar1 = _GImGui;
  local_24 = *(int *)(_GImGui + 0x4ac0);
  do {
    local_24 = local_24 + -1;
    if (local_24 < 0) {
      return 0;
    }
    lVar3 = *(long *)(*(long *)(&DAT_00004ac8 + lVar1) + (long)local_24 * 0x38 + 8);
  } while (((lVar3 == 0) || ((*(uint *)(lVar3 + 0x14) >> 0x1b & 1) == 0)) ||
          (bVar2 = IsWindowActiveAndVisible(lVar3), (bVar2 & 1) == 0));
  return lVar3;
}

// ===== ImGui::OpenPopup @ 0003bf70 =====
/* ImGui::OpenPopup(char const*, int) */

void ImGui::OpenPopup(undefined1 param_1_00 [16],float param_2_00,undefined4 param_3,float param_4,
                     byte *param_5,uint param_6)

{
  long lVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined1 auVar3 [16];
  
  lVar1 = _GImGui;
  uVar2 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_5,0);
  auVar3 = extraout_q0;
  if ((*(uint *)(lVar1 + 0x600c) >> 2 & 1) != 0) {
    auVar3 = DebugLog("[popup] OpenPopup(\"%s\" -> 0x%08X)\n");
  }
  OpenPopupEx(auVar3,param_2_00,param_3,param_4,uVar2,param_6);
  return;
}

// ===== ImGui::OpenPopupEx @ 0003c000 =====
/* ImGui::OpenPopupEx(unsigned int, int) */

void ImGui::OpenPopupEx(undefined1 param_1_00 [16],float param_2_00,undefined4 param_3,float param_4
                       ,int param_5,uint param_6)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  long lVar6;
  undefined4 extraout_s0;
  float fVar7;
  undefined1 extraout_var [12];
  undefined8 *local_80;
  int local_68 [2];
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_4c;
  undefined4 local_48;
  undefined8 local_44;
  undefined8 local_3c;
  int local_2c;
  undefined8 local_28;
  long local_20;
  uint local_18;
  int local_14;
  
  local_20 = _GImGui;
  local_28 = *(undefined8 *)(_GImGui + 0x4008);
  local_2c = *(int *)(&DAT_00004ad0 + _GImGui);
  local_18 = param_6;
  local_14 = param_5;
  if (((param_6 >> 5 & 1) == 0) || (bVar3 = IsPopupOpen(0,0x80), !bVar3)) {
    ImGuiPopupData::ImGuiPopupData((ImGuiPopupData *)local_68);
    local_68[0] = local_14;
    local_60 = 0;
    local_58 = *(undefined8 *)(&DAT_00004b08 + local_20);
    local_4c = *(undefined4 *)(&DAT_00003f60 + local_20);
    puVar4 = (undefined4 *)ImVector<unsigned_int>::back();
    local_48 = *puVar4;
    auVar1._4_12_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    fVar7 = NavCalcPreferredRefPos(auVar1,param_2_00,param_3,param_4);
    local_44 = CONCAT44(param_2_00,fVar7);
    bVar3 = IsMousePosValid((undefined8 *)(local_20 + 0xe48));
    if (bVar3) {
      local_80 = (undefined8 *)(local_20 + 0xe48);
    }
    else {
      local_80 = &local_44;
    }
    local_3c = *local_80;
    if ((*(uint *)(local_20 + 0x600c) >> 2 & 1) != 0) {
      DebugLog("[popup] OpenPopupEx(0x%08X)\n");
    }
    if (*(int *)(local_20 + 0x4ac0) < local_2c + 1) {
      ImVector<ImGuiPopupData>::push_back((ImGuiPopupData *)(local_20 + 0x4ac0));
    }
    else {
      piVar5 = (int *)ImVector<ImGuiPopupData>::operator[]((int)local_20 + 0x4ac0);
      if ((*piVar5 == local_14) &&
         (lVar6 = ImVector<ImGuiPopupData>::operator[]((int)local_20 + 0x4ac0), uVar2 = local_4c,
         *(int *)(lVar6 + 0x1c) == *(int *)(&DAT_00003f60 + local_20) + -1)) {
        lVar6 = ImVector<ImGuiPopupData>::operator[]((int)local_20 + 0x4ac0);
        *(undefined4 *)(lVar6 + 0x1c) = uVar2;
      }
      else {
        ClosePopupToLevel(local_2c,0);
        ImVector<ImGuiPopupData>::push_back((ImGuiPopupData *)(local_20 + 0x4ac0));
      }
    }
  }
  return;
}

// ===== ImGui::OpenPopup @ 0003c22c =====
/* ImGui::OpenPopup(unsigned int, int) */

void ImGui::OpenPopup(undefined1 param_1_00 [16],float param_2_00,undefined4 param_3,float param_4,
                     int param_5,uint param_6)

{
  OpenPopupEx(param_1_00,param_2_00,param_3,param_4,param_5,param_6);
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

float ImGui::NavCalcPreferredRefPos
                (undefined1 param_1 [16],float param_2,undefined4 param_3,float param_4)

{
  float *pfVar1;
  bool bVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined8 *local_78;
  float local_68;
  float local_64;
  long local_60;
  ImVec2 IStack_58;
  float local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  ImVec2 local_40;
  undefined4 local_38;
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
    local_40.field1_0x4 = param_2;
    local_38 = param_3;
    local_34 = param_4;
    if ((*(int *)(local_28 + 0x270) != *(int *)(&DAT_00003f60 + local_20)) &&
       ((*(float *)(local_28 + 0x9c) != 3.4028235e+38 ||
        (*(float *)(local_28 + 0xa0) != 3.4028235e+38)))) {
      uVar9 = 0x7f7fffff;
      local_48 = (float)CalcNextScrollFromScrollTargetAndClamp((long)local_28);
      local_44 = uVar9;
      local_50 = operator-((float *)(local_28 + 0x8c),&local_48);
      local_4c = uVar9;
      ImRect::Translate(&local_40);
    }
    fVar8 = local_40.field0_0x0;
    fVar4 = *(float *)(&DAT_0000392c + local_20);
    fVar5 = (float)ImRect::GetWidth();
    fVar5 = ImMin<float>(fVar4 * 4.0,fVar5);
    fVar4 = local_34;
    fVar6 = *(float *)(&DAT_00003930 + local_20);
    fVar7 = (float)ImRect::GetHeight();
    fVar6 = ImMin<float>(fVar6,fVar7);
    fVar4 = fVar4 - fVar6;
    ImVec2::ImVec2(fVar8 + fVar5,fVar4,&IStack_58);
    local_60 = GetMainViewport();
    pfVar1 = (float *)(local_60 + 4);
    fVar8 = operator+((float *)(local_60 + 4),(float *)(local_60 + 0xc));
    local_68 = ImClamp(fVar8,fVar4,&IStack_58.field0_0x0,pfVar1);
    local_64 = fVar4;
    local_18.field0_0x0 = ImTrunc(&local_68);
  }
  else {
    bVar2 = IsMousePosValid((undefined8 *)(_GImGui + 0xe48));
    if (bVar2) {
      local_78 = (undefined8 *)(local_20 + 0xe48);
    }
    else {
      local_78 = (undefined8 *)(local_20 + 0x4ec0);
    }
    uVar3 = *local_78;
    local_30._0_4_ = (float)uVar3;
    fVar4 = (float)local_30 + 1.0;
    local_30._4_4_ = (float)((ulong)uVar3 >> 0x20);
    fVar8 = local_30._4_4_;
    local_30 = uVar3;
    ImVec2::ImVec2(fVar4,fVar8,&local_18);
  }
  return local_18.field0_0x0;
}

// ===== ImGui::ClosePopupToLevel @ 0003c4fc =====
/* ImGui::ClosePopupToLevel(int, bool) */

void ImGui::ClosePopupToLevel(int param_1,byte param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_50;
  
  lVar3 = _GImGui;
  if ((*(uint *)(_GImGui + 0x600c) >> 2 & 1) != 0) {
    DebugLog("[popup] ClosePopupToLevel(%d), restore_focus_to_window_under_popup=%d\n");
  }
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)(lVar3 + 0x4ac0);
  }
  if (!bVar1) {
    ___assert_rtn("ClosePopupToLevel","imgui.cpp",0x29d6,
                  "remaining >= 0 && remaining < g.OpenPopupStack.Size");
  }
  iVar2 = (int)lVar3;
  lVar4 = ImVector<ImGuiPopupData>::operator[](iVar2 + 0x4ac0);
  lVar5 = *(long *)(lVar4 + 8);
  lVar4 = ImVector<ImGuiPopupData>::operator[](iVar2 + 0x4ac0);
  local_50 = *(long *)(lVar4 + 0x10);
  ImVector<ImGuiPopupData>::resize(iVar2 + 0x4ac0);
  if ((param_2 & 1) != 0) {
    if ((lVar5 != 0) && ((*(uint *)(lVar5 + 0x14) >> 0x1c & 1) != 0)) {
      local_50 = *(long *)(lVar5 + 0x378);
    }
    if (((local_50 == 0) || ((*(byte *)(local_50 + 0xbf) & 1) != 0)) || (lVar5 == 0)) {
      FocusWindow(local_50,(uint)(*(int *)(lVar3 + 0x4b40) == 0));
    }
    else {
      FocusTopMostWindowUnderOne(lVar5,0,0,1);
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
    ClosePopupToLevel(local_1c,1);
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
      ClosePopupToLevel(local_1c,1);
      if (*(long *)(&DAT_00004b08 + lVar4) != 0) {
        *(undefined1 *)(*(long *)(&DAT_00004b08 + lVar4) + 0x171) = 1;
      }
    }
  }
  return;
}

// ===== ImGui::BeginPopupEx @ 0003c994 =====
/* ImGui::BeginPopupEx(unsigned int, int) */

byte ImGui::BeginPopupEx(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,
                        float param_4,int param_5,uint param_6)

{
  bool bVar1;
  undefined1 extraout_q0 [16];
  byte local_2d;
  byte abStack_2c [20];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  bVar1 = IsPopupOpen(param_5,0);
  if (bVar1) {
    if ((param_6 >> 0x1c & 1) == 0) {
      ImFormatString((char *)abStack_2c,0x14,"##Popup_%08x");
    }
    else {
      ImFormatString((char *)abStack_2c,0x14,"##Menu_%02d");
    }
    local_2d = Begin(abStack_2c,(undefined1 *)0x0,param_6 | 0x4000000);
    if ((local_2d & 1) == 0) {
      EndPopup(extraout_q0,param_2_00,param_3,param_4);
    }
    local_2d = local_2d & 1;
  }
  else {
    ImGuiNextWindowData::ClearFlags();
    local_2d = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_2d;
}

// ===== ImGui::EndPopup @ 0003cadc =====
/* ImGui::EndPopup() */

void ImGui::EndPopup(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  long lVar1;
  long lVar2;
  
  lVar1 = _GImGui;
  lVar2 = *(long *)(_GImGui + 0x4008);
  if ((*(uint *)(lVar2 + 0x14) >> 0x1a & 1) == 0) {
    ___assert_rtn("EndPopup","imgui.cpp",0x2a55,"window->Flags & ImGuiWindowFlags_Popup");
  }
  if (*(int *)(&DAT_00004ad0 + _GImGui) < 1) {
    ___assert_rtn("EndPopup","imgui.cpp",0x2a56,"g.BeginPopupStack.Size > 0");
  }
  if (*(long *)(&DAT_00004b08 + _GImGui) == lVar2) {
    param_1 = NavMoveRequestTryWrapping(lVar2,2);
  }
  if (((&DAT_00003f6e)[lVar1] & 1) != 0) {
    ___assert_rtn("EndPopup","imgui.cpp",0x2a5d,"g.WithinEndChild == false");
  }
  if ((*(uint *)(lVar2 + 0x14) >> 0x18 & 1) != 0) {
    (&DAT_00003f6e)[lVar1] = 1;
  }
  End(param_1,param_2,param_3,param_4);
  (&DAT_00003f6e)[lVar1] = 0;
  return;
}

// ===== ImGui::BeginPopup @ 0003cc1c =====
/* ImGui::BeginPopup(char const*, int) */

byte ImGui::BeginPopup(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,
                      float param_4,byte *param_5,uint param_6)

{
  uint uVar1;
  undefined1 extraout_q0 [16];
  byte local_11;
  
  if (*(int *)(&DAT_00004ad0 + _GImGui) < *(int *)(_GImGui + 0x4ac0)) {
    uVar1 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_5,0);
    local_11 = BeginPopupEx(extraout_q0,param_2_00,param_3,param_4,uVar1,param_6 | 0x141);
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

byte ImGui::BeginPopupModal
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,float param_4
               ,byte *param_5,byte *param_6,uint param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ImVec2 IStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  uint local_44;
  ImGuiWindow *local_40;
  long local_38;
  uint local_2c;
  byte *local_28;
  byte *local_20;
  byte local_11;
  
  uVar4 = param_2_00._0_4_;
  uVar6 = param_2_00._4_4_;
  uVar7 = param_2_00._8_8_;
  local_38 = _GImGui;
  local_40 = *(ImGuiWindow **)(_GImGui + 0x4008);
  local_2c = param_7;
  local_28 = param_6;
  local_20 = param_5;
  local_44 = ImGuiWindow::GetID(local_40,param_5,0);
  bVar3 = IsPopupOpen(local_44,0);
  if (bVar3) {
    uVar5 = uVar4;
    if ((*(uint *)(local_38 + 0x49e8) & 1) == 0) {
      local_50 = GetMainViewport();
      local_58 = ImGuiViewport::GetCenter();
      uVar5 = 0x3f000000;
      uVar6 = 0;
      uVar7 = 0;
      local_54 = uVar4;
      ImVec2::ImVec2(0.5,0.5,&IStack_60);
      SetNextWindowPos((undefined8 *)&local_58,4,&IStack_60);
    }
    local_2c = local_2c | 0xc000020;
    local_11 = Begin(local_20,local_28,local_2c);
    if (((local_11 & 1) == 0) || ((local_28 != (byte *)0x0 && ((*local_28 & 1) == 0)))) {
      auVar1._4_4_ = extraout_var;
      auVar1._0_4_ = extraout_s0;
      auVar1._8_8_ = extraout_var_00;
      auVar2._4_4_ = uVar6;
      auVar2._0_4_ = uVar5;
      auVar2._8_8_ = uVar7;
      EndPopup(auVar1,auVar2,param_3_00,param_4);
      if ((local_11 & 1) != 0) {
        ClosePopupToLevel(*(int *)(&DAT_00004ad0 + local_38),1);
      }
      local_11 = 0;
    }
    else {
      local_11 = local_11 & 1;
    }
  }
  else {
    ImGuiNextWindowData::ClearFlags();
    if ((local_28 != (byte *)0x0) && ((*local_28 & 1) != 0)) {
      *local_28 = 0;
    }
    local_11 = 0;
  }
  return local_11;
}

// ===== ImGuiViewport::GetCenter @ 0003ce90 =====
/* ImGuiViewport::GetCenter() const */

float __thiscall ImGuiViewport::GetCenter(ImGuiViewport *this)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*(float *)(this + 4) + *(float *)(this + 0xc) * 0.5,
                 *(float *)(this + 8) + *(float *)(this + 0x10) * 0.5,&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::NavMoveRequestTryWrapping @ 0003cedc =====
/* ImGui::NavMoveRequestTryWrapping(ImGuiWindow*, int) */

void ImGui::NavMoveRequestTryWrapping(long param_1,uint param_2)

{
  if ((param_2 & 0xf) == 0 || (param_2 & 0xfffffff0) != 0) {
    ___assert_rtn("NavMoveRequestTryWrapping","imgui.cpp",0x2d05,
                  "(wrap_flags & ImGuiNavMoveFlags_WrapMask_ ) != 0 && (wrap_flags & ~ImGuiNavMoveFlags_WrapMask_) == 0"
                 );
  }
  if (((*(long *)(&DAT_00004b08 + _GImGui) == param_1) && ((*(byte *)(_GImGui + 0x4b99) & 1) != 0))
     && (*(int *)(_GImGui + 0x4b40) == 0)) {
    *(uint *)(_GImGui + 0x4b9c) = *(uint *)(_GImGui + 0x4b9c) & 0xfffffff0 | param_2;
  }
  return;
}

// ===== ImGui::OpenPopupOnItemClick @ 0003cfd0 =====
/* ImGui::OpenPopupOnItemClick(char const*, int) */

void ImGui::OpenPopupOnItemClick
               (undefined1 param_1_00 [16],float param_2_00,undefined4 param_3,float param_4,
               byte *param_5,uint param_6)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  ImGuiWindow *this;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar4 [16];
  uint local_3c;
  
  lVar1 = _GImGui;
  this = *(ImGuiWindow **)(_GImGui + 0x4008);
  bVar2 = IsMouseReleased(param_6 & 0x1f);
  if ((bVar2) &&
     (bVar3 = IsItemHovered(extraout_q0,param_2_00,param_3,param_4,0x20), (bVar3 & 1) != 0)) {
    if (param_5 == (byte *)0x0) {
      local_3c = *(uint *)(lVar1 + 0x4998);
      auVar4 = extraout_q0_00;
    }
    else {
      local_3c = ImGuiWindow::GetID(this,param_5,0);
      auVar4 = extraout_q0_01;
    }
    if (local_3c == 0) {
      ___assert_rtn("OpenPopupOnItemClick","imgui.cpp",0x2a6e,"id != 0");
    }
    OpenPopupEx(auVar4,param_2_00,param_3,param_4,local_3c,param_6);
  }
  return;
}

// ===== ImGui::BeginPopupContextItem @ 0003d0b4 =====
/* ImGui::BeginPopupContextItem(char const*, int) */

byte ImGui::BeginPopupContextItem
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,float param_4,
               byte *param_5,uint param_6)

{
  undefined1 auVar1 [16];
  bool bVar2;
  byte bVar3;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar4 [16];
  float fVar5;
  undefined1 auVar6 [12];
  uint local_44;
  byte local_11;
  
  fVar5 = param_2_00._0_4_;
  auVar6 = param_2_00._4_12_;
  if (((byte)(*(ImGuiWindow **)(_GImGui + 0x4008))[0xc3] & 1) == 0) {
    if (param_5 == (byte *)0x0) {
      local_44 = *(uint *)(_GImGui + 0x4998);
    }
    else {
      local_44 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_5,0);
    }
    if (local_44 == 0) {
      ___assert_rtn("BeginPopupContextItem","imgui.cpp",0x2a8a,"id != 0");
    }
    bVar2 = IsMouseReleased(param_6 & 0x1f);
    auVar4 = extraout_q0;
    if ((bVar2) &&
       (bVar3 = IsItemHovered(extraout_q0,fVar5,param_3,param_4,0x20), auVar4 = extraout_q0_00,
       (bVar3 & 1) != 0)) {
      auVar4 = OpenPopupEx(extraout_q0_00,fVar5,param_3,param_4,local_44,param_6);
    }
    auVar1._4_12_ = auVar6;
    auVar1._0_4_ = fVar5;
    local_11 = BeginPopupEx(auVar4,auVar1,param_3,param_4,local_44,0x141);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImGui::BeginPopupContextWindow @ 0003d1dc =====
/* ImGui::BeginPopupContextWindow(char const*, int) */

byte ImGui::BeginPopupContextWindow
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,float param_4,
               byte *param_5,uint param_6)

{
  undefined1 auVar1 [16];
  bool bVar2;
  byte bVar3;
  uint uVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar5 [16];
  float fVar6;
  undefined1 auVar7 [12];
  byte *local_18;
  
  fVar6 = param_2_00._0_4_;
  auVar7 = param_2_00._4_12_;
  local_18 = param_5;
  if (param_5 == (byte *)0x0) {
    local_18 = (byte *)0xd334b;
  }
  uVar4 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),local_18,0);
  bVar2 = IsMouseReleased(param_6 & 0x1f);
  auVar5 = extraout_q0;
  if (((bVar2) && (bVar3 = IsWindowHovered(0x20), auVar5 = extraout_q0_00, (bVar3 & 1) != 0)) &&
     (((param_6 >> 6 & 1) == 0 || (bVar2 = IsAnyItemHovered(), auVar5 = extraout_q0_01, !bVar2)))) {
    auVar5 = OpenPopupEx(auVar5,fVar6,param_3,param_4,uVar4,param_6);
  }
  auVar1._4_12_ = auVar7;
  auVar1._0_4_ = fVar6;
  bVar3 = BeginPopupEx(auVar5,auVar1,param_3,param_4,uVar4,0x141);
  return bVar3;
}

// ===== ImGui::BeginPopupContextVoid @ 0003d2a8 =====
/* ImGui::BeginPopupContextVoid(char const*, int) */

byte ImGui::BeginPopupContextVoid
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,float param_4,
               byte *param_5,uint param_6)

{
  undefined1 auVar1 [16];
  bool bVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar6 [16];
  float fVar7;
  undefined1 auVar8 [12];
  byte *local_18;
  
  fVar7 = param_2_00._0_4_;
  auVar8 = param_2_00._4_12_;
  local_18 = param_5;
  if (param_5 == (byte *)0x0) {
    local_18 = (byte *)0xd335a;
  }
  uVar4 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),local_18,0);
  bVar2 = IsMouseReleased(param_6 & 0x1f);
  auVar6 = extraout_q0;
  if (((bVar2) && (bVar3 = IsWindowHovered(4), auVar6 = extraout_q0_00, (bVar3 & 1) == 0)) &&
     (lVar5 = GetTopMostPopupModal(), auVar6 = extraout_q0_01, lVar5 == 0)) {
    auVar6 = OpenPopupEx(extraout_q0_01,fVar7,param_3,param_4,uVar4,param_6);
  }
  auVar1._4_12_ = auVar8;
  auVar1._0_4_ = fVar7;
  bVar3 = BeginPopupEx(auVar6,auVar1,param_3,param_4,uVar4,0x141);
  return bVar3;
}

// ===== ImGui::FindBestWindowPosForPopupEx @ 0003d368 =====
/* ImGui::FindBestWindowPosForPopupEx(ImVec2 const&, ImVec2 const&, int*, ImRect const&, ImRect
   const&, ImGuiPopupPositionPolicy) */

float ImGui::FindBestWindowPosForPopupEx
                (undefined1 param_1_00 [16],float param_2_00,float *param_3,float *param_4,
                int *param_5,ImRect *param_6,float *param_7,int param_8)

{
  ImRect *pIVar1;
  float *pfVar2;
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
  float local_d4;
  float local_d0;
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
  ImRect *local_78;
  int *local_70;
  float *local_68;
  float *local_60;
  ImVec2 local_58;
  int local_50 [10];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_84 = param_8;
  local_80 = param_7;
  local_78 = param_6;
  local_70 = param_5;
  local_68 = param_4;
  local_60 = param_3;
  local_94 = operator-((float *)(param_6 + 8),param_4);
  local_90 = param_2_00;
  local_8c = ImClamp(local_94,param_2_00,param_3,(float *)param_6);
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
          ImVec2::ImVec2(*local_80,param_2_00,&local_a4);
          local_58.field1_0x4 = local_a4.field1_0x4;
          local_58.field0_0x0 = local_a4.field0_0x0;
        }
        if (local_9c == 1) {
          param_2_00 = local_80[1] - local_68[1];
          ImVec2::ImVec2(*local_80,param_2_00,&local_ac);
          local_58.field1_0x4 = local_ac.field1_0x4;
          local_58.field0_0x0 = local_ac.field0_0x0;
        }
        if (local_9c == 0) {
          param_2_00 = local_80[3];
          ImVec2::ImVec2(local_80[2] - *local_68,param_2_00,&local_b4);
          local_58.field1_0x4 = local_b4.field1_0x4;
          local_58.field0_0x0 = local_b4.field0_0x0;
        }
        if (local_9c == 2) {
          param_2_00 = local_80[1] - local_68[1];
          ImVec2::ImVec2(local_80[2] - *local_68,param_2_00,&local_bc);
          local_58.field1_0x4 = local_bc.field1_0x4;
          local_58.field0_0x0 = local_bc.field0_0x0;
        }
        pIVar1 = local_78;
        local_d4 = operator+(&local_58.field0_0x0,local_68);
        local_d0 = param_2_00;
        ImRect::ImRect(aIStack_cc,&local_58,(undefined8 *)&local_d4);
        uVar3 = ImRect::Contains(pIVar1);
        if ((uVar3 & 1) != 0) {
          *local_70 = local_9c;
          goto LAB_0003da78;
        }
      }
    }
  }
  pfVar2 = local_60;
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
          local_130 = *(float *)(local_78 + 8);
        }
        if (local_12c == 1) {
          local_138 = local_80[2];
        }
        else {
          local_138 = *(float *)local_78;
        }
        local_e0 = local_130 - local_138;
        if (local_12c == 2) {
          local_13c = local_80[1];
        }
        else {
          local_13c = *(float *)(local_78 + 0xc);
        }
        if (local_12c == 3) {
          local_144 = local_80[3];
        }
        else {
          local_144 = *(float *)(local_78 + 4);
        }
        local_e4 = local_13c - local_144;
        if (((*local_68 <= local_e0) || ((local_12c != 0 && (local_12c != 1)))) &&
           ((local_68[1] <= local_e4 || ((local_12c != 2 && (local_12c != 3)))))) {
          ImVec2::ImVec2(&local_58);
          if (local_dc == 0) {
            local_148 = *local_80 - *local_68;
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
            local_150 = local_80[1] - local_68[1];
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
          local_58.field0_0x0 = ImMax<float>(local_148,*(float *)local_78);
          local_58.field1_0x4 = ImMax<float>(local_58.field1_0x4,*(float *)(local_78 + 4));
          *local_70 = local_dc;
          goto LAB_0003da78;
        }
      }
    }
  }
  *local_70 = -1;
  if (local_84 == 2) {
    fVar4 = 2.0;
    ImVec2::ImVec2(2.0,2.0,&IStack_ec);
    local_58.field0_0x0 = operator+(pfVar2,&IStack_ec.field0_0x0);
    local_58.field1_0x4 = fVar4;
  }
  else {
    local_58.field1_0x4 = (float)((ulong)*(undefined8 *)local_60 >> 0x20);
    local_58.field0_0x0 = (float)*(undefined8 *)local_60;
    fVar4 = ImMin<float>(local_58.field0_0x0 + *local_68,*(float *)(local_78 + 8));
    local_58.field0_0x0 = ImMax<float>(fVar4 - *local_68,*(float *)local_78);
    fVar4 = ImMin<float>(local_58.field1_0x4 + local_68[1],*(float *)(local_78 + 0xc));
    local_58.field1_0x4 = ImMax<float>(fVar4 - local_68[1],*(float *)(local_78 + 4));
  }
LAB_0003da78:
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return local_58.field0_0x0;
}

// ===== ImClamp @ 0003dac0 =====
/* ImClamp(ImVec2 const&, ImVec2 const&, ImVec2) */

float ImClamp(float param_1_00,float param_2_00,float *param_3,float *param_4)

{
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  ImVec2 local_18;
  
  if (*param_4 <= *param_3) {
    local_38 = param_1_00;
    if (*param_3 <= param_1_00) {
      local_38 = *param_3;
    }
    local_34 = local_38;
  }
  else {
    local_34 = *param_4;
  }
  if (param_4[1] <= param_3[1]) {
    local_44 = param_2_00;
    if (param_3[1] <= param_2_00) {
      local_44 = param_3[1];
    }
    local_40 = local_44;
  }
  else {
    local_40 = param_4[1];
  }
  ImVec2::ImVec2(local_34,local_40,&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::GetPopupAllowedExtentRect @ 0003dbe0 =====
/* ImGui::GetPopupAllowedExtentRect(ImGuiWindow*) */

float ImGui::GetPopupAllowedExtentRect
                (undefined1 param_1_00 [16],float param_2,undefined4 param_3,undefined4 param_4,
                undefined8 param_5)

{
  float fVar1;
  float local_4c;
  float local_44;
  ImVec2 IStack_40;
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  ImVec2 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_30 = _GImGui;
  local_28 = param_5;
  GetMainViewport();
  local_20.field0_0x0 = (float)ImGuiViewportP::GetMainRect();
  local_38 = *(undefined8 *)(&DAT_000039bc + local_30);
  local_20.field1_0x4 = param_2;
  local_18 = param_3;
  local_14 = param_4;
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
  ImVec2::ImVec2(local_44,local_4c,&IStack_40);
  ImRect::Expand(&local_20);
  return local_20.field0_0x0;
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
    ___assert_rtn("SetNavID","imgui.cpp",0x2b51,"g.NavWindow != __null");
  }
  if (1 < param_2) {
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
  NavClearPreferredPosForAxis();
  NavClearPreferredPosForAxis();
  return;
}

// ===== ImGui::SetFocusID @ 0003df9c =====
/* ImGui::SetFocusID(unsigned int, ImGuiWindow*) */

void ImGui::SetFocusID(undefined1 param_1_00 [16],undefined4 param_2_00,undefined4 param_3,
                      undefined4 param_4,int param_5,ImGuiWindow *param_6)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = _GImGui;
  if (param_5 != 0) {
    if (*(ImGuiWindow **)(&DAT_00004b08 + _GImGui) != param_6) {
      SetNavWindow((long)param_6);
    }
    uVar1 = *(uint *)(param_6 + 0x168);
    *(int *)(&DAT_00004b10 + lVar2) = param_5;
    *(uint *)(lVar2 + 0x4b40) = uVar1;
    *(undefined4 *)(&DAT_00004b14 + lVar2) = *(undefined4 *)(lVar2 + 0x4968);
    *(int *)(param_6 + (ulong)uVar1 * 4 + 0x3b0) = param_5;
    if (*(int *)(lVar2 + 0x4998) == param_5) {
      uVar3 = ImGui::WindowRectAbsToRel(param_6,(ImRect *)(lVar2 + 0x49b4));
      *(ulong *)(param_6 + (ulong)uVar1 * 0x10 + 0x3b8 + 8) = CONCAT44(param_4,param_3);
      *(ulong *)(param_6 + (ulong)uVar1 * 0x10 + 0x3b8) = CONCAT44(param_2_00,uVar3);
    }
    if ((*(int *)(lVar2 + 0x4090) == 2) || (*(int *)(lVar2 + 0x4090) == 3)) {
      *(undefined1 *)(lVar2 + 0x4b53) = 1;
    }
    else {
      *(undefined1 *)(lVar2 + 0x4b52) = 1;
    }
    NavClearPreferredPosForAxis();
    NavClearPreferredPosForAxis();
    return;
  }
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
               (undefined1 param_1_00 [16],undefined4 param_2_00,undefined4 param_3,
               undefined4 param_4,undefined8 *param_5,undefined4 *param_6)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = _GImGui;
  *(undefined1 *)(_GImGui + 0x4b99) = 0;
  *(undefined4 *)(lVar2 + 0x4998) = *param_6;
  *(uint *)(lVar2 + 0x499c) = param_6[1] & 0xfffff7ff;
  uVar3 = *(undefined8 *)*(undefined1 (*) [16])(param_6 + 2);
  auVar1 = *(undefined1 (*) [16])(param_6 + 2);
  *(undefined8 *)(lVar2 + 0x49bc) = *(undefined8 *)(param_6 + 4);
  *(undefined8 *)(lVar2 + 0x49b4) = uVar3;
  NavApplyItemToResult(auVar1,param_2_00,param_3,param_4,param_5);
  NavClearPreferredPosForAxis();
  NavUpdateAnyRequestFlag();
  return;
}

// ===== ImGui::NavMoveRequestForward @ 0003e2f0 =====
/* ImGui::NavMoveRequestForward(int, int, int, int) */

void ImGui::NavMoveRequestForward
               (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x4b9a) & 1) != 0) {
    ___assert_rtn("NavMoveRequestForward","imgui.cpp",0x2cf7,"g.NavMoveForwardToNextFrame == false")
    ;
  }
  NavMoveRequestCancel();
  *(undefined1 *)(lVar1 + 0x4b9a) = 1;
  *(undefined4 *)(lVar1 + 0x4ba8) = param_1;
  *(undefined4 *)(lVar1 + 0x4bb0) = param_2;
  *(uint *)(lVar1 + 0x4b9c) = param_3 | 0x80;
  *(undefined4 *)(lVar1 + 0x4ba0) = param_4;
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
  byte bVar1;
  uint uVar2;
  uint uVar3;
  float local_34;
  int local_30;
  int local_2c;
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
  uVar2 = GetKeyPressedAmount(local_24,local_28,local_30);
  uVar3 = GetKeyPressedAmount(local_24,local_28,local_2c);
  local_34 = (float)(int)uVar2 - (float)(int)uVar3;
  if (((local_34 != 0.0) && (bVar1 = IsKeyDown(local_2c), (bVar1 & 1) != 0)) &&
     (bVar1 = IsKeyDown(local_30), (bVar1 & 1) != 0)) {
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
    SetNavID(*(undefined4 *)(lVar1 + 0x4b60),*(uint *)(lVar1 + 0x4b40),
             *(undefined4 *)(lVar1 + 0x4b64),(undefined8 *)(lVar1 + 0x4b68));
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

void ImGui::NavMoveRequestApplyResult
               (undefined1 param_1 [16],float param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_6c;
  long *local_60;
  long *local_58;
  undefined4 local_50;
  float local_4c;
  undefined8 local_48;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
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
    NavClearPreferredPosForAxis();
    if ((*(uint *)(local_18 + 0x600c) >> 3 & 1) == 0) {
      return;
    }
    DebugLog("[nav] NavMoveSubmitted but not led to a result!\n");
    return;
  }
  if ((((*(uint *)(_GImGui + 0x4b9c) >> 5 & 1) != 0) && (*(int *)(_GImGui + 0x4c28) != 0)) &&
     (*(int *)(_GImGui + 0x4c28) != *(int *)(&DAT_00004b10 + _GImGui))) {
    local_20 = (long *)(_GImGui + 0x4c20);
  }
  if (((local_20 == (long *)(_GImGui + 0x4c60)) || (*(int *)(_GImGui + 0x4c68) == 0)) ||
     (*(long *)(*(long *)(_GImGui + 0x4c60) + 0x378) != *(long *)(&DAT_00004b08 + _GImGui)))
  goto LAB_0003ea0c;
  param_1._0_4_ = *(float *)(_GImGui + 0x4c90);
  param_2 = *(float *)(local_20 + 6);
  if (param_2 <= (float)param_1._0_4_) {
    param_1._0_4_ = *(float *)(_GImGui + 0x4c90);
    param_2 = *(float *)(local_20 + 6);
    if ((float)param_1._0_4_ != param_2) goto LAB_0003ea0c;
    param_1._0_4_ = *(float *)(_GImGui + 0x4c94);
    param_2 = *(float *)((long)local_20 + 0x34);
    if (param_2 <= (float)param_1._0_4_) goto LAB_0003ea0c;
  }
  local_20 = (long *)(_GImGui + 0x4c60);
LAB_0003ea0c:
  bVar2 = false;
  if (*(long *)(&DAT_00004b08 + _GImGui) != 0) {
    bVar2 = *local_20 != 0;
  }
  if (bVar2) {
    if (*(int *)(_GImGui + 0x4b40) == 0) {
      local_34 = (float)ImGui::WindowRectRelToAbs((ImGuiWindow *)*local_20,(ImRect *)(local_20 + 2))
      ;
      local_30 = param_2;
      local_2c = param_3;
      local_28 = param_4;
      param_1._0_4_ = ScrollToRectEx(*local_20,&local_34,*(uint *)(local_18 + 0x4ba0));
      local_3c = (float)param_1._0_4_;
      local_38 = param_2;
      if ((*(uint *)(local_18 + 0x4b9c) >> 6 & 1) != 0) {
        if (*(int *)(local_18 + 0x4ba8) == 2) {
          local_6c = *(undefined4 *)(*local_20 + 0x98);
        }
        else {
          local_6c = 0;
        }
        local_40 = local_6c;
        param_1._0_4_ = SetScrollY(local_6c,*local_20);
      }
    }
    if (*(long *)(&DAT_00004b08 + local_18) != *local_20) {
      if ((*(uint *)(local_18 + 0x600c) >> 1 & 1) != 0) {
        DebugLog("[focus] NavMoveRequest: SetNavWindow(\"%s\")\n",param_1._0_4_);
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
    SetNavID((int)local_20[1],*(uint *)(local_18 + 0x4b40),*(undefined4 *)((long)local_20 + 0xc),
             local_20 + 2);
    if (local_20[5] != -1) {
      *(long *)(local_18 + 0x4b48) = local_20[5];
    }
    if ((*(uint *)(local_18 + 0x4b9c) >> 10 & 1) == 0) {
      local_50 = ImRect::GetCenter();
      local_4c = param_2;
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
    return;
  }
  ___assert_rtn("NavMoveRequestApplyResult","imgui.cpp",0x2f21,"g.NavWindow && result->Window");
}

// ===== ImGui::WindowRectRelToAbs @ 0003ee8c =====
/* ImGui::WindowRectRelToAbs(ImGuiWindow*, ImRect const&) */

undefined4 ImGui::WindowRectRelToAbs(long param_1,float *param_2)

{
  float local_38;
  float fStack_34;
  undefined4 local_20 [4];
  
  local_38 = (float)*(undefined8 *)(param_1 + 0x120);
  fStack_34 = (float)((ulong)*(undefined8 *)(param_1 + 0x120) >> 0x20);
  ImRect::ImRect(*param_2 + local_38,param_2[1] + fStack_34,param_2[2] + local_38,
                 param_2[3] + fStack_34,(ImRect *)local_20);
  return local_20[0];
}

// ===== ImRect::GetCenter @ 0003ef10 =====
/* ImRect::GetCenter() const */

float __thiscall ImRect::GetCenter(ImRect *this)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2((*(float *)this + *(float *)(this + 8)) * 0.5,
                 (*(float *)(this + 4) + *(float *)(this + 0xc)) * 0.5,&local_18);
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
    ImGui::MemFree(*(long *)(this + 8));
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
  bVar2 = Begin((byte *)"##Tooltip_Hidden",(undefined1 *)0x0,0x2030347);
  SetWindowHiddenAndSkipItemsForCurrentFrame(*(long *)(lVar1 + 0x4008));
  return bVar2 & 1;
}

// ===== ImGui::BeginDragDropSource @ 0003f08c =====
/* ImGui::BeginDragDropSource(int) */

undefined1
ImGui::BeginDragDropSource
          (undefined1 param_1_00 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
          uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  byte bVar4;
  undefined4 *puVar5;
  ImGuiWindow *pIVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar8;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar9;
  byte local_49;
  undefined4 local_38;
  uint local_34;
  bool local_2d;
  uint local_2c;
  undefined1 local_11;
  
  lVar3 = _GImGui;
  pIVar6 = *(ImGuiWindow **)(_GImGui + 0x4008);
  local_2c = 0;
  local_38 = 0;
  if ((param_5 >> 4 & 1) == 0) {
    local_34 = *(uint *)(_GImGui + 0x4998);
    if (local_34 == 0) {
      if (((*(byte *)(_GImGui + 0xe50) & 1) == 0) || (((byte)pIVar6[0xc3] & 1) != 0)) {
        return 0;
      }
      if (((*(uint *)(_GImGui + 0x49a0) & 1) == 0) &&
         ((*(int *)(_GImGui + 0x406c) == 0 || (*(ImGuiWindow **)(_GImGui + 0x4088) != pIVar6)))) {
        return 0;
      }
      if ((param_5 >> 3 & 1) == 0) {
        ___assert_rtn("BeginDragDropSource","imgui.cpp",0x318a,"0");
      }
      local_34 = ImGuiWindow::GetIDFromRectangle
                           (param_1_00,param_2,param_3,param_4,pIVar6,(ImRect *)(_GImGui + 0x49a4));
      *(uint *)(lVar3 + 0x4998) = local_34;
      KeepAliveID(local_34);
      auVar1._4_4_ = extraout_var;
      auVar1._0_4_ = extraout_s0;
      auVar1._8_8_ = extraout_var_03;
      bVar4 = ItemHoverable(auVar1,param_2,(float *)(lVar3 + 0x49a4),local_34,
                            *(uint *)(lVar3 + 0x499c));
      if (((bVar4 & 1) != 0) && (((&DAT_00003868)[lVar3] & 1) != 0)) {
        SetActiveID(local_34,pIVar6);
        FocusWindow((long)pIVar6,0);
      }
      if (*(uint *)(lVar3 + 0x406c) == local_34) {
        *(byte *)(lVar3 + 0x4079) = bVar4 & 1;
      }
    }
    else {
      if (*(uint *)(_GImGui + 0x406c) != local_34) {
        return 0;
      }
      if (*(int *)(_GImGui + 0x4094) != -1) {
        local_2c = *(uint *)(_GImGui + 0x4094);
      }
      if (((*(byte *)(_GImGui + 0xe50 + (long)(int)local_2c) & 1) == 0) ||
         (((byte)pIVar6[0xc3] & 1) != 0)) {
        return 0;
      }
      *(undefined1 *)(_GImGui + 0x4079) = 0;
    }
    if (*(uint *)(lVar3 + 0x406c) != local_34) {
      return 0;
    }
    puVar5 = (undefined4 *)ImVector<unsigned_int>::back();
    local_38 = *puVar5;
    local_2d = IsMouseDragging(-1.0,local_2c);
    SetActiveIdUsingAllKeyboardKeys();
    uVar7 = extraout_s0_00;
    uVar8 = extraout_var_00;
    uVar9 = extraout_var_04;
  }
  else {
    local_34 = ImHashStr((byte *)"#SourceExtern",0,0);
    local_2d = true;
    uVar7 = extraout_s0_01;
    uVar8 = extraout_var_01;
    uVar9 = extraout_var_05;
  }
  if (local_2d == false) {
    local_11 = 0;
  }
  else {
    if ((*(byte *)(lVar3 + 0x4d20) & 1) == 0) {
      if (local_34 == 0) {
        ___assert_rtn("BeginDragDropSource","imgui.cpp",0x31b1,"source_id != 0");
      }
      ClearDragDrop();
      *(uint *)(lVar3 + 0x4d3c) = local_34;
      *(undefined4 *)(lVar3 + 0x4d40) = local_38;
      *(undefined1 *)(lVar3 + 0x4d20) = 1;
      *(uint *)(lVar3 + 0x4d24) = param_5;
      *(uint *)(lVar3 + 0x4d2c) = local_2c;
      uVar7 = extraout_s0_02;
      uVar8 = extraout_var_02;
      uVar9 = extraout_var_06;
      if (*(int *)(lVar3 + 0x4d3c) == *(int *)(lVar3 + 0x406c)) {
        *(undefined1 *)(lVar3 + 0x407a) = 1;
      }
    }
    *(undefined4 *)(lVar3 + 0x4d28) = *(undefined4 *)(&DAT_00003f60 + lVar3);
    *(undefined1 *)(lVar3 + 0x4d21) = 1;
    if ((param_5 & 1) == 0) {
      if ((*(int *)(&DAT_00004da0 + lVar3) == 0) ||
         ((*(uint *)(&DAT_00004d94 + lVar3) >> 0xc & 1) == 0)) {
        auVar2._4_4_ = uVar8;
        auVar2._0_4_ = uVar7;
        auVar2._8_8_ = uVar9;
        local_49 = BeginTooltip(auVar2,param_2);
      }
      else {
        local_49 = BeginTooltipHidden();
      }
      if ((local_49 & 1) == 0) {
        ___assert_rtn("BeginDragDropSource","imgui.cpp",0x31c8,"ret");
      }
    }
    if (((param_5 >> 1 & 1) == 0) && ((param_5 >> 4 & 1) == 0)) {
      *(uint *)(lVar3 + 0x49a0) = *(uint *)(lVar3 + 0x49a0) & 0xfffffffe;
    }
    local_11 = 1;
  }
  return local_11;
}

// ===== ImGui::EndDragDropSource @ 0003f5c8 =====
/* ImGui::EndDragDropSource() */

void ImGui::EndDragDropSource
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x4d20) & 1) == 0) {
    ___assert_rtn("EndDragDropSource","imgui.cpp",0x31d7,"g.DragDropActive");
  }
  if ((*(byte *)(_GImGui + 0x4d21) & 1) == 0) {
    ___assert_rtn("EndDragDropSource","imgui.cpp",0x31d8,
                  "g.DragDropWithinSource && \"Not after a BeginDragDropSource()?\"");
  }
  if ((*(uint *)(_GImGui + 0x4d24) & 1) == 0) {
    EndTooltip(param_1,param_2,param_3,param_4);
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
    ___assert_rtn("SetDragDropPayload","imgui.cpp",0x31eb,"type != __null");
  }
  sVar4 = _strlen(param_1);
  if (0x20 < sVar4) {
    ___assert_rtn("SetDragDropPayload","imgui.cpp",0x31ec,
                  "strlen(type) < ((int)(sizeof(payload.DataType) / sizeof(*(payload.DataType)))) && \"Payload type can be at most 32 characters long\""
                 );
  }
  if ((param_2 == (void *)0x0) || (bVar3 = true, param_3 == 0)) {
    bVar3 = param_2 == (void *)0x0 && param_3 == 0;
  }
  if (!bVar3) {
    ___assert_rtn("SetDragDropPayload","imgui.cpp",0x31ed,
                  "(data != __null && data_size > 0) || (data == __null && data_size == 0)");
  }
  if (local_2c != 1 && local_2c != 2) {
    ___assert_rtn("SetDragDropPayload","imgui.cpp",0x31ee,
                  "cond == ImGuiCond_Always || cond == ImGuiCond_Once");
  }
  if (*(int *)(lVar2 + 0x4d3c) == 0) {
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

undefined1 ImGui::BeginDragDropTargetCustom(undefined8 *param_1,int param_2)

{
  long lVar1;
  bool bVar2;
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
        ___assert_rtn("BeginDragDropTargetCustom","imgui.cpp",0x321a,"id != 0");
      }
      bVar2 = IsMouseHoveringRect(param_1,param_1 + 1,1);
      if ((bVar2) && (param_2 != *(int *)(lVar1 + 0x4d3c))) {
        if ((*(byte *)(lVar3 + 0xc3) & 1) == 0) {
          if ((*(byte *)(lVar1 + 0x4d22) & 1) != 0) {
            ___assert_rtn("BeginDragDropTargetCustom","imgui.cpp",0x3220,
                          "g.DragDropWithinTarget == false");
          }
          uVar4 = *param_1;
          *(undefined8 *)(lVar1 + 0x4d78) = param_1[1];
          *(undefined8 *)(lVar1 + 0x4d70) = uVar4;
          uVar4 = *(undefined8 *)(lVar3 + 0x248);
          *(undefined8 *)(lVar1 + 0x4d88) = *(undefined8 *)(lVar3 + 0x250);
          *(undefined8 *)(lVar1 + 0x4d80) = uVar4;
          *(int *)(&DAT_00004d90 + lVar1) = param_2;
          *(undefined1 *)(lVar1 + 0x4d22) = 1;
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

// ===== ImGui::BeginDragDropTarget @ 0003fc94 =====
/* ImGui::BeginDragDropTarget() */

undefined1
ImGui::BeginDragDropTarget
          (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  ImGuiWindow *local_50;
  ImRect *local_48;
  uint local_3c;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x4d20) & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_50 = *(ImGuiWindow **)(_GImGui + 0x4008);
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
        local_48 = (ImRect *)(_GImGui + 0x49a4);
      }
      else {
        local_48 = (ImRect *)(_GImGui + 0x49c4);
      }
      local_3c = *(uint *)(_GImGui + 0x4998);
      if (local_3c == 0) {
        local_3c = ImGuiWindow::GetIDFromRectangle
                             (param_1,param_2,param_3,param_4,local_50,local_48);
        KeepAliveID(local_3c);
      }
      if (*(uint *)(lVar1 + 0x4d3c) == local_3c) {
        local_11 = 0;
      }
      else {
        if ((*(byte *)(lVar1 + 0x4d22) & 1) != 0) {
          ___assert_rtn("BeginDragDropTarget","imgui.cpp",0x3243,"g.DragDropWithinTarget == false");
        }
        uVar2 = *(undefined8 *)local_48;
        *(undefined8 *)(lVar1 + 0x4d78) = *(undefined8 *)(local_48 + 8);
        *(undefined8 *)(lVar1 + 0x4d70) = uVar2;
        if ((*(uint *)(lVar1 + 0x49a0) >> 9 & 1) == 0) {
          local_50 = local_50 + 0x248;
        }
        else {
          local_50 = (ImGuiWindow *)(lVar1 + 0x49d4);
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

char * ImGui::AcceptDragDropPayload(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  byte local_39;
  char *local_38;
  long local_30;
  uint local_24;
  long local_20;
  char *local_18;
  
  local_30 = _GImGui;
  local_38 = (char *)(_GImGui + 0x4d30);
  local_24 = param_2;
  local_20 = param_1;
  if ((*(byte *)(_GImGui + 0x4d20) & 1) == 0) {
    ___assert_rtn("AcceptDragDropPayload","imgui.cpp",0x3255,"g.DragDropActive");
  }
  if (*(int *)(_GImGui + 0x4d44) == -1) {
    ___assert_rtn("AcceptDragDropPayload","imgui.cpp",0x3256,"payload.DataFrameCount != -1");
  }
  if ((param_1 == 0) || (uVar5 = ImGuiPayload::IsDataType(local_38), (uVar5 & 1) != 0)) {
    local_39 = *(int *)(&DAT_00004da0 + local_30) == *(int *)(&DAT_00004d90 + local_30);
    uStack_48 = *(undefined8 *)(local_30 + 0x4d78);
    local_50 = *(undefined8 *)(local_30 + 0x4d70);
    fVar6 = (float)ImRect::GetWidth();
    fVar7 = (float)ImRect::GetHeight();
    if (fVar6 * fVar7 <= *(float *)(&DAT_00004d98 + local_30)) {
      *(uint *)(&DAT_00004d94 + local_30) = local_24;
      *(undefined4 *)(&DAT_00004d9c + local_30) = *(undefined4 *)(&DAT_00004d90 + local_30);
      *(float *)(&DAT_00004d98 + local_30) = fVar6 * fVar7;
      local_38[0x39] = local_39 & 1;
      uVar1 = *(uint *)(local_30 + 0x4d24) & 0x800;
      uVar2 = local_24 | uVar1;
      uVar3 = local_24 & 0x800;
      local_24 = uVar2;
      if ((uVar3 == 0 && uVar1 == 0) && ((local_38[0x39] & 1U) != 0)) {
        RenderDragDropTargetRect(&local_50,local_30 + 0x4d80);
      }
      *(undefined4 *)(&DAT_00004da4 + local_30) = *(undefined4 *)(&DAT_00003f60 + local_30);
      bVar4 = false;
      if ((local_39 & 1) != 0) {
        bVar4 = IsMouseDown(*(uint *)(local_30 + 0x4d2c));
        bVar4 = !bVar4;
      }
      local_38[0x3a] = bVar4;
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

void ImGui::RenderDragDropTargetRect(undefined8 *param_1,undefined8 param_2)

{
  byte bVar1;
  uint uVar2;
  ImDrawList *this;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  undefined8 *local_18;
  
  local_28 = _GImGui;
  local_30 = *(long *)(_GImGui + 0x4008);
  uStack_38 = param_1[1];
  local_40 = *param_1;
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
  uVar2 = GetColorU32(1.0,0x30);
  ImDrawList::AddRect(0.0,2.0,this,(float *)&local_40,(float *)&uStack_38,uVar2,0);
  if (bVar1 != 0) {
    ImDrawList::PopClipRect(*(ImDrawList **)(local_30 + 0x2a8));
  }
  return;
}

// ===== ImRect::Expand @ 0004033c =====
/* ImRect::Expand(float) */

void __thiscall ImRect::Expand(float param_1,ImRect *this)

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
    ___assert_rtn("EndDragDropTarget","imgui.cpp",0x328f,"g.DragDropActive");
  }
  if ((*(byte *)(_GImGui + 0x4d22) & 1) == 0) {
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
  if ((*(byte *)(_GImGui + 0x5fc8) & 1) != 0) {
    ::LogTextV(_GImGui,param_1,&stack0x00000000);
  }
  return;
}

// ===== LogTextV @ 00040534 =====
/* LogTextV(ImGuiContext&, char const*, char*) */

ulong LogTextV(long param_1,char *param_2,va_list param_3)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  
  if (*(long *)(param_1 + 0x5fd0) == 0) {
    uVar2 = ImGuiTextBuffer::appendfv
                      ((ImGuiTextBuffer *)
                       (std::vector<ESPBox>::_ConstructTransaction::
                        ~_ConstructTransaction + param_1 + 4),param_2,param_3);
    uVar4 = (ulong)uVar2;
  }
  else {
    ImVector<char>::resize((int)param_1 + 0x5fd8);
    ImGuiTextBuffer::appendfv
              ((ImGuiTextBuffer *)
               (std::vector<ESPBox>::_ConstructTransaction::
                ~_ConstructTransaction + param_1 + 4),param_2,param_3);
    pvVar3 = (void *)ImGuiTextBuffer::c_str();
    iVar1 = ImGuiTextBuffer::size();
    uVar4 = ImFileWrite(pvVar3,1,(long)iVar1,*(FILE **)(param_1 + 0x5fd0));
  }
  return uVar4;
}

// ===== ImGui::LogTextV @ 000405fc =====
/* ImGui::LogTextV(char const*, char*) */

void ImGui::LogTextV(char *param_1,va_list param_2)

{
  if ((*(byte *)(_GImGui + 0x5fc8) & 1) != 0) {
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
    ___assert_rtn("LogBegin","imgui.cpp",0x3307,"g.LogBuffer.empty()");
  }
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

void ImGui::LogSetNextTextDecoration(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(undefined8 *)(_GImGui + 0x5fe8) = param_1;
  *(undefined8 *)(lVar1 + 0x5ff0) = param_2;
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
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  float fVar5;
  ImVec2 IStack_3c;
  byte local_31;
  ImVec2 IStack_30;
  byte local_25;
  ImVec2 IStack_24;
  byte local_19;
  long local_18;
  
  local_18 = _GImGui;
  PushID((byte *)"LogButtons");
  fVar5 = 0.0;
  ImVec2::ImVec2(0.0,0.0,&IStack_24);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_03;
  local_19 = Button(auVar1,fVar5,(byte *)"Log To TTY",&IStack_24);
  SameLine(0.0,-1.0);
  fVar5 = 0.0;
  ImVec2::ImVec2(0.0,0.0,&IStack_30);
  auVar2._4_4_ = extraout_var_00;
  auVar2._0_4_ = extraout_s0_00;
  auVar2._8_8_ = extraout_var_04;
  local_25 = Button(auVar2,fVar5,(byte *)"Log To File",&IStack_30);
  SameLine(0.0,-1.0);
  fVar5 = 0.0;
  ImVec2::ImVec2(0.0,0.0,&IStack_3c);
  auVar3._4_4_ = extraout_var_01;
  auVar3._0_4_ = extraout_s0_01;
  auVar3._8_8_ = extraout_var_05;
  local_31 = Button(auVar3,fVar5,(byte *)"Log To Clipboard",&IStack_3c);
  fVar5 = -1.0;
  SameLine(0.0,-1.0);
  PushTabStop(0);
  SetNextItemWidth(0x42a00000);
  auVar4._4_4_ = extraout_var_02;
  auVar4._0_4_ = extraout_s0_02;
  auVar4._8_8_ = extraout_var_06;
  SliderInt(auVar4,fVar5,(ImGui *)"Default Depth",(double *)(local_18 + 0x6008),0,9,(char *)0x0,0);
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

long ImGui::FindSettingsHandler(byte *param_1)

{
  uint uVar1;
  long lVar2;
  long local_40;
  
  uVar1 = ImHashStr(param_1,0,0);
  local_40 = ImVector<ImGuiSettingsHandler>::begin();
  lVar2 = ImVector<ImGuiSettingsHandler>::end();
  while( true ) {
    if (local_40 == lVar2) {
      return 0;
    }
    if (*(uint *)(local_40 + 8) == uVar1) break;
    local_40 = local_40 + 0x48;
  }
  return local_40;
}

// ===== ImVector<ImGuiSettingsHandler>::push_back @ 00040d00 =====
/* ImVector<ImGuiSettingsHandler>::push_back(ImGuiSettingsHandler const&) */

void __thiscall
ImVector<ImGuiSettingsHandler>::push_back(ImVector<ImGuiSettingsHandler> *this,void *param_1)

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

void ImGui::RemoveSettingsHandler(byte *param_1)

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
ImVector<ImGuiSettingsHandler>::erase(ImVector<ImGuiSettingsHandler> *this,ulong param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar2 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0x48);
  }
  if (bVar2) {
    lVar1 = (long)(param_1 - *(long *)(this + 8)) / 0x48;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 0x48),
             (void *)(*(long *)(this + 8) + lVar1 * 0x48 + 0x48),
             ((*(int *)this - lVar1) + -1) * 0x48);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 0x48;
  }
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
  size_t local_20;
  char *local_18;
  
  local_20 = 0;
  local_18 = param_1;
  pcVar1 = ImFileLoadToMemory(param_1,"rb",&local_20,0);
  if (pcVar1 != (char *)0x0) {
    if (local_20 != 0) {
      LoadIniSettingsFromMemory(pcVar1,local_20);
    }
    MemFree((long)pcVar1);
  }
  return;
}

// ===== ImGui::LoadIniSettingsFromMemory @ 0004107c =====
/* ImGui::LoadIniSettingsFromMemory(char const*, unsigned long) */

void ImGui::LoadIniSettingsFromMemory(char *param_1,size_t param_2)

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
          puVar5 = (undefined1 *)ImStrchrRange(local_78 + 1,(long)(local_70 + -1),']');
          if ((puVar5 != (undefined1 *)0x0) &&
             (lVar4 = ImStrchrRange(puVar5 + 1,(long)(local_70 + -1),'['), lVar4 != 0)) {
            *puVar5 = 0;
            local_68 = FindSettingsHandler((byte *)(local_78 + 1));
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
  ___assert_rtn("LoadIniSettingsFromMemory","imgui.cpp",0x33ff,"g.Initialized");
}

// ===== ImGui::SaveIniSettingsToMemory @ 00041508 =====
/* ImGui::SaveIniSettingsToMemory(unsigned long*) */

void ImGui::SaveIniSettingsToMemory(long *param_1)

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
  if (param_1 != (long *)0x0) {
    iVar2 = ImGuiTextBuffer::size();
    *param_1 = (long)iVar2;
  }
  ImGuiTextBuffer::c_str();
  return;
}

// ===== ImVector<char>::push_back @ 0004162c =====
/* ImVector<char>::push_back(char const&) */

void __thiscall ImVector<char>::push_back(ImVector<char> *this,undefined1 *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<char>::_grow_capacity((int)this);
    ImVector<char>::reserve((int)this);
  }
  *(undefined1 *)(*(long *)(this + 8) + (long)*(int *)this) = *param_1;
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

uint * ImGui::CreateNewWindowSettings(byte *param_1)

{
  long lVar1;
  uint uVar2;
  byte *pbVar3;
  size_t sVar4;
  uint *puVar5;
  ImGuiWindowSettings *this;
  void *pvVar6;
  byte *local_18;
  
  lVar1 = _GImGui;
  local_18 = param_1;
  if (((*(byte *)(_GImGui + 0x7c) & 1) == 0) &&
     (pbVar3 = (byte *)__Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_((char *)param_1,"###"),
     local_18 = param_1, pbVar3 != (byte *)0x0)) {
    local_18 = pbVar3;
  }
  sVar4 = _strlen((char *)local_18);
  puVar5 = (uint *)ImChunkStream<ImGuiWindowSettings>::alloc_chunk(lVar1 + 0x5f50);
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
          (ImChunkStream<ImGuiWindowSettings> *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  ImVector<char>::resize((int)this);
  *(uint *)(*(long *)(this + 8) + (long)iVar1) = param_1 + 7U & 0xfffffffc;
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

int * ImGui::FindWindowSettingsByID(int param_1)

{
  long lVar1;
  int *local_30;
  
  lVar1 = _GImGui;
  local_30 = (int *)ImChunkStream<ImGuiWindowSettings>::begin();
  while( true ) {
    if (local_30 == (int *)0x0) {
      return (int *)0x0;
    }
    if ((*local_30 == param_1) && ((*(byte *)((long)local_30 + 0xf) & 1) == 0)) break;
    local_30 = (int *)ImChunkStream<ImGuiWindowSettings>::next_chunk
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

ulong __thiscall
ImChunkStream<ImGuiWindowSettings>::next_chunk
          (ImChunkStream<ImGuiWindowSettings> *this,ulong param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong local_18;
  
  uVar3 = ImChunkStream<ImGuiWindowSettings>::begin();
  bVar1 = false;
  if (uVar3 <= param_1) {
    uVar3 = ImChunkStream<ImGuiWindowSettings>::end();
    bVar1 = param_1 < uVar3;
  }
  if (bVar1) {
    iVar2 = ImChunkStream<ImGuiWindowSettings>::chunk_size((ImGuiWindowSettings *)this);
    local_18 = param_1 + (long)iVar2;
    lVar4 = ImChunkStream<ImGuiWindowSettings>::end();
    if (local_18 == lVar4 + 4U) {
      local_18 = 0;
    }
    else {
      uVar3 = ImChunkStream<ImGuiWindowSettings>::end();
      if (uVar3 <= local_18) {
        ___assert_rtn("next_chunk","imgui_internal.h",0x2c8,"p < end()");
      }
    }
    return local_18;
  }
  ___assert_rtn("next_chunk","imgui_internal.h",0x2c8,"p >= begin() && p < end()");
}

// ===== ImGui::FindWindowSettingsByWindow @ 00041b78 =====
/* ImGui::FindWindowSettingsByWindow(ImGuiWindow*) */

int * ImGui::FindWindowSettingsByWindow(long param_1)

{
  undefined8 local_18;
  
  if (*(int *)(param_1 + 0x2a4) == -1) {
    local_18 = FindWindowSettingsByID(*(int *)(param_1 + 0x10));
  }
  else {
    local_18 = (int *)ImChunkStream<ImGuiWindowSettings>::ptr_from_offset((int)_GImGui + 0x5f50);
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
    ___assert_rtn("ptr_from_offset","imgui_internal.h",0x2cc,"off >= 4 && off < Buf.Size");
  }
  return *(long *)(this + 8) + (long)param_1;
}

// ===== ImGui::ClearWindowSettings @ 00041c88 =====
/* ImGui::ClearWindowSettings(char const*) */

void ImGui::ClearWindowSettings(byte *param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 local_30;
  
  lVar2 = FindWindowByName(param_1);
  if (lVar2 == 0) {
    uVar1 = ImHashStr(param_1,0,0);
    local_30 = FindWindowSettingsByID(uVar1);
  }
  else {
    *(uint *)(lVar2 + 0x14) = *(uint *)(lVar2 + 0x14) | 0x100;
    InitOrLoadWindowSettings(lVar2,0);
    local_30 = FindWindowSettingsByWindow(lVar2);
  }
  if (local_30 != (int *)0x0) {
    *(undefined1 *)((long)local_30 + 0xf) = 1;
  }
  return;
}

// ===== InitOrLoadWindowSettings @ 00041d38 =====
/* InitOrLoadWindowSettings(ImGuiWindow*, ImGuiWindowSettings*) */

void InitOrLoadWindowSettings(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  ImVec2 local_40;
  ImVec2 IStack_38;
  float local_30;
  undefined4 uStack_2c;
  long local_28;
  long local_20;
  long local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  lVar2 = ImGui::GetMainViewport();
  uVar3 = 0x42700000;
  local_28 = lVar2;
  ImVec2::ImVec2(60.0,60.0,&IStack_38);
  local_30 = operator+((float *)(lVar2 + 4),&IStack_38.field0_0x0);
  *(ulong *)(local_18 + 0x28) = CONCAT44(uVar3,local_30);
  uStack_2c = uVar3;
  ImVec2::ImVec2(0.0,0.0,&local_40);
  *(ImVec2 *)(local_18 + 0x38) = local_40;
  *(undefined8 *)(local_18 + 0x30) = *(undefined8 *)(local_18 + 0x38);
  *(uint *)(local_18 + 0xe8) = *(uint *)(local_18 + 0xe8) & 0xff00ffff | 0xf0000;
  *(uint *)(local_18 + 0xe8) = *(uint *)(local_18 + 0xe8) & 0xffff00ff | 0xf00;
  *(uint *)(local_18 + 0xe8) = *(uint *)(local_18 + 0xe8) & 0xffffff00 | 0xf;
  if (local_20 != 0) {
    SetWindowConditionAllowFlags(local_18,4,0);
    ApplyWindowSettings(local_18,local_20);
  }
  *(undefined8 *)(local_18 + 0x130) = *(undefined8 *)(local_18 + 0x28);
  *(undefined8 *)(local_18 + 0x128) = *(undefined8 *)(local_18 + 0x130);
  *(undefined8 *)(local_18 + 0x120) = *(undefined8 *)(local_18 + 0x128);
  if ((*(uint *)(local_18 + 0x14) >> 6 & 1) == 0) {
    if (*(float *)(local_18 + 0x30) <= 0.0) {
      *(undefined1 *)(local_18 + 0xdc) = 2;
    }
    if (*(float *)(local_18 + 0x34) <= 0.0) {
      *(undefined1 *)(local_18 + 0xdd) = 2;
    }
    bVar1 = true;
    if (*(char *)(local_18 + 0xdc) < '\x01') {
      bVar1 = '\0' < *(char *)(local_18 + 0xdd);
    }
    *(bool *)(local_18 + 0xde) = bVar1;
  }
  else {
    *(undefined1 *)(local_18 + 0xdd) = 2;
    *(undefined1 *)(local_18 + 0xdc) = 2;
    *(undefined1 *)(local_18 + 0xde) = 0;
  }
  return;
}

// ===== ImGui::DebugRenderViewportThumbnail @ 00041f20 =====
/* ImGui::DebugRenderViewportThumbnail(ImDrawList*, ImGuiViewportP*, ImRect const&) */

void ImGui::DebugRenderViewportThumbnail
               (undefined1 param_1_00 [16],undefined4 param_2_00,undefined4 param_3_00,
               undefined4 param_4,ImDrawList *param_5,long param_6,float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  uint uVar4;
  float fVar5;
  byte *pbVar6;
  int iVar7;
  ImDrawList *pIVar8;
  ImFont *pIVar9;
  byte *pbVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  ImVec2 IStack_148;
  ImVec2 IStack_140;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  long *local_88;
  long *local_80;
  undefined *local_78;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  long local_48;
  long local_40;
  float *local_38;
  long local_30;
  ImDrawList *local_28;
  
  local_40 = _GImGui;
  local_48 = *(long *)(_GImGui + 0x4008);
  local_38 = param_7;
  local_30 = param_6;
  local_28 = param_5;
  local_58 = (float)ImRect::GetSize();
  local_54 = param_2_00;
  local_50 = operator/(&local_58,(float *)(local_30 + 0xc));
  pfVar2 = local_38;
  local_4c = param_2_00;
  local_68 = operator*((float *)(local_30 + 4),&local_50);
  local_64 = param_2_00;
  local_60 = operator-(pfVar2,&local_68);
  pfVar2 = local_38;
  local_6c = 1.0;
  pIVar8 = *(ImDrawList **)(local_48 + 0x2a8);
  fVar13 = 0.4;
  local_5c = param_2_00;
  uVar4 = GetColorU32(0.4,5);
  ImDrawList::AddRectFilled(0.0,pIVar8,pfVar2,pfVar2 + 2,uVar4,0);
  local_78 = &DAT_00003fa8 + local_40;
  local_80 = (long *)ImVector<ImGuiWindow*>::begin();
  local_88 = (long *)ImVector<ImGuiWindow*>::end();
  for (; pIVar8 = local_28, pfVar2 = local_38, local_80 != local_88; local_80 = local_80 + 1) {
    local_90 = *local_80;
    if (((*(byte *)(local_90 + 0xbf) & 1) != 0) && ((*(uint *)(local_90 + 0x14) >> 0x18 & 1) == 0))
    {
      uVar11 = ImGuiWindow::Rect();
      local_a0 = CONCAT44(fVar13,uVar11);
      uStack_98 = CONCAT44(param_4,param_3_00);
      local_b0._0_4_ = (float)ImGuiWindow::TitleBarRect();
      uStack_a8 = CONCAT44(param_4,param_3_00);
      local_b0._4_4_ = fVar13;
      local_d8 = operator*((float *)&local_a0,&local_50);
      local_d4 = fVar13;
      local_d0 = operator+(&local_60,&local_d8);
      local_cc = fVar13;
      local_c8 = ImTrunc(&local_d0);
      local_c4 = fVar13;
      local_f0 = operator*((float *)&uStack_98,&local_50);
      local_ec = fVar13;
      local_e8 = operator+(&local_60,&local_f0);
      local_e4 = fVar13;
      local_e0 = ImTrunc(&local_e8);
      local_dc = fVar13;
      ImRect::ImRect((ImRect *)&local_c0,(undefined8 *)&local_c8,(undefined8 *)&local_e0);
      uStack_98 = uStack_b8;
      local_a0 = local_c0;
      local_118 = operator*((float *)&local_b0,&local_50);
      local_114 = fVar13;
      local_110 = operator+(&local_60,&local_118);
      local_10c = fVar13;
      local_108 = ImTrunc(&local_110);
      fVar5 = local_b0._4_4_;
      local_104 = fVar13;
      ImVec2::ImVec2((float)uStack_a8,local_b0._4_4_,&IStack_140);
      local_138 = operator*(&IStack_140.field0_0x0,&local_50);
      local_134 = fVar5;
      local_130 = operator+(&local_60,&local_138);
      local_12c = fVar5;
      local_128 = ImTrunc(&local_130);
      uVar11 = 0x40a00000;
      local_124 = fVar5;
      ImVec2::ImVec2(0.0,5.0,&IStack_148);
      local_120 = operator+(&local_128,&IStack_148.field0_0x0);
      local_11c = uVar11;
      ImRect::ImRect((ImRect *)&local_100,(undefined8 *)&local_108,(undefined8 *)&local_120);
      uStack_a8 = uStack_f8;
      local_b0 = local_100;
      ImRect::ClipWithFull((ImRect *)&local_a0);
      ImRect::ClipWithFull((ImRect *)&local_b0);
      bVar3 = false;
      if (*(long *)(&DAT_00004b08 + local_40) != 0) {
        bVar3 = *(long *)(local_90 + 0x398) ==
                *(long *)(*(long *)(&DAT_00004b08 + local_40) + 0x398);
      }
      pIVar8 = *(ImDrawList **)(local_48 + 0x2a8);
      uVar4 = GetColorU32(local_6c,2);
      ImDrawList::AddRectFilled(0.0,pIVar8,(float *)&local_a0,(float *)&uStack_98,uVar4,0);
      pIVar8 = *(ImDrawList **)(local_48 + 0x2a8);
      iVar7 = 0xb;
      if (!bVar3) {
        iVar7 = 10;
      }
      uVar4 = GetColorU32(local_6c,iVar7);
      ImDrawList::AddRectFilled(0.0,pIVar8,(float *)&local_b0,(float *)&uStack_a8,uVar4,0);
      pIVar8 = *(ImDrawList **)(local_48 + 0x2a8);
      uVar4 = GetColorU32(local_6c,5);
      ImDrawList::AddRect(0.0,1.0,pIVar8,(float *)&local_a0,(float *)&uStack_98,uVar4,0);
      pIVar8 = *(ImDrawList **)(local_48 + 0x2a8);
      pIVar9 = *(ImFont **)(&DAT_00003d38 + local_40);
      fVar12 = *(float *)(&DAT_00003d40 + local_40);
      fVar5 = (float)GetColorU32(local_6c,0);
      pbVar10 = *(byte **)(local_90 + 8);
      pbVar6 = (byte *)FindRenderedTextEnd(*(char **)(local_90 + 8),(char *)0x0);
      fVar13 = 0.0;
      ImDrawList::AddText(fVar12 * 1.0,0.0,pIVar8,pIVar9,(float *)&local_b0,fVar5,pbVar10,pbVar6,
                          (float *)0x0);
    }
  }
  pfVar1 = local_38 + 2;
  uVar4 = GetColorU32(local_6c,5);
  ImDrawList::AddRect(0.0,1.0,pIVar8,pfVar2,pfVar1,uVar4,0);
  return;
}

// ===== operator/ @ 000424e4 =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator/(float *param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_1 / *param_2,param_1[1] / param_2[1],&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::DebugRenderKeyboardPreview @ 0004253c =====
/* ImGui::DebugRenderKeyboardPreview(ImDrawList*) */

void ImGui::DebugRenderKeyboardPreview(ImDrawList *param_1)

{
  undefined1 auVar1 [16];
  bool bVar2;
  byte bVar3;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar4;
  float fVar5;
  float fVar6;
  ImVec2 IStack_248;
  ImVec2 IStack_240;
  ImVec2 local_238;
  float local_230;
  float local_22c;
  ImVec2 local_228;
  int *local_220;
  int local_214;
  float local_210;
  float local_20c;
  ImVec2 local_208;
  ImVec2 IStack_200;
  float local_1f8;
  float local_1f4;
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
  float local_1a4;
  float local_1a0;
  float local_19c;
  ImDrawList *local_198;
  int aiStack_190 [90];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_198 = param_1;
  local_19c = (float)GetFontSize();
  local_19c = local_19c / 13.0;
  fVar5 = 35.0;
  ImVec2::ImVec2(35.0,35.0,&IStack_1ac);
  local_1a4 = operator*(local_19c,&IStack_1ac.field0_0x0);
  local_1b0 = local_19c * 3.0;
  fVar4 = 25.0;
  local_1a0 = fVar5;
  ImVec2::ImVec2(25.0,25.0,&IStack_1c0);
  local_1b8 = operator*(local_19c,&IStack_1c0.field0_0x0);
  fVar5 = 3.0;
  local_1b4 = fVar4;
  ImVec2::ImVec2(5.0,3.0,&IStack_1d0);
  local_1c8 = operator*(local_19c,&IStack_1d0.field0_0x0);
  local_1d4 = local_19c * 2.0;
  fVar4 = 4.0;
  local_1c4 = fVar5;
  ImVec2::ImVec2(7.0,4.0,&IStack_1e4);
  local_1dc = operator*(local_19c,&IStack_1e4.field0_0x0);
  local_1d8 = fVar4;
  ImVec2::ImVec2(local_1a4 - 1.0,local_1a0 - 1.0,&local_1ec);
  local_1f0 = local_19c * 9.0;
  fVar5 = local_19c;
  local_1f8 = (float)GetCursorScreenPos();
  fVar6 = 10.0;
  fVar4 = local_1ec.field1_0x4;
  local_1f4 = fVar5;
  ImVec2::ImVec2(local_1f8 + local_1ec.field0_0x0 * 3.0 + local_1f0 * 2.0 + 10.0,
                 fVar5 + local_1ec.field1_0x4 * 3.0 + 10.0,&IStack_200);
  fVar5 = local_1f4;
  ImVec2::ImVec2((local_1f8 + 5.0) - local_1ec.field0_0x0,local_1f4,&local_208);
  _memcpy(aiStack_190,&DAT_000e9e68,0x168);
  local_210 = operator-(&IStack_200.field0_0x0,&local_1f8);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = local_210;
  auVar1._8_8_ = extraout_var_00;
  local_20c = fVar5;
  Dummy(auVar1,fVar5,fVar6,fVar4,&local_210);
  bVar2 = IsItemVisible();
  if (bVar2) {
    ImDrawList::PushClipRect(local_198,&local_1f8,&IStack_200.field0_0x0,1);
    for (local_214 = 0; local_214 < 0xf; local_214 = local_214 + 1) {
      local_220 = aiStack_190 + (long)local_214 * 6;
      fVar5 = local_208.field1_0x4 + local_1ec.field1_0x4 * (float)*local_220;
      ImVec2::ImVec2(local_208.field0_0x0 +
                     local_1ec.field0_0x0 * (float)aiStack_190[(long)local_214 * 6 + 1] +
                     local_1f0 * (float)*local_220,fVar5,&local_228);
      local_230 = operator+(&local_228.field0_0x0,&local_1a4);
      local_22c = fVar5;
      ImDrawList::AddRectFilled(local_1b0,local_198,&local_228.field0_0x0,&local_230,0xffcccccc,0);
      ImDrawList::AddRect(local_1b0,1.0,local_198,&local_228.field0_0x0,&local_230,0xff181818,0);
      ImVec2::ImVec2(local_228.field0_0x0 + local_1c8,local_228.field1_0x4 + local_1c4,&local_238);
      ImVec2::ImVec2(local_238.field0_0x0 + local_1b8,local_238.field1_0x4 + local_1b4,&IStack_240);
      ImDrawList::AddRect(local_1d4,2.0,local_198,&local_238.field0_0x0,&IStack_240.field0_0x0,
                          0xffc1c1c1,0);
      ImDrawList::AddRectFilled
                (local_1d4,local_198,&local_238.field0_0x0,&IStack_240.field0_0x0,0xfffcfcfc,0);
      ImVec2::ImVec2(local_228.field0_0x0 + local_1dc,local_228.field1_0x4 + local_1d8,&IStack_248);
      ImDrawList::AddText(local_198,&IStack_248.field0_0x0,-2.5554538e+38,*(byte **)(local_220 + 2),
                          (byte *)0x0);
      bVar3 = IsKeyDown(local_220[4]);
      if ((bVar3 & 1) != 0) {
        ImDrawList::AddRectFilled(local_1b0,local_198,&local_228.field0_0x0,&local_230,0x800000ff,0)
        ;
      }
    }
    ImDrawList::PopClipRect(local_198);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== ImGui::DebugTextEncoding @ 0004297c =====
/* ImGui::DebugTextEncoding(char const*) */

void ImGui::DebugTextEncoding
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],ImGui *param_5)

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
  byte bVar14;
  int iVar15;
  ImFont *this;
  long lVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar17;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar18;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 uVar19;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  float fVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  float fVar23;
  undefined1 auVar24 [12];
  float fVar25;
  undefined1 auVar26 [12];
  ImGui *local_50;
  int local_34;
  uint local_2c;
  ImGui *local_28;
  ImVec2 IStack_20;
  ImGui *local_18;
  
  fVar25 = param_4._0_4_;
  auVar26 = param_4._4_12_;
  fVar23 = param_3._0_4_;
  auVar24 = param_3._4_12_;
  local_18 = param_5;
  Text("Text: \"%s\"",param_1_00._0_4_,param_2._0_4_);
  fVar20 = 0.0;
  uVar21 = 0;
  uVar22 = 0;
  ImVec2::ImVec2(0.0,0.0,&IStack_20);
  bVar14 = BeginTable(0.0,fVar20,(ImGui *)"##DebugTextEncoding",4,0x27c1,&IStack_20);
  if ((bVar14 & 1) != 0) {
    TableSetupColumn(0.0,"Offset",0,0);
    TableSetupColumn(0.0,"UTF-8",0,0);
    TableSetupColumn(0.0,"Glyph",0,0);
    TableSetupColumn(0.0,"Codepoint",0,0);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_08;
    auVar7._4_4_ = uVar21;
    auVar7._0_4_ = fVar20;
    auVar7._8_8_ = uVar22;
    TableHeadersRow(auVar1,auVar7,fVar23,fVar25);
    uVar17 = extraout_s0_00;
    uVar18 = extraout_var_00;
    uVar19 = extraout_var_09;
    for (local_28 = local_18; *local_28 != (ImGui)0x0; local_28 = local_28 + iVar15) {
      iVar15 = ImTextCharFromUtf8(&local_2c,(byte *)local_28,(byte *)0x0);
      auVar3._4_4_ = extraout_var_01;
      auVar3._0_4_ = extraout_s0_01;
      auVar3._8_8_ = extraout_var_10;
      auVar8._4_4_ = uVar21;
      auVar8._0_4_ = fVar20;
      auVar8._8_8_ = uVar22;
      TableNextColumn(auVar3,auVar8,fVar23,fVar25);
      Text("%d");
      auVar4._4_4_ = extraout_var_02;
      auVar4._0_4_ = extraout_s0_02;
      auVar4._8_8_ = extraout_var_11;
      auVar9._4_4_ = uVar21;
      auVar9._0_4_ = fVar20;
      auVar9._8_8_ = uVar22;
      TableNextColumn(auVar4,auVar9,fVar23,fVar25);
      uVar17 = extraout_s0_03;
      uVar18 = extraout_var_03;
      uVar19 = extraout_var_12;
      for (local_34 = 0; local_34 < iVar15; local_34 = local_34 + 1) {
        if (0 < local_34) {
          fVar20 = -1.0;
          uVar21 = 0;
          uVar22 = 0;
          SameLine(0.0,-1.0);
        }
        Text("0x%02X");
        uVar17 = extraout_s0_04;
        uVar18 = extraout_var_04;
        uVar19 = extraout_var_13;
      }
      auVar5._4_4_ = uVar18;
      auVar5._0_4_ = uVar17;
      auVar5._8_8_ = uVar19;
      auVar10._4_4_ = uVar21;
      auVar10._0_4_ = fVar20;
      auVar10._8_8_ = uVar22;
      TableNextColumn(auVar5,auVar10,fVar23,fVar25);
      this = (ImFont *)GetFont();
      lVar16 = ImFont::FindGlyphNoFallback(this,(ushort)local_2c);
      if (lVar16 == 0) {
        if (local_2c == 0xfffd) {
          local_50 = (ImGui *)0xd3ad3;
        }
        else {
          local_50 = (ImGui *)0xd3add;
        }
        TextUnformatted(local_50,(ImGui *)0x0);
        uVar17 = extraout_s0_06;
        uVar18 = extraout_var_06;
        uVar19 = extraout_var_15;
      }
      else {
        TextUnformatted(local_28,local_28 + iVar15);
        uVar17 = extraout_s0_05;
        uVar18 = extraout_var_05;
        uVar19 = extraout_var_14;
      }
      auVar6._4_4_ = uVar18;
      auVar6._0_4_ = uVar17;
      auVar6._8_8_ = uVar19;
      auVar11._4_4_ = uVar21;
      auVar11._0_4_ = fVar20;
      auVar11._8_8_ = uVar22;
      TableNextColumn(auVar6,auVar11,fVar23,fVar25);
      Text("U+%04X");
      uVar17 = extraout_s0_07;
      uVar18 = extraout_var_07;
      uVar19 = extraout_var_16;
    }
    auVar2._4_4_ = uVar18;
    auVar2._0_4_ = uVar17;
    auVar2._8_8_ = uVar19;
    auVar12._4_12_ = auVar24;
    auVar12._0_4_ = fVar23;
    auVar13._4_12_ = auVar26;
    auVar13._0_4_ = fVar25;
    EndTable(auVar2,fVar20,auVar12,auVar13);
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
   (std::vector<ESPBox>::__annotate_shrink + lVar1) =
       0x3f000000;
  *(int *)(lVar1 + 0x4a5c) = param_1;
  uVar2 = *(undefined8 *)(&DAT_000039d4 + (long)param_1 * 0x10 + lVar1);
  *(undefined8 *)(lVar1 + 0x6058) =
       *(undefined8 *)((long)(&DAT_000039d4 + (long)param_1 * 0x10 + lVar1) + 8);
  *(undefined8 *)(lVar1 + 0x6050) = uVar2;
  return;
}

// ===== DebugFlashStyleColorStop @ 00042c40 =====
/* DebugFlashStyleColorStop() */

void DebugFlashStyleColorStop(void)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = _GImGui;
  if (*(int *)(_GImGui + 0x4a5c) != 0x35) {
    uVar3 = *(undefined8 *)
             (std::vector<ESPBox>::__annotate_shrink +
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

void ImGui::ShowFontAtlas
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],float param_4,
               long param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte bVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 extraout_s0;
  undefined4 uVar9;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_var;
  undefined4 uVar10;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar11;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  ImVec2 IStack_88;
  ImVec2 IStack_80;
  ImVec2 IStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ImVec4 local_60;
  long local_48;
  long local_40;
  ImFont *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  long local_20;
  long local_18;
  
  uVar13 = param_3._0_4_;
  uVar14 = param_3._4_4_;
  uVar15 = param_3._8_8_;
  local_20 = param_5 + 0x58;
  local_18 = param_5;
  local_28 = (undefined8 *)ImVector<ImFont*>::begin();
  local_30 = (undefined8 *)ImVector<ImFont*>::end();
  uVar9 = extraout_s0;
  uVar10 = extraout_var;
  uVar11 = extraout_var_04;
  for (; fVar12 = (float)param_2, local_28 != local_30; local_28 = local_28 + 1) {
    local_38 = (ImFont *)*local_28;
    PushID((char *)local_38);
    auVar4._4_4_ = extraout_var_00;
    auVar4._0_4_ = extraout_s0_00;
    auVar4._8_8_ = extraout_var_05;
    auVar5._4_4_ = uVar14;
    auVar5._0_4_ = uVar13;
    auVar5._8_8_ = uVar15;
    DebugNodeFont(auVar4,(float)param_2,auVar5,param_4,local_38);
    PopID();
    uVar9 = extraout_s0_01;
    uVar10 = extraout_var_01;
    uVar11 = extraout_var_06;
  }
  auVar1._4_4_ = uVar10;
  auVar1._0_4_ = uVar9;
  auVar1._8_8_ = uVar11;
  bVar6 = TreeNode(auVar1,fVar12,(byte *)"Font Atlas","Font Atlas (%dx%d pixels)");
  if ((bVar6 & 1) != 0) {
    local_40 = _GImGui;
    local_48 = _GImGui + 0x6060;
    auVar2._4_4_ = extraout_var_02;
    auVar2._0_4_ = extraout_s0_02;
    auVar2._8_8_ = extraout_var_07;
    Checkbox(auVar2,fVar12,(ImGui *)"Tint with Text Color",(byte *)(_GImGui + 0x6068));
    if ((*(byte *)(local_48 + 8) & 1) == 0) {
      param_4 = 1.0;
      uVar13 = 0x3f800000;
      ImVec4::ImVec4(1.0,1.0,1.0,1.0,&local_60);
    }
    else {
      puVar7 = (undefined8 *)GetStyleColorVec4(0);
      local_60._8_8_ = puVar7[1];
      local_60._0_8_ = *puVar7;
    }
    puVar7 = (undefined8 *)GetStyleColorVec4(5);
    uStack_68 = puVar7[1];
    local_70 = *puVar7;
    lVar8 = *(long *)(local_18 + 8);
    ImVec2::ImVec2((float)*(int *)(local_18 + 0x40),(float)*(int *)(local_18 + 0x44),&IStack_78);
    ImVec2::ImVec2(0.0,0.0,&IStack_80);
    uVar9 = 0x3f800000;
    ImVec2::ImVec2(1.0,1.0,&IStack_88);
    Image(lVar8,&IStack_78.field0_0x0,&IStack_80.field0_0x0,&IStack_88.field0_0x0,
          (undefined8 *)&local_60,&local_70);
    auVar3._4_4_ = extraout_var_03;
    auVar3._0_4_ = extraout_s0_03;
    auVar3._8_8_ = extraout_var_08;
    TreePop(auVar3,uVar9,uVar13,param_4);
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

void ImGui::DebugNodeFont
               (undefined1 param_1_00 [16],float param_2,undefined1 param_3 [16],float param_4,
               ImFont *param_5)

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
  ImFont *pIVar15;
  byte bVar16;
  bool bVar17;
  long lVar18;
  undefined *puVar19;
  ulong extraout_x0;
  uint uVar20;
  float fVar21;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar22;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  float extraout_s0_11;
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
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 uVar23;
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
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  ImVec2 IStack_90;
  long local_88;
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
  byte abStack_2e [5];
  byte local_29;
  ImFont *local_28;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (double)*(float *)(param_5 + 0x14);
  local_28 = param_5;
  local_29 = TreeNode(auVar1,param_2,(char *)param_5,"Font: \"%s\"\n%.2f px, %d glyphs, %d file(s)",
                      param_3._0_4_);
  SameLine(0.0,-1.0);
  bVar16 = SmallButton((byte *)"Set as default");
  pIVar15 = local_28;
  if ((bVar16 & 1) != 0) {
    lVar18 = GetIO();
    *(ImFont **)(lVar18 + 0x40) = pIVar15;
  }
  if ((local_29 & 1) != 0) {
    PushFont((long)local_28);
    Text("The quick brown fox jumps over the lazy dog");
    PopFont();
    fVar21 = (float)GetFontSize();
    SetNextItemWidth(fVar21 * 8.0);
    fVar21 = 2.0;
    DragFloat(0.005,0.3,0x40000000,(ImGui *)"Font scale",(double *)(local_28 + 100),"%.1f",0);
    uVar24 = 0xbf800000;
    SameLine(0.0,-1.0);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_13;
    MetricsHelpMarker(auVar2,uVar24,fVar21,param_4,
                      (ImGui *)
                      "Note than the default embedded font is NOT meant to be scaled.\n\nFont are currently rendered into bitmaps at a given size at the time of building the atlas. You may oversample them to get some flexibility with scaling. You can also render at multiple sizes and select which one to use at runtime.\n\n(Glimmer of hope: the atlas system will be rewritten in the future to make scaling more flexible.)"
                     );
    fVar27 = SUB84((double)*(float *)(local_28 + 0x68),0);
    fVar25 = SUB84((double)*(float *)(local_28 + 0x6c),0);
    fVar21 = *(float *)(local_28 + 0x6c);
    Text("Ascent: %f, Descent: %f, Height: %f");
    ImTextCharToUtf8(abStack_2e,(uint)*(ushort *)(local_28 + 0x52));
    Text("Fallback character: \'%s\' (U+%04X)");
    ImTextCharToUtf8(abStack_2e,(uint)*(ushort *)(local_28 + 0x54));
    Text("Ellipsis character: \'%s\' (U+%04X)");
    local_34 = (int)SQRT((float)*(int *)(local_28 + 0x70));
    Text("Texture Area: about %d px ~%dx%d px");
    uVar24 = extraout_s0_00;
    uVar26 = extraout_var_00;
    uVar23 = extraout_var_14;
    for (local_38 = 0; local_38 < *(short *)(local_28 + 0x50); local_38 = local_38 + 1) {
      if ((*(long *)(local_28 + 0x48) != 0) &&
         (local_40 = *(long *)(local_28 + 0x48) + (long)local_38 * 0x90, local_40 != 0)) {
        fVar25 = SUB84((double)*(float *)(local_40 + 0x2c),0);
        auVar12._8_8_ = 0;
        auVar12._0_8_ = (double)*(float *)(local_40 + 0x30);
        BulletText(auVar12,fVar25,fVar27,fVar21,
                   "Input %d: \'%s\', Oversample: (%d,%d), PixelSnapH: %d, Offset: (%.1f,%.1f)");
        uVar24 = extraout_s0_01;
        uVar26 = extraout_var_01;
        uVar23 = extraout_var_15;
      }
    }
    auVar3._4_4_ = uVar26;
    auVar3._0_4_ = uVar24;
    auVar3._8_8_ = uVar23;
    bVar16 = TreeNode(auVar3,fVar25,(byte *)"Glyphs","Glyphs (%d)");
    uVar24 = extraout_s0_02;
    uVar26 = extraout_var_02;
    uVar23 = extraout_var_16;
    if ((bVar16 & 1) != 0) {
      local_48 = (ImDrawList *)GetWindowDrawList();
      local_4c = GetColorU32(1.0,0);
      fVar25 = 1.0;
      local_50 = *(float *)(local_28 + 0x14) * 1.0;
      puVar19 = GetStyle();
      fVar22 = *(float *)(puVar19 + 0x50);
      uVar24 = 0;
      uVar23 = 0;
      local_54 = fVar22;
      for (local_58 = 0; local_58 < 0x10000; local_58 = local_58 + 0x100) {
        if (((local_58 & 0xfff) == 0) &&
           (bVar16 = ImFont::IsGlyphRangeUnused(local_28,local_58,local_58 + 0xfff),
           fVar22 = extraout_s0_03, uVar24 = extraout_var_03, uVar23 = extraout_var_17,
           (bVar16 & 1) != 0)) {
          local_58 = local_58 + 0xf00;
        }
        else {
          local_5c = 0;
          for (local_60 = 0; local_60 < 0x100; local_60 = local_60 + 1) {
            lVar18 = ImFont::FindGlyphNoFallback(local_28,(short)local_58 + (short)local_60);
            if (lVar18 != 0) {
              local_5c = local_5c + 1;
            }
            fVar22 = extraout_s0_04;
            uVar24 = extraout_var_04;
            uVar23 = extraout_var_18;
          }
          if ((0 < local_5c) &&
             (auVar6._4_4_ = uVar24, auVar6._0_4_ = fVar22, auVar6._8_8_ = uVar23,
             bVar16 = TreeNode(auVar6,fVar25,(char *)(ulong)local_58,"U+%04X..U+%04X (%d %s)"),
             fVar22 = extraout_s0_05, uVar24 = extraout_var_05, uVar23 = extraout_var_19,
             (bVar16 & 1) != 0)) {
            local_68 = (float)GetCursorScreenPos();
            local_64 = fVar25;
            for (local_6c = 0; local_6c < 0x100; local_6c = local_6c + 1) {
              fVar25 = local_64;
              ImVec2::ImVec2(local_68 + (local_50 + local_54) * (float)(local_6c % 0x10),
                             local_64 + (local_50 + local_54) * (float)(local_6c / 0x10),&local_74);
              fVar21 = local_50;
              ImVec2::ImVec2(local_74.field0_0x0 + local_50,local_74.field1_0x4 + local_50,
                             &IStack_7c);
              local_88 = ImFont::FindGlyphNoFallback(local_28,(short)local_58 + (short)local_6c);
              uVar20 = 0x64ffffff;
              if (local_88 == 0) {
                uVar20 = 0x32ffffff;
              }
              uVar24 = 0x3f800000;
              uVar26 = 0;
              uVar23 = 0;
              ImDrawList::AddRect(0.0,1.0,local_48,&local_74.field0_0x0,&IStack_7c.field0_0x0,uVar20
                                  ,0);
              if (local_88 != 0) {
                ImFont::RenderChar(local_50,local_28,local_48,&local_74.field0_0x0,local_4c,
                                   (short)local_58 + (short)local_6c);
                bVar17 = IsMouseHoveringRect(&local_74,&IStack_7c,1);
                if ((bVar17) &&
                   (auVar9._4_4_ = extraout_var_06, auVar9._0_4_ = extraout_s0_06,
                   auVar9._8_8_ = extraout_var_20, BeginTooltip(auVar9,uVar24),
                   (extraout_x0 & 1) != 0)) {
                  auVar10._4_4_ = extraout_var_07;
                  auVar10._0_4_ = extraout_s0_07;
                  auVar10._8_8_ = extraout_var_21;
                  auVar13._4_4_ = uVar26;
                  auVar13._0_4_ = uVar24;
                  auVar13._8_8_ = uVar23;
                  DebugNodeFontGlyph(auVar10,auVar13,fVar21,fVar25);
                  auVar11._4_4_ = extraout_var_08;
                  auVar11._0_4_ = extraout_s0_08;
                  auVar11._8_8_ = extraout_var_22;
                  auVar14._4_4_ = uVar26;
                  auVar14._0_4_ = uVar24;
                  auVar14._8_8_ = uVar23;
                  EndTooltip(auVar11,auVar14,fVar21,fVar25);
                }
              }
            }
            fVar27 = 16.0;
            fVar25 = (local_50 + local_54) * 16.0;
            fVar21 = local_54;
            ImVec2::ImVec2((local_50 + local_54) * 16.0,fVar25,&IStack_90);
            auVar7._4_4_ = extraout_var_09;
            auVar7._0_4_ = extraout_s0_09;
            auVar7._8_8_ = extraout_var_23;
            Dummy(auVar7,fVar25,fVar27,fVar21,&IStack_90.field0_0x0);
            auVar8._4_4_ = extraout_var_10;
            auVar8._0_4_ = extraout_s0_10;
            auVar8._8_8_ = extraout_var_24;
            TreePop(auVar8,fVar25,fVar27,fVar21);
            fVar22 = extraout_s0_11;
            uVar24 = extraout_var_11;
            uVar23 = extraout_var_25;
          }
        }
      }
      auVar4._4_4_ = uVar24;
      auVar4._0_4_ = fVar22;
      auVar4._8_8_ = uVar23;
      TreePop(auVar4,fVar25,fVar27,fVar21);
      uVar24 = extraout_s0_12;
      uVar26 = extraout_var_12;
      uVar23 = extraout_var_26;
    }
    auVar5._4_4_ = uVar26;
    auVar5._0_4_ = uVar24;
    auVar5._8_8_ = uVar23;
    TreePop(auVar5,fVar25,fVar27,fVar21);
  }
  return;
}

