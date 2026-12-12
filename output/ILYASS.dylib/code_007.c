// ===== ImDrawList::PathLineTo @ 00052aa8 =====

/* ImDrawList::PathLineTo(ImVec2 const&) */

void ImDrawList::PathLineTo(ImVec2 *param_1)

{
  ImVector<ImVec2>::push_back(param_1 + 0xf);
  return;
}


// ===== ImDrawList::PathFillConvex @ 00052ad8 =====

/* ImDrawList::PathFillConvex(unsigned int) */

void __thiscall ImDrawList::PathFillConvex(ImDrawList *this,uint param_1)

{
  AddConvexPolyFilled(this,*(ImVec2 **)(this + 0x80),*(int *)(this + 0x78),param_1);
  *(undefined4 *)(this + 0x78) = 0;
  return;
}


// ===== ImGui::RenderWindowOuterBorders @ 00052b18 =====

/* ImGui::RenderWindowOuterBorders(ImGuiWindow*) */

void ImGui::RenderWindowOuterBorders(ImGuiWindow *param_1)

{
  ImVec2 *pIVar1;
  ImGuiWindow IVar2;
  ImGuiWindow *pIVar3;
  uint uVar4;
  int iVar5;
  ImDrawList *pIVar6;
  float fVar7;
  float fVar8;
  ImVec2 IStack_4c;
  ImVec2 IStack_44;
  float local_3c;
  uint local_38;
  int local_34;
  ImVec2 local_30;
  uint local_28;
  float local_24;
  long local_20;
  ImGuiWindow *local_18;
  
  local_20 = _GImGui;
  local_24 = *(float *)(param_1 + 100);
  local_18 = param_1;
  local_28 = GetColorU32(5,1.0);
  if ((local_24 <= 0.0) || ((*(uint *)(local_18 + 0x14) >> 7 & 1) != 0)) {
    if (0.0 < local_24) {
      if ((*(uint *)(local_18 + 0x18) >> 2 & 1) != 0) {
        RenderWindowOuterSingleBorder(local_18,1,local_28,local_24);
      }
      if ((*(uint *)(local_18 + 0x18) >> 3 & 1) != 0) {
        RenderWindowOuterSingleBorder(local_18,3,local_28,local_24);
      }
    }
  }
  else {
    pIVar6 = *(ImDrawList **)(local_18 + 0x2a8);
    pIVar1 = (ImVec2 *)(local_18 + 0x28);
    local_30.field0_0x0 = (float)operator+((ImVec2 *)(local_18 + 0x28),(ImVec2 *)(local_18 + 0x30));
    ImDrawList::AddRect(pIVar6,pIVar1,&local_30,local_28,*(float *)(local_18 + 0x60),0,
                        *(float *)(local_18 + 100));
  }
  if ((local_18[0xc9] != (ImGuiWindow)0xff) || (local_18[0xca] != (ImGuiWindow)0xff)) {
    if (local_18[0xca] == (ImGuiWindow)0xff) {
      IVar2 = local_18[0xc9];
    }
    else {
      IVar2 = local_18[0xca];
    }
    local_34 = (int)(char)IVar2;
    iVar5 = 0x1d;
    if (local_18[0xca] == (ImGuiWindow)0xff) {
      iVar5 = 0x1c;
    }
    uVar4 = GetColorU32(iVar5,1.0);
    pIVar3 = local_18;
    iVar5 = local_34;
    local_38 = uVar4;
    fVar7 = ImMax<float>(2.0,*(float *)(local_18 + 100));
    RenderWindowOuterSingleBorder(pIVar3,iVar5,uVar4,fVar7);
  }
  if ((0.0 < *(float *)(&DAT_00003938 + local_20)) && ((*(uint *)(local_18 + 0x14) & 1) == 0)) {
    fVar7 = *(float *)(local_18 + 0x2c);
    fVar8 = (float)ImGuiWindow::TitleBarHeight();
    local_3c = (fVar7 + fVar8) - 1.0;
    pIVar6 = *(ImDrawList **)(local_18 + 0x2a8);
    ImVec2::ImVec2(&IStack_44,*(float *)(local_18 + 0x28) + local_24,local_3c);
    ImVec2::ImVec2(&IStack_4c,(*(float *)(local_18 + 0x28) + *(float *)(local_18 + 0x30)) - local_24
                   ,local_3c);
    ImDrawList::AddLine(pIVar6,&IStack_44,&IStack_4c,local_28,*(float *)(&DAT_00003938 + local_20));
  }
  return;
}


// ===== ImVector<ImVec2>::push_back @ 00052dd4 =====

/* ImVector<ImVec2>::push_back(ImVec2 const&) */

void __thiscall ImVector<ImVec2>::push_back(ImVector<ImVec2> *this,ImVec2 *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImVec2>::_grow_capacity((int)this);
    ImVector<ImVec2>::reserve((int)this);
  }
  *(ImVec2 *)(*(long *)(this + 8) + (long)*(int *)this * 8) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImVector<ImVec2>::reserve @ 00052e54 =====

/* ImVector<ImVec2>::reserve(int) */

void __thiscall ImVector<ImVec2>::reserve(ImVector<ImVec2> *this,int param_1)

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


// ===== ImVector<ImVec2>::_grow_capacity @ 00052ef4 =====

/* ImVector<ImVec2>::_grow_capacity(int) const */

int __thiscall ImVector<ImVec2>::_grow_capacity(ImVector<ImVec2> *this,int param_1)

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


// ===== RenderWindowOuterSingleBorder @ 00052f80 =====

/* RenderWindowOuterSingleBorder(ImGuiWindow*, int, unsigned int, float) */

void RenderWindowOuterSingleBorder(ImGuiWindow *param_1,int param_2,uint param_3,float param_4)

{
  ImDrawList *pIVar1;
  float fVar2;
  float fVar3;
  ImVec2 local_94;
  ImVec2 IStack_8c;
  ImVec2 local_84;
  ImVec2 local_7c;
  ImVec2 local_74;
  ImVec2 local_6c;
  ImVec2 IStack_64;
  ImVec2 local_5c;
  ImVec2 local_54;
  ImVec2 local_4c;
  ImVec2 local_44;
  ImVec2 local_3c;
  float local_34;
  ImVec2 *local_30;
  float local_24;
  uint local_20;
  int local_1c;
  ImGuiWindow *local_18;
  
  local_30 = (ImVec2 *)(&resize_border_def + (long)param_2 * 0x1c);
  local_34 = *(float *)(param_1 + 0x60);
  fVar2 = 0.0;
  local_24 = param_4;
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  local_44.field0_0x0 = (float)GetResizeBorderRect(param_1,param_2,local_34,0.0);
  pIVar1 = *(ImDrawList **)(local_18 + 0x2a8);
  local_44.field1_0x4 = fVar2;
  local_5c.field0_0x0 = (float)ImLerp(&local_44,&local_3c,local_30 + 1);
  fVar3 = 0.5;
  local_5c.field1_0x4 = fVar2;
  ImVec2::ImVec2(&IStack_64,0.5,0.5);
  local_54.field0_0x0 = (float)operator+(&local_5c,&IStack_64);
  local_54.field1_0x4 = fVar3;
  local_6c.field0_0x0 = (float)operator*(local_30,local_34);
  local_6c.field1_0x4 = fVar3;
  local_4c.field0_0x0 = (float)operator+(&local_54,&local_6c);
  fVar2 = local_30[3].field0_0x0 - 0.7853982;
  local_4c.field1_0x4 = fVar3;
  ImDrawList::PathArcTo(pIVar1,&local_4c,local_34,fVar2,local_30[3].field0_0x0,0);
  pIVar1 = *(ImDrawList **)(local_18 + 0x2a8);
  local_84.field0_0x0 = (float)ImLerp(&local_44,&local_3c,local_30 + 2);
  fVar3 = 0.5;
  local_84.field1_0x4 = fVar2;
  ImVec2::ImVec2(&IStack_8c,0.5,0.5);
  local_7c.field0_0x0 = (float)operator+(&local_84,&IStack_8c);
  local_7c.field1_0x4 = fVar3;
  local_94.field0_0x0 = (float)operator*(local_30,local_34);
  local_94.field1_0x4 = fVar3;
  local_74.field0_0x0 = (float)operator+(&local_7c,&local_94);
  local_74.field1_0x4 = fVar3;
  ImDrawList::PathArcTo
            (pIVar1,&local_74,local_34,local_30[3].field0_0x0,local_30[3].field0_0x0 + 0.7853982,0);
  ImDrawList::PathStroke((uint)*(undefined8 *)(local_18 + 0x2a8),local_20,local_24);
  return;
}


// ===== ImDrawList::PathStroke @ 0005319c =====

/* ImDrawList::PathStroke(unsigned int, int, float) */

void __thiscall ImDrawList::PathStroke(ImDrawList *this,uint param_1,int param_2,float param_3)

{
  AddPolyline(this,*(ImVec2 **)(this + 0x80),*(int *)(this + 0x78),param_1,param_2,param_3);
  *(undefined4 *)(this + 0x78) = 0;
  return;
}


// ===== ImVec2ih::ImVec2ih @ 000531ec =====

/* ImVec2ih::ImVec2ih(ImVec2 const&) */

void __thiscall ImVec2ih::ImVec2ih(ImVec2ih *this,ImVec2 *param_1)

{
  *(short *)this = (short)(int)param_1->field0_0x0;
  *(short *)(this + 2) = (short)(int)param_1->field1_0x4;
  return;
}


// ===== ImGuiKeyRoutingData::ImGuiKeyRoutingData @ 00053224 =====

/* ImGuiKeyRoutingData::ImGuiKeyRoutingData() */

void __thiscall ImGuiKeyRoutingData::ImGuiKeyRoutingData(ImGuiKeyRoutingData *this)

{
  *(undefined2 *)this = 0xffff;
  *(undefined2 *)(this + 2) = 0;
  this[4] = (ImGuiKeyRoutingData)0xff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}


// ===== UpdateAliasKey @ 00053258 =====

/* UpdateAliasKey(ImGuiKey, bool, float) */

void UpdateAliasKey(undefined4 param_1,undefined4 param_2,byte param_3)

{
  ulong uVar1;
  byte *pbVar2;
  
  uVar1 = ImGui::IsAliasKey(param_2);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("UpdateAliasKey","imgui.cpp",0x21f6,"ImGui::IsAliasKey(key)");
  }
  pbVar2 = (byte *)ImGui::GetKeyData(param_2);
  *pbVar2 = param_3 & 1;
  *(undefined4 *)(pbVar2 + 0xc) = param_1;
  return;
}


// ===== GetMergedModsFromKeys @ 000532d8 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetMergedModsFromKeys() */

uint GetMergedModsFromKeys(void)

{
  ulong uVar1;
  undefined4 local_14;
  
  local_14 = 0;
  uVar1 = ImGui::IsKeyDown(0x1000);
  if ((uVar1 & 1) != 0) {
    local_14 = 0x1000;
  }
  uVar1 = ImGui::IsKeyDown(0x2000);
  if ((uVar1 & 1) != 0) {
    local_14 = local_14 | 0x2000;
  }
  uVar1 = ImGui::IsKeyDown(0x4000);
  if ((uVar1 & 1) != 0) {
    local_14 = local_14 | 0x4000;
  }
  uVar1 = ImGui::IsKeyDown(0x8000);
  if ((uVar1 & 1) != 0) {
    local_14 = local_14 | 0x8000;
  }
  return local_14;
}


// ===== ImGui::IsKeyboardKey @ 00053378 =====

/* ImGui::IsKeyboardKey(ImGuiKey) */

bool ImGui::IsKeyboardKey(int param_1)

{
  return 0x1ff < param_1 && param_1 < 0x277;
}


// ===== ImGui::UpdateKeyRoutingTable @ 000533bc =====

/* ImGui::UpdateKeyRoutingTable(ImGuiKeyRoutingTable*) */

void ImGui::UpdateKeyRoutingTable(ImGuiKeyRoutingTable *param_1)

{
  short sVar1;
  int iVar2;
  long lVar3;
  short *psVar4;
  int *piVar5;
  short local_4c;
  int local_48;
  int local_44;
  int local_24;
  
  lVar3 = _GImGui;
  iVar2 = (int)param_1;
  ImVector<ImGuiKeyRoutingData>::resize(iVar2 + 0x148);
  for (local_24 = 0x200; local_24 < 0x29a; local_24 = local_24 + 1) {
    local_44 = *(int *)(param_1 + 0x148);
    sVar1 = *(short *)(param_1 + (long)(local_24 + -0x200) * 2);
    while (sVar1 != -1) {
      psVar4 = (short *)ImVector<ImGuiKeyRoutingData>::operator[](iVar2 + 0x138);
      *(undefined4 *)(psVar4 + 4) = *(undefined4 *)(psVar4 + 6);
      psVar4[6] = -1;
      psVar4[7] = -1;
      *(undefined1 *)(psVar4 + 2) = 0xff;
      if (((*(int *)(psVar4 + 4) != -1) &&
          (ImVector<ImGuiKeyRoutingData>::push_back((ImGuiKeyRoutingData *)(param_1 + 0x148)),
          (uint)(ushort)psVar4[1] == *(uint *)(lVar3 + 0xe68))) &&
         (piVar5 = (int *)ImGui::GetKeyOwnerData(0,lVar3,local_24), *piVar5 == -1)) {
        *piVar5 = *(int *)(psVar4 + 4);
      }
      sVar1 = *psVar4;
    }
    local_48 = local_44;
    if (*(int *)(param_1 + 0x148) <= local_44) {
      local_48 = -1;
    }
    *(short *)(param_1 + (long)(local_24 + -0x200) * 2) = (short)local_48;
    for (; local_44 < *(int *)(param_1 + 0x148); local_44 = local_44 + 1) {
      if (local_44 + 1 < *(int *)(param_1 + 0x148)) {
        local_4c = (short)local_44 + 1;
      }
      else {
        local_4c = -1;
      }
      psVar4 = (short *)ImVector<ImGuiKeyRoutingData>::operator[](iVar2 + 0x148);
      *psVar4 = local_4c;
    }
  }
  ImVector<ImGuiKeyRoutingData>::swap((ImVector *)(param_1 + 0x138));
  return;
}


// ===== ImVector<ImGuiKeyRoutingData>::resize @ 00053610 =====

/* ImVector<ImGuiKeyRoutingData>::resize(int) */

void __thiscall
ImVector<ImGuiKeyRoutingData>::resize(ImVector<ImGuiKeyRoutingData> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiKeyRoutingData>::_grow_capacity((int)this);
    ImVector<ImGuiKeyRoutingData>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<ImGuiKeyRoutingData>::swap @ 00053674 =====

/* ImVector<ImGuiKeyRoutingData>::swap(ImVector<ImGuiKeyRoutingData>&) */

void __thiscall
ImVector<ImGuiKeyRoutingData>::swap(ImVector<ImGuiKeyRoutingData> *this,ImVector *param_1)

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


// ===== ImVector<ImGuiKeyRoutingData>::reserve @ 000536ec =====

/* ImVector<ImGuiKeyRoutingData>::reserve(int) */

void __thiscall
ImVector<ImGuiKeyRoutingData>::reserve(ImVector<ImGuiKeyRoutingData> *this,int param_1)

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


// ===== ImVector<ImGuiKeyRoutingData>::_grow_capacity @ 0005378c =====

/* ImVector<ImGuiKeyRoutingData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiKeyRoutingData>::_grow_capacity(ImVector<ImGuiKeyRoutingData> *this,int param_1)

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


// ===== ImFloor @ 00053818 =====

/* ImFloor(ImVec2 const&) */

float ImFloor(ImVec2 *param_1)

{
  float fVar1;
  float fVar2;
  ImVec2 local_18;
  
  fVar1 = (float)ImFloor(param_1->field0_0x0);
  fVar2 = (float)ImFloor(param_1->field1_0x4);
  ImVec2::ImVec2(&local_18,fVar1,fVar2);
  return local_18.field0_0x0;
}


// ===== LockWheelingWindow @ 00053868 =====

/* LockWheelingWindow(ImGuiWindow*, float) */

void LockWheelingWindow(ImGuiWindow *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  ImVec2 local_30;
  long local_28;
  float local_1c;
  ImGuiWindow *local_18;
  
  local_28 = _GImGui;
  local_1c = param_2;
  local_18 = param_1;
  if (param_1 == (ImGuiWindow *)0x0) {
    *(undefined4 *)(_GImGui + 0x4040) = 0;
  }
  else {
    fVar1 = *(float *)(_GImGui + 0x4040);
    fVar2 = (float)ImAbs(param_2);
    fVar1 = ImMin<float>(fVar1 + fVar2 * 0.7,0.7);
    *(float *)(local_28 + 0x4040) = fVar1;
  }
  if (*(ImGuiWindow **)(local_28 + 0x4028) != local_18) {
    if ((*(uint *)(local_28 + 0x600c) >> 6 & 1) != 0) {
      ImGui::DebugLog("[io] LockWheelingWindow() \"%s\"\n");
    }
    *(ImGuiWindow **)(local_28 + 0x4028) = local_18;
    *(undefined8 *)
     (std::vector<ESPBox,std::allocator<ESPBox>>::~vector_abi_nqe210106_ + local_28 + 4) =
         *(undefined8 *)(local_28 + 0xe48);
    if (local_18 == (ImGuiWindow *)0x0) {
      *(undefined4 *)(local_28 + 0x4038) = 0xffffffff;
      ImVec2::ImVec2(&local_30,0.0,0.0);
      *(ImVec2 *)(local_28 + 0x404c) = local_30;
    }
  }
  return;
}


// ===== ImExponentialMovingAverage @ 000539d4 =====

/* ImExponentialMovingAverage(float, float, int) */

float ImExponentialMovingAverage(float param_1,float param_2,int param_3)

{
  return (param_1 - param_1 / (float)param_3) + param_2 / (float)param_3;
}


// ===== ImAbs @ 00053a28 =====

/* ImAbs(float) */

float ImAbs(float param_1)

{
  return ABS(param_1);
}


// ===== FindBestWheelingWindow @ 00053a40 =====

/* FindBestWheelingWindow(ImVec2 const&) */

long FindBestWheelingWindow(ImVec2 *param_1)

{
  long lVar1;
  bool bVar2;
  float *pfVar3;
  float fVar4;
  long local_68;
  long local_60;
  long local_50;
  int local_44;
  long local_30;
  long local_28 [3];
  
  lVar1 = _GImGui;
  local_28[2] = *(long *)PTR____stack_chk_guard_000e8010;
  local_28[0] = 0;
  local_28[1] = 0;
  local_44 = 0;
  do {
    if (1 < local_44) {
      if ((local_28[0] == 0) && (local_28[1] == 0)) {
        local_30 = 0;
      }
      else if (((local_28[0] == local_28[1]) || (local_28[0] == 0)) || (local_28[1] == 0)) {
        if (local_28[1] == 0) {
          local_60 = local_28[0];
        }
        else {
          local_60 = local_28[1];
        }
        local_30 = local_60;
      }
      else {
        if (*(int *)(lVar1 + 0x4038) == -1) {
          *(undefined4 *)(lVar1 + 0x4038) = *(undefined4 *)(&DAT_00003f60 + lVar1);
        }
        if ((((*(int *)(lVar1 + 0x4038) == *(int *)(&DAT_00003f60 + lVar1)) &&
             (param_1->field0_0x0 != 0.0)) && (param_1->field1_0x4 != 0.0)) ||
           (*(float *)(lVar1 + 0x404c) == *(float *)(lVar1 + 0x4050))) {
          *(ImVec2 *)(lVar1 + 0x4044) = *param_1;
          local_30 = 0;
        }
        else {
          if (*(float *)(lVar1 + 0x404c) <= *(float *)(lVar1 + 0x4050)) {
            local_68 = local_28[1];
          }
          else {
            local_68 = local_28[0];
          }
          local_30 = local_68;
        }
      }
      if (*(long *)PTR____stack_chk_guard_000e8010 - local_28[2] != 0) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28[2]);
      }
      return local_30;
    }
    fVar4 = (float)ImVec2::operator[]((ulong)param_1);
    if (fVar4 != 0.0) {
      local_50 = *(long *)(lVar1 + 0x4010);
      local_28[local_44] = local_50;
      while ((*(uint *)(local_50 + 0x14) >> 0x18 & 1) != 0) {
        pfVar3 = (float *)ImVec2::operator[](local_50 + 0x94);
        bVar2 = false;
        if ((*(uint *)(local_50 + 0x14) >> 4 & 1) != 0) {
          bVar2 = (*(uint *)(local_50 + 0x14) & 0x200) == 0;
        }
        if ((*pfVar3 != 0.0) && (!bVar2)) break;
        local_50 = *(long *)(local_50 + 0x378);
        local_28[local_44] = local_50;
      }
    }
    local_44 = local_44 + 1;
  } while( true );
}


// ===== ImFontAtlas::IsBuilt @ 00053d38 =====

/* ImFontAtlas::IsBuilt() const */

byte __thiscall ImFontAtlas::IsBuilt(ImFontAtlas *this)

{
  ImFontAtlas IVar1;
  
  IVar1 = (ImFontAtlas)0x0;
  if (0 < *(int *)(this + 0x58)) {
    IVar1 = this[0x28];
  }
  return (byte)IVar1 & 1;
}


// ===== CalcScrollEdgeSnap @ 00053d80 =====

/* CalcScrollEdgeSnap(float, float, float, float, float) */

float CalcScrollEdgeSnap(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float local_14;
  
  if (param_2 + param_4 < param_1) {
    local_14 = param_1;
    if (param_3 - param_4 <= param_1) {
      local_14 = ImLerp<float>(param_1,param_3,param_5);
    }
  }
  else {
    local_14 = ImLerp<float>(param_2,param_1,param_5);
  }
  return local_14;
}


// ===== ImGuiPopupData::ImGuiPopupData @ 00053e24 =====

/* ImGuiPopupData::ImGuiPopupData() */

void __thiscall ImGuiPopupData::ImGuiPopupData(ImGuiPopupData *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 0x24));
  ImVec2::ImVec2((ImVec2 *)(this + 0x2c));
  _memset(this,0,0x38);
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  return;
}


// ===== ImGui::NavProcessItemForTabbingRequest @ 00053e7c =====

/* ImGui::NavProcessItemForTabbingRequest(unsigned int, int, int) */

void ImGui::NavProcessItemForTabbingRequest(uint param_1,int param_2,int param_3)

{
  ImGuiNavItemData *pIVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  
  lVar4 = _GImGui;
  if (((((uint)param_3 >> 9 & 1) != 0) ||
      (*(int *)(_GImGui + 0x4b40) == *(int *)(*(long *)(_GImGui + 0x4008) + 0x168))) &&
     (*(int *)(&DAT_00004b14 + _GImGui) == *(int *)(_GImGui + 0x4968))) {
    if (((uint)param_3 >> 9 & 1) == 0) {
      bVar3 = false;
      if ((param_2 & 1U) == 0) {
        bVar3 = (*(uint *)(_GImGui + 8) & 1) != 0 || (param_2 & 0x400U) != 0;
      }
    }
    else {
      bVar3 = true;
    }
    pIVar1 = (ImGuiNavItemData *)(_GImGui + 0x4be0);
    if (*(int *)(_GImGui + 0x4bd8) == 1) {
      if ((bVar3) && (*(int *)(_GImGui + 0x4ca8) == 0)) {
        NavApplyItemToResult((ImGuiNavItemData *)(_GImGui + 0x4ca0));
      }
      if (((bVar3) && (0 < *(int *)(lVar4 + 0x4bdc))) &&
         (iVar2 = *(int *)(lVar4 + 0x4bdc) + -1, *(int *)(lVar4 + 0x4bdc) = iVar2, iVar2 == 0)) {
        NavMoveRequestResolveWithLastItem(pIVar1);
      }
      else if (*(uint *)(&DAT_00004b10 + lVar4) == param_1) {
        *(undefined4 *)(lVar4 + 0x4bdc) = 1;
      }
    }
    else if (*(int *)(_GImGui + 0x4bd8) == -1) {
      if (*(uint *)(&DAT_00004b10 + _GImGui) == param_1) {
        if (*(int *)(_GImGui + 0x4be8) != 0) {
          *(undefined1 *)(_GImGui + 0x4b99) = 0;
          NavUpdateAnyRequestFlag();
        }
      }
      else if (bVar3) {
        NavApplyItemToResult(pIVar1);
      }
    }
    else if (*(int *)(_GImGui + 0x4bd8) == 0) {
      if ((bVar3) && (*(uint *)(&DAT_00004b10 + _GImGui) == param_1)) {
        NavMoveRequestResolveWithLastItem(pIVar1);
      }
      if ((bVar3) && (*(int *)(lVar4 + 0x4ca8) == 0)) {
        NavApplyItemToResult((ImGuiNavItemData *)(lVar4 + 0x4ca0));
      }
    }
  }
  return;
}


// ===== ImGui::NavScoreItem @ 00054174 =====

/* ImGui::NavScoreItem(ImGuiNavItemData*) */

bool ImGui::NavScoreItem(ImGuiNavItemData *param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float local_98;
  bool local_7d;
  float local_78;
  float local_74;
  float local_70;
  uint local_6c;
  float local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  ImGuiNavItemData *local_20;
  bool local_11;
  
  lVar2 = _GImGui;
  local_28 = _GImGui;
  local_30 = *(long *)(_GImGui + 0x4008);
  if (*(int *)(_GImGui + 0x4b40) == *(int *)(local_30 + 0x168)) {
    uStack_38 = *(undefined8 *)(_GImGui + 0x49bc);
    local_40 = *(undefined8 *)(_GImGui + 0x49b4);
    uVar9 = *(undefined8 *)(_GImGui + 0x4bbc);
    uVar8 = *(undefined8 *)(_GImGui + 0x4bb4);
    *(int *)(_GImGui + 0x4bd4) = *(int *)(_GImGui + 0x4bd4) + 1;
    local_20 = param_1;
    if (*(long *)(local_30 + 0x378) == *(long *)(&DAT_00004b08 + lVar2)) {
      if (((*(uint *)(local_30 + 0x14) | *(uint *)(*(long *)(&DAT_00004b08 + lVar2) + 0x14)) >> 0x17
          & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("NavScoreItem","imgui.cpp",0x2b9a,
                      "(window->Flags | g.NavWindow->Flags) & ImGuiWindowFlags_NavFlattened");
      }
      uVar3 = ImRect::Overlaps((ImRect *)(local_30 + 0x248));
      if ((uVar3 & 1) == 0) {
        return false;
      }
      ImRect::ClipWithFull((ImRect *)&local_40);
    }
    local_50 = (float)uVar8;
    fStack_48 = (float)uVar9;
    local_54 = (float)NavScoreItemDistInterval((float)local_40,(float)uStack_38,local_50,fStack_48);
    fVar4 = ImLerp<float>(local_40._4_4_,uStack_38._4_4_,0.2);
    fVar5 = ImLerp<float>(local_40._4_4_,uStack_38._4_4_,0.8);
    fStack_4c = (float)((ulong)uVar8 >> 0x20);
    fStack_44 = (float)((ulong)uVar9 >> 0x20);
    fVar6 = ImLerp<float>(fStack_4c,fStack_44,0.2);
    fVar7 = ImLerp<float>(fStack_4c,fStack_44,0.8);
    local_98 = (float)NavScoreItemDistInterval(fVar4,fVar5,fVar6,fVar7);
    if ((local_98 != 0.0) && (local_54 != 0.0)) {
      fVar4 = 1.0;
      if (local_54 <= 0.0) {
        fVar4 = -1.0;
      }
      local_54 = local_54 / 1000.0 + fVar4;
    }
    fVar4 = ABS(local_54) + ABS(local_98);
    fVar5 = ((float)local_40 + (float)uStack_38) - (local_50 + fStack_48);
    fVar6 = (local_40._4_4_ + uStack_38._4_4_) - (fStack_4c + fStack_44);
    fVar7 = ABS(fVar5) + ABS(fVar6);
    local_70 = 0.0;
    local_74 = 0.0;
    local_78 = 0.0;
    if ((local_54 == 0.0) && (local_98 == 0.0)) {
      if ((fVar5 == 0.0) && (fVar6 == 0.0)) {
        local_6c = (uint)(*(uint *)(&DAT_00004b10 + local_28) <= *(uint *)(local_28 + 0x4998));
      }
      else {
        local_6c = ImGetDirQuadrantFromDelta(fVar5,fVar6);
        local_78 = fVar7;
        local_74 = fVar6;
        local_70 = fVar5;
      }
    }
    else {
      local_70 = local_54;
      local_6c = ImGetDirQuadrantFromDelta(local_54,local_98);
      local_78 = fVar4;
      local_74 = local_98;
    }
    uVar1 = *(uint *)(local_28 + 0x4ba8);
    local_7d = false;
    if (local_6c == uVar1) {
      if (fVar4 < *(float *)(local_20 + 0x30)) {
        *(float *)(local_20 + 0x30) = fVar4;
        *(float *)(local_20 + 0x34) = fVar7;
        return true;
      }
      if (fVar4 == *(float *)(local_20 + 0x30)) {
        if (*(float *)(local_20 + 0x34) <= fVar7) {
          if (fVar7 == *(float *)(local_20 + 0x34)) {
            if ((uVar1 != 2) && (uVar1 != 3)) {
              local_98 = local_54;
            }
            local_7d = local_98 < 0.0;
          }
        }
        else {
          *(float *)(local_20 + 0x34) = fVar7;
          local_7d = true;
        }
      }
    }
    if (((((*(float *)(local_20 + 0x30) == 3.4028235e+38) &&
          (local_78 < *(float *)(local_20 + 0x38))) && (*(int *)(local_28 + 0x4b40) == 1)) &&
        ((*(uint *)(*(long *)(&DAT_00004b08 + local_28) + 0x14) >> 0x1c & 1) == 0)) &&
       (((((uVar1 == 0 && (local_70 < 0.0)) || ((uVar1 == 1 && (0.0 < local_70)))) ||
         ((uVar1 == 2 && (local_74 < 0.0)))) || ((uVar1 == 3 && (0.0 < local_74)))))) {
      *(float *)(local_20 + 0x38) = local_78;
      local_7d = true;
    }
    local_11 = local_7d;
  }
  else {
    local_11 = false;
  }
  return local_11;
}


// ===== NavScoreItemDistInterval @ 00054724 =====

/* NavScoreItemDistInterval(float, float, float, float) */

float NavScoreItemDistInterval(float param_1,float param_2,float param_3,float param_4)

{
  float local_4;
  
  if (param_3 <= param_2) {
    if (param_1 <= param_4) {
      local_4 = 0.0;
    }
    else {
      local_4 = param_1 - param_4;
    }
  }
  else {
    local_4 = param_2 - param_3;
  }
  return local_4;
}


// ===== ImGetDirQuadrantFromDelta @ 000547a0 =====

/* ImGetDirQuadrantFromDelta(float, float) */

undefined1 ImGetDirQuadrantFromDelta(float param_1,float param_2)

{
  undefined1 uVar1;
  
  if (ABS(param_1) <= ABS(param_2)) {
    uVar1 = 3;
    if (param_2 <= 0.0) {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 0.0 < param_1;
  }
  return uVar1;
}


// ===== ImRect::Translate @ 00054808 =====

/* ImRect::Translate(ImVec2 const&) */

void __thiscall ImRect::Translate(ImRect *this,ImVec2 *param_1)

{
  *(float *)this = *(float *)this + param_1->field0_0x0;
  *(float *)(this + 4) = *(float *)(this + 4) + param_1->field1_0x4;
  *(float *)(this + 8) = *(float *)(this + 8) + param_1->field0_0x0;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) + param_1->field1_0x4;
  return;
}


// ===== ImGui::NavSaveLastChildNavWindowIntoParent @ 00054870 =====

/* ImGui::NavSaveLastChildNavWindowIntoParent(ImGuiWindow*) */

void ImGui::NavSaveLastChildNavWindowIntoParent(ImGuiWindow *param_1)

{
  bool bVar1;
  ImGuiWindow *local_10;
  
  local_10 = param_1;
  while( true ) {
    bVar1 = false;
    if ((local_10 != (ImGuiWindow *)0x0) &&
       (bVar1 = false, *(ImGuiWindow **)(local_10 + 0x388) != local_10)) {
      bVar1 = (*(uint *)(local_10 + 0x14) & 0x14000000) == 0;
    }
    if (!bVar1) break;
    local_10 = *(ImGuiWindow **)(local_10 + 0x378);
  }
  if ((local_10 != (ImGuiWindow *)0x0) && (local_10 != param_1)) {
    *(ImGuiWindow **)(local_10 + 0x3a8) = param_1;
  }
  return;
}


// ===== ImGui::NavUpdateWindowing @ 00054928 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::NavUpdateWindowing() */

void ImGui::NavUpdateWindowing(void)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined4 uVar7;
  ImGuiWindow *pIVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  uint local_154;
  uint local_118;
  uint local_110;
  long local_f8;
  byte local_e4;
  byte local_e0;
  ImGuiWindow *local_b8;
  ImVec2 local_b0;
  ImGuiWindow *local_a8;
  ImVec2 local_a0;
  ImVec2 local_98;
  float local_90;
  undefined4 local_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  ImVec2 local_78;
  uint local_70;
  int local_6c;
  ImVec2 local_68;
  long local_60;
  byte local_56;
  byte local_55;
  byte local_54;
  byte local_53;
  byte local_52;
  byte local_51;
  uint local_50;
  byte local_49;
  long local_48;
  byte local_39;
  ImGuiWindow *local_38;
  uint *local_30;
  long local_28;
  
  local_28 = _GImGui;
  local_30 = (uint *)(_GImGui + 8);
  local_38 = (ImGuiWindow *)0x0;
  local_39 = 0;
  local_48 = GetTopMostPopupModal();
  local_49 = local_48 == 0;
  if (!(bool)local_49) {
    *(undefined8 *)(local_28 + 0x4ce8) = 0;
  }
  if ((*(long *)(local_28 + 0x4cf0) != 0) && (*(long *)(local_28 + 0x4ce8) == 0)) {
    fVar10 = ImMax<float>(*(float *)(local_28 + 0x4d04) - (float)local_30[4] * 10.0,0.0);
    *(float *)(local_28 + 0x4d04) = fVar10;
    if ((*(float *)(local_28 + 0x4d1c) <= 0.0) && (*(float *)(local_28 + 0x4d04) <= 0.0)) {
      *(undefined8 *)(local_28 + 0x4cf0) = 0;
    }
  }
  local_50 = ImHashStr("###NavUpdateWindowing",0,0);
  local_51 = false;
  if ((*local_30 >> 1 & 1) != 0) {
    local_51 = (local_30[1] & 1) != 0;
  }
  local_52 = (*local_30 & 1) != 0;
  local_e0 = 0;
  if (((local_49 & 1) != 0) && (local_e0 = 0, *(int *)(local_28 + 0x4ce0) != 0)) {
    local_e0 = Shortcut(*(int *)(local_28 + 0x4ce0),local_50,0x10001);
  }
  local_53 = local_e0 & 1;
  local_e4 = 0;
  if (((local_49 & 1) != 0) && (local_e4 = 0, *(int *)(local_28 + 0x4ce4) != 0)) {
    local_e4 = Shortcut(*(int *)(local_28 + 0x4ce4),local_50,0x10001);
  }
  local_54 = local_e4 & 1;
  bVar3 = 0;
  if ((((local_49 & 1) != 0) && (bVar3 = 0, (local_51 & 1) != 0)) &&
     (bVar3 = 0, *(long *)(local_28 + 0x4ce8) == 0)) {
    bVar3 = IsKeyPressed(0x279,0);
  }
  local_55 = bVar3 & 1;
  bVar1 = 0;
  if ((((local_49 & 1) != 0) && (bVar1 = 0, *(long *)(local_28 + 0x4ce8) == 0)) &&
     (bVar1 = 1, (local_53 & 1) == 0)) {
    bVar1 = local_54;
  }
  local_56 = bVar1 & 1;
  if (((bVar3 & 1) != 0) || ((bVar1 & 1) != 0)) {
    if (*(long *)(&DAT_00004b08 + local_28) == 0) {
      local_f8 = FindWindowNavFocusable(*(int *)(&DAT_00003fb8 + local_28) + -1,-0x7fffffff,-1);
    }
    else {
      local_f8 = *(long *)(&DAT_00004b08 + local_28);
    }
    local_60 = local_f8;
    if (local_f8 != 0) {
      uVar9 = *(undefined8 *)(local_f8 + 0x388);
      *(undefined8 *)(local_28 + 0x4cf0) = uVar9;
      *(undefined8 *)(local_28 + 0x4ce8) = uVar9;
      *(undefined4 *)(local_28 + 0x4d04) = 0;
      *(undefined4 *)(local_28 + 0x4d00) = 0;
      ImVec2::ImVec2(&local_68,0.0,0.0);
      *(ImVec2 *)(local_28 + 0x4d14) = local_68;
      *(ImVec2 *)(local_28 + 0x4d0c) = *(ImVec2 *)(local_28 + 0x4d14);
      *(bool *)(local_28 + 0x4d08) = (local_55 & 1) != 0;
      uVar7 = 2;
      if ((local_56 & 1) == 0) {
        uVar7 = 3;
      }
      *(undefined4 *)(local_28 + 0x4b3c) = uVar7;
      if (((local_53 & 1) != 0) || ((local_54 & 1) != 0)) {
        SetKeyOwnersForKeyChord
                  ((*(uint *)(local_28 + 0x4ce0) | *(uint *)(local_28 + 0x4ce4)) & 0xf800,local_50,0
                  );
      }
    }
  }
  fVar10 = (float)local_30[4];
  *(float *)(local_28 + 0x4d00) = *(float *)(local_28 + 0x4d00) + fVar10;
  if ((*(long *)(local_28 + 0x4ce8) != 0) && (*(int *)(local_28 + 0x4b3c) == 3)) {
    fVar11 = *(float *)(local_28 + 0x4d04);
    fVar10 = (float)ImSaturate((*(float *)(local_28 + 0x4d00) - 0.2) / 0.05);
    fVar11 = ImMax<float>(fVar11,fVar10);
    *(float *)(local_28 + 0x4d04) = fVar11;
    iVar4 = IsKeyPressed(0x281,1);
    local_6c = IsKeyPressed(0x282,1);
    local_6c = iVar4 - local_6c;
    if (local_6c != 0) {
      NavUpdateWindowingHighlightWindow(local_6c);
      *(undefined4 *)(local_28 + 0x4d04) = 0x3f800000;
    }
    uVar6 = IsKeyDown(0x279);
    if ((uVar6 & 1) == 0) {
      fVar10 = 1.0;
      *(byte *)(local_28 + 0x4d08) =
           (*(byte *)(local_28 + 0x4d08) & 1 & *(float *)(local_28 + 0x4d04) < 1.0) != 0;
      if (((*(byte *)(local_28 + 0x4d08) & 1) == 0) || (*(long *)(&DAT_00004b08 + local_28) == 0)) {
        if ((*(byte *)(local_28 + 0x4d08) & 1) == 0) {
          local_38 = *(ImGuiWindow **)(local_28 + 0x4ce8);
        }
      }
      else {
        local_39 = 1;
      }
      *(undefined8 *)(local_28 + 0x4ce8) = 0;
    }
  }
  if ((*(long *)(local_28 + 0x4ce8) != 0) && (*(int *)(local_28 + 0x4b3c) == 2)) {
    if (*(int *)(local_28 + 0x4ce0) == 0) {
      local_110 = 0xf800;
    }
    else {
      local_110 = *(uint *)(local_28 + 0x4ce0);
    }
    if (*(int *)(local_28 + 0x4ce4) == 0) {
      local_118 = 0xf800;
    }
    else {
      local_118 = *(uint *)(local_28 + 0x4ce4);
    }
    local_70 = local_110 & local_118 & 0xf800;
    if (local_70 == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("NavUpdateWindowing","imgui.cpp",0x30a1,"shared_mods != 0");
    }
    fVar11 = *(float *)(local_28 + 0x4d04);
    fVar10 = (float)ImSaturate((*(float *)(local_28 + 0x4d00) - 0.2) / 0.05);
    fVar11 = ImMax<float>(fVar11,fVar10);
    *(float *)(local_28 + 0x4d04) = fVar11;
    if (((local_53 & 1) == 0) && ((local_54 & 1) == 0)) {
      if ((local_30[0x398] & local_70) != local_70) {
        local_38 = *(ImGuiWindow **)(local_28 + 0x4ce8);
      }
    }
    else {
      iVar4 = 1;
      if ((local_53 & 1) != 0) {
        iVar4 = -1;
      }
      NavUpdateWindowingHighlightWindow(iVar4);
    }
  }
  if (((local_52 & 1) != 0) && (uVar6 = IsKeyPressed(0x4000,0xffffffff,0), (uVar6 & 1) != 0)) {
    *(undefined1 *)(local_28 + 0x4d08) = 1;
    *(undefined4 *)(local_28 + 0x4b3c) = 2;
  }
  if (((*(byte *)(local_28 + 0x4d08) & 1) != 0) && (*(int *)(local_28 + 0x4b3c) == 2)) {
    if (((0 < (int)local_30[0xe36]) ||
        ((((local_30[0x397] & 1) != 0 || ((*(byte *)((long)local_30 + 0xe5d) & 1) != 0)) ||
         ((*(byte *)((long)local_30 + 0xe5f) & 1) != 0)))) ||
       (iVar4 = TestKeyOwner(0x4000,0xffffffff), iVar4 == 0)) {
      *(undefined1 *)(local_28 + 0x4d08) = 0;
    }
    uVar6 = IsKeyReleased(0x4000);
    if ((((uVar6 & 1) != 0) && ((*(byte *)(local_28 + 0x4d08) & 1) != 0)) &&
       ((*(int *)(local_28 + 0x406c) == 0 || ((*(byte *)(local_28 + 0x4079) & 1) != 0)))) {
      iVar4 = IsMousePosValid((ImVec2 *)(local_30 + 0x390));
      iVar5 = IsMousePosValid((ImVec2 *)(local_30 + 0xe02));
      if (iVar4 == iVar5) {
        local_39 = 1;
      }
    }
    uVar6 = IsKeyDown(0x4000);
    if ((uVar6 & 1) == 0) {
      *(undefined1 *)(local_28 + 0x4d08) = 0;
    }
  }
  if ((*(long *)(local_28 + 0x4ce8) != 0) &&
     ((*(uint *)(*(long *)(local_28 + 0x4ce8) + 0x14) >> 2 & 1) == 0)) {
    ImVec2::ImVec2(&local_78);
    if ((*(int *)(local_28 + 0x4b3c) == 2) && ((*(byte *)((long)local_30 + 0xe5d) & 1) == 0)) {
      local_80 = (float)GetKeyMagnitude2d(0x201,0x202,0x203,0x204);
      local_78.field1_0x4 = fVar10;
      local_78.field0_0x0 = local_80;
      fStack_7c = fVar10;
    }
    if (*(int *)(local_28 + 0x4b3c) == 3) {
      local_88 = (float)GetKeyMagnitude2d(0,0x287,0x288,0x289,0x28a);
      local_78.field1_0x4 = fVar10;
      local_78.field0_0x0 = local_88;
      fStack_84 = fVar10;
    }
    if ((local_78.field0_0x0 != 0.0) || (local_78.field1_0x4 != 0.0)) {
      local_8c = 0x44480000;
      fVar11 = (float)local_30[4];
      fVar10 = ImMin<float>((float)local_30[0x12],(float)local_30[0x13]);
      local_90 = fVar11 * 800.0 * fVar10;
      local_98.field0_0x0 = (float)operator*(&local_78,local_90);
      local_98.field1_0x4 = fVar10;
      operator+=((ImVec2 *)(local_28 + 0x4d0c),&local_98);
      *(undefined1 *)(local_28 + 0x4b53) = 1;
      local_a0.field0_0x0 = (float)ImTrunc((ImVec2 *)(local_28 + 0x4d0c));
      local_a0.field1_0x4 = fVar10;
      if ((local_a0.field0_0x0 != 0.0) || (fVar10 != 0.0)) {
        pIVar8 = *(ImGuiWindow **)(*(long *)(local_28 + 0x4ce8) + 0x388);
        local_a8 = pIVar8;
        local_b0.field0_0x0 = (float)operator+((ImVec2 *)(pIVar8 + 0x28),&local_a0);
        local_b0.field1_0x4 = fVar10;
        SetWindowPos(pIVar8,&local_b0,1);
        operator-=((ImVec2 *)(local_28 + 0x4d0c),&local_a0);
      }
    }
  }
  if ((local_38 != (ImGuiWindow *)0x0) &&
     ((*(long *)(&DAT_00004b08 + local_28) == 0 ||
      (local_38 != *(ImGuiWindow **)(*(long *)(&DAT_00004b08 + local_28) + 0x388))))) {
    ClearActiveID();
    NavRestoreHighlightAfterMove();
    ClosePopupsOverWindow(local_38,false);
    FocusWindow(local_38,1);
    local_38 = *(ImGuiWindow **)(&DAT_00004b08 + local_28);
    if (*(int *)(local_38 + 0x3b0) == 0) {
      NavInitWindow(local_38,false);
    }
    if (*(short *)(local_38 + 0x16e) == 2) {
      *(undefined4 *)(local_28 + 0x4b40) = 1;
    }
  }
  if (local_38 != (ImGuiWindow *)0x0) {
    *(undefined8 *)(local_28 + 0x4ce8) = 0;
  }
  if (((local_39 & 1) != 0) && (*(long *)(&DAT_00004b08 + local_28) != 0)) {
    ClearActiveID();
    local_b8 = *(ImGuiWindow **)(&DAT_00004b08 + local_28);
    while( true ) {
      bVar2 = false;
      if (((*(long *)(local_b8 + 0x378) != 0) &&
          (bVar2 = false, ((uint)(int)*(short *)(local_b8 + 0x16c) >> 1 & 1) == 0)) &&
         (bVar2 = false, (*(uint *)(local_b8 + 0x14) >> 0x18 & 1) != 0)) {
        bVar2 = (*(uint *)(local_b8 + 0x14) & 0x14000000) == 0;
      }
      if (!bVar2) break;
      local_b8 = *(ImGuiWindow **)(local_b8 + 0x378);
    }
    if (local_b8 != *(ImGuiWindow **)(&DAT_00004b08 + local_28)) {
      uVar9 = *(undefined8 *)(&DAT_00004b08 + local_28);
      FocusWindow(local_b8,0);
      *(undefined8 *)(local_b8 + 0x3a8) = uVar9;
    }
    if (((uint)(int)*(short *)(*(long *)(&DAT_00004b08 + local_28) + 0x16c) >> 1 & 1) == 0) {
      local_154 = 0;
    }
    else {
      local_154 = *(uint *)(local_28 + 0x4b40) ^ 1;
    }
    if (local_154 != *(uint *)(local_28 + 0x4b40)) {
      iVar4 = local_154 - 1;
      if (iVar4 == 0) {
        iVar4 = 0;
        *(undefined4 *)(*(long *)(&DAT_00004b08 + local_28) + 0x3b0 + (ulong)local_154 * 4) = 0;
      }
      NavRestoreLayer(iVar4,local_154);
      NavRestoreHighlightAfterMove();
    }
  }
  return;
}


// ===== ImGui::NavUpdateCancelRequest @ 00055858 =====

/* ImGui::NavUpdateCancelRequest() */

void ImGui::NavUpdateCancelRequest(void)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  undefined4 local_50 [4];
  undefined4 local_40 [4];
  ImGuiWindow *local_30;
  long local_28;
  undefined1 local_1a;
  byte local_19;
  long local_18;
  
  local_18 = _GImGui;
  local_19 = false;
  if ((*(uint *)(_GImGui + 8) >> 1 & 1) != 0) {
    local_19 = (*(uint *)(_GImGui + 0xc) & 1) != 0;
  }
  local_1a = (*(uint *)(_GImGui + 8) & 1) != 0;
  if ((((bool)local_1a) && (uVar2 = IsKeyPressed(0x20e,0xffffffff,0), (uVar2 & 1) != 0)) ||
     (((local_19 & 1) != 0 && (uVar2 = IsKeyPressed(0x27a,0xffffffff,0), (uVar2 & 1) != 0)))) {
    if ((*(uint *)(local_18 + 0x600c) >> 3 & 1) != 0) {
      DebugLog("[nav] NavUpdateCancelRequest()\n");
    }
    if (*(int *)(local_18 + 0x406c) == 0) {
      if (*(int *)(local_18 + 0x4b40) == 0) {
        if ((((*(long *)(&DAT_00004b08 + local_18) == 0) ||
             (*(long *)(&DAT_00004b08 + local_18) ==
              *(long *)(*(long *)(&DAT_00004b08 + local_18) + 0x388))) ||
            ((*(uint *)(*(long *)(&DAT_00004b08 + local_18) + 0x14) >> 0x1a & 1) != 0)) ||
           (*(long *)(*(long *)(&DAT_00004b08 + local_18) + 0x378) == 0)) {
          if (((*(int *)(local_18 + 0x4ac0) < 1) ||
              (lVar3 = ImVector<ImGuiPopupData>::back(), *(long *)(lVar3 + 8) == 0)) ||
             (lVar3 = ImVector<ImGuiPopupData>::back(),
             (*(uint *)(*(long *)(lVar3 + 8) + 0x14) >> 0x1b & 1) != 0)) {
            if ((*(long *)(&DAT_00004b08 + local_18) != 0) &&
               (((*(uint *)(*(long *)(&DAT_00004b08 + local_18) + 0x14) >> 0x1a & 1) != 0 ||
                ((*(uint *)(*(long *)(&DAT_00004b08 + local_18) + 0x14) >> 0x18 & 1) == 0)))) {
              *(undefined4 *)(*(long *)(&DAT_00004b08 + local_18) + 0x3b0) = 0;
            }
            *(undefined4 *)(&DAT_00004b10 + local_18) = 0;
          }
          else {
            ClosePopupToLevel(*(int *)(local_18 + 0x4ac0) + -1,true);
          }
        }
        else {
          local_28 = *(long *)(&DAT_00004b08 + local_18);
          local_30 = *(ImGuiWindow **)(*(long *)(&DAT_00004b08 + local_18) + 0x378);
          if (*(int *)(local_28 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("NavUpdateCancelRequest","imgui.cpp",0x2f80,"child_window->ChildId != 0");
          }
          local_40[0] = ImGuiWindow::Rect();
          FocusWindow(local_30,0);
          uVar1 = *(undefined4 *)(local_28 + 0x88);
          local_50[0] = ImGui::WindowRectAbsToRel(local_30,(ImRect *)local_40);
          SetNavID(uVar1,0,0,local_50);
          NavRestoreHighlightAfterMove();
        }
      }
      else {
        NavRestoreLayer(0);
        NavRestoreHighlightAfterMove();
      }
    }
    else {
      ClearActiveID();
    }
  }
  return;
}


// ===== ImGui::NavUpdateCreateMoveRequest @ 00055b80 =====

/* ImGui::NavUpdateCreateMoveRequest() */

void ImGui::NavUpdateCreateMoveRequest(void)

{
  ImVec2 *pIVar1;
  long lVar2;
  ImGuiWindow *pIVar3;
  bool bVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  float in_s1;
  float in_s2;
  float in_s3;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_b0;
  float local_ac;
  ImVec2 local_a8;
  undefined4 local_a0;
  float local_9c;
  ImVec2 IStack_98;
  ImVec2 local_90;
  ImVec2 IStack_88;
  ImVec2 local_80;
  ImRect aIStack_78 [16];
  ImVec2 local_68;
  float local_60;
  float local_5c;
  byte local_56;
  byte local_55;
  float local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  byte local_3a;
  byte local_39;
  ImGuiWindow *local_38;
  uint *local_30;
  long local_28;
  
  lVar2 = _GImGui;
  local_28 = _GImGui;
  local_30 = (uint *)(_GImGui + 8);
  local_38 = *(ImGuiWindow **)(&DAT_00004b08 + _GImGui);
  local_39 = false;
  if ((*local_30 >> 1 & 1) != 0) {
    local_39 = (*(uint *)(_GImGui + 0xc) & 1) != 0;
  }
  local_3a = (*local_30 & 1) != 0;
  if (((*(byte *)(_GImGui + 0x4b9a) & 1) == 0) || (local_38 == (ImGuiWindow *)0x0)) {
    *(undefined4 *)(_GImGui + 0x4ba8) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x4b9c) = 0;
    *(undefined4 *)(lVar2 + 0x4ba0) = 0;
    if ((local_38 != (ImGuiWindow *)0x0) &&
       ((*(long *)(lVar2 + 0x4ce8) == 0 && ((*(uint *)(local_38 + 0x14) >> 0x10 & 1) == 0)))) {
      local_40 = 5;
      uVar5 = ImGui::IsActiveIdUsingNavDir(0);
      if (((uVar5 & 1) == 0) &&
         ((((local_39 & 1) != 0 && (uVar5 = IsKeyPressed(0x27d,0xffffffff,5), (uVar5 & 1) != 0)) ||
          (((local_3a & 1) != 0 && (uVar5 = IsKeyPressed(0x201,0xffffffff,5), (uVar5 & 1) != 0))))))
      {
        *(undefined4 *)(local_28 + 0x4ba8) = 0;
      }
      uVar5 = ImGui::IsActiveIdUsingNavDir(1);
      if (((uVar5 & 1) == 0) &&
         ((((local_39 & 1) != 0 && (uVar5 = IsKeyPressed(0x27e,0xffffffff,5), (uVar5 & 1) != 0)) ||
          (((local_3a & 1) != 0 && (uVar5 = IsKeyPressed(0x202,0xffffffff,5), (uVar5 & 1) != 0))))))
      {
        *(undefined4 *)(local_28 + 0x4ba8) = 1;
      }
      uVar5 = ImGui::IsActiveIdUsingNavDir(2);
      if (((uVar5 & 1) == 0) &&
         ((((local_39 & 1) != 0 && (uVar5 = IsKeyPressed(0x27f,0xffffffff,5), (uVar5 & 1) != 0)) ||
          (((local_3a & 1) != 0 && (uVar5 = IsKeyPressed(0x203,0xffffffff,5), (uVar5 & 1) != 0))))))
      {
        *(undefined4 *)(local_28 + 0x4ba8) = 2;
      }
      uVar5 = ImGui::IsActiveIdUsingNavDir(3);
      if (((uVar5 & 1) == 0) &&
         ((((local_39 & 1) != 0 && (uVar5 = IsKeyPressed(0x280,0xffffffff,5), (uVar5 & 1) != 0)) ||
          (((local_3a & 1) != 0 && (uVar5 = IsKeyPressed(0x204,0xffffffff,5), (uVar5 & 1) != 0))))))
      {
        *(undefined4 *)(local_28 + 0x4ba8) = 3;
      }
    }
    *(undefined4 *)(local_28 + 0x4bb0) = *(undefined4 *)(local_28 + 0x4ba8);
    in_s1 = 3.4028235e+38;
    in_s3 = -3.4028235e+38;
    in_s2 = -3.4028235e+38;
    ImRect::ImRect((ImRect *)&local_50,3.4028235e+38,3.4028235e+38,-3.4028235e+38,-3.4028235e+38);
    *(undefined8 *)(local_28 + 0x4bcc) = uStack_48;
    *(undefined8 *)(local_28 + 0x4bc4) = local_50;
  }
  else {
    bVar4 = false;
    if (*(int *)(_GImGui + 0x4ba8) != -1) {
      bVar4 = *(int *)(_GImGui + 0x4bb0) != -1;
    }
    if (!bVar4) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("NavUpdateCreateMoveRequest","imgui.cpp",0x2e77,
                    "g.NavMoveDir != ImGuiDir_None && g.NavMoveClipDir != ImGuiDir_None");
    }
    if ((*(uint *)(_GImGui + 0x4b9c) >> 7 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("NavUpdateCreateMoveRequest","imgui.cpp",0x2e78,
                    "g.NavMoveFlags & ImGuiNavMoveFlags_Forwarded");
    }
    if ((*(uint *)(_GImGui + 0x600c) >> 3 & 1) != 0) {
      DebugLog("[nav] NavMoveRequestForward %d\n");
    }
  }
  local_54 = 0.0;
  if (((local_38 != (ImGuiWindow *)0x0) && (*(int *)(local_28 + 0x4ba8) == -1)) &&
     ((local_3a & 1) != 0)) {
    local_54 = (float)NavUpdatePageUpPageDown();
  }
  if (local_54 != 0.0) {
    uVar9 = *(undefined8 *)(local_38 + 0x208);
    *(undefined8 *)(local_28 + 0x4bcc) = *(undefined8 *)(local_38 + 0x210);
    *(undefined8 *)(local_28 + 0x4bc4) = uVar9;
    ImRect::TranslateY(local_54);
  }
  *(undefined1 *)(local_28 + 0x4b9a) = 0;
  if (*(int *)(local_28 + 0x4ba8) != -1) {
    NavMoveRequestSubmit
              (*(int *)(local_28 + 0x4ba8),*(int *)(local_28 + 0x4bb0),*(int *)(local_28 + 0x4b9c),
               *(int *)(local_28 + 0x4ba0));
  }
  if (((*(byte *)(local_28 + 0x4b98) & 1) != 0) && (*(int *)(&DAT_00004b10 + local_28) == 0)) {
    if ((*(uint *)(local_28 + 0x600c) >> 3 & 1) != 0) {
      DebugLog("[nav] NavInitRequest: from move, window \"%s\", layer=%d\n");
    }
    *(undefined1 *)(local_28 + 0x4b56) = 1;
    *(undefined1 *)(local_28 + 0x4b55) = 1;
    *(undefined4 *)(local_28 + 0x4b60) = 0;
    *(undefined1 *)(local_28 + 0x4b52) = 0;
  }
  pIVar3 = local_38;
  if ((((*(byte *)(local_28 + 0x4b98) & 1) != 0) && (*(int *)(local_28 + 0x4b3c) == 3)) &&
     ((*(int *)(local_28 + 0x4b40) == 0 && (local_38 != (ImGuiWindow *)0x0)))) {
    local_55 = (*(uint *)(local_28 + 0x4b9c) & 5) == 0;
    local_56 = (*(uint *)(local_28 + 0x4b9c) & 10) == 0;
    pIVar1 = (ImVec2 *)(local_38 + 0x208);
    fVar6 = 1.0;
    ImVec2::ImVec2(&IStack_88,1.0,1.0);
    in_s2 = (float)operator-(pIVar1,&IStack_88);
    in_s1 = 1.0;
    pIVar1 = (ImVec2 *)(local_38 + 0x210);
    local_80.field0_0x0 = in_s2;
    local_80.field1_0x4 = fVar6;
    ImVec2::ImVec2(&IStack_98,1.0,1.0);
    local_90.field0_0x0 = (float)operator+(pIVar1,&IStack_98);
    local_90.field1_0x4 = in_s1;
    ImRect::ImRect(aIStack_78,&local_80,&local_90);
    local_68.field0_0x0 = (float)ImGui::WindowRectAbsToRel(pIVar3,aIStack_78);
    local_68.field1_0x4 = in_s1;
    local_60 = in_s2;
    local_5c = in_s3;
    local_a8.field0_0x0 = (float)CalcNextScrollFromScrollTargetAndClamp(local_38);
    local_a8.field1_0x4 = in_s1;
    local_a0 = operator-(&local_a8,(ImVec2 *)(local_38 + 0x8c));
    local_9c = in_s1;
    ImRect::Translate(&local_68);
    if ((((local_55 & 1) != 0) || ((local_56 & 1) != 0)) &&
       (uVar5 = ImRect::Contains((ImRect *)&local_68), (uVar5 & 1) == 0)) {
      if ((*(uint *)(local_28 + 0x600c) >> 3 & 1) != 0) {
        DebugLog("[nav] NavMoveRequest: clamp NavRectRel for gamepad move\n");
      }
      fVar6 = (float)ImRect::GetWidth();
      fVar7 = (float)ImGuiWindow::CalcFontSize();
      local_ac = ImMin<float>(fVar6,fVar7 * 0.5);
      fVar6 = (float)ImRect::GetHeight();
      in_s1 = (float)ImGuiWindow::CalcFontSize();
      in_s2 = 0.5;
      in_s1 = in_s1 * 0.5;
      local_b0 = ImMin<float>(fVar6,in_s1);
      if ((local_55 & 1) == 0) {
        local_150 = -3.4028235e+38;
      }
      else {
        local_150 = local_68.field0_0x0 + local_ac;
        in_s1 = local_ac;
      }
      local_68.field0_0x0 = local_150;
      if ((local_55 & 1) == 0) {
        local_154 = 3.4028235e+38;
      }
      else {
        local_154 = local_60 - local_ac;
        in_s1 = local_ac;
      }
      local_60 = local_154;
      if ((local_56 & 1) == 0) {
        local_158 = -3.4028235e+38;
      }
      else {
        local_158 = local_68.field1_0x4 + local_b0;
        in_s1 = local_b0;
      }
      local_68.field1_0x4 = local_158;
      if ((local_56 & 1) == 0) {
        local_15c = 3.4028235e+38;
      }
      else {
        local_15c = local_5c - local_b0;
        in_s1 = local_b0;
      }
      local_5c = local_15c;
      ImRect::ClipWithFull
                ((ImRect *)(local_38 + (ulong)*(uint *)(local_28 + 0x4b40) * 0x10 + 0x3b8));
      *(undefined4 *)(&DAT_00004b10 + local_28) = 0;
    }
  }
  ImRect::ImRect((ImRect *)&local_c0);
  if (local_38 != (ImGuiWindow *)0x0) {
    uVar5 = ImRect::IsInverted();
    if ((uVar5 & 1) == 0) {
      uStack_c8 = *(undefined8 *)(local_38 + (ulong)*(uint *)(local_28 + 0x4b40) * 0x10 + 0x3b8 + 8)
      ;
      local_d0 = *(undefined8 *)(local_38 + (ulong)*(uint *)(local_28 + 0x4b40) * 0x10 + 0x3b8);
    }
    else {
      in_s3 = 0.0;
      in_s1 = 0.0;
      in_s2 = 0.0;
      ImRect::ImRect((ImRect *)&local_d0,0.0,0.0,0.0,0.0);
    }
    uVar8 = ImGui::WindowRectRelToAbs(local_38,(ImRect *)&local_d0);
    uStack_b8 = CONCAT44(in_s3,in_s2);
    local_c0 = CONCAT44(in_s1,uVar8);
    ImRect::TranslateY(local_54);
    if ((*(byte *)(local_28 + 0x4b98) & 1) != 0) {
      NavBiasScoringRect((ImRect *)&local_c0,
                         (ImVec2 *)
                         (*(long *)(local_38 + 0x3a0) + 0x3d8 +
                         (ulong)*(uint *)(local_28 + 0x4b40) * 8),*(int *)(local_28 + 0x4ba8),
                         *(int *)(local_28 + 0x4b9c));
    }
    uVar5 = ImRect::IsInverted();
    if ((uVar5 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("NavUpdateCreateMoveRequest","imgui.cpp",0x2ed7,"!scoring_rect.IsInverted()");
    }
  }
  *(undefined8 *)(local_28 + 0x4bbc) = uStack_b8;
  *(undefined8 *)(local_28 + 0x4bb4) = local_c0;
  ImRect::Add((ImRect *)(local_28 + 0x4bc4));
  return;
}


// ===== ImGui::NavUpdateCreateTabbingRequest @ 000565fc =====

/* ImGui::NavUpdateCreateTabbingRequest() */

void ImGui::NavUpdateCreateTabbingRequest(void)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  uint local_40;
  uint local_38;
  
  lVar3 = _GImGui;
  lVar7 = *(long *)(&DAT_00004b08 + _GImGui);
  if (*(int *)(_GImGui + 0x4ba8) == -1) {
    if (((lVar7 != 0) && (*(long *)(_GImGui + 0x4ce8) == 0)) &&
       ((*(uint *)(lVar7 + 0x14) >> 0x10 & 1) == 0)) {
      uVar5 = IsKeyPressed(0x200,0xffffffff,1);
      bVar2 = 0;
      if (((uVar5 & 1) != 0) && (bVar2 = 0, (*(byte *)(lVar3 + 0xe64) & 1) == 0)) {
        bVar2 = *(byte *)(lVar3 + 0xe66) ^ 1;
      }
      if ((bVar2 & 1) != 0) {
        if ((*(uint *)(lVar3 + 8) & 1) == 0) {
          if ((*(byte *)(lVar3 + 0xe65) & 1) == 0) {
            local_40 = (uint)(*(int *)(lVar3 + 0x406c) != 0);
          }
          else {
            local_40 = 0xffffffff;
          }
          *(uint *)(lVar3 + 0x4bd8) = local_40;
        }
        else {
          if ((*(byte *)(lVar3 + 0xe65) & 1) == 0) {
            bVar4 = false;
            if ((*(byte *)(lVar3 + 0x4b52) & 1) == 1) {
              bVar4 = *(int *)(lVar3 + 0x406c) == 0;
            }
            local_38 = (uint)!bVar4;
          }
          else {
            local_38 = 0xffffffff;
          }
          *(uint *)(lVar3 + 0x4bd8) = local_38;
        }
        iVar1 = 0x21;
        if ((*(byte *)(lVar7 + 0xc4) & 1) == 0) {
          iVar1 = 3;
        }
        iVar6 = 2;
        if (-1 < *(int *)(lVar3 + 0x4bd8)) {
          iVar6 = 3;
        }
        NavMoveRequestSubmit(-1,iVar6,0x1400,iVar1);
        *(undefined4 *)(lVar3 + 0x4bdc) = 0xffffffff;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("NavUpdateCreateTabbingRequest","imgui.cpp",0x2ee3,"g.NavMoveDir == ImGuiDir_None");
}


// ===== FindWindowNavFocusable @ 0005686c =====

/* FindWindowNavFocusable(int, int, int) */

undefined8 FindWindowNavFocusable(int param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int local_34;
  
  lVar2 = _GImGui;
  local_34 = param_1;
  while( true ) {
    bVar3 = false;
    if ((-1 < local_34) && (bVar3 = false, local_34 < *(int *)(&DAT_00003fb8 + lVar2))) {
      bVar3 = local_34 != param_2;
    }
    if (!bVar3) break;
    iVar1 = (int)lVar2;
    puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fb8);
    uVar5 = ImGui::IsWindowNavFocusable((ImGuiWindow *)*puVar4);
    if ((uVar5 & 1) != 0) {
      puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fb8);
      return *puVar4;
    }
    local_34 = local_34 + param_3;
  }
  return 0;
}


// ===== NavUpdateWindowingHighlightWindow @ 00056968 =====

/* NavUpdateWindowingHighlightWindow(int) */

void NavUpdateWindowingHighlightWindow(int param_1)

{
  int local_3c;
  ImVec2 local_38;
  long local_30;
  int local_24;
  long local_20;
  int local_14;
  
  local_20 = _GImGui;
  local_14 = param_1;
  if (*(long *)(_GImGui + 0x4ce8) != 0) {
    if ((*(uint *)(*(long *)(_GImGui + 0x4ce8) + 0x14) >> 0x1b & 1) == 0) {
      local_24 = ImGui::FindWindowFocusIndex(*(ImGuiWindow **)(_GImGui + 0x4ce8));
      local_30 = FindWindowNavFocusable(local_24 + local_14,-0x7fffffff,local_14);
      if (local_30 == 0) {
        if (local_14 < 0) {
          local_3c = *(int *)(&DAT_00003fb8 + local_20) + -1;
        }
        else {
          local_3c = 0;
        }
        local_30 = FindWindowNavFocusable(local_3c,local_24,local_14);
      }
      if (local_30 != 0) {
        *(long *)(local_20 + 0x4cf0) = local_30;
        *(long *)(local_20 + 0x4ce8) = local_30;
        ImVec2::ImVec2(&local_38,0.0,0.0);
        *(ImVec2 *)(local_20 + 0x4d14) = local_38;
        *(ImVec2 *)(local_20 + 0x4d0c) = *(ImVec2 *)(local_20 + 0x4d14);
      }
      *(undefined1 *)(local_20 + 0x4d08) = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("NavUpdateWindowingHighlightWindow","imgui.cpp",0x3042,"g.NavWindowingTarget");
}


// ===== ImGui::NavRestoreLayer @ 00056ac4 =====

/* ImGui::NavRestoreLayer(ImGuiNavLayer) */

void ImGui::NavRestoreLayer(uint param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ImGuiWindow *pIVar4;
  
  lVar1 = _GImGui;
  if (param_1 == 0) {
    lVar3 = *(long *)(&DAT_00004b08 + _GImGui);
    uVar2 = NavRestoreLastChildNavWindow(*(ImGuiWindow **)(&DAT_00004b08 + _GImGui));
    *(undefined8 *)(&DAT_00004b08 + lVar1) = uVar2;
    *(undefined8 *)(lVar1 + 0x4b48) = 0xffffffffffffffff;
    if ((lVar3 != 0) && ((*(uint *)(lVar1 + 0x600c) >> 1 & 1) != 0)) {
      DebugLog("[focus] NavRestoreLayer: from \"%s\" to SetNavWindow(\"%s\")\n");
    }
  }
  pIVar4 = *(ImGuiWindow **)(&DAT_00004b08 + lVar1);
  if (*(int *)(pIVar4 + (ulong)param_1 * 4 + 0x3b0) == 0) {
    *(uint *)(lVar1 + 0x4b40) = param_1;
    NavInitWindow(pIVar4,true);
  }
  else {
    SetNavID(*(undefined4 *)(pIVar4 + (ulong)param_1 * 4 + 0x3b0),param_1,0,
             pIVar4 + (ulong)param_1 * 0x10 + 0x3b8);
  }
  return;
}


// ===== ImGui::IsActiveIdUsingNavDir @ 00056bfc =====

/* ImGui::IsActiveIdUsingNavDir(int) */

bool ImGui::IsActiveIdUsingNavDir(int param_1)

{
  return (*(uint *)(_GImGui + 0x4958) & 1 << (ulong)(param_1 & 0x1f)) != 0;
}


// ===== ImGui::NavUpdatePageUpPageDown @ 00056c38 =====

/* ImGui::NavUpdatePageUpPageDown() */

float ImGui::NavUpdatePageUpPageDown(void)

{
  ImGuiWindow *pIVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ulong uVar7;
  ImGuiWindow *pIVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float local_40;
  float local_14;
  
  lVar2 = _GImGui;
  pIVar8 = *(ImGuiWindow **)(&DAT_00004b08 + _GImGui);
  if (((*(uint *)(pIVar8 + 0x14) >> 0x10 & 1) == 0) && (*(long *)(_GImGui + 0x4ce8) == 0)) {
    bVar3 = IsKeyDown(0x205);
    bVar4 = IsKeyDown(0x206,0xffffffff);
    bVar5 = IsKeyPressed(0x207,0xffffffff);
    bVar6 = IsKeyPressed(0x208,0xffffffff,1);
    if (((bVar3 & 1) == (bVar4 & 1)) && ((bVar5 & 1) == (bVar6 & 1))) {
      local_14 = 0.0;
    }
    else {
      if (*(int *)(lVar2 + 0x4b40) != 0) {
        NavRestoreLayer(0);
      }
      if ((*(short *)(pIVar8 + 0x16c) == 0) && (((byte)pIVar8[0x172] & 1) != 0)) {
        uVar7 = IsKeyPressed(0x205,0xffffffff,1);
        if ((uVar7 & 1) == 0) {
          uVar7 = IsKeyPressed(0x206,0xffffffff,1);
          if ((uVar7 & 1) == 0) {
            if ((bVar5 & 1) == 0) {
              if ((bVar6 & 1) != 0) {
                SetScrollY(pIVar8,*(float *)(pIVar8 + 0x98));
              }
            }
            else {
              SetScrollY(pIVar8,0.0);
            }
          }
          else {
            fVar9 = *(float *)(pIVar8 + 0x90);
            fVar10 = (float)ImRect::GetHeight();
            SetScrollY(pIVar8,fVar9 + fVar10);
          }
        }
        else {
          fVar9 = *(float *)(pIVar8 + 0x90);
          fVar10 = (float)ImRect::GetHeight();
          SetScrollY(pIVar8,fVar9 - fVar10);
        }
        local_14 = 0.0;
      }
      else {
        pIVar1 = pIVar8 + (ulong)*(uint *)(lVar2 + 0x4b40) * 0x10 + 0x3b8;
        fVar9 = (float)ImRect::GetHeight();
        fVar10 = (float)ImGuiWindow::CalcFontSize();
        fVar11 = (float)ImRect::GetHeight();
        fVar9 = ImMax<float>(0.0,(fVar9 - fVar10 * 1.0) + fVar11);
        local_40 = 0.0;
        uVar7 = IsKeyPressed(0x205,1);
        if ((uVar7 & 1) == 0) {
          uVar7 = IsKeyPressed(0x206,1);
          if ((uVar7 & 1) == 0) {
            if ((bVar5 & 1) == 0) {
              if ((bVar6 & 1) != 0) {
                uVar12 = *(undefined4 *)(pIVar8 + 0x44);
                *(undefined4 *)(pIVar1 + 0xc) = uVar12;
                *(undefined4 *)(pIVar1 + 4) = uVar12;
                uVar7 = ImRect::IsInverted();
                if ((uVar7 & 1) != 0) {
                  *(undefined4 *)(pIVar1 + 8) = 0;
                  *(undefined4 *)pIVar1 = 0;
                }
                *(undefined4 *)(lVar2 + 0x4ba8) = 2;
                *(undefined4 *)(lVar2 + 0x4b9c) = 0x50;
              }
            }
            else {
              *(undefined4 *)(pIVar1 + 0xc) = 0;
              *(undefined4 *)(pIVar1 + 4) = 0;
              uVar7 = ImRect::IsInverted();
              if ((uVar7 & 1) != 0) {
                *(undefined4 *)(pIVar1 + 8) = 0;
                *(undefined4 *)pIVar1 = 0;
              }
              *(undefined4 *)(lVar2 + 0x4ba8) = 3;
              *(undefined4 *)(lVar2 + 0x4b9c) = 0x50;
            }
          }
          else {
            *(undefined4 *)(lVar2 + 0x4ba8) = 2;
            *(undefined4 *)(lVar2 + 0x4bb0) = 3;
            *(undefined4 *)(lVar2 + 0x4b9c) = 0x830;
            local_40 = fVar9;
          }
        }
        else {
          *(undefined4 *)(lVar2 + 0x4ba8) = 3;
          *(undefined4 *)(lVar2 + 0x4bb0) = 2;
          *(undefined4 *)(lVar2 + 0x4b9c) = 0x830;
          local_40 = -fVar9;
        }
        local_14 = local_40;
      }
    }
  }
  else {
    local_14 = 0.0;
  }
  return local_14;
}


// ===== ImRect::TranslateY @ 00057078 =====

/* ImRect::TranslateY(float) */

void __thiscall ImRect::TranslateY(ImRect *this,float param_1)

{
  *(float *)(this + 4) = *(float *)(this + 4) + param_1;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) + param_1;
  return;
}


// ===== ImRect::IsInverted @ 000570b0 =====

/* ImRect::IsInverted() const */

bool __thiscall ImRect::IsInverted(ImRect *this)

{
  bool bVar1;
  
  bVar1 = true;
  if (*(float *)this <= *(float *)(this + 8)) {
    bVar1 = *(float *)(this + 0xc) < *(float *)(this + 4);
  }
  return bVar1;
}


// ===== NavBiasScoringRect @ 00057108 =====

/* NavBiasScoringRect(ImRect&, ImVec2&, int, int) */

void NavBiasScoringRect(ImRect *param_1,ImVec2 *param_2,int param_3,int param_4)

{
  float fVar1;
  float local_38;
  float fStack_34;
  
  local_38 = (float)*(undefined8 *)(*(long *)(&DAT_00004b08 + _GImGui) + 0x120);
  fStack_34 = (float)((ulong)*(undefined8 *)(*(long *)(&DAT_00004b08 + _GImGui) + 0x120) >> 0x20);
  if (((uint)param_4 >> 7 & 1) == 0) {
    if (param_2->field0_0x0 == 3.4028235e+38) {
      fVar1 = ImMin<float>(*(float *)param_1 + 1.0,*(float *)(param_1 + 8));
      param_2->field0_0x0 = fVar1 - local_38;
    }
    fVar1 = 3.4028235e+38;
    if (param_2->field1_0x4 == 3.4028235e+38) {
      ImRect::GetCenter();
      param_2->field1_0x4 = fVar1 - fStack_34;
    }
  }
  if (((param_3 == 2) || (param_3 == 3)) && (param_2->field0_0x0 != 3.4028235e+38)) {
    local_38 = param_2->field0_0x0 + local_38;
    *(float *)(param_1 + 8) = local_38;
    *(float *)param_1 = local_38;
  }
  else if (((param_3 == 0) || (param_3 == 1)) && (param_2->field1_0x4 != 3.4028235e+38)) {
    fStack_34 = param_2->field1_0x4 + fStack_34;
    *(float *)(param_1 + 0xc) = fStack_34;
    *(float *)(param_1 + 4) = fStack_34;
  }
  return;
}


// ===== ImGui::NavUpdateWindowingOverlay @ 000572ac =====

/* ImGui::NavUpdateWindowingOverlay() */

void ImGui::NavUpdateWindowingOverlay(void)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  char *pcVar5;
  float fVar6;
  char *pcVar7;
  float fVar8;
  ImVec2 IStack_68;
  char *local_60;
  ImGuiWindow *local_58;
  int local_4c;
  ImVec2 local_48;
  ImVec2 IStack_40;
  ImVec2 local_38;
  ImVec2 IStack_30;
  ImVec2 IStack_28;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  if (*(long *)(_GImGui + 0x4ce8) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("NavUpdateWindowingOverlay","imgui.cpp",0x3121,"g.NavWindowingTarget != __null");
  }
  if (0.15 <= *(float *)(_GImGui + 0x4d00)) {
    if (*(long *)(_GImGui + 0x4cf8) == 0) {
      uVar2 = FindWindowByName("###NavWindowingList");
      *(undefined8 *)(local_18 + 0x4cf8) = uVar2;
    }
    local_20 = GetMainViewport();
    ImVec2::ImVec2(&IStack_28,*(float *)(local_20 + 0xc) * 0.2,*(float *)(local_20 + 0x10) * 0.2);
    fVar6 = 3.4028235e+38;
    ImVec2::ImVec2(&IStack_30,3.4028235e+38,3.4028235e+38);
    SetNextWindowSizeConstraints
              (&IStack_28,&IStack_30,(_func_void_ImGuiSizeCallbackData_ptr *)0x0,(void *)0x0);
    local_38.field0_0x0 = (float)ImGuiViewport::GetCenter();
    fVar8 = 0.5;
    local_38.field1_0x4 = fVar6;
    ImVec2::ImVec2(&IStack_40,0.5,0.5);
    SetNextWindowPos(&local_38,1,&IStack_40);
    local_48.field0_0x0 = (float)operator*((ImVec2 *)(&DAT_000038f8 + local_18),2.0);
    local_48.field1_0x4 = fVar8;
    PushStyleVar(2,&local_48);
    Begin("###NavWindowingList",(bool *)0x0,0x31347);
    local_4c = *(int *)(&DAT_00003fb8 + local_18);
    while (local_4c = local_4c + -1, -1 < local_4c) {
      puVar3 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)local_18 + 0x3fb8);
      local_58 = (ImGuiWindow *)*puVar3;
      if (local_58 == (ImGuiWindow *)0x0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("NavUpdateWindowingOverlay","imgui.cpp",0x3130,"window != __null");
      }
      uVar4 = IsWindowNavFocusable(local_58);
      if ((uVar4 & 1) != 0) {
        pcVar7 = *(char **)(local_58 + 8);
        local_60 = pcVar7;
        pcVar5 = (char *)FindRenderedTextEnd(pcVar7,(char *)0x0);
        if (pcVar7 == pcVar5) {
          local_60 = (char *)GetFallbackWindowNameForWindowingList(local_58);
        }
        pcVar5 = local_60;
        bVar1 = *(ImGuiWindow **)(local_18 + 0x4ce8) == local_58;
        ImVec2::ImVec2(&IStack_68,0.0,0.0);
        Selectable(pcVar5,bVar1,0,&IStack_68);
      }
    }
    End();
    PopStyleVar(1);
  }
  return;
}


// ===== ImGui::NavUpdateCreateWrappingRequest @ 00057564 =====

/* ImGui::NavUpdateCreateWrappingRequest() */

void ImGui::NavUpdateCreateWrappingRequest(void)

{
  uint uVar1;
  undefined8 *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  int local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar4 = _GImGui;
  lVar5 = *(long *)(&DAT_00004b08 + _GImGui);
  bVar3 = false;
  puVar2 = (undefined8 *)(lVar5 + 0x3b8 + (ulong)*(uint *)(_GImGui + 0x4b40) * 0x10);
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  local_44 = *(int *)(_GImGui + 0x4ba8);
  uVar1 = *(uint *)(_GImGui + 0x4b9c);
  if ((*(int *)(_GImGui + 0x4ba8) == 0) && ((uVar1 & 5) != 0)) {
    fVar6 = *(float *)(lVar5 + 0x40) + *(float *)(lVar5 + 0x58);
    uStack_38._4_4_ = (undefined4)((ulong)uStack_38 >> 0x20);
    uStack_38 = CONCAT44(uStack_38._4_4_,fVar6);
    local_40._4_4_ = (undefined4)((ulong)local_40 >> 0x20);
    local_40 = CONCAT44(local_40._4_4_,fVar6);
    if ((uVar1 >> 2 & 1) != 0) {
      fVar6 = (float)ImRect::GetHeight();
      ImRect::TranslateY(-fVar6);
      local_44 = 2;
    }
    bVar3 = true;
  }
  if ((*(int *)(lVar4 + 0x4ba8) == 1) && ((uVar1 & 5) != 0)) {
    uStack_38 = CONCAT44(uStack_38._4_4_,-*(float *)(lVar5 + 0x58));
    local_40 = CONCAT44(local_40._4_4_,-*(float *)(lVar5 + 0x58));
    if ((uVar1 >> 2 & 1) != 0) {
      fVar6 = (float)ImRect::GetHeight();
      ImRect::TranslateY(fVar6);
      local_44 = 3;
    }
    bVar3 = true;
  }
  if ((*(int *)(lVar4 + 0x4ba8) == 2) && ((uVar1 & 10) != 0)) {
    fVar6 = *(float *)(lVar5 + 0x44) + *(float *)(lVar5 + 0x5c);
    uStack_38 = CONCAT44(fVar6,(undefined4)uStack_38);
    local_40 = CONCAT44(fVar6,(undefined4)local_40);
    if ((uVar1 >> 3 & 1) != 0) {
      fVar6 = (float)ImRect::GetWidth();
      ImRect::TranslateX(-fVar6);
      local_44 = 0;
    }
    bVar3 = true;
  }
  if ((*(int *)(lVar4 + 0x4ba8) == 3) && ((uVar1 & 10) != 0)) {
    uStack_38 = CONCAT44(-*(float *)(lVar5 + 0x5c),(undefined4)uStack_38);
    local_40 = CONCAT44(-*(float *)(lVar5 + 0x5c),(undefined4)local_40);
    if ((uVar1 >> 3 & 1) != 0) {
      fVar6 = (float)ImRect::GetWidth();
      ImRect::TranslateX(fVar6);
      local_44 = 1;
    }
    bVar3 = true;
  }
  if (bVar3) {
    puVar2 = (undefined8 *)(lVar5 + 0x3b8 + (ulong)*(uint *)(lVar4 + 0x4b40) * 0x10);
    puVar2[1] = uStack_38;
    *puVar2 = local_40;
    NavClearPreferredPosForAxis(0);
    NavClearPreferredPosForAxis(1);
    NavMoveRequestForward(*(int *)(lVar4 + 0x4ba8),local_44,uVar1,*(int *)(lVar4 + 0x4ba0));
  }
  return;
}


// ===== GetFallbackWindowNameForWindowingList @ 00057824 =====

/* GetFallbackWindowNameForWindowingList(ImGuiWindow*) */

undefined8 GetFallbackWindowNameForWindowingList(ImGuiWindow *param_1)

{
  int iVar1;
  undefined8 local_18;
  
  if ((*(uint *)(param_1 + 0x14) >> 0x1a & 1) == 0) {
    if (((*(uint *)(param_1 + 0x14) >> 10 & 1) == 0) ||
       (iVar1 = _strcmp(*(char **)(param_1 + 8),"##MainMenuBar"), iVar1 != 0)) {
      local_18 = ImGui::LocalizeGetMsg(7);
    }
    else {
      local_18 = ImGui::LocalizeGetMsg(5);
    }
  }
  else {
    local_18 = ImGui::LocalizeGetMsg(6);
  }
  return local_18;
}


// ===== ImGui::LocalizeGetMsg @ 000578b0 =====

/* ImGui::LocalizeGetMsg(ImGuiLocKey) */

char * ImGui::LocalizeGetMsg(int param_1)

{
  char *local_20;
  
  local_20 = *(char **)(_GImGui + 0x5f88 + (long)param_1 * 8);
  if (local_20 == (char *)0x0) {
    local_20 = "*Missing Text*";
  }
  return local_20;
}


// ===== ImRect::TranslateX @ 00057910 =====

/* ImRect::TranslateX(float) */

void __thiscall ImRect::TranslateX(ImRect *this,float param_1)

{
  *(float *)this = *(float *)this + param_1;
  *(float *)(this + 8) = *(float *)(this + 8) + param_1;
  return;
}


// ===== ImVector<char>::front @ 00057948 =====

/* ImVector<char>::front() const */

undefined8 __thiscall ImVector<char>::front(ImVector<char> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("front","imgui.h",0x78d,"Size > 0");
  }
  return *(undefined8 *)(this + 8);
}


// ===== ImChunkStream<ImGuiWindowSettings>::empty @ 000579a8 =====

/* ImChunkStream<ImGuiWindowSettings>::empty() const */

bool __thiscall ImChunkStream<ImGuiWindowSettings>::empty(ImChunkStream<ImGuiWindowSettings> *this)

{
  return *(int *)this == 0;
}


// ===== ImGuiWindowSettings::ImGuiWindowSettings @ 000579c8 =====

/* ImGuiWindowSettings::ImGuiWindowSettings() */

void __thiscall ImGuiWindowSettings::ImGuiWindowSettings(ImGuiWindowSettings *this)

{
  ImVec2ih::ImVec2ih((ImVec2ih *)(this + 4));
  ImVec2ih::ImVec2ih((ImVec2ih *)(this + 8));
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ApplyWindowSettings @ 00057a0c =====

/* ApplyWindowSettings(ImGuiWindow*, ImGuiWindowSettings*) */

void ApplyWindowSettings(ImGuiWindow *param_1,ImGuiWindowSettings *param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  ImVec2 aIStack_40 [2];
  ImVec2 IStack_30;
  undefined4 local_28;
  float fStack_24;
  ImGuiWindowSettings *local_20;
  ImGuiWindow *local_18;
  
  fVar2 = (float)(int)*(short *)(param_2 + 6);
  local_20 = param_2;
  local_18 = param_1;
  ImVec2::ImVec2(&IStack_30,(float)(int)*(short *)(param_2 + 4),fVar2);
  local_28 = ImTrunc(&IStack_30);
  *(ulong *)(local_18 + 0x28) = CONCAT44(fVar2,local_28);
  if ((0 < *(short *)(local_20 + 8)) && (0 < *(short *)(local_20 + 10))) {
    fVar3 = (float)(int)*(short *)(local_20 + 10);
    fStack_24 = fVar2;
    ImVec2::ImVec2(aIStack_40,(float)(int)*(short *)(local_20 + 8),fVar3);
    uVar1 = ImTrunc(aIStack_40);
    *(ulong *)(local_18 + 0x38) = CONCAT44(fVar3,uVar1);
    *(undefined8 *)(local_18 + 0x30) = *(undefined8 *)(local_18 + 0x38);
  }
  local_18[0xc1] = (ImGuiWindow)((byte)local_20[0xc] & 1);
  return;
}


// ===== ImVec2ih::ImVec2ih @ 00057b08 =====

/* ImVec2ih::ImVec2ih(short, short) */

ImVec2ih * __thiscall ImVec2ih::ImVec2ih(ImVec2ih *this,short param_1,short param_2)

{
  ImVec2ih(this,param_1,param_2);
  return this;
}


// ===== ImVec2ih::ImVec2ih @ 00057b44 =====

/* ImVec2ih::ImVec2ih(short, short) */

void __thiscall ImVec2ih::ImVec2ih(ImVec2ih *this,short param_1,short param_2)

{
  *(short *)this = param_1;
  *(short *)(this + 2) = param_2;
  return;
}


// ===== ImGuiTextBuffer::reserve @ 00057b70 =====

/* ImGuiTextBuffer::reserve(int) */

void ImGuiTextBuffer::reserve(int param_1)

{
  ImVector<char>::reserve(param_1);
  return;
}


// ===== ImGuiViewportP::UpdateWorkRect @ 00057b9c =====

/* ImGuiViewportP::UpdateWorkRect() */

void ImGuiViewportP::UpdateWorkRect(void)

{
  ImVec2 *in_x0;
  undefined4 uVar1;
  undefined4 in_s1;
  
  uVar1 = ::ImGuiViewportP::CalcWorkRectPos(in_x0);
  *(ulong *)&in_x0[2].field1_0x4 = CONCAT44(in_s1,uVar1);
  uVar1 = ::ImGuiViewportP::CalcWorkRectSize(in_x0,in_x0 + 0x15);
  *(ulong *)&in_x0[3].field1_0x4 = CONCAT44(in_s1,uVar1);
  return;
}


// ===== ImGuiViewportP::CalcWorkRectPos @ 00057c04 =====

/* ImGuiViewportP::CalcWorkRectPos(ImVec2 const&) const */

float __thiscall ImGuiViewportP::CalcWorkRectPos(ImGuiViewportP *this,ImVec2 *param_1)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,*(float *)(this + 4) + param_1->field0_0x0,
                 *(float *)(this + 8) + param_1->field1_0x4);
  return local_18.field0_0x0;
}


// ===== ImGuiViewportP::CalcWorkRectSize @ 00057c58 =====

/* ImGuiViewportP::CalcWorkRectSize(ImVec2 const&, ImVec2 const&) const */

float __thiscall
ImGuiViewportP::CalcWorkRectSize(ImGuiViewportP *this,ImVec2 *param_1,ImVec2 *param_2)

{
  float fVar1;
  float fVar2;
  ImVec2 local_18;
  
  fVar1 = ImMax<float>(0.0,(*(float *)(this + 0xc) - param_1->field0_0x0) + param_2->field0_0x0);
  fVar2 = ImMax<float>(0.0,(*(float *)(this + 0x10) - param_1->field1_0x4) + param_2->field1_0x4);
  ImVec2::ImVec2(&local_18,fVar1,fVar2);
  return local_18.field0_0x0;
}


// ===== ImVector<char>::empty @ 00057cf4 =====

/* ImVector<char>::empty() const */

bool __thiscall ImVector<char>::empty(ImVector<char> *this)

{
  return *(int *)this == 0;
}


// ===== ImVector<char>::begin @ 00057d14 =====

/* ImVector<char>::begin() */

undefined8 __thiscall ImVector<char>::begin(ImVector<char> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImGui::TableGetInstanceData @ 00057d2c =====

/* ImGui::TableGetInstanceData(ImGuiTable*, int) */

ImGuiTable * ImGui::TableGetInstanceData(ImGuiTable *param_1,int param_2)

{
  ImGuiTable *local_18;
  
  if (param_2 == 0) {
    local_18 = param_1 + 0x1a8;
  }
  else {
    local_18 = (ImGuiTable *)ImVector<ImGuiTableInstanceData>::operator[]((int)param_1 + 0x1c0);
  }
  return local_18;
}


// ===== ImSpan<ImGuiTableColumn>::operator[] @ 00057d88 =====

/* ImSpan<ImGuiTableColumn>::operator[](int) */

ulong __thiscall ImSpan<ImGuiTableColumn>::operator[](ImSpan<ImGuiTableColumn> *this,int param_1)

{
  ulong uVar1;
  bool bVar2;
  
  uVar1 = *(long *)this + (long)param_1 * 0x70;
  bVar2 = false;
  if (*(ulong *)this <= uVar1) {
    bVar2 = uVar1 < *(ulong *)(this + 8);
  }
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui_internal.h",0x273,"p >= Data && p < DataEnd");
  }
  return uVar1;
}


// ===== ImVector<ImGuiTableInstanceData>::operator[] @ 00057e34 =====

/* ImVector<ImGuiTableInstanceData>::operator[](int) */

long __thiscall
ImVector<ImGuiTableInstanceData>::operator[](ImVector<ImGuiTableInstanceData> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x18;
}


// ===== SameLineOrWrap @ 00057ed4 =====

/* SameLineOrWrap(ImVec2 const&) */

void SameLineOrWrap(ImVec2 *param_1)

{
  long lVar1;
  ulong uVar2;
  float fVar3;
  ImVec2 local_48;
  ImRect aIStack_40 [16];
  ImVec2 IStack_30;
  long local_28;
  long local_20;
  ImVec2 *local_18;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  fVar3 = *(float *)(local_28 + 0x11c);
  local_18 = param_1;
  ImVec2::ImVec2(&IStack_30,*(float *)(local_28 + 0x118) + *(float *)(&DAT_0000393c + _GImGui),fVar3
                );
  lVar1 = local_28;
  local_48.field0_0x0 = (float)operator+(&IStack_30,local_18);
  local_48.field1_0x4 = fVar3;
  ImRect::ImRect(aIStack_40,&IStack_30,&local_48);
  uVar2 = ImRect::Contains((ImRect *)(lVar1 + 0x248));
  if ((uVar2 & 1) != 0) {
    ImGui::SameLine(0.0,-1.0);
  }
  return;
}


// ===== ImVector<int>::operator[] @ 00057f88 =====

/* ImVector<int>::operator[](int) */

long __thiscall ImVector<int>::operator[](ImVector<int> *this,int param_1)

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


// ===== ImVector<ImGuiStackLevelInfo>::resize @ 00058020 =====

/* ImVector<ImGuiStackLevelInfo>::resize(int) */

void __thiscall
ImVector<ImGuiStackLevelInfo>::resize(ImVector<ImGuiStackLevelInfo> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiStackLevelInfo>::_grow_capacity((int)this);
    ImVector<ImGuiStackLevelInfo>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<ImGuiStackLevelInfo>::reserve @ 00058084 =====

/* ImVector<ImGuiStackLevelInfo>::reserve(int) */

void __thiscall
ImVector<ImGuiStackLevelInfo>::reserve(ImVector<ImGuiStackLevelInfo> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 6);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 6);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImGuiStackLevelInfo>::_grow_capacity @ 00058124 =====

/* ImVector<ImGuiStackLevelInfo>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiStackLevelInfo>::_grow_capacity(ImVector<ImGuiStackLevelInfo> *this,int param_1)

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


// ===== ImGuiStackLevelInfo::ImGuiStackLevelInfo @ 000581b0 =====

/* ImGuiStackLevelInfo::ImGuiStackLevelInfo() */

ImGuiStackLevelInfo * __thiscall ImGuiStackLevelInfo::ImGuiStackLevelInfo(ImGuiStackLevelInfo *this)

{
  _memset(this,0,0x40);
  return this;
}


// ===== ImVector<unsigned_short>::ImVector @ 000581e4 =====

/* ImVector<unsigned short>::ImVector() */

void __thiscall ImVector<unsigned_short>::ImVector(ImVector<unsigned_short> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<unsigned_short>::~ImVector @ 00058204 =====

/* ImVector<unsigned short>::~ImVector() */

ImVector<unsigned_short> * __thiscall
ImVector<unsigned_short>::~ImVector(ImVector<unsigned_short> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<unsigned_int>::ImVector @ 00058258 =====

/* ImVector<unsigned int>::ImVector() */

void __thiscall ImVector<unsigned_int>::ImVector(ImVector<unsigned_int> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<unsigned_int>::~ImVector @ 00058278 =====

/* ImVector<unsigned int>::~ImVector() */

ImVector<unsigned_int> * __thiscall ImVector<unsigned_int>::~ImVector(ImVector<unsigned_int> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<unsigned_int>::reserve @ 000582cc =====

/* ImVector<unsigned int>::reserve(int) */

void __thiscall ImVector<unsigned_int>::reserve(ImVector<unsigned_int> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 2);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 2);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<unsigned_int>::_grow_capacity @ 0005836c =====

/* ImVector<unsigned int>::_grow_capacity(int) const */

int __thiscall ImVector<unsigned_int>::_grow_capacity(ImVector<unsigned_int> *this,int param_1)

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


// ===== ImVector<ImGuiInputEvent>::reserve @ 000583f8 =====

/* ImVector<ImGuiInputEvent>::reserve(int) */

void __thiscall ImVector<ImGuiInputEvent>::reserve(ImVector<ImGuiInputEvent> *this,int param_1)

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


// ===== ImVector<ImGuiInputEvent>::_grow_capacity @ 000584a0 =====

/* ImVector<ImGuiInputEvent>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiInputEvent>::_grow_capacity(ImVector<ImGuiInputEvent> *this,int param_1)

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


// ===== ImVector<unsigned_short>::_grow_capacity @ 0005852c =====

/* ImVector<unsigned short>::_grow_capacity(int) const */

int __thiscall ImVector<unsigned_short>::_grow_capacity(ImVector<unsigned_short> *this,int param_1)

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


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::reserve @ 000585b8 =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::reserve(int) */

void __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::reserve
          (ImVector<ImGuiStorage::ImGuiStoragePair> *this,int param_1)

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


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::_grow_capacity @ 00058658 =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::_grow_capacity
          (ImVector<ImGuiStorage::ImGuiStoragePair> *this,int param_1)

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


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::ImVector @ 000586e4 =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::ImVector() */

void __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::ImVector(ImVector<ImGuiTextFilter::ImGuiTextRange> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::~ImVector @ 00058704 =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::~ImVector() */

ImVector<ImGuiTextFilter::ImGuiTextRange> * __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::~ImVector
          (ImVector<ImGuiTextFilter::ImGuiTextRange> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::reserve @ 00058758 =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::reserve(int) */

void __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::reserve
          (ImVector<ImGuiTextFilter::ImGuiTextRange> *this,int param_1)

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


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::_grow_capacity @ 000587f8 =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::_grow_capacity
          (ImVector<ImGuiTextFilter::ImGuiTextRange> *this,int param_1)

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


// ===== ImVector<char>::_grow_capacity @ 00058884 =====

/* ImVector<char>::_grow_capacity(int) const */

int __thiscall ImVector<char>::_grow_capacity(ImVector<char> *this,int param_1)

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


// ===== ImVector<int>::reserve @ 00058910 =====

/* ImVector<int>::reserve(int) */

void __thiscall ImVector<int>::reserve(ImVector<int> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 2);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 2);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<int>::_grow_capacity @ 000589b0 =====

/* ImVector<int>::_grow_capacity(int) const */

int __thiscall ImVector<int>::_grow_capacity(ImVector<int> *this,int param_1)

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


// ===== ImVector<ImGuiListClipperData>::reserve @ 00058a3c =====

/* ImVector<ImGuiListClipperData>::reserve(int) */

void __thiscall
ImVector<ImGuiListClipperData>::reserve(ImVector<ImGuiListClipperData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x28);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x28);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImGuiListClipperData>::_grow_capacity @ 00058ae4 =====

/* ImVector<ImGuiListClipperData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiListClipperData>::_grow_capacity(ImVector<ImGuiListClipperData> *this,int param_1)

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


// ===== ImVector<ImGuiColorMod>::reserve @ 00058b70 =====

/* ImVector<ImGuiColorMod>::reserve(int) */

void __thiscall ImVector<ImGuiColorMod>::reserve(ImVector<ImGuiColorMod> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x14);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x14);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImGuiColorMod>::_grow_capacity @ 00058c18 =====

/* ImVector<ImGuiColorMod>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiColorMod>::_grow_capacity(ImVector<ImGuiColorMod> *this,int param_1)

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


// ===== ImVector<ImGuiStyleMod>::reserve @ 00058ca4 =====

/* ImVector<ImGuiStyleMod>::reserve(int) */

void __thiscall ImVector<ImGuiStyleMod>::reserve(ImVector<ImGuiStyleMod> *this,int param_1)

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


// ===== ImVector<ImGuiStyleMod>::_grow_capacity @ 00058d4c =====

/* ImVector<ImGuiStyleMod>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiStyleMod>::_grow_capacity(ImVector<ImGuiStyleMod> *this,int param_1)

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


// ===== ImGuiContext::~ImGuiContext @ 00058dd8 =====

/* ImGuiContext::~ImGuiContext() */

ImGuiContext * __thiscall ImGuiContext::~ImGuiContext(ImGuiContext *this)

{
  ~ImGuiContext(this);
  return this;
}


// ===== ImGuiContext::~ImGuiContext @ 00058e04 =====

/* ImGuiContext::~ImGuiContext() */

ImGuiContext * __thiscall ImGuiContext::~ImGuiContext(ImGuiContext *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)(this + 0x61e8));
  ImGuiIDStackTool::~ImGuiIDStackTool((ImGuiIDStackTool *)(this + 0x6078));
  ImGuiTextIndex::~ImGuiTextIndex((ImGuiTextIndex *)(this + 0x6020));
  ImGuiTextBuffer::~ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x6010));
  ImGuiTextBuffer::~ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x5fd8));
  ImVector<ImGuiContextHook>::~ImVector((ImVector<ImGuiContextHook> *)(this + 0x5f70));
  ImChunkStream<ImGuiTableSettings>::~ImChunkStream
            ((ImChunkStream<ImGuiTableSettings> *)(this + 0x5f60));
  ImChunkStream<ImGuiWindowSettings>::~ImChunkStream
            ((ImChunkStream<ImGuiWindowSettings> *)(this + 0x5f50));
  ImVector<ImGuiSettingsHandler>::~ImVector((ImVector<ImGuiSettingsHandler> *)(this + 0x5f40));
  ImGuiTextBuffer::~ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x5f30));
  ImVector<unsigned_int>::~ImVector((ImVector<unsigned_int> *)(this + 0x5e90));
  ImVector<char>::~ImVector((ImVector<char> *)(this + 0x5e80));
  ImFont::~ImFont((ImFont *)(this + 0x5d70));
  ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState
            ((ImGuiInputTextDeactivatedState *)(this + 0x5d58));
  ImGuiInputTextState::~ImGuiInputTextState((ImGuiInputTextState *)(this + 0x4ec8));
  ImVector<ImGuiShrinkWidthItem>::~ImVector((ImVector<ImGuiShrinkWidthItem> *)(this + 0x4e90));
  ImVector<ImGuiPtrOrIndex>::~ImVector((ImVector<ImGuiPtrOrIndex> *)(this + 0x4e80));
  ImPool<ImGuiTabBar>::~ImPool((ImPool<ImGuiTabBar> *)(this + 0x4e58));
  ImVector<ImDrawChannel>::~ImVector((ImVector<ImDrawChannel> *)(this + 0x4e40));
  ImVector<float>::~ImVector((ImVector<float> *)(this + 0x4e30));
  ImPool<ImGuiTable>::~ImPool((ImPool<ImGuiTable> *)(this + 0x4e08));
  ImVector<ImGuiTableTempData>::~ImVector((ImVector<ImGuiTableTempData> *)(this + 0x4df8));
  ImVector<ImGuiListClipperData>::~ImVector((ImVector<ImGuiListClipperData> *)(this + 0x4dd8));
  ImVector<unsigned_char>::~ImVector((ImVector<unsigned_char> *)(this + 0x4db0));
  ImVector<ImGuiViewportP*>::~ImVector((ImVector<ImGuiViewportP*> *)(this + 0x4af8));
  ImVector<ImGuiNavTreeNodeData>::~ImVector((ImVector<ImGuiNavTreeNodeData> *)(this + 0x4ae0));
  ImVector<ImGuiPopupData>::~ImVector((ImVector<ImGuiPopupData> *)(this + 0x4ad0));
  ImVector<ImGuiPopupData>::~ImVector((ImVector<ImGuiPopupData> *)(this + 0x4ac0));
  ImVector<ImGuiGroupData>::~ImVector((ImVector<ImGuiGroupData> *)(this + 0x4ab0));
  ImVector<int>::~ImVector((ImVector<int> *)(this + 0x4aa0));
  ImVector<unsigned_int>::~ImVector((ImVector<unsigned_int> *)(this + 0x4a90));
  ImVector<ImFont*>::~ImVector((ImVector<ImFont*> *)(this + 0x4a80));
  ImVector<ImGuiStyleMod>::~ImVector((ImVector<ImGuiStyleMod> *)(this + 0x4a70));
  ImVector<ImGuiColorMod>::~ImVector((ImVector<ImGuiColorMod> *)(this + 0x4a60));
  ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable((ImGuiKeyRoutingTable *)(this + 0x4800));
  ImGuiStorage::~ImGuiStorage((ImGuiStorage *)(this + 0x3fe8));
  ImVector<ImGuiWindowStackData>::~ImVector((ImVector<ImGuiWindowStackData> *)(this + 0x3fd8));
  ImVector<ImGuiWindow*>::~ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fc8));
  ImVector<ImGuiWindow*>::~ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fb8));
  ImVector<ImGuiWindow*>::~ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fa8));
  ImVector<ImGuiInputEvent>::~ImVector((ImVector<ImGuiInputEvent> *)(this + 0x3f90));
  ImVector<ImGuiInputEvent>::~ImVector((ImVector<ImGuiInputEvent> *)(this + 0x3f80));
  ImDrawListSharedData::~ImDrawListSharedData((ImDrawListSharedData *)(this + 0x3d48));
  ImGuiIO::~ImGuiIO((ImGuiIO *)(this + 8));
  return this;
}


// ===== ImVector<ImGuiViewportP*>::reserve @ 000590e4 =====

/* ImVector<ImGuiViewportP*>::reserve(int) */

void __thiscall ImVector<ImGuiViewportP*>::reserve(ImVector<ImGuiViewportP*> *this,int param_1)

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


// ===== ImVector<ImGuiViewportP*>::_grow_capacity @ 00059184 =====

/* ImVector<ImGuiViewportP*>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiViewportP*>::_grow_capacity(ImVector<ImGuiViewportP*> *this,int param_1)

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


// ===== IM_DELETE<ImGuiWindow> @ 00059210 =====

/* void IM_DELETE<ImGuiWindow>(ImGuiWindow*) */

void IM_DELETE<ImGuiWindow>(ImGuiWindow *param_1)

{
  if (param_1 != (ImGuiWindow *)0x0) {
    ImGuiWindow::~ImGuiWindow(param_1);
    ImGui::MemFree(param_1);
  }
  return;
}


// ===== IM_DELETE<ImGuiViewportP> @ 0005924c =====

/* void IM_DELETE<ImGuiViewportP>(ImGuiViewportP*) */

void IM_DELETE<ImGuiViewportP>(ImGuiViewportP *param_1)

{
  if (param_1 != (ImGuiViewportP *)0x0) {
    ImGuiViewportP::~ImGuiViewportP(param_1);
    ImGui::MemFree(param_1);
  }
  return;
}


// ===== ImVector<ImGuiViewportP*>::clear @ 00059288 =====

/* ImVector<ImGuiViewportP*>::clear() */

void __thiscall ImVector<ImGuiViewportP*>::clear(ImVector<ImGuiViewportP*> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGuiViewportP::~ImGuiViewportP @ 000592d8 =====

/* ImGuiViewportP::~ImGuiViewportP() */

ImGuiViewportP * __thiscall ImGuiViewportP::~ImGuiViewportP(ImGuiViewportP *this)

{
  ~ImGuiViewportP(this);
  return this;
}


// ===== ImGuiViewportP::~ImGuiViewportP @ 00059304 =====

/* ImGuiViewportP::~ImGuiViewportP() */

ImGuiViewportP * __thiscall ImGuiViewportP::~ImGuiViewportP(ImGuiViewportP *this)

{
  if (*(long *)(this + 0x38) != 0) {
    IM_DELETE<ImDrawList>(*(ImDrawList **)(this + 0x38));
  }
  if (*(long *)(this + 0x40) != 0) {
    IM_DELETE<ImDrawList>(*(ImDrawList **)(this + 0x40));
  }
  ImDrawDataBuilder::~ImDrawDataBuilder((ImDrawDataBuilder *)(this + 0x88));
  ImDrawData::~ImDrawData((ImDrawData *)(this + 0x48));
  return this;
}


// ===== IM_DELETE<ImDrawList> @ 00059394 =====

/* void IM_DELETE<ImDrawList>(ImDrawList*) */

void IM_DELETE<ImDrawList>(ImDrawList *param_1)

{
  if (param_1 != (ImDrawList *)0x0) {
    ImDrawList::~ImDrawList(param_1);
    ImGui::MemFree(param_1);
  }
  return;
}


// ===== ImVector<ImGuiTabBar>::operator[] @ 000593d0 =====

/* ImVector<ImGuiTabBar>::operator[](int) */

long __thiscall ImVector<ImGuiTabBar>::operator[](ImVector<ImGuiTabBar> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0xa0;
}


// ===== ImGuiTabBar::~ImGuiTabBar @ 00059470 =====

/* ImGuiTabBar::~ImGuiTabBar() */

ImGuiTabBar * __thiscall ImGuiTabBar::~ImGuiTabBar(ImGuiTabBar *this)

{
  ~ImGuiTabBar(this);
  return this;
}


// ===== ImVector<ImGuiTabBar>::clear @ 0005949c =====

/* ImVector<ImGuiTabBar>::clear() */

void __thiscall ImVector<ImGuiTabBar>::clear(ImVector<ImGuiTabBar> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGuiTabBar::~ImGuiTabBar @ 000594ec =====

/* ImGuiTabBar::~ImGuiTabBar() */

ImGuiTabBar * __thiscall ImGuiTabBar::~ImGuiTabBar(ImGuiTabBar *this)

{
  ImGuiTextBuffer::~ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x90));
  ImVector<ImGuiTabItem>::~ImVector((ImVector<ImGuiTabItem> *)this);
  return this;
}


// ===== ImVector<ImGuiTabItem>::~ImVector @ 00059524 =====

/* ImVector<ImGuiTabItem>::~ImVector() */

ImVector<ImGuiTabItem> * __thiscall ImVector<ImGuiTabItem>::~ImVector(ImVector<ImGuiTabItem> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiTabItem>::~ImVector @ 00059550 =====

/* ImVector<ImGuiTabItem>::~ImVector() */

ImVector<ImGuiTabItem> * __thiscall ImVector<ImGuiTabItem>::~ImVector(ImVector<ImGuiTabItem> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiListClipperData>::clear @ 000595a4 =====

/* ImVector<ImGuiListClipperData>::clear() */

void __thiscall ImVector<ImGuiListClipperData>::clear(ImVector<ImGuiListClipperData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImGuiTable>::operator[] @ 000595f4 =====

/* ImVector<ImGuiTable>::operator[](int) */

long __thiscall ImVector<ImGuiTable>::operator[](ImVector<ImGuiTable> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x250;
}


// ===== ImGuiTable::~ImGuiTable @ 00059694 =====

/* ImGuiTable::~ImGuiTable() */

ImGuiTable * __thiscall ImGuiTable::~ImGuiTable(ImGuiTable *this)

{
  ~ImGuiTable(this);
  return this;
}


// ===== ImVector<ImGuiTable>::clear @ 000596c0 =====

/* ImVector<ImGuiTable>::clear() */

void __thiscall ImVector<ImGuiTable>::clear(ImVector<ImGuiTable> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGuiTable::~ImGuiTable @ 00059710 =====

/* ImGuiTable::~ImGuiTable() */

ImGuiTable * __thiscall ImGuiTable::~ImGuiTable(ImGuiTable *this)

{
  ImGui::MemFree(*(void **)(this + 8));
  ImVector<ImGuiTableColumnSortSpecs>::~ImVector
            ((ImVector<ImGuiTableColumnSortSpecs> *)(this + 0x1e0));
  ImVector<ImGuiTableInstanceData>::~ImVector((ImVector<ImGuiTableInstanceData> *)(this + 0x1c0));
  ImGuiTextBuffer::~ImGuiTextBuffer((ImGuiTextBuffer *)(this + 400));
  return this;
}


// ===== ImVector<ImGuiTableColumnSortSpecs>::~ImVector @ 0005976c =====

/* ImVector<ImGuiTableColumnSortSpecs>::~ImVector() */

ImVector<ImGuiTableColumnSortSpecs> * __thiscall
ImVector<ImGuiTableColumnSortSpecs>::~ImVector(ImVector<ImGuiTableColumnSortSpecs> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiTableInstanceData>::~ImVector @ 00059798 =====

/* ImVector<ImGuiTableInstanceData>::~ImVector() */

ImVector<ImGuiTableInstanceData> * __thiscall
ImVector<ImGuiTableInstanceData>::~ImVector(ImVector<ImGuiTableInstanceData> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiTableColumnSortSpecs>::~ImVector @ 000597c4 =====

/* ImVector<ImGuiTableColumnSortSpecs>::~ImVector() */

ImVector<ImGuiTableColumnSortSpecs> * __thiscall
ImVector<ImGuiTableColumnSortSpecs>::~ImVector(ImVector<ImGuiTableColumnSortSpecs> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiTableInstanceData>::~ImVector @ 00059818 =====

/* ImVector<ImGuiTableInstanceData>::~ImVector() */

ImVector<ImGuiTableInstanceData> * __thiscall
ImVector<ImGuiTableInstanceData>::~ImVector(ImVector<ImGuiTableInstanceData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImGuiTableTempData::~ImGuiTableTempData @ 0005986c =====

/* ImGuiTableTempData::~ImGuiTableTempData() */

ImGuiTableTempData * __thiscall ImGuiTableTempData::~ImGuiTableTempData(ImGuiTableTempData *this)

{
  ~ImGuiTableTempData(this);
  return this;
}


// ===== ImVector<ImGuiTableTempData>::clear @ 00059898 =====

/* ImVector<ImGuiTableTempData>::clear() */

void __thiscall ImVector<ImGuiTableTempData>::clear(ImVector<ImGuiTableTempData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGuiTableTempData::~ImGuiTableTempData @ 000598e8 =====

/* ImGuiTableTempData::~ImGuiTableTempData() */

ImGuiTableTempData * __thiscall ImGuiTableTempData::~ImGuiTableTempData(ImGuiTableTempData *this)

{
  ImDrawListSplitter::~ImDrawListSplitter((ImDrawListSplitter *)(this + 0x18));
  return this;
}


// ===== ImVector<ImGuiContextHook>::reserve @ 00059918 =====

/* ImVector<ImGuiContextHook>::reserve(int) */

void __thiscall ImVector<ImGuiContextHook>::reserve(ImVector<ImGuiContextHook> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 5);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 5);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImGuiContextHook>::_grow_capacity @ 000599b8 =====

/* ImVector<ImGuiContextHook>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiContextHook>::_grow_capacity(ImVector<ImGuiContextHook> *this,int param_1)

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


// ===== ImVector<ImGuiOldColumns>::ImVector @ 00059a44 =====

/* ImVector<ImGuiOldColumns>::ImVector() */

void __thiscall ImVector<ImGuiOldColumns>::ImVector(ImVector<ImGuiOldColumns> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiOldColumns>::~ImVector @ 00059a64 =====

/* ImVector<ImGuiOldColumns>::~ImVector() */

ImVector<ImGuiOldColumns> * __thiscall
ImVector<ImGuiOldColumns>::~ImVector(ImVector<ImGuiOldColumns> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImGuiOldColumns::~ImGuiOldColumns @ 00059ab8 =====

/* ImGuiOldColumns::~ImGuiOldColumns() */

ImGuiOldColumns * __thiscall ImGuiOldColumns::~ImGuiOldColumns(ImGuiOldColumns *this)

{
  ~ImGuiOldColumns(this);
  return this;
}


// ===== ImVector<ImGuiOldColumns>::clear @ 00059ae4 =====

/* ImVector<ImGuiOldColumns>::clear() */

void __thiscall ImVector<ImGuiOldColumns>::clear(ImVector<ImGuiOldColumns> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGuiOldColumns::~ImGuiOldColumns @ 00059b34 =====

/* ImGuiOldColumns::~ImGuiOldColumns() */

ImGuiOldColumns * __thiscall ImGuiOldColumns::~ImGuiOldColumns(ImGuiOldColumns *this)

{
  ImDrawListSplitter::~ImDrawListSplitter((ImDrawListSplitter *)(this + 0x70));
  ImVector<ImGuiOldColumnData>::~ImVector((ImVector<ImGuiOldColumnData> *)(this + 0x60));
  return this;
}


// ===== ImVector<ImGuiOldColumnData>::~ImVector @ 00059b70 =====

/* ImVector<ImGuiOldColumnData>::~ImVector() */

ImVector<ImGuiOldColumnData> * __thiscall
ImVector<ImGuiOldColumnData>::~ImVector(ImVector<ImGuiOldColumnData> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiOldColumnData>::~ImVector @ 00059b9c =====

/* ImVector<ImGuiOldColumnData>::~ImVector() */

ImVector<ImGuiOldColumnData> * __thiscall
ImVector<ImGuiOldColumnData>::~ImVector(ImVector<ImGuiOldColumnData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiWindowStackData>::reserve @ 00059bf0 =====

/* ImVector<ImGuiWindowStackData>::reserve(int) */

void __thiscall
ImVector<ImGuiWindowStackData>::reserve(ImVector<ImGuiWindowStackData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x68);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x68);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImGuiWindowStackData>::_grow_capacity @ 00059c98 =====

/* ImVector<ImGuiWindowStackData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiWindowStackData>::_grow_capacity(ImVector<ImGuiWindowStackData> *this,int param_1)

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


// ===== ImVector<ImGuiPopupData>::reserve @ 00059d24 =====

/* ImVector<ImGuiPopupData>::reserve(int) */

void __thiscall ImVector<ImGuiPopupData>::reserve(ImVector<ImGuiPopupData> *this,int param_1)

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


// ===== ImVector<ImGuiPopupData>::_grow_capacity @ 00059dcc =====

/* ImVector<ImGuiPopupData>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiPopupData>::_grow_capacity(ImVector<ImGuiPopupData> *this,int param_1)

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


// ===== ImVector<ImGuiGroupData>::reserve @ 00059e58 =====

/* ImVector<ImGuiGroupData>::reserve(int) */

void __thiscall ImVector<ImGuiGroupData>::reserve(ImVector<ImGuiGroupData> *this,int param_1)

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


// ===== ImVector<ImGuiGroupData>::_grow_capacity @ 00059f00 =====

/* ImVector<ImGuiGroupData>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiGroupData>::_grow_capacity(ImVector<ImGuiGroupData> *this,int param_1)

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


// ===== ImVector<float>::reserve @ 00059f8c =====

/* ImVector<float>::reserve(int) */

void __thiscall ImVector<float>::reserve(ImVector<float> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 2);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 2);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<float>::_grow_capacity @ 0005a02c =====

/* ImVector<float>::_grow_capacity(int) const */

int __thiscall ImVector<float>::_grow_capacity(ImVector<float> *this,int param_1)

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


// ===== ImVector<ImFont*>::reserve @ 0005a0b8 =====

/* ImVector<ImFont*>::reserve(int) */

void __thiscall ImVector<ImFont*>::reserve(ImVector<ImFont*> *this,int param_1)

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


// ===== ImVector<ImFont*>::_grow_capacity @ 0005a158 =====

/* ImVector<ImFont*>::_grow_capacity(int) const */

int __thiscall ImVector<ImFont*>::_grow_capacity(ImVector<ImFont*> *this,int param_1)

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


// ===== ImBitArray<666,0>::ImBitArray @ 0005a1e4 =====

/* ImBitArray<666, 0>::ImBitArray() */

ImBitArray<666,0> * __thiscall ImBitArray<666,0>::ImBitArray(ImBitArray<666,0> *this)

{
  ImBitArray<666,0>::ClearAllBits();
  return this;
}


// ===== ImBitArray<666,0>::ClearAllBits @ 0005a210 =====

/* ImBitArray<666, 0>::ClearAllBits() */

void __thiscall ImBitArray<666,0>::ClearAllBits(ImBitArray<666,0> *this)

{
  _memset(this,0,0x54);
  return;
}


// ===== ImBitArraySetBit @ 0005a23c =====

/* ImBitArraySetBit(unsigned int*, int) */

void ImBitArraySetBit(uint *param_1,int param_2)

{
  param_1[param_2 >> 5] = param_1[param_2 >> 5] | 1 << (ulong)(param_2 & 0x1f);
  return;
}


// ===== ImVector<unsigned_char>::reserve @ 0005a280 =====

/* ImVector<unsigned char>::reserve(int) */

void __thiscall ImVector<unsigned_char>::reserve(ImVector<unsigned_char> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<unsigned_char>::_grow_capacity @ 0005a320 =====

/* ImVector<unsigned char>::_grow_capacity(int) const */

int __thiscall ImVector<unsigned_char>::_grow_capacity(ImVector<unsigned_char> *this,int param_1)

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


// ===== ImVector<ImGuiSettingsHandler>::reserve @ 0005a3ac =====

/* ImVector<ImGuiSettingsHandler>::reserve(int) */

void __thiscall
ImVector<ImGuiSettingsHandler>::reserve(ImVector<ImGuiSettingsHandler> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x48);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x48);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImGuiSettingsHandler>::_grow_capacity @ 0005a454 =====

/* ImVector<ImGuiSettingsHandler>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiSettingsHandler>::_grow_capacity(ImVector<ImGuiSettingsHandler> *this,int param_1)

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


// ===== ImChunkStream<ImGuiWindowSettings>::chunk_size @ 0005a4e0 =====

/* ImChunkStream<ImGuiWindowSettings>::chunk_size(ImGuiWindowSettings const*) */

undefined4 __thiscall
ImChunkStream<ImGuiWindowSettings>::chunk_size
          (ImChunkStream<ImGuiWindowSettings> *this,ImGuiWindowSettings *param_1)

{
  return *(undefined4 *)(param_1 + -4);
}


// ===== ImPool<ImGuiTabBar>::GetByIndex @ 0005a4fc =====

/* ImPool<ImGuiTabBar>::GetByIndex(int) */

void ImPool<ImGuiTabBar>::GetByIndex(int param_1)

{
  ImVector<ImGuiTabBar>::operator[](param_1);
  return;
}


// ===== ImChunkStream<ImGuiTableSettings>::end @ 0005a528 =====

/* ImChunkStream<ImGuiTableSettings>::end() */

long __thiscall ImChunkStream<ImGuiTableSettings>::end(ImChunkStream<ImGuiTableSettings> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this;
}


// ===== ImChunkStream<ImGuiTableSettings>::chunk_size @ 0005a548 =====

/* ImChunkStream<ImGuiTableSettings>::chunk_size(ImGuiTableSettings const*) */

undefined4 __thiscall
ImChunkStream<ImGuiTableSettings>::chunk_size
          (ImChunkStream<ImGuiTableSettings> *this,ImGuiTableSettings *param_1)

{
  return *(undefined4 *)(param_1 + -4);
}


// ===== ImGui::StyleColorsDark @ 0005a564 =====

/* ImGui::StyleColorsDark(ImGuiStyle*) */

void ImGui::StyleColorsDark(ImGuiStyle *param_1)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ImGuiStyle *local_370;
  ImVec4 local_368;
  ImVec4 local_358;
  ImVec4 local_348;
  ImVec4 local_338;
  ImVec4 local_328;
  ImVec4 local_318;
  ImVec4 local_308;
  ImVec4 local_2f8;
  ImVec4 local_2e8;
  ImVec4 local_2d8;
  ImVec4 local_2c8;
  ImVec4 local_2b8;
  ImVec4 local_2a8;
  ImVec4 local_298;
  ImVec4 local_288;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  float fStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  float fStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  ImVec4 local_238;
  ImVec4 local_228;
  ImVec4 local_218;
  ImVec4 local_208;
  ImVec4 local_1f8;
  ImVec4 local_1e8;
  ImVec4 local_1d8;
  ImVec4 local_1c8;
  ImVec4 local_1b8;
  ImVec4 local_1a8;
  ImVec4 local_198;
  ImVec4 local_188;
  ImVec4 local_178;
  ImVec4 local_168;
  ImVec4 local_158;
  ImVec4 local_148;
  ImVec4 local_138;
  ImVec4 local_128;
  ImVec4 local_118;
  ImVec4 local_108;
  ImVec4 local_f8;
  ImVec4 local_e8;
  ImVec4 local_d8;
  ImVec4 local_c8;
  ImVec4 local_b8;
  ImVec4 local_a8;
  ImVec4 local_98;
  ImVec4 local_88;
  ImVec4 local_78;
  ImVec4 local_68;
  ImVec4 local_58;
  ImVec4 local_48;
  ImGuiStyle *local_38;
  ImGuiStyle *local_30;
  ImGuiStyle *local_28;
  
  local_370 = param_1;
  local_28 = param_1;
  if (param_1 == (ImGuiStyle *)0x0) {
    local_370 = (ImGuiStyle *)GetStyle();
  }
  local_30 = local_370;
  local_38 = local_370 + 0xe4;
  ImVec4::ImVec4(&local_48,1.0,1.0,1.0,1.0);
  *(undefined8 *)(local_38 + 8) = local_48._8_8_;
  *(undefined8 *)local_38 = local_48._0_8_;
  ImVec4::ImVec4(&local_58,0.5,0.5,0.5,1.0);
  *(undefined8 *)(local_38 + 0x18) = local_58._8_8_;
  *(undefined8 *)(local_38 + 0x10) = local_58._0_8_;
  ImVec4::ImVec4(&local_68,0.06,0.06,0.06,0.94);
  *(undefined8 *)(local_38 + 0x28) = local_68._8_8_;
  *(undefined8 *)(local_38 + 0x20) = local_68._0_8_;
  ImVec4::ImVec4(&local_78,0.0,0.0,0.0,0.0);
  *(undefined8 *)(local_38 + 0x38) = local_78._8_8_;
  *(undefined8 *)(local_38 + 0x30) = local_78._0_8_;
  ImVec4::ImVec4(&local_88,0.08,0.08,0.08,0.94);
  *(undefined8 *)(local_38 + 0x48) = local_88._8_8_;
  *(undefined8 *)(local_38 + 0x40) = local_88._0_8_;
  ImVec4::ImVec4(&local_98,0.43,0.43,0.5,0.5);
  *(undefined8 *)(local_38 + 0x58) = local_98._8_8_;
  *(undefined8 *)(local_38 + 0x50) = local_98._0_8_;
  ImVec4::ImVec4(&local_a8,0.0,0.0,0.0,0.0);
  *(undefined8 *)(local_38 + 0x68) = local_a8._8_8_;
  *(undefined8 *)(local_38 + 0x60) = local_a8._0_8_;
  ImVec4::ImVec4(&local_b8,0.16,0.29,0.48,0.54);
  *(undefined8 *)(local_38 + 0x78) = local_b8._8_8_;
  *(undefined8 *)(local_38 + 0x70) = local_b8._0_8_;
  ImVec4::ImVec4(&local_c8,0.26,0.59,0.98,0.4);
  *(undefined8 *)(local_38 + 0x88) = local_c8._8_8_;
  *(undefined8 *)(local_38 + 0x80) = local_c8._0_8_;
  ImVec4::ImVec4(&local_d8,0.26,0.59,0.98,0.67);
  *(undefined8 *)(local_38 + 0x98) = local_d8._8_8_;
  *(undefined8 *)(local_38 + 0x90) = local_d8._0_8_;
  ImVec4::ImVec4(&local_e8,0.04,0.04,0.04,1.0);
  *(undefined8 *)(local_38 + 0xa8) = local_e8._8_8_;
  *(undefined8 *)(local_38 + 0xa0) = local_e8._0_8_;
  ImVec4::ImVec4(&local_f8,0.16,0.29,0.48,1.0);
  *(undefined8 *)(local_38 + 0xb8) = local_f8._8_8_;
  *(undefined8 *)(local_38 + 0xb0) = local_f8._0_8_;
  ImVec4::ImVec4(&local_108,0.0,0.0,0.0,0.51);
  *(undefined8 *)(local_38 + 200) = local_108._8_8_;
  *(undefined8 *)(local_38 + 0xc0) = local_108._0_8_;
  ImVec4::ImVec4(&local_118,0.14,0.14,0.14,1.0);
  *(undefined8 *)(local_38 + 0xd8) = local_118._8_8_;
  *(undefined8 *)(local_38 + 0xd0) = local_118._0_8_;
  ImVec4::ImVec4(&local_128,0.02,0.02,0.02,0.53);
  *(undefined8 *)(local_38 + 0xe8) = local_128._8_8_;
  *(undefined8 *)(local_38 + 0xe0) = local_128._0_8_;
  ImVec4::ImVec4(&local_138,0.31,0.31,0.31,1.0);
  *(undefined8 *)(local_38 + 0xf8) = local_138._8_8_;
  *(undefined8 *)(local_38 + 0xf0) = local_138._0_8_;
  ImVec4::ImVec4(&local_148,0.41,0.41,0.41,1.0);
  *(undefined8 *)(local_38 + 0x108) = local_148._8_8_;
  *(undefined8 *)(local_38 + 0x100) = local_148._0_8_;
  ImVec4::ImVec4(&local_158,0.51,0.51,0.51,1.0);
  *(undefined8 *)(local_38 + 0x118) = local_158._8_8_;
  *(undefined8 *)(local_38 + 0x110) = local_158._0_8_;
  ImVec4::ImVec4(&local_168,0.26,0.59,0.98,1.0);
  *(undefined8 *)(local_38 + 0x128) = local_168._8_8_;
  *(undefined8 *)(local_38 + 0x120) = local_168._0_8_;
  ImVec4::ImVec4(&local_178,0.24,0.52,0.88,1.0);
  *(undefined8 *)(local_38 + 0x138) = local_178._8_8_;
  *(undefined8 *)(local_38 + 0x130) = local_178._0_8_;
  ImVec4::ImVec4(&local_188,0.26,0.59,0.98,1.0);
  *(undefined8 *)(local_38 + 0x148) = local_188._8_8_;
  *(undefined8 *)(local_38 + 0x140) = local_188._0_8_;
  ImVec4::ImVec4(&local_198,0.26,0.59,0.98,0.4);
  *(undefined8 *)(local_38 + 0x158) = local_198._8_8_;
  *(undefined8 *)(local_38 + 0x150) = local_198._0_8_;
  ImVec4::ImVec4(&local_1a8,0.26,0.59,0.98,1.0);
  *(undefined8 *)(local_38 + 0x168) = local_1a8._8_8_;
  *(undefined8 *)(local_38 + 0x160) = local_1a8._0_8_;
  ImVec4::ImVec4(&local_1b8,0.06,0.53,0.98,1.0);
  *(undefined8 *)(local_38 + 0x178) = local_1b8._8_8_;
  *(undefined8 *)(local_38 + 0x170) = local_1b8._0_8_;
  ImVec4::ImVec4(&local_1c8,0.26,0.59,0.98,0.31);
  *(undefined8 *)(local_38 + 0x188) = local_1c8._8_8_;
  *(undefined8 *)(local_38 + 0x180) = local_1c8._0_8_;
  ImVec4::ImVec4(&local_1d8,0.26,0.59,0.98,0.8);
  *(undefined8 *)(local_38 + 0x198) = local_1d8._8_8_;
  *(undefined8 *)(local_38 + 400) = local_1d8._0_8_;
  ImVec4::ImVec4(&local_1e8,0.26,0.59,0.98,1.0);
  *(undefined8 *)(local_38 + 0x1a8) = local_1e8._8_8_;
  *(undefined8 *)(local_38 + 0x1a0) = local_1e8._0_8_;
  *(undefined8 *)(local_38 + 0x1b8) = *(undefined8 *)(local_38 + 0x58);
  *(undefined8 *)(local_38 + 0x1b0) = *(undefined8 *)(local_38 + 0x50);
  ImVec4::ImVec4(&local_1f8,0.1,0.4,0.75,0.78);
  *(undefined8 *)(local_38 + 0x1c8) = local_1f8._8_8_;
  *(undefined8 *)(local_38 + 0x1c0) = local_1f8._0_8_;
  ImVec4::ImVec4(&local_208,0.1,0.4,0.75,1.0);
  *(undefined8 *)(local_38 + 0x1d8) = local_208._8_8_;
  *(undefined8 *)(local_38 + 0x1d0) = local_208._0_8_;
  ImVec4::ImVec4(&local_218,0.26,0.59,0.98,0.2);
  *(undefined8 *)(local_38 + 0x1e8) = local_218._8_8_;
  *(undefined8 *)(local_38 + 0x1e0) = local_218._0_8_;
  ImVec4::ImVec4(&local_228,0.26,0.59,0.98,0.67);
  uVar3 = 0x3f7ae148;
  *(undefined8 *)(local_38 + 0x1f8) = local_228._8_8_;
  *(undefined8 *)(local_38 + 0x1f0) = local_228._0_8_;
  uVar4 = 0x3f733333;
  ImVec4::ImVec4(&local_238,0.26,0.59,0.98,0.95);
  *(undefined8 *)(local_38 + 0x208) = local_238._8_8_;
  *(undefined8 *)(local_38 + 0x200) = local_238._0_8_;
  local_248 = ImLerp((ImVec4 *)(local_38 + 0x180),(ImVec4 *)(local_38 + 0xb0),0.8);
  fVar1 = local_238.field0_0x0;
  *(ulong *)(local_38 + 0x218) = CONCAT44(uVar4,uVar3);
  *(ulong *)(local_38 + 0x210) = CONCAT44(fVar1,local_248);
  *(undefined8 *)(local_38 + 0x228) = *(undefined8 *)(local_38 + 0x198);
  *(undefined8 *)(local_38 + 0x220) = *(undefined8 *)(local_38 + 400);
  fStack_244 = fVar1;
  uStack_240 = uVar3;
  uStack_23c = uVar4;
  local_258 = ImLerp((ImVec4 *)(local_38 + 0x1a0),(ImVec4 *)(local_38 + 0xb0),0.6);
  uVar2 = CONCAT44(fVar1,local_258);
  *(ulong *)(local_38 + 0x238) = CONCAT44(uVar4,uVar3);
  *(undefined8 *)(local_38 + 0x230) = uVar2;
  fStack_254 = fVar1;
  uStack_250 = uVar3;
  uStack_24c = uVar4;
  local_268 = ImLerp((ImVec4 *)(local_38 + 0x210),(ImVec4 *)(local_38 + 0xa0),0.8);
  uStack_264 = (undefined4)uVar2;
  uVar2 = CONCAT44(uStack_264,local_268);
  *(ulong *)(local_38 + 0x248) = CONCAT44(uVar4,uVar3);
  *(undefined8 *)(local_38 + 0x240) = uVar2;
  uStack_260 = uVar3;
  uStack_25c = uVar4;
  local_278 = ImLerp((ImVec4 *)(local_38 + 0x230),(ImVec4 *)(local_38 + 0xa0),0.4);
  uStack_274 = (undefined4)uVar2;
  *(ulong *)(local_38 + 600) = CONCAT44(uVar4,uVar3);
  *(ulong *)(local_38 + 0x250) = CONCAT44(uStack_274,local_278);
  uStack_270 = uVar3;
  uStack_26c = uVar4;
  ImVec4::ImVec4(&local_288,0.61,0.61,0.61,1.0);
  *(undefined8 *)(local_38 + 0x268) = local_288._8_8_;
  *(undefined8 *)(local_38 + 0x260) = local_288._0_8_;
  ImVec4::ImVec4(&local_298,1.0,0.43,0.35,1.0);
  *(undefined8 *)(local_38 + 0x278) = local_298._8_8_;
  *(undefined8 *)(local_38 + 0x270) = local_298._0_8_;
  ImVec4::ImVec4(&local_2a8,0.9,0.7,0.0,1.0);
  *(undefined8 *)(local_38 + 0x288) = local_2a8._8_8_;
  *(undefined8 *)(local_38 + 0x280) = local_2a8._0_8_;
  ImVec4::ImVec4(&local_2b8,1.0,0.6,0.0,1.0);
  *(undefined8 *)(local_38 + 0x298) = local_2b8._8_8_;
  *(undefined8 *)(local_38 + 0x290) = local_2b8._0_8_;
  ImVec4::ImVec4(&local_2c8,0.19,0.19,0.2,1.0);
  *(undefined8 *)(local_38 + 0x2a8) = local_2c8._8_8_;
  *(undefined8 *)(local_38 + 0x2a0) = local_2c8._0_8_;
  ImVec4::ImVec4(&local_2d8,0.31,0.31,0.35,1.0);
  *(undefined8 *)(local_38 + 0x2b8) = local_2d8._8_8_;
  *(undefined8 *)(local_38 + 0x2b0) = local_2d8._0_8_;
  ImVec4::ImVec4(&local_2e8,0.23,0.23,0.25,1.0);
  *(undefined8 *)(local_38 + 0x2c8) = local_2e8._8_8_;
  *(undefined8 *)(local_38 + 0x2c0) = local_2e8._0_8_;
  ImVec4::ImVec4(&local_2f8,0.0,0.0,0.0,0.0);
  *(undefined8 *)(local_38 + 0x2d8) = local_2f8._8_8_;
  *(undefined8 *)(local_38 + 0x2d0) = local_2f8._0_8_;
  ImVec4::ImVec4(&local_308,1.0,1.0,1.0,0.06);
  *(undefined8 *)(local_38 + 0x2e8) = local_308._8_8_;
  *(undefined8 *)(local_38 + 0x2e0) = local_308._0_8_;
  ImVec4::ImVec4(&local_318,0.26,0.59,0.98,0.35);
  *(undefined8 *)(local_38 + 0x2f8) = local_318._8_8_;
  *(undefined8 *)(local_38 + 0x2f0) = local_318._0_8_;
  ImVec4::ImVec4(&local_328,1.0,1.0,0.0,0.9);
  *(undefined8 *)(local_38 + 0x308) = local_328._8_8_;
  *(undefined8 *)(local_38 + 0x300) = local_328._0_8_;
  ImVec4::ImVec4(&local_338,0.26,0.59,0.98,1.0);
  *(undefined8 *)(local_38 + 0x318) = local_338._8_8_;
  *(undefined8 *)(local_38 + 0x310) = local_338._0_8_;
  ImVec4::ImVec4(&local_348,1.0,1.0,1.0,0.7);
  *(undefined8 *)(local_38 + 0x328) = local_348._8_8_;
  *(undefined8 *)(local_38 + 800) = local_348._0_8_;
  ImVec4::ImVec4(&local_358,0.8,0.8,0.8,0.2);
  *(undefined8 *)(local_38 + 0x338) = local_358._8_8_;
  *(undefined8 *)(local_38 + 0x330) = local_358._0_8_;
  ImVec4::ImVec4(&local_368,0.8,0.8,0.8,0.35);
  *(undefined8 *)(local_38 + 0x348) = local_368._8_8_;
  *(undefined8 *)(local_38 + 0x340) = local_368._0_8_;
  return;
}


// ===== ImLerp @ 0005af4c =====

/* ImLerp(ImVec4 const&, ImVec4 const&, float) */

float ImLerp(ImVec4 *param_1,ImVec4 *param_2,float param_3)

{
  ImVec4 local_20;
  
  ImVec4::ImVec4(&local_20,
                 param_1->field0_0x0 + param_3 * (param_2->field0_0x0 - param_1->field0_0x0),
                 param_1->field1_0x4 + param_3 * (param_2->field1_0x4 - param_1->field1_0x4),
                 param_1->field2_0x8 + param_3 * (param_2->field2_0x8 - param_1->field2_0x8),
                 param_1->field3_0xc + param_3 * (param_2->field3_0xc - param_1->field3_0xc));
  return local_20.field0_0x0;
}


// ===== ImGui::StyleColorsClassic @ 0005b018 =====

/* ImGui::StyleColorsClassic(ImGuiStyle*) */

void ImGui::StyleColorsClassic(ImGuiStyle *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ImGuiStyle *local_370;
  ImVec4 local_368;
  ImVec4 local_358;
  ImVec4 local_348;
  ImVec4 local_338;
  ImVec4 local_328;
  ImVec4 local_318;
  ImVec4 local_308;
  ImVec4 local_2f8;
  ImVec4 local_2e8;
  ImVec4 local_2d8;
  ImVec4 local_2c8;
  ImVec4 local_2b8;
  ImVec4 local_2a8;
  ImVec4 local_298;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  float fStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  ImVec4 local_248;
  ImVec4 local_238;
  ImVec4 local_228;
  ImVec4 local_218;
  ImVec4 local_208;
  ImVec4 local_1f8;
  ImVec4 local_1e8;
  ImVec4 local_1d8;
  ImVec4 local_1c8;
  ImVec4 local_1b8;
  ImVec4 local_1a8;
  ImVec4 local_198;
  ImVec4 local_188;
  ImVec4 local_178;
  ImVec4 local_168;
  ImVec4 local_158;
  ImVec4 local_148;
  ImVec4 local_138;
  ImVec4 local_128;
  ImVec4 local_118;
  ImVec4 local_108;
  ImVec4 local_f8;
  ImVec4 local_e8;
  ImVec4 local_d8;
  ImVec4 local_c8;
  ImVec4 local_b8;
  ImVec4 local_a8;
  ImVec4 local_98;
  ImVec4 local_88;
  ImVec4 local_78;
  ImVec4 local_68;
  ImVec4 local_58;
  ImVec4 local_48;
  ImGuiStyle *local_38;
  ImGuiStyle *local_30;
  ImGuiStyle *local_28;
  
  local_370 = param_1;
  local_28 = param_1;
  if (param_1 == (ImGuiStyle *)0x0) {
    local_370 = (ImGuiStyle *)GetStyle();
  }
  local_30 = local_370;
  local_38 = local_370 + 0xe4;
  ImVec4::ImVec4(&local_48,0.9,0.9,0.9,1.0);
  *(undefined8 *)(local_38 + 8) = local_48._8_8_;
  *(undefined8 *)local_38 = local_48._0_8_;
  ImVec4::ImVec4(&local_58,0.6,0.6,0.6,1.0);
  *(undefined8 *)(local_38 + 0x18) = local_58._8_8_;
  *(undefined8 *)(local_38 + 0x10) = local_58._0_8_;
  ImVec4::ImVec4(&local_68,0.0,0.0,0.0,0.85);
  *(undefined8 *)(local_38 + 0x28) = local_68._8_8_;
  *(undefined8 *)(local_38 + 0x20) = local_68._0_8_;
  ImVec4::ImVec4(&local_78,0.0,0.0,0.0,0.0);
  *(undefined8 *)(local_38 + 0x38) = local_78._8_8_;
  *(undefined8 *)(local_38 + 0x30) = local_78._0_8_;
  ImVec4::ImVec4(&local_88,0.11,0.11,0.14,0.92);
  *(undefined8 *)(local_38 + 0x48) = local_88._8_8_;
  *(undefined8 *)(local_38 + 0x40) = local_88._0_8_;
  ImVec4::ImVec4(&local_98,0.5,0.5,0.5,0.5);
  *(undefined8 *)(local_38 + 0x58) = local_98._8_8_;
  *(undefined8 *)(local_38 + 0x50) = local_98._0_8_;
  ImVec4::ImVec4(&local_a8,0.0,0.0,0.0,0.0);
  *(undefined8 *)(local_38 + 0x68) = local_a8._8_8_;
  *(undefined8 *)(local_38 + 0x60) = local_a8._0_8_;
  ImVec4::ImVec4(&local_b8,0.43,0.43,0.43,0.39);
  *(undefined8 *)(local_38 + 0x78) = local_b8._8_8_;
  *(undefined8 *)(local_38 + 0x70) = local_b8._0_8_;
  ImVec4::ImVec4(&local_c8,0.47,0.47,0.69,0.4);
  *(undefined8 *)(local_38 + 0x88) = local_c8._8_8_;
  *(undefined8 *)(local_38 + 0x80) = local_c8._0_8_;
  ImVec4::ImVec4(&local_d8,0.42,0.41,0.64,0.69);
  *(undefined8 *)(local_38 + 0x98) = local_d8._8_8_;
  *(undefined8 *)(local_38 + 0x90) = local_d8._0_8_;
  ImVec4::ImVec4(&local_e8,0.27,0.27,0.54,0.83);
  *(undefined8 *)(local_38 + 0xa8) = local_e8._8_8_;
  *(undefined8 *)(local_38 + 0xa0) = local_e8._0_8_;
  ImVec4::ImVec4(&local_f8,0.32,0.32,0.63,0.87);
  *(undefined8 *)(local_38 + 0xb8) = local_f8._8_8_;
  *(undefined8 *)(local_38 + 0xb0) = local_f8._0_8_;
  ImVec4::ImVec4(&local_108,0.4,0.4,0.8,0.2);
  *(undefined8 *)(local_38 + 200) = local_108._8_8_;
  *(undefined8 *)(local_38 + 0xc0) = local_108._0_8_;
  ImVec4::ImVec4(&local_118,0.4,0.4,0.55,0.8);
  *(undefined8 *)(local_38 + 0xd8) = local_118._8_8_;
  *(undefined8 *)(local_38 + 0xd0) = local_118._0_8_;
  ImVec4::ImVec4(&local_128,0.2,0.25,0.3,0.6);
  *(undefined8 *)(local_38 + 0xe8) = local_128._8_8_;
  *(undefined8 *)(local_38 + 0xe0) = local_128._0_8_;
  ImVec4::ImVec4(&local_138,0.4,0.4,0.8,0.3);
  *(undefined8 *)(local_38 + 0xf8) = local_138._8_8_;
  *(undefined8 *)(local_38 + 0xf0) = local_138._0_8_;
  ImVec4::ImVec4(&local_148,0.4,0.4,0.8,0.4);
  *(undefined8 *)(local_38 + 0x108) = local_148._8_8_;
  *(undefined8 *)(local_38 + 0x100) = local_148._0_8_;
  ImVec4::ImVec4(&local_158,0.41,0.39,0.8,0.6);
  *(undefined8 *)(local_38 + 0x118) = local_158._8_8_;
  *(undefined8 *)(local_38 + 0x110) = local_158._0_8_;
  ImVec4::ImVec4(&local_168,0.9,0.9,0.9,0.5);
  *(undefined8 *)(local_38 + 0x128) = local_168._8_8_;
  *(undefined8 *)(local_38 + 0x120) = local_168._0_8_;
  ImVec4::ImVec4(&local_178,1.0,1.0,1.0,0.3);
  *(undefined8 *)(local_38 + 0x138) = local_178._8_8_;
  *(undefined8 *)(local_38 + 0x130) = local_178._0_8_;
  ImVec4::ImVec4(&local_188,0.41,0.39,0.8,0.6);
  *(undefined8 *)(local_38 + 0x148) = local_188._8_8_;
  *(undefined8 *)(local_38 + 0x140) = local_188._0_8_;
  ImVec4::ImVec4(&local_198,0.35,0.4,0.61,0.62);
  *(undefined8 *)(local_38 + 0x158) = local_198._8_8_;
  *(undefined8 *)(local_38 + 0x150) = local_198._0_8_;
  ImVec4::ImVec4(&local_1a8,0.4,0.48,0.71,0.79);
  *(undefined8 *)(local_38 + 0x168) = local_1a8._8_8_;
  *(undefined8 *)(local_38 + 0x160) = local_1a8._0_8_;
  ImVec4::ImVec4(&local_1b8,0.46,0.54,0.8,1.0);
  *(undefined8 *)(local_38 + 0x178) = local_1b8._8_8_;
  *(undefined8 *)(local_38 + 0x170) = local_1b8._0_8_;
  ImVec4::ImVec4(&local_1c8,0.4,0.4,0.9,0.45);
  *(undefined8 *)(local_38 + 0x188) = local_1c8._8_8_;
  *(undefined8 *)(local_38 + 0x180) = local_1c8._0_8_;
  ImVec4::ImVec4(&local_1d8,0.45,0.45,0.9,0.8);
  *(undefined8 *)(local_38 + 0x198) = local_1d8._8_8_;
  *(undefined8 *)(local_38 + 400) = local_1d8._0_8_;
  ImVec4::ImVec4(&local_1e8,0.53,0.53,0.87,0.8);
  *(undefined8 *)(local_38 + 0x1a8) = local_1e8._8_8_;
  *(undefined8 *)(local_38 + 0x1a0) = local_1e8._0_8_;
  ImVec4::ImVec4(&local_1f8,0.5,0.5,0.5,0.6);
  *(undefined8 *)(local_38 + 0x1b8) = local_1f8._8_8_;
  *(undefined8 *)(local_38 + 0x1b0) = local_1f8._0_8_;
  ImVec4::ImVec4(&local_208,0.6,0.6,0.7,1.0);
  *(undefined8 *)(local_38 + 0x1c8) = local_208._8_8_;
  *(undefined8 *)(local_38 + 0x1c0) = local_208._0_8_;
  ImVec4::ImVec4(&local_218,0.7,0.7,0.9,1.0);
  *(undefined8 *)(local_38 + 0x1d8) = local_218._8_8_;
  *(undefined8 *)(local_38 + 0x1d0) = local_218._0_8_;
  ImVec4::ImVec4(&local_228,1.0,1.0,1.0,0.1);
  *(undefined8 *)(local_38 + 0x1e8) = local_228._8_8_;
  *(undefined8 *)(local_38 + 0x1e0) = local_228._0_8_;
  ImVec4::ImVec4(&local_238,0.78,0.82,1.0,0.6);
  uVar3 = 0x3f666666;
  uVar2 = 0x3f800000;
  *(undefined8 *)(local_38 + 0x1f8) = local_238._8_8_;
  *(undefined8 *)(local_38 + 0x1f0) = local_238._0_8_;
  ImVec4::ImVec4(&local_248,0.78,0.82,1.0,0.9);
  *(undefined8 *)(local_38 + 0x208) = local_248._8_8_;
  *(undefined8 *)(local_38 + 0x200) = local_248._0_8_;
  local_258 = ImLerp((ImVec4 *)(local_38 + 0x180),(ImVec4 *)(local_38 + 0xb0),0.8);
  fStack_254 = local_248.field0_0x0;
  *(ulong *)(local_38 + 0x218) = CONCAT44(uVar3,uVar2);
  *(ulong *)(local_38 + 0x210) = CONCAT44(fStack_254,local_258);
  uVar1 = *(undefined8 *)(local_38 + 400);
  *(undefined8 *)(local_38 + 0x228) = *(undefined8 *)(local_38 + 0x198);
  *(undefined8 *)(local_38 + 0x220) = uVar1;
  uStack_250 = uVar2;
  uStack_24c = uVar3;
  local_268 = ImLerp((ImVec4 *)(local_38 + 0x1a0),(ImVec4 *)(local_38 + 0xb0),0.6);
  uStack_264 = (undefined4)uVar1;
  uVar1 = CONCAT44(uStack_264,local_268);
  *(ulong *)(local_38 + 0x238) = CONCAT44(uVar3,uVar2);
  *(undefined8 *)(local_38 + 0x230) = uVar1;
  uStack_260 = uVar2;
  uStack_25c = uVar3;
  local_278 = ImLerp((ImVec4 *)(local_38 + 0x210),(ImVec4 *)(local_38 + 0xa0),0.8);
  uStack_274 = (undefined4)uVar1;
  uVar1 = CONCAT44(uStack_274,local_278);
  *(ulong *)(local_38 + 0x248) = CONCAT44(uVar3,uVar2);
  *(undefined8 *)(local_38 + 0x240) = uVar1;
  uStack_270 = uVar2;
  uStack_26c = uVar3;
  local_288 = ImLerp((ImVec4 *)(local_38 + 0x230),(ImVec4 *)(local_38 + 0xa0),0.4);
  uStack_284 = (undefined4)uVar1;
  *(ulong *)(local_38 + 600) = CONCAT44(uVar3,uVar2);
  *(ulong *)(local_38 + 0x250) = CONCAT44(uStack_284,local_288);
  uStack_280 = uVar2;
  uStack_27c = uVar3;
  ImVec4::ImVec4(&local_298,1.0,1.0,1.0,1.0);
  *(undefined8 *)(local_38 + 0x268) = local_298._8_8_;
  *(undefined8 *)(local_38 + 0x260) = local_298._0_8_;
  ImVec4::ImVec4(&local_2a8,0.9,0.7,0.0,1.0);
  *(undefined8 *)(local_38 + 0x278) = local_2a8._8_8_;
  *(undefined8 *)(local_38 + 0x270) = local_2a8._0_8_;
  ImVec4::ImVec4(&local_2b8,0.9,0.7,0.0,1.0);
  *(undefined8 *)(local_38 + 0x288) = local_2b8._8_8_;
  *(undefined8 *)(local_38 + 0x280) = local_2b8._0_8_;
  ImVec4::ImVec4(&local_2c8,1.0,0.6,0.0,1.0);
  *(undefined8 *)(local_38 + 0x298) = local_2c8._8_8_;
  *(undefined8 *)(local_38 + 0x290) = local_2c8._0_8_;
  ImVec4::ImVec4(&local_2d8,0.27,0.27,0.38,1.0);
  *(undefined8 *)(local_38 + 0x2a8) = local_2d8._8_8_;
  *(undefined8 *)(local_38 + 0x2a0) = local_2d8._0_8_;
  ImVec4::ImVec4(&local_2e8,0.31,0.31,0.45,1.0);
  *(undefined8 *)(local_38 + 0x2b8) = local_2e8._8_8_;
  *(undefined8 *)(local_38 + 0x2b0) = local_2e8._0_8_;
  ImVec4::ImVec4(&local_2f8,0.26,0.26,0.28,1.0);
  *(undefined8 *)(local_38 + 0x2c8) = local_2f8._8_8_;
  *(undefined8 *)(local_38 + 0x2c0) = local_2f8._0_8_;
  ImVec4::ImVec4(&local_308,0.0,0.0,0.0,0.0);
  *(undefined8 *)(local_38 + 0x2d8) = local_308._8_8_;
  *(undefined8 *)(local_38 + 0x2d0) = local_308._0_8_;
  ImVec4::ImVec4(&local_318,1.0,1.0,1.0,0.07);
  *(undefined8 *)(local_38 + 0x2e8) = local_318._8_8_;
  *(undefined8 *)(local_38 + 0x2e0) = local_318._0_8_;
  ImVec4::ImVec4(&local_328,0.0,0.0,1.0,0.35);
  *(undefined8 *)(local_38 + 0x2f8) = local_328._8_8_;
  *(undefined8 *)(local_38 + 0x2f0) = local_328._0_8_;
  ImVec4::ImVec4(&local_338,1.0,1.0,0.0,0.9);
  *(undefined8 *)(local_38 + 0x308) = local_338._8_8_;
  *(undefined8 *)(local_38 + 0x300) = local_338._0_8_;
  *(undefined8 *)(local_38 + 0x318) = *(undefined8 *)(local_38 + 0x198);
  *(undefined8 *)(local_38 + 0x310) = *(undefined8 *)(local_38 + 400);
  ImVec4::ImVec4(&local_348,1.0,1.0,1.0,0.7);
  *(undefined8 *)(local_38 + 0x328) = local_348._8_8_;
  *(undefined8 *)(local_38 + 800) = local_348._0_8_;
  ImVec4::ImVec4(&local_358,0.8,0.8,0.8,0.2);
  *(undefined8 *)(local_38 + 0x338) = local_358._8_8_;
  *(undefined8 *)(local_38 + 0x330) = local_358._0_8_;
  ImVec4::ImVec4(&local_368,0.2,0.2,0.2,0.35);
  *(undefined8 *)(local_38 + 0x348) = local_368._8_8_;
  *(undefined8 *)(local_38 + 0x340) = local_368._0_8_;
  return;
}


// ===== ImGui::StyleColorsLight @ 0005ba20 =====

/* ImGui::StyleColorsLight(ImGuiStyle*) */

void ImGui::StyleColorsLight(ImGuiStyle *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ImGuiStyle *local_370;
  ImVec4 local_368;
  ImVec4 local_358;
  ImVec4 local_348;
  ImVec4 local_338;
  ImVec4 local_328;
  ImVec4 local_318;
  ImVec4 local_308;
  ImVec4 local_2f8;
  ImVec4 local_2e8;
  ImVec4 local_2d8;
  ImVec4 local_2c8;
  ImVec4 local_2b8;
  ImVec4 local_2a8;
  ImVec4 local_298;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  ImVec4 local_248;
  ImVec4 local_238;
  ImVec4 local_228;
  ImVec4 local_218;
  ImVec4 local_208;
  ImVec4 local_1f8;
  ImVec4 local_1e8;
  ImVec4 local_1d8;
  ImVec4 local_1c8;
  ImVec4 local_1b8;
  ImVec4 local_1a8;
  ImVec4 local_198;
  ImVec4 local_188;
  ImVec4 local_178;
  ImVec4 local_168;
  ImVec4 local_158;
  ImVec4 local_148;
  ImVec4 local_138;
  ImVec4 local_128;
  ImVec4 local_118;
  ImVec4 local_108;
  ImVec4 local_f8;
  ImVec4 local_e8;
  ImVec4 local_d8;
  ImVec4 local_c8;
  ImVec4 local_b8;
  ImVec4 local_a8;
  ImVec4 local_98;
  ImVec4 local_88;
  ImVec4 local_78;
  ImVec4 local_68;
  ImVec4 local_58;
  ImVec4 local_48;
  ImGuiStyle *local_38;
  ImGuiStyle *local_30;
  ImGuiStyle *local_28;
  
  local_370 = param_1;
  local_28 = param_1;
  if (param_1 == (ImGuiStyle *)0x0) {
    local_370 = (ImGuiStyle *)GetStyle();
  }
  local_30 = local_370;
  local_38 = local_370 + 0xe4;
  ImVec4::ImVec4(&local_48,0.0,0.0,0.0,1.0);
  *(undefined8 *)(local_38 + 8) = local_48._8_8_;
  *(undefined8 *)local_38 = local_48._0_8_;
  ImVec4::ImVec4(&local_58,0.6,0.6,0.6,1.0);
  *(undefined8 *)(local_38 + 0x18) = local_58._8_8_;
  *(undefined8 *)(local_38 + 0x10) = local_58._0_8_;
  ImVec4::ImVec4(&local_68,0.94,0.94,0.94,1.0);
  *(undefined8 *)(local_38 + 0x28) = local_68._8_8_;
  *(undefined8 *)(local_38 + 0x20) = local_68._0_8_;
  ImVec4::ImVec4(&local_78,0.0,0.0,0.0,0.0);
  *(undefined8 *)(local_38 + 0x38) = local_78._8_8_;
  *(undefined8 *)(local_38 + 0x30) = local_78._0_8_;
  ImVec4::ImVec4(&local_88,1.0,1.0,1.0,0.98);
  *(undefined8 *)(local_38 + 0x48) = local_88._8_8_;
  *(undefined8 *)(local_38 + 0x40) = local_88._0_8_;
  ImVec4::ImVec4(&local_98,0.0,0.0,0.0,0.3);
  *(undefined8 *)(local_38 + 0x58) = local_98._8_8_;
  *(undefined8 *)(local_38 + 0x50) = local_98._0_8_;
  ImVec4::ImVec4(&local_a8,0.0,0.0,0.0,0.0);
  *(undefined8 *)(local_38 + 0x68) = local_a8._8_8_;
  *(undefined8 *)(local_38 + 0x60) = local_a8._0_8_;
  ImVec4::ImVec4(&local_b8,1.0,1.0,1.0,1.0);
  *(undefined8 *)(local_38 + 0x78) = local_b8._8_8_;
  *(undefined8 *)(local_38 + 0x70) = local_b8._0_8_;
  ImVec4::ImVec4(&local_c8,0.26,0.59,0.98,0.4);
  *(undefined8 *)(local_38 + 0x88) = local_c8._8_8_;
  *(undefined8 *)(local_38 + 0x80) = local_c8._0_8_;
  ImVec4::ImVec4(&local_d8,0.26,0.59,0.98,0.67);
  *(undefined8 *)(local_38 + 0x98) = local_d8._8_8_;
  *(undefined8 *)(local_38 + 0x90) = local_d8._0_8_;
  ImVec4::ImVec4(&local_e8,0.96,0.96,0.96,1.0);
  *(undefined8 *)(local_38 + 0xa8) = local_e8._8_8_;
  *(undefined8 *)(local_38 + 0xa0) = local_e8._0_8_;
  ImVec4::ImVec4(&local_f8,0.82,0.82,0.82,1.0);
  *(undefined8 *)(local_38 + 0xb8) = local_f8._8_8_;
  *(undefined8 *)(local_38 + 0xb0) = local_f8._0_8_;
  ImVec4::ImVec4(&local_108,1.0,1.0,1.0,0.51);
  *(undefined8 *)(local_38 + 200) = local_108._8_8_;
  *(undefined8 *)(local_38 + 0xc0) = local_108._0_8_;
  ImVec4::ImVec4(&local_118,0.86,0.86,0.86,1.0);
  *(undefined8 *)(local_38 + 0xd8) = local_118._8_8_;
  *(undefined8 *)(local_38 + 0xd0) = local_118._0_8_;
  ImVec4::ImVec4(&local_128,0.98,0.98,0.98,0.53);
  *(undefined8 *)(local_38 + 0xe8) = local_128._8_8_;
  *(undefined8 *)(local_38 + 0xe0) = local_128._0_8_;
  ImVec4::ImVec4(&local_138,0.69,0.69,0.69,0.8);
  *(undefined8 *)(local_38 + 0xf8) = local_138._8_8_;
  *(undefined8 *)(local_38 + 0xf0) = local_138._0_8_;
  ImVec4::ImVec4(&local_148,0.49,0.49,0.49,0.8);
  *(undefined8 *)(local_38 + 0x108) = local_148._8_8_;
  *(undefined8 *)(local_38 + 0x100) = local_148._0_8_;
  ImVec4::ImVec4(&local_158,0.49,0.49,0.49,1.0);
  *(undefined8 *)(local_38 + 0x118) = local_158._8_8_;
  *(undefined8 *)(local_38 + 0x110) = local_158._0_8_;
  ImVec4::ImVec4(&local_168,0.26,0.59,0.98,1.0);
  *(undefined8 *)(local_38 + 0x128) = local_168._8_8_;
  *(undefined8 *)(local_38 + 0x120) = local_168._0_8_;
  ImVec4::ImVec4(&local_178,0.26,0.59,0.98,0.78);
  *(undefined8 *)(local_38 + 0x138) = local_178._8_8_;
  *(undefined8 *)(local_38 + 0x130) = local_178._0_8_;
  ImVec4::ImVec4(&local_188,0.46,0.54,0.8,0.6);
  *(undefined8 *)(local_38 + 0x148) = local_188._8_8_;
  *(undefined8 *)(local_38 + 0x140) = local_188._0_8_;
  ImVec4::ImVec4(&local_198,0.26,0.59,0.98,0.4);
  *(undefined8 *)(local_38 + 0x158) = local_198._8_8_;
  *(undefined8 *)(local_38 + 0x150) = local_198._0_8_;
  ImVec4::ImVec4(&local_1a8,0.26,0.59,0.98,1.0);
  *(undefined8 *)(local_38 + 0x168) = local_1a8._8_8_;
  *(undefined8 *)(local_38 + 0x160) = local_1a8._0_8_;
  ImVec4::ImVec4(&local_1b8,0.06,0.53,0.98,1.0);
  *(undefined8 *)(local_38 + 0x178) = local_1b8._8_8_;
  *(undefined8 *)(local_38 + 0x170) = local_1b8._0_8_;
  ImVec4::ImVec4(&local_1c8,0.26,0.59,0.98,0.31);
  *(undefined8 *)(local_38 + 0x188) = local_1c8._8_8_;
  *(undefined8 *)(local_38 + 0x180) = local_1c8._0_8_;
  ImVec4::ImVec4(&local_1d8,0.26,0.59,0.98,0.8);
  *(undefined8 *)(local_38 + 0x198) = local_1d8._8_8_;
  *(undefined8 *)(local_38 + 400) = local_1d8._0_8_;
  ImVec4::ImVec4(&local_1e8,0.26,0.59,0.98,1.0);
  *(undefined8 *)(local_38 + 0x1a8) = local_1e8._8_8_;
  *(undefined8 *)(local_38 + 0x1a0) = local_1e8._0_8_;
  ImVec4::ImVec4(&local_1f8,0.39,0.39,0.39,0.62);
  *(undefined8 *)(local_38 + 0x1b8) = local_1f8._8_8_;
  *(undefined8 *)(local_38 + 0x1b0) = local_1f8._0_8_;
  ImVec4::ImVec4(&local_208,0.14,0.44,0.8,0.78);
  *(undefined8 *)(local_38 + 0x1c8) = local_208._8_8_;
  *(undefined8 *)(local_38 + 0x1c0) = local_208._0_8_;
  ImVec4::ImVec4(&local_218,0.14,0.44,0.8,1.0);
  *(undefined8 *)(local_38 + 0x1d8) = local_218._8_8_;
  *(undefined8 *)(local_38 + 0x1d0) = local_218._0_8_;
  ImVec4::ImVec4(&local_228,0.35,0.35,0.35,0.17);
  *(undefined8 *)(local_38 + 0x1e8) = local_228._8_8_;
  *(undefined8 *)(local_38 + 0x1e0) = local_228._0_8_;
  ImVec4::ImVec4(&local_238,0.26,0.59,0.98,0.67);
  uVar1 = 0x3f170a3d;
  uVar3 = 0x3f7ae148;
  *(undefined8 *)(local_38 + 0x1f8) = local_238._8_8_;
  *(undefined8 *)(local_38 + 0x1f0) = local_238._0_8_;
  uVar4 = 0x3f733333;
  ImVec4::ImVec4(&local_248,0.26,0.59,0.98,0.95);
  *(undefined8 *)(local_38 + 0x208) = local_248._8_8_;
  *(undefined8 *)(local_38 + 0x200) = local_248._0_8_;
  local_258 = ImLerp((ImVec4 *)(local_38 + 0x180),(ImVec4 *)(local_38 + 0xb0),0.9);
  *(ulong *)(local_38 + 0x218) = CONCAT44(uVar4,uVar3);
  *(ulong *)(local_38 + 0x210) = CONCAT44(uVar1,local_258);
  uVar2 = *(undefined8 *)(local_38 + 400);
  *(undefined8 *)(local_38 + 0x228) = *(undefined8 *)(local_38 + 0x198);
  *(undefined8 *)(local_38 + 0x220) = uVar2;
  uStack_254 = uVar1;
  uStack_250 = uVar3;
  uStack_24c = uVar4;
  local_268 = ImLerp((ImVec4 *)(local_38 + 0x1a0),(ImVec4 *)(local_38 + 0xb0),0.6);
  uStack_264 = (undefined4)uVar2;
  uVar2 = CONCAT44(uStack_264,local_268);
  *(ulong *)(local_38 + 0x238) = CONCAT44(uVar4,uVar3);
  *(undefined8 *)(local_38 + 0x230) = uVar2;
  uStack_260 = uVar3;
  uStack_25c = uVar4;
  local_278 = ImLerp((ImVec4 *)(local_38 + 0x210),(ImVec4 *)(local_38 + 0xa0),0.8);
  uStack_274 = (undefined4)uVar2;
  uVar2 = CONCAT44(uStack_274,local_278);
  *(ulong *)(local_38 + 0x248) = CONCAT44(uVar4,uVar3);
  *(undefined8 *)(local_38 + 0x240) = uVar2;
  uStack_270 = uVar3;
  uStack_26c = uVar4;
  local_288 = ImLerp((ImVec4 *)(local_38 + 0x230),(ImVec4 *)(local_38 + 0xa0),0.4);
  uStack_284 = (undefined4)uVar2;
  *(ulong *)(local_38 + 600) = CONCAT44(uVar4,uVar3);
  *(ulong *)(local_38 + 0x250) = CONCAT44(uStack_284,local_288);
  uStack_280 = uVar3;
  uStack_27c = uVar4;
  ImVec4::ImVec4(&local_298,0.39,0.39,0.39,1.0);
  *(undefined8 *)(local_38 + 0x268) = local_298._8_8_;
  *(undefined8 *)(local_38 + 0x260) = local_298._0_8_;
  ImVec4::ImVec4(&local_2a8,1.0,0.43,0.35,1.0);
  *(undefined8 *)(local_38 + 0x278) = local_2a8._8_8_;
  *(undefined8 *)(local_38 + 0x270) = local_2a8._0_8_;
  ImVec4::ImVec4(&local_2b8,0.9,0.7,0.0,1.0);
  *(undefined8 *)(local_38 + 0x288) = local_2b8._8_8_;
  *(undefined8 *)(local_38 + 0x280) = local_2b8._0_8_;
  ImVec4::ImVec4(&local_2c8,1.0,0.45,0.0,1.0);
  *(undefined8 *)(local_38 + 0x298) = local_2c8._8_8_;
  *(undefined8 *)(local_38 + 0x290) = local_2c8._0_8_;
  ImVec4::ImVec4(&local_2d8,0.78,0.87,0.98,1.0);
  *(undefined8 *)(local_38 + 0x2a8) = local_2d8._8_8_;
  *(undefined8 *)(local_38 + 0x2a0) = local_2d8._0_8_;
  ImVec4::ImVec4(&local_2e8,0.57,0.57,0.64,1.0);
  *(undefined8 *)(local_38 + 0x2b8) = local_2e8._8_8_;
  *(undefined8 *)(local_38 + 0x2b0) = local_2e8._0_8_;
  ImVec4::ImVec4(&local_2f8,0.68,0.68,0.74,1.0);
  *(undefined8 *)(local_38 + 0x2c8) = local_2f8._8_8_;
  *(undefined8 *)(local_38 + 0x2c0) = local_2f8._0_8_;
  ImVec4::ImVec4(&local_308,0.0,0.0,0.0,0.0);
  *(undefined8 *)(local_38 + 0x2d8) = local_308._8_8_;
  *(undefined8 *)(local_38 + 0x2d0) = local_308._0_8_;
  ImVec4::ImVec4(&local_318,0.3,0.3,0.3,0.09);
  *(undefined8 *)(local_38 + 0x2e8) = local_318._8_8_;
  *(undefined8 *)(local_38 + 0x2e0) = local_318._0_8_;
  ImVec4::ImVec4(&local_328,0.26,0.59,0.98,0.35);
  *(undefined8 *)(local_38 + 0x2f8) = local_328._8_8_;
  *(undefined8 *)(local_38 + 0x2f0) = local_328._0_8_;
  ImVec4::ImVec4(&local_338,0.26,0.59,0.98,0.95);
  *(undefined8 *)(local_38 + 0x308) = local_338._8_8_;
  *(undefined8 *)(local_38 + 0x300) = local_338._0_8_;
  *(undefined8 *)(local_38 + 0x318) = *(undefined8 *)(local_38 + 0x198);
  *(undefined8 *)(local_38 + 0x310) = *(undefined8 *)(local_38 + 400);
  ImVec4::ImVec4(&local_348,0.7,0.7,0.7,0.7);
  *(undefined8 *)(local_38 + 0x328) = local_348._8_8_;
  *(undefined8 *)(local_38 + 800) = local_348._0_8_;
  ImVec4::ImVec4(&local_358,0.2,0.2,0.2,0.2);
  *(undefined8 *)(local_38 + 0x338) = local_358._8_8_;
  *(undefined8 *)(local_38 + 0x330) = local_358._0_8_;
  ImVec4::ImVec4(&local_368,0.2,0.2,0.2,0.35);
  *(undefined8 *)(local_38 + 0x348) = local_368._8_8_;
  *(undefined8 *)(local_38 + 0x340) = local_368._0_8_;
  return;
}


// ===== ImDrawListSharedData::ImDrawListSharedData @ 0005c420 =====

/* ImDrawListSharedData::ImDrawListSharedData() */

ImDrawListSharedData * __thiscall
ImDrawListSharedData::ImDrawListSharedData(ImDrawListSharedData *this)

{
  float fVar1;
  float fVar2;
  ImVec2 *local_48;
  ImVec2 local_3c;
  float local_34;
  int local_30;
  ImDrawListSharedData *local_20;
  ImDrawListSharedData *local_18;
  
  local_20 = this;
  local_18 = this;
  ImVec2::ImVec2((ImVec2 *)this);
  ImVec4::ImVec4((ImVec4 *)(this + 0x1c));
  ImVector<ImVec2>::ImVector((ImVector<ImVec2> *)(this + 0x30));
  local_48 = (ImVec2 *)(this + 0x40);
  do {
    ImVec2::ImVec2(local_48);
    local_48 = local_48 + 1;
  } while (local_48 != (ImVec2 *)(this + 0x1c0));
  _bzero(this,0x210);
  for (local_30 = 0; local_30 < 0x30; local_30 = local_30 + 1) {
    local_34 = ((float)local_30 * 2.0 * 3.1415927) / 48.0;
    fVar1 = (float)_cosf(local_34);
    fVar2 = (float)_sinf(local_34);
    ImVec2::ImVec2(&local_3c,fVar1,fVar2);
    *(ImVec2 *)(this + (long)local_30 * 8 + 0x40) = local_3c;
  }
  fVar1 = *(float *)(this + 0x18);
  fVar2 = ImMax<float>(48.0,3.1415927);
  fVar2 = (float)_cosf(3.1415927 / fVar2);
  *(float *)(this + 0x1c0) = fVar1 / (1.0 - fVar2);
  return local_18;
}


// ===== ImMax<float> @ 0005c5d4 =====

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


// ===== ImDrawListSharedData::ImDrawListSharedData @ 0005c618 =====

/* ImDrawListSharedData::ImDrawListSharedData() */

ImDrawListSharedData * __thiscall
ImDrawListSharedData::ImDrawListSharedData(ImDrawListSharedData *this)

{
  ImDrawListSharedData(this);
  return this;
}


// ===== ImDrawListSharedData::SetCircleTessellationMaxError @ 0005c644 =====

/* ImDrawListSharedData::SetCircleTessellationMaxError(float) */

void __thiscall
ImDrawListSharedData::SetCircleTessellationMaxError(ImDrawListSharedData *this,float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  ImDrawListSharedData local_34;
  int local_20;
  
  if (*(float *)(this + 0x18) != param_1) {
    if (param_1 <= 0.0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SetCircleTessellationMaxError","imgui_draw.cpp",0x177,"max_error > 0.0f");
    }
    *(float *)(this + 0x18) = param_1;
    for (local_20 = 0; local_20 < 0x40; local_20 = local_20 + 1) {
      if (local_20 < 1) {
        local_34 = (ImDrawListSharedData)0x30;
      }
      else {
        fVar2 = ImMin<float>(*(float *)(this + 0x18),(float)local_20);
        fVar2 = (float)_acosf(1.0 - fVar2 / (float)local_20);
        iVar1 = ImClamp<int>(((int)(3.1415927 / fVar2) + 1) / 2 << 1,4,0x200);
        local_34 = SUB41(iVar1,0);
      }
      this[(long)local_20 + 0x1c4] = local_34;
    }
    fVar2 = *(float *)(this + 0x18);
    fVar3 = ImMax<float>(48.0,3.1415927);
    fVar3 = (float)_cosf(3.1415927 / fVar3);
    *(float *)(this + 0x1c0) = fVar2 / (1.0 - fVar3);
  }
  return;
}


// ===== ImClamp<int> @ 0005c7e4 =====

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


// ===== ImMin<float> @ 0005c858 =====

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


// ===== ImDrawList::_ResetForNewFrame @ 0005c89c =====

/* ImDrawList::_ResetForNewFrame() */

void __thiscall ImDrawList::_ResetForNewFrame(ImDrawList *this)

{
  int iVar1;
  ImDrawCmd aIStack_50 [56];
  ImDrawList *local_18;
  
  local_18 = this;
  if (1 < *(int *)(this + 0xac)) {
    ImDrawListSplitter::Merge((ImDrawListSplitter *)(this + 0xa8),this);
  }
  iVar1 = (int)this;
  ImVector<ImDrawCmd>::resize(iVar1);
  ImVector<unsigned_short>::resize(iVar1 + 0x10);
  ImVector<ImDrawVert>::resize(iVar1 + 0x20);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(*(long *)(this + 0x38) + 0x2c);
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  ImVector<ImVec4>::resize(iVar1 + 0x58);
  ImVector<void*>::resize(iVar1 + 0x68);
  ImVector<ImVec2>::resize(iVar1 + 0x78);
  ImDrawListSplitter::Clear();
  ImDrawCmd::ImDrawCmd(aIStack_50);
  ImVector<ImDrawCmd>::push_back((ImDrawCmd *)this);
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  return;
}


// ===== ImDrawListSplitter::Merge @ 0005c994 =====

/* ImDrawListSplitter::Merge(ImDrawList*) */

void __thiscall ImDrawListSplitter::Merge(ImDrawListSplitter *this,ImDrawList *param_1)

{
  int iVar1;
  ImDrawCmd *pIVar2;
  long lVar3;
  void *pvVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int local_94;
  void *local_90;
  int local_64;
  void *local_60;
  void *local_58;
  int local_4c;
  int local_38;
  int local_34;
  void *local_30;
  int local_28;
  int local_24;
  
  if (1 < *(int *)(this + 4)) {
    SetCurrentChannel(this,param_1,0);
    ImDrawList::_PopUnusedDrawCmd(param_1);
    local_24 = 0;
    local_28 = 0;
    if ((*(int *)(this + 4) < 1) || (*(int *)param_1 < 1)) {
      local_90 = (void *)0x0;
    }
    else {
      local_90 = (void *)ImVector<ImDrawCmd>::back();
    }
    local_30 = local_90;
    if (local_90 == (void *)0x0) {
      local_94 = 0;
    }
    else {
      local_94 = *(int *)((long)local_90 + 0x1c) + *(int *)((long)local_90 + 0x20);
    }
    local_34 = local_94;
    for (local_38 = 1; local_38 < *(int *)(this + 4); local_38 = local_38 + 1) {
      pIVar2 = (ImDrawCmd *)ImVector<ImDrawChannel>::operator[]((int)this + 8);
      if (((0 < *(int *)pIVar2) &&
          (lVar3 = ImVector<ImDrawCmd>::back(), *(int *)(lVar3 + 0x20) == 0)) &&
         (lVar3 = ImVector<ImDrawCmd>::back(), *(long *)(lVar3 + 0x28) == 0)) {
        ImVector<ImDrawCmd>::pop_back();
      }
      if ((0 < *(int *)pIVar2) && (local_30 != (void *)0x0)) {
        pvVar4 = (void *)ImVector<ImDrawCmd>::operator[]((int)pIVar2);
        iVar1 = _memcmp(local_30,pvVar4,0x1c);
        if ((iVar1 == 0) &&
           ((*(long *)((long)local_30 + 0x28) == 0 && (*(long *)((long)pvVar4 + 0x28) == 0)))) {
          *(int *)((long)local_30 + 0x20) =
               *(int *)((long)local_30 + 0x20) + *(int *)((long)pvVar4 + 0x20);
          local_34 = local_34 + *(int *)((long)pvVar4 + 0x20);
          ImVector<ImDrawCmd>::erase(pIVar2);
        }
      }
      if (0 < *(int *)pIVar2) {
        local_30 = (void *)ImVector<ImDrawCmd>::back();
      }
      local_24 = local_24 + *(int *)pIVar2;
      local_28 = local_28 + *(int *)(pIVar2 + 0x10);
      for (local_4c = 0; local_4c < *(int *)pIVar2; local_4c = local_4c + 1) {
        *(int *)(*(long *)(pIVar2 + 8) + (long)local_4c * 0x38 + 0x1c) = local_34;
        local_34 = local_34 + *(int *)(*(long *)(pIVar2 + 8) + (long)local_4c * 0x38 + 0x20);
      }
    }
    ImVector<ImDrawCmd>::resize((int)param_1);
    ImVector<unsigned_short>::resize((int)param_1 + 0x10);
    local_58 = (void *)(*(long *)(param_1 + 8) + (long)*(int *)param_1 * 0x38 +
                       (long)local_24 * -0x38);
    local_60 = (void *)(*(long *)(param_1 + 0x18) + (long)*(int *)(param_1 + 0x10) * 2 +
                       (long)local_28 * -2);
    for (local_64 = 1; local_64 < *(int *)(this + 4); local_64 = local_64 + 1) {
      piVar5 = (int *)ImVector<ImDrawChannel>::operator[]((int)this + 8);
      iVar1 = *piVar5;
      if (iVar1 != 0) {
        _memcpy(local_58,*(void **)(piVar5 + 2),(long)iVar1 * 0x38);
        local_58 = (void *)((long)local_58 + (long)iVar1 * 0x38);
      }
      iVar1 = piVar5[4];
      if (iVar1 != 0) {
        _memcpy(local_60,*(void **)(piVar5 + 6),(long)iVar1 << 1);
        local_60 = (void *)((long)local_60 + (long)iVar1 * 2);
      }
    }
    *(void **)(param_1 + 0x50) = local_60;
    if ((*(int *)param_1 == 0) ||
       (lVar3 = ImVector<ImDrawCmd>::back(), *(long *)(lVar3 + 0x28) != 0)) {
      ImDrawList::AddDrawCmd(param_1);
    }
    puVar6 = (undefined8 *)(*(long *)(param_1 + 8) + (long)(*(int *)param_1 + -1) * 0x38);
    if (*(int *)(puVar6 + 4) == 0) {
      uVar7 = *(undefined8 *)(param_1 + 0x88);
      puVar6[1] = *(undefined8 *)(param_1 + 0x90);
      *puVar6 = uVar7;
      uVar7 = *(undefined8 *)(param_1 + 0x94);
      *(undefined8 *)((long)puVar6 + 0x14) = *(undefined8 *)(param_1 + 0x9c);
      *(undefined8 *)((long)puVar6 + 0xc) = uVar7;
    }
    else {
      iVar1 = _memcmp(puVar6,param_1 + 0x88,0x1c);
      if (iVar1 != 0) {
        ImDrawList::AddDrawCmd(param_1);
      }
    }
    *(undefined4 *)(this + 4) = 1;
  }
  return;
}


// ===== ImVector<ImDrawCmd>::resize @ 0005cea8 =====

/* ImVector<ImDrawCmd>::resize(int) */

void __thiscall ImVector<ImDrawCmd>::resize(ImVector<ImDrawCmd> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImDrawCmd>::_grow_capacity((int)this);
    ImVector<ImDrawCmd>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<ImDrawVert>::resize @ 0005cf0c =====

/* ImVector<ImDrawVert>::resize(int) */

void __thiscall ImVector<ImDrawVert>::resize(ImVector<ImDrawVert> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImDrawVert>::_grow_capacity((int)this);
    ImVector<ImDrawVert>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<ImVec4>::resize @ 0005cf70 =====

/* ImVector<ImVec4>::resize(int) */

void __thiscall ImVector<ImVec4>::resize(ImVector<ImVec4> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImVec4>::_grow_capacity((int)this);
    ImVector<ImVec4>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<void*>::resize @ 0005cfd4 =====

/* ImVector<void*>::resize(int) */

void __thiscall ImVector<void*>::resize(ImVector<void*> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<void*>::_grow_capacity((int)this);
    ImVector<void*>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<ImVec2>::resize @ 0005d038 =====

/* ImVector<ImVec2>::resize(int) */

void __thiscall ImVector<ImVec2>::resize(ImVector<ImVec2> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImVec2>::_grow_capacity((int)this);
    ImVector<ImVec2>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImDrawListSplitter::Clear @ 0005d09c =====

/* ImDrawListSplitter::Clear() */

void __thiscall ImDrawListSplitter::Clear(ImDrawListSplitter *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 1;
  return;
}


// ===== ImDrawCmd::ImDrawCmd @ 0005d0bc =====

/* ImDrawCmd::ImDrawCmd() */

ImDrawCmd * __thiscall ImDrawCmd::ImDrawCmd(ImDrawCmd *this)

{
  ImDrawCmd(this);
  return this;
}


// ===== ImDrawList::_ClearFreeMemory @ 0005d0e8 =====

/* ImDrawList::_ClearFreeMemory() */

void __thiscall ImDrawList::_ClearFreeMemory(ImDrawList *this)

{
  ImVector<ImDrawCmd>::clear();
  ImVector<unsigned_short>::clear();
  ImVector<ImDrawVert>::clear();
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  ImVector<ImVec4>::clear();
  ImVector<void*>::clear();
  ImVector<ImVec2>::clear();
  ImDrawListSplitter::ClearFreeMemory((ImDrawListSplitter *)(this + 0xa8));
  return;
}


// ===== ImVector<ImDrawCmd>::clear @ 0005d168 =====

/* ImVector<ImDrawCmd>::clear() */

void __thiscall ImVector<ImDrawCmd>::clear(ImVector<ImDrawCmd> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImDrawVert>::clear @ 0005d1b8 =====

/* ImVector<ImDrawVert>::clear() */

void __thiscall ImVector<ImDrawVert>::clear(ImVector<ImDrawVert> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImVec4>::clear @ 0005d208 =====

/* ImVector<ImVec4>::clear() */

void __thiscall ImVector<ImVec4>::clear(ImVector<ImVec4> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<void*>::clear @ 0005d258 =====

/* ImVector<void*>::clear() */

void __thiscall ImVector<void*>::clear(ImVector<void*> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImDrawListSplitter::ClearFreeMemory @ 0005d2a8 =====

/* ImDrawListSplitter::ClearFreeMemory() */

void __thiscall ImDrawListSplitter::ClearFreeMemory(ImDrawListSplitter *this)

{
  int iVar1;
  undefined8 *puVar2;
  int local_1c;
  
  for (local_1c = 0; local_1c < *(int *)(this + 8); local_1c = local_1c + 1) {
    iVar1 = (int)this;
    if (local_1c == *(int *)this) {
      puVar2 = (undefined8 *)ImVector<ImDrawChannel>::operator[](iVar1 + 8);
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2[3] = 0;
      puVar2[2] = 0;
    }
    ImVector<ImDrawChannel>::operator[](iVar1 + 8);
    ImVector<ImDrawCmd>::clear();
    ImVector<ImDrawChannel>::operator[](iVar1 + 8);
    ImVector<unsigned_short>::clear();
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 1;
  ImVector<ImDrawChannel>::clear();
  return;
}


// ===== ImDrawList::CloneOutput @ 0005d37c =====

/* ImDrawList::CloneOutput() const */

ImDrawList * __thiscall ImDrawList::CloneOutput(ImDrawList *this)

{
  ImDrawList *this_00;
  
  ImGui::MemAlloc(200);
  this_00 = operator_new();
  ImDrawList(this_00,*(ImDrawListSharedData **)(this + 0x38));
  ImVector<ImDrawCmd>::operator=((ImVector<ImDrawCmd> *)this_00,(ImVector *)this);
  ImVector<unsigned_short>::operator=
            ((ImVector<unsigned_short> *)(this_00 + 0x10),(ImVector *)(this + 0x10));
  ImVector<ImDrawVert>::operator=
            ((ImVector<ImDrawVert> *)(this_00 + 0x20),(ImVector *)(this + 0x20));
  *(undefined4 *)(this_00 + 0x30) = *(undefined4 *)(this + 0x30);
  return this_00;
}


// ===== ImVector<ImDrawCmd>::operator= @ 0005d448 =====

/* ImVector<ImDrawCmd>::TEMPNAMEPLACEHOLDERVALUE(ImVector<ImDrawCmd> const&) */

ImVector<ImDrawCmd> * __thiscall
ImVector<ImDrawCmd>::operator=(ImVector<ImDrawCmd> *this,ImVector *param_1)

{
  ImVector<ImDrawCmd>::clear();
  ImVector<ImDrawCmd>::resize((int)this);
  if (*(long *)(param_1 + 8) != 0) {
    _memcpy(*(void **)(this + 8),*(void **)(param_1 + 8),(long)*(int *)this * 0x38);
  }
  return this;
}


// ===== ImVector<unsigned_short>::operator= @ 0005d4bc =====

/* ImVector<unsigned short>::TEMPNAMEPLACEHOLDERVALUE(ImVector<unsigned short> const&) */

ImVector<unsigned_short> * __thiscall
ImVector<unsigned_short>::operator=(ImVector<unsigned_short> *this,ImVector *param_1)

{
  ImVector<unsigned_short>::clear();
  ImVector<unsigned_short>::resize((int)this);
  if (*(long *)(param_1 + 8) != 0) {
    _memcpy(*(void **)(this + 8),*(void **)(param_1 + 8),(long)*(int *)this << 1);
  }
  return this;
}


// ===== ImVector<ImDrawVert>::operator= @ 0005d52c =====

/* ImVector<ImDrawVert>::TEMPNAMEPLACEHOLDERVALUE(ImVector<ImDrawVert> const&) */

ImVector<ImDrawVert> * __thiscall
ImVector<ImDrawVert>::operator=(ImVector<ImDrawVert> *this,ImVector *param_1)

{
  ImVector<ImDrawVert>::clear();
  ImVector<ImDrawVert>::resize((int)this);
  if (*(long *)(param_1 + 8) != 0) {
    _memcpy(*(void **)(this + 8),*(void **)(param_1 + 8),(long)*(int *)this * 0x14);
  }
  return this;
}


// ===== ImDrawList::AddDrawCmd @ 0005d5a0 =====

/* ImDrawList::AddDrawCmd() */

void __thiscall ImDrawList::AddDrawCmd(ImDrawList *this)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  ImDrawList *local_18;
  
  local_18 = this;
  ImDrawCmd::ImDrawCmd((ImDrawCmd *)&local_50);
  uVar3 = *(undefined8 *)(this + 0x90);
  uVar2 = *(undefined8 *)(this + 0x88);
  local_40 = *(undefined8 *)(this + 0x98);
  local_38 = *(undefined4 *)(this + 0xa0);
  local_34 = *(undefined4 *)(this + 0x10);
  local_50._0_4_ = (float)uVar2;
  uStack_48._0_4_ = (float)uVar3;
  bVar1 = false;
  if ((float)local_50 <= (float)uStack_48) {
    local_50._4_4_ = (float)((ulong)uVar2 >> 0x20);
    uStack_48._4_4_ = (float)((ulong)uVar3 >> 0x20);
    bVar1 = local_50._4_4_ <= uStack_48._4_4_;
  }
  local_50 = uVar2;
  uStack_48 = uVar3;
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddDrawCmd","imgui_draw.cpp",0x1bc,
                  "draw_cmd.ClipRect.x <= draw_cmd.ClipRect.z && draw_cmd.ClipRect.y <= draw_cmd.ClipRect.w"
                 );
  }
  ImVector<ImDrawCmd>::push_back((ImDrawCmd *)this);
  return;
}


// ===== ImDrawList::_PopUnusedDrawCmd @ 0005d660 =====

/* ImDrawList::_PopUnusedDrawCmd() */

void __thiscall ImDrawList::_PopUnusedDrawCmd(ImDrawList *this)

{
  long lVar1;
  
  while (((0 < *(int *)this &&
          (lVar1 = *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38,
          *(int *)(lVar1 + 0x20) == 0)) && (*(long *)(lVar1 + 0x28) == 0))) {
    ImVector<ImDrawCmd>::pop_back();
  }
  return;
}


// ===== ImDrawList::AddCallback @ 0005d6e8 =====

/* ImDrawList::AddCallback(void (*)(ImDrawList const*, ImDrawCmd const*), void*) */

void __thiscall
ImDrawList::AddCallback
          (ImDrawList *this,_func_void_ImDrawList_ptr_ImDrawCmd_ptr *param_1,void *param_2)

{
  long local_30;
  
  local_30 = *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
  if (*(long *)(local_30 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddCallback","imgui_draw.cpp",0x1d1,"curr_cmd->UserCallback == __null");
  }
  if (*(int *)(local_30 + 0x20) != 0) {
    AddDrawCmd(this);
    local_30 = *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
  }
  *(_func_void_ImDrawList_ptr_ImDrawCmd_ptr **)(local_30 + 0x28) = param_1;
  *(void **)(local_30 + 0x30) = param_2;
  AddDrawCmd(this);
  return;
}


// ===== ImDrawList::_TryMergeDrawCmds @ 0005d7b8 =====

/* ImDrawList::_TryMergeDrawCmds() */

void __thiscall ImDrawList::_TryMergeDrawCmds(ImDrawList *this)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(*(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38);
  iVar1 = _memcmp(pvVar2,(void *)((long)pvVar2 + -0x38),0x1c);
  if ((((iVar1 == 0) &&
       (*(int *)((long)pvVar2 + -0x1c) + *(int *)((long)pvVar2 + -0x18) ==
        *(int *)((long)pvVar2 + 0x1c))) && (*(long *)((long)pvVar2 + 0x28) == 0)) &&
     (*(long *)((long)pvVar2 + -0x10) == 0)) {
    *(int *)((long)pvVar2 + -0x18) = *(int *)((long)pvVar2 + -0x18) + *(int *)((long)pvVar2 + 0x20);
    ImVector<ImDrawCmd>::pop_back();
  }
  return;
}


// ===== ImDrawList::_OnChangedClipRect @ 0005d884 =====

/* ImDrawList::_OnChangedClipRect() */

void __thiscall ImDrawList::_OnChangedClipRect(ImDrawList *this)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)(*(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38);
  if ((*(int *)(puVar2 + 4) == 0) || (iVar1 = _memcmp(puVar2,this + 0x88,0x10), iVar1 == 0)) {
    if (puVar2[5] != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("_OnChangedClipRect","imgui_draw.cpp",0x1fc,"curr_cmd->UserCallback == __null");
    }
    if ((((*(int *)(puVar2 + 4) == 0) && (1 < *(int *)this)) &&
        (iVar1 = _memcmp(this + 0x88,puVar2 + -7,0x1c), iVar1 == 0)) &&
       ((*(int *)((long)puVar2 + -0x1c) + *(int *)(puVar2 + -3) == *(int *)((long)puVar2 + 0x1c) &&
        (puVar2[-2] == 0)))) {
      ImVector<ImDrawCmd>::pop_back();
    }
    else {
      uVar3 = *(undefined8 *)(this + 0x88);
      puVar2[1] = *(undefined8 *)(this + 0x90);
      *puVar2 = uVar3;
    }
  }
  else {
    AddDrawCmd(this);
  }
  return;
}


// ===== ImDrawList::_OnChangedTextureID @ 0005d9d0 =====

/* ImDrawList::_OnChangedTextureID() */

void __thiscall ImDrawList::_OnChangedTextureID(ImDrawList *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
  if ((*(int *)(lVar2 + 0x20) == 0) || (*(long *)(lVar2 + 0x10) == *(long *)(this + 0x98))) {
    if (*(long *)(lVar2 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("_OnChangedTextureID","imgui_draw.cpp",0x213,"curr_cmd->UserCallback == __null")
      ;
    }
    if ((((*(int *)(lVar2 + 0x20) == 0) && (1 < *(int *)this)) &&
        (iVar1 = _memcmp(this + 0x88,(void *)(lVar2 + -0x38),0x1c), iVar1 == 0)) &&
       ((*(int *)(lVar2 + -0x1c) + *(int *)(lVar2 + -0x18) == *(int *)(lVar2 + 0x1c) &&
        (*(long *)(lVar2 + -0x10) == 0)))) {
      ImVector<ImDrawCmd>::pop_back();
    }
    else {
      *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(this + 0x98);
    }
  }
  else {
    AddDrawCmd(this);
  }
  return;
}


// ===== ImDrawList::_OnChangedVtxOffset @ 0005db1c =====

/* ImDrawList::_OnChangedVtxOffset() */

void __thiscall ImDrawList::_OnChangedVtxOffset(ImDrawList *this)

{
  long lVar1;
  
  *(undefined4 *)(this + 0x34) = 0;
  lVar1 = *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
  if (*(int *)(lVar1 + 0x20) == 0) {
    if (*(long *)(lVar1 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("_OnChangedVtxOffset","imgui_draw.cpp",0x22c,"curr_cmd->UserCallback == __null")
      ;
    }
    *(undefined4 *)(lVar1 + 0x18) = *(undefined4 *)(this + 0xa0);
  }
  else {
    AddDrawCmd(this);
  }
  return;
}


// ===== ImDrawList::_CalcCircleAutoSegmentCount @ 0005dbc0 =====

/* ImDrawList::_CalcCircleAutoSegmentCount(float) const */

uint __thiscall ImDrawList::_CalcCircleAutoSegmentCount(ImDrawList *this,float param_1)

{
  int iVar1;
  float fVar2;
  uint local_14;
  
  iVar1 = (int)(param_1 + 0.999999);
  if ((iVar1 < 0) || (0x3f < iVar1)) {
    fVar2 = ImMin<float>(*(float *)(*(long *)(this + 0x38) + 0x18),param_1);
    fVar2 = (float)_acosf(1.0 - fVar2 / param_1);
    local_14 = ImClamp<int>(((int)(3.1415927 / fVar2) + 1) / 2 << 1,4,0x200);
  }
  else {
    local_14 = (uint)*(byte *)(*(long *)(this + 0x38) + 0x1c4 + (long)iVar1);
  }
  return local_14;
}


// ===== ImDrawList::PushClipRect @ 0005dca4 =====

/* ImDrawList::PushClipRect(ImVec2 const&, ImVec2 const&, bool) */

void __thiscall
ImDrawList::PushClipRect(ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,bool param_3)

{
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  ImVec4 local_3c;
  byte local_29;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  local_29 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  ImVec4::ImVec4(&local_3c,param_1->field0_0x0,param_1->field1_0x4,param_2->field0_0x0,
                 param_2->field1_0x4);
  if ((local_29 & 1) != 0) {
    local_50 = (float)*(undefined8 *)(this + 0x88);
    if (local_3c.field0_0x0 < local_50) {
      local_3c.field0_0x0 = local_50;
    }
    fStack_4c = (float)((ulong)*(undefined8 *)(this + 0x88) >> 0x20);
    if (local_3c.field1_0x4 < fStack_4c) {
      local_3c.field1_0x4 = fStack_4c;
    }
    fStack_48 = (float)*(undefined8 *)(this + 0x90);
    if (fStack_48 < local_3c.field2_0x8) {
      local_3c.field2_0x8 = fStack_48;
    }
    fStack_44 = (float)((ulong)*(undefined8 *)(this + 0x90) >> 0x20);
    if (fStack_44 < local_3c.field3_0xc) {
      local_3c.field3_0xc = fStack_44;
    }
  }
  local_3c.field2_0x8 = ImMax<float>(local_3c.field0_0x0,local_3c.field2_0x8);
  local_3c.field3_0xc = ImMax<float>(local_3c.field1_0x4,local_3c.field3_0xc);
  ImVector<ImVec4>::push_back((ImVec4 *)(this + 0x58));
  *(ulong *)(this + 0x90) = CONCAT44(local_3c.field3_0xc,local_3c.field2_0x8);
  *(ulong *)(this + 0x88) = CONCAT44(local_3c.field1_0x4,local_3c.field0_0x0);
  _OnChangedClipRect(this);
  return;
}


// ===== ImVector<ImVec4>::push_back @ 0005dde0 =====

/* ImVector<ImVec4>::push_back(ImVec4 const&) */

void __thiscall ImVector<ImVec4>::push_back(ImVector<ImVec4> *this,ImVec4 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImVec4>::_grow_capacity((int)this);
    ImVector<ImVec4>::reserve((int)this);
  }
  uVar2 = *(undefined8 *)param_1;
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x10);
  puVar1[1] = *(undefined8 *)&param_1->field2_0x8;
  *puVar1 = uVar2;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImDrawList::PushClipRectFullScreen @ 0005de60 =====

/* ImDrawList::PushClipRectFullScreen() */

void __thiscall ImDrawList::PushClipRectFullScreen(ImDrawList *this)

{
  ImVec2 IStack_28;
  ImVec2 IStack_20;
  ImDrawList *local_18;
  
  local_18 = this;
  ImVec2::ImVec2(&IStack_20,*(float *)(*(long *)(this + 0x38) + 0x1c),
                 *(float *)(*(long *)(this + 0x38) + 0x20));
  ImVec2::ImVec2(&IStack_28,*(float *)(*(long *)(this + 0x38) + 0x24),
                 *(float *)(*(long *)(this + 0x38) + 0x28));
  PushClipRect(this,&IStack_20,&IStack_28,false);
  return;
}


// ===== ImDrawList::PopClipRect @ 0005ded8 =====

/* ImDrawList::PopClipRect() */

void __thiscall ImDrawList::PopClipRect(ImDrawList *this)

{
  undefined8 uVar1;
  undefined8 *local_28;
  
  ImVector<ImVec4>::pop_back();
  if (*(int *)(this + 0x58) == 0) {
    local_28 = (undefined8 *)(*(long *)(this + 0x38) + 0x1c);
  }
  else {
    local_28 = (undefined8 *)(*(long *)(this + 0x60) + (long)(*(int *)(this + 0x58) + -1) * 0x10);
  }
  uVar1 = *local_28;
  *(undefined8 *)(this + 0x90) = local_28[1];
  *(undefined8 *)(this + 0x88) = uVar1;
  _OnChangedClipRect(this);
  return;
}


// ===== ImVector<ImVec4>::pop_back @ 0005df58 =====

/* ImVector<ImVec4>::pop_back() */

void __thiscall ImVector<ImVec4>::pop_back(ImVector<ImVec4> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImDrawList::PushTextureID @ 0005dfc0 =====

/* ImDrawList::PushTextureID(void*) */

void __thiscall ImDrawList::PushTextureID(ImDrawList *this,void *param_1)

{
  ImVector<void*>::push_back((void **)(this + 0x68));
  *(void **)(this + 0x98) = param_1;
  _OnChangedTextureID(this);
  return;
}


// ===== ImVector<void*>::push_back @ 0005e008 =====

/* ImVector<void*>::push_back(void* const&) */

void __thiscall ImVector<void*>::push_back(ImVector<void*> *this,void **param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<void*>::_grow_capacity((int)this);
    ImVector<void*>::reserve((int)this);
  }
  *(void **)(*(long *)(this + 8) + (long)*(int *)this * 8) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImDrawList::PopTextureID @ 0005e088 =====

/* ImDrawList::PopTextureID() */

void __thiscall ImDrawList::PopTextureID(ImDrawList *this)

{
  undefined8 local_28;
  
  ImVector<void*>::pop_back();
  if (*(int *)(this + 0x68) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = *(undefined8 *)(*(long *)(this + 0x70) + (long)(*(int *)(this + 0x68) + -1) * 8);
  }
  *(undefined8 *)(this + 0x98) = local_28;
  _OnChangedTextureID(this);
  return;
}


// ===== ImVector<void*>::pop_back @ 0005e0fc =====

/* ImVector<void*>::pop_back() */

void __thiscall ImVector<void*>::pop_back(ImVector<void*> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImDrawList::PrimReserve @ 0005e164 =====

/* ImDrawList::PrimReserve(int, int) */

void __thiscall ImDrawList::PrimReserve(ImDrawList *this,int param_1,int param_2)

{
  int iVar1;
  long lVar2;
  
  if ((0xffff < (uint)(*(int *)(this + 0x34) + param_2)) && ((*(uint *)(this + 0x30) >> 3 & 1) != 0)
     ) {
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(this + 0x20);
    _OnChangedVtxOffset(this);
  }
  lVar2 = *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
  *(int *)(lVar2 + 0x20) = *(int *)(lVar2 + 0x20) + param_1;
  iVar1 = *(int *)(this + 0x20);
  ImVector<ImDrawVert>::resize((int)this + 0x20);
  *(long *)(this + 0x48) = *(long *)(this + 0x28) + (long)iVar1 * 0x14;
  iVar1 = *(int *)(this + 0x10);
  ImVector<unsigned_short>::resize((int)this + 0x10);
  *(long *)(this + 0x50) = *(long *)(this + 0x18) + (long)iVar1 * 2;
  return;
}


// ===== ImDrawList::PrimUnreserve @ 0005e264 =====

/* ImDrawList::PrimUnreserve(int, int) */

void ImDrawList::PrimUnreserve(int param_1,int param_2)

{
  long lVar1;
  
  lVar1 = *(long *)((int *)(ulong)(uint)param_1 + 2) +
          (long)(*(int *)(ulong)(uint)param_1 + -1) * 0x38;
  *(int *)(lVar1 + 0x20) = *(int *)(lVar1 + 0x20) - param_2;
  ImVector<ImDrawVert>::shrink(param_1 + 0x20);
  ImVector<unsigned_short>::shrink(param_1 + 0x10);
  return;
}


// ===== ImVector<ImDrawVert>::shrink @ 0005e2e8 =====

/* ImVector<ImDrawVert>::shrink(int) */

void __thiscall ImVector<ImDrawVert>::shrink(ImVector<ImDrawVert> *this,int param_1)

{
  if (*(int *)this < param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("shrink","imgui.h",0x795,"new_size <= Size");
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<unsigned_short>::shrink @ 0005e354 =====

/* ImVector<unsigned short>::shrink(int) */

void __thiscall ImVector<unsigned_short>::shrink(ImVector<unsigned_short> *this,int param_1)

{
  if (*(int *)this < param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("shrink","imgui.h",0x795,"new_size <= Size");
  }
  *(int *)this = param_1;
  return;
}


// ===== ImDrawList::PrimRect @ 0005e3c0 =====

/* ImDrawList::PrimRect(ImVec2 const&, ImVec2 const&, unsigned int) */

void __thiscall ImDrawList::PrimRect(ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,uint param_3)

{
  short sVar1;
  undefined8 uVar2;
  ImVec2 local_3c;
  ImVec2 local_34;
  uint local_2c;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  ImVec2::ImVec2(&local_34,param_2->field0_0x0,param_1->field1_0x4);
  ImVec2::ImVec2(&local_3c,local_20->field0_0x0,local_28->field1_0x4);
  uVar2 = **(undefined8 **)(this + 0x38);
  sVar1 = (short)*(undefined4 *)(this + 0x34);
  **(short **)(this + 0x50) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 2) = sVar1 + 1;
  *(short *)(*(long *)(this + 0x50) + 4) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 6) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 8) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 10) = sVar1 + 3;
  **(ImVec2 **)(this + 0x48) = *local_20;
  *(undefined8 *)(*(long *)(this + 0x48) + 8) = uVar2;
  *(uint *)(*(long *)(this + 0x48) + 0x10) = local_2c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x14) = local_34;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x1c) = uVar2;
  *(uint *)(*(long *)(this + 0x48) + 0x24) = local_2c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x28) = *local_28;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x30) = uVar2;
  *(uint *)(*(long *)(this + 0x48) + 0x38) = local_2c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x3c) = local_3c;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x44) = uVar2;
  *(uint *)(*(long *)(this + 0x48) + 0x4c) = local_2c;
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x50;
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 4;
  *(long *)(this + 0x50) = *(long *)(this + 0x50) + 0xc;
  return;
}


// ===== ImDrawList::PrimRectUV @ 0005e54c =====

/* ImDrawList::PrimRectUV(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned int)
    */

void __thiscall
ImDrawList::PrimRectUV
          (ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,
          uint param_5)

{
  short sVar1;
  ImVec2 local_5c;
  ImVec2 local_54;
  ImVec2 local_4c;
  ImVec2 local_44;
  uint local_3c;
  ImVec2 *local_38;
  ImVec2 *local_30;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  local_3c = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  ImVec2::ImVec2(&local_44,param_2->field0_0x0,param_1->field1_0x4);
  ImVec2::ImVec2(&local_4c,local_20->field0_0x0,local_28->field1_0x4);
  ImVec2::ImVec2(&local_54,local_38->field0_0x0,local_30->field1_0x4);
  ImVec2::ImVec2(&local_5c,local_30->field0_0x0,local_38->field1_0x4);
  sVar1 = (short)*(undefined4 *)(this + 0x34);
  **(short **)(this + 0x50) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 2) = sVar1 + 1;
  *(short *)(*(long *)(this + 0x50) + 4) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 6) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 8) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 10) = sVar1 + 3;
  **(ImVec2 **)(this + 0x48) = *local_20;
  *(ImVec2 *)(*(long *)(this + 0x48) + 8) = *local_30;
  *(uint *)(*(long *)(this + 0x48) + 0x10) = local_3c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x14) = local_44;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x1c) = local_54;
  *(uint *)(*(long *)(this + 0x48) + 0x24) = local_3c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x28) = *local_28;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x30) = *local_38;
  *(uint *)(*(long *)(this + 0x48) + 0x38) = local_3c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x3c) = local_4c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x44) = local_5c;
  *(uint *)(*(long *)(this + 0x48) + 0x4c) = local_3c;
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x50;
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 4;
  *(long *)(this + 0x50) = *(long *)(this + 0x50) + 0xc;
  return;
}


// ===== ImDrawList::PrimQuadUV @ 0005e70c =====

/* ImDrawList::PrimQuadUV(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&,
   ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned int) */

void __thiscall
ImDrawList::PrimQuadUV
          (ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,
          ImVec2 *param_5,ImVec2 *param_6,ImVec2 *param_7,ImVec2 *param_8,uint param_9)

{
  short sVar1;
  
  sVar1 = (short)*(undefined4 *)(this + 0x34);
  **(short **)(this + 0x50) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 2) = sVar1 + 1;
  *(short *)(*(long *)(this + 0x50) + 4) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 6) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 8) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 10) = sVar1 + 3;
  **(ImVec2 **)(this + 0x48) = *param_1;
  *(ImVec2 *)(*(long *)(this + 0x48) + 8) = *param_5;
  *(uint *)(*(long *)(this + 0x48) + 0x10) = param_9;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x14) = *param_2;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x1c) = *param_6;
  *(uint *)(*(long *)(this + 0x48) + 0x24) = param_9;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x28) = *param_3;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x30) = *param_7;
  *(uint *)(*(long *)(this + 0x48) + 0x38) = param_9;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x3c) = *param_4;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x44) = *param_8;
  *(uint *)(*(long *)(this + 0x48) + 0x4c) = param_9;
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x50;
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 4;
  *(long *)(this + 0x50) = *(long *)(this + 0x50) + 0xc;
  return;
}


