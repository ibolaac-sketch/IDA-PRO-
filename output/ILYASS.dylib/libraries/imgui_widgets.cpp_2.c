// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui_widgets.cpp

// ===== ImGui::DragBehaviorT<int,int,float> @ 00099cb0 =====
/* bool ImGui::DragBehaviorT<int, int, float>(int, int*, float, int, int, char const*, int) */

undefined1
ImGui::DragBehaviorT<int,int,float>
          (float param_1,int param_2,int *param_3,int param_4,int param_5,char *param_6,uint param_7
          )

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  int local_b0;
  float local_9c;
  int local_8c;
  float local_70;
  float local_6c;
  int local_68;
  float local_54;
  float local_24;
  undefined1 local_11;
  
  lVar3 = _GImGui;
  uVar2 = (uint)((param_7 & 0x100000) != 0);
  bVar1 = param_4 < param_5;
  bVar4 = (param_7 & 0x20) != 0;
  bVar5 = param_2 == 8;
  bVar6 = param_2 == 9;
  local_24 = param_1;
  if (((param_1 == 0.0) && (bVar1)) && ((float)(param_5 - param_4) < 3.4028235e+38)) {
    local_24 = (float)(param_5 - param_4) *
               *(float *)(std::vector<ESPBox>::_ConstructTransaction::
                          ~_ConstructTransaction + _GImGui);
  }
  local_54 = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) && (bVar7 = IsMousePosValid((undefined8 *)0x0), bVar7)) &&
     (bVar7 = IsMouseDragPastThreshold(*(float *)(lVar3 + 0x6c) * 0.5,0), bVar7)) {
    pfVar10 = (float *)ImVec2::operator[](lVar3 + 0xe8);
    local_54 = *pfVar10;
    if ((*(byte *)(lVar3 + 0xe66) & 1) != 0) {
      local_54 = local_54 * 0.01;
    }
    if ((*(byte *)(lVar3 + 0xe65) & 1) != 0) {
      local_54 = local_54 * 10.0;
    }
  }
  else if ((*(int *)(lVar3 + 0x4090) == 2) || (*(int *)(lVar3 + 0x4090) == 3)) {
    if (bVar5 || bVar6) {
      local_8c = ImParseFormatPrecision(param_6,3);
    }
    else {
      local_8c = 0;
    }
    iVar11 = 0x281;
    if (*(int *)(lVar3 + 0x4b3c) != 3) {
      iVar11 = 0x1000;
    }
    bVar8 = IsKeyDown(iVar11);
    iVar11 = 0x282;
    if (*(int *)(lVar3 + 0x4b3c) != 3) {
      iVar11 = 0x2000;
    }
    bVar9 = IsKeyDown(iVar11);
    if ((bVar8 & 1) == 0) {
      local_9c = 10.0;
      if ((bVar9 & 1) == 0) {
        local_9c = 1.0;
      }
    }
    else {
      local_9c = 1.0;
    }
    local_54 = GetNavTweakPressedAmount(uVar2);
    local_54 = local_54 * local_9c;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_8c);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_54 = local_54 * local_24;
  if (uVar2 == 1) {
    local_54 = -local_54;
  }
  if (((bVar4) && ((float)(param_5 - param_4) < 3.4028235e+38)) &&
     (1e-06 < (float)(param_5 - param_4))) {
    local_54 = local_54 / (float)(param_5 - param_4);
  }
  bVar7 = false;
  if (((bVar1) && ((*param_3 < param_5 || (bVar7 = true, local_54 <= 0.0)))) &&
     (bVar7 = false, *param_3 <= param_4)) {
    bVar7 = local_54 < 0.0;
  }
  if (((*(byte *)(lVar3 + 0x4078) & 1) != 0) || (bVar7)) {
    *(undefined4 *)(lVar3 + 0x5e64) = 0;
    *(undefined1 *)(lVar3 + 0x5e61) = 0;
  }
  else if (local_54 != 0.0) {
    *(float *)(lVar3 + 0x5e64) = *(float *)(lVar3 + 0x5e64) + local_54;
    *(undefined1 *)(lVar3 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar3 + 0x5e61) & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_68 = *param_3;
    local_6c = 0.0;
    local_70 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_b0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_b0 = 1;
      }
      local_70 = (float)ImPow(0x3dcccccd,(float)local_b0);
      local_6c = ImGui::ScaleRatioFromValueT<int,int,float>
                           (param_2,local_68,param_4,param_5,bVar4,local_70,0.0);
      local_68 = ImGui::ScaleValueFromRatioT<int,int,float>
                           (param_2,local_6c + *(float *)(lVar3 + 0x5e64),param_4,param_5,bVar4,
                            local_70,0.0);
    }
    else {
      local_68 = local_68 + (int)*(float *)(lVar3 + 0x5e64);
    }
    if ((bVar5 || bVar6) && ((param_7 >> 6 & 1) == 0)) {
      local_68 = ImGui::RoundScalarWithFormatT<int>(param_6,param_2,local_68);
    }
    *(undefined1 *)(lVar3 + 0x5e61) = 0;
    if (bVar4) {
      fVar12 = ImGui::ScaleRatioFromValueT<int,int,float>
                         (param_2,local_68,param_4,param_5,bVar4,local_70,0.0);
      *(float *)(lVar3 + 0x5e64) = *(float *)(lVar3 + 0x5e64) - (fVar12 - local_6c);
    }
    else {
      *(float *)(lVar3 + 0x5e64) = *(float *)(lVar3 + 0x5e64) - (float)(local_68 - *param_3);
    }
    if (local_68 == 0) {
      local_68 = 0;
    }
    if ((*param_3 != local_68) && (bVar1)) {
      if ((local_68 < param_4) ||
         (((*param_3 < local_68 && (local_54 < 0.0)) && (!bVar5 && !bVar6)))) {
        local_68 = param_4;
      }
      if ((param_5 < local_68) ||
         (((local_68 < *param_3 && (0.0 < local_54)) && (!bVar5 && !bVar6)))) {
        local_68 = param_5;
      }
    }
    if (*param_3 == local_68) {
      local_11 = 0;
    }
    else {
      *param_3 = local_68;
      local_11 = 1;
    }
  }
  return local_11;
}

// ===== ImGui::DragBehaviorT<unsigned_int,int,float> @ 0009a4dc =====
/* bool ImGui::DragBehaviorT<unsigned int, int, float>(int, unsigned int*, float, unsigned int,
   unsigned int, char const*, int) */

undefined1
ImGui::DragBehaviorT<unsigned_int,int,float>
          (float param_1,int param_2,uint *param_3,uint param_4,uint param_5,char *param_6,
          uint param_7)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  int local_b0;
  float local_9c;
  int local_8c;
  float local_70;
  float local_6c;
  uint local_68;
  float local_54;
  float local_24;
  undefined1 local_11;
  
  lVar2 = _GImGui;
  uVar1 = (uint)((param_7 & 0x100000) != 0);
  bVar3 = param_4 < param_5;
  bVar4 = (param_7 & 0x20) != 0;
  bVar5 = param_2 == 8;
  bVar6 = param_2 == 9;
  local_24 = param_1;
  if (((param_1 == 0.0) && (bVar3)) && ((float)(param_5 - param_4) < 3.4028235e+38)) {
    local_24 = (float)(param_5 - param_4) *
               *(float *)(std::vector<ESPBox>::_ConstructTransaction::
                          ~_ConstructTransaction + _GImGui);
  }
  local_54 = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) && (bVar7 = IsMousePosValid((undefined8 *)0x0), bVar7)) &&
     (bVar7 = IsMouseDragPastThreshold(*(float *)(lVar2 + 0x6c) * 0.5,0), bVar7)) {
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
    iVar11 = 0x281;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      iVar11 = 0x1000;
    }
    bVar8 = IsKeyDown(iVar11);
    iVar11 = 0x282;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      iVar11 = 0x2000;
    }
    bVar9 = IsKeyDown(iVar11);
    if ((bVar8 & 1) == 0) {
      local_9c = 10.0;
      if ((bVar9 & 1) == 0) {
        local_9c = 1.0;
      }
    }
    else {
      local_9c = 1.0;
    }
    local_54 = GetNavTweakPressedAmount(uVar1);
    local_54 = local_54 * local_9c;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_8c);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_54 = local_54 * local_24;
  if (uVar1 == 1) {
    local_54 = -local_54;
  }
  if (((bVar4) && ((float)(param_5 - param_4) < 3.4028235e+38)) &&
     (1e-06 < (float)(param_5 - param_4))) {
    local_54 = local_54 / (float)(param_5 - param_4);
  }
  bVar7 = false;
  if (((bVar3) && ((*param_3 < param_5 || (bVar7 = true, local_54 <= 0.0)))) &&
     (bVar7 = false, *param_3 <= param_4)) {
    bVar7 = local_54 < 0.0;
  }
  if (((*(byte *)(lVar2 + 0x4078) & 1) != 0) || (bVar7)) {
    *(undefined4 *)(lVar2 + 0x5e64) = 0;
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
  }
  else if (local_54 != 0.0) {
    *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) + local_54;
    *(undefined1 *)(lVar2 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar2 + 0x5e61) & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_68 = *param_3;
    local_6c = 0.0;
    local_70 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_b0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_b0 = 1;
      }
      local_70 = (float)ImPow(0x3dcccccd,(float)local_b0);
      local_6c = ImGui::ScaleRatioFromValueT<unsigned_int,int,float>
                           (param_2,local_68,param_4,param_5,bVar4,local_70,0.0);
      local_68 = ImGui::ScaleValueFromRatioT<unsigned_int,int,float>
                           (param_2,local_6c + *(float *)(lVar2 + 0x5e64),param_4,param_5,bVar4,
                            local_70,0.0);
    }
    else {
      local_68 = local_68 + (int)*(float *)(lVar2 + 0x5e64);
    }
    if ((bVar5 || bVar6) && ((param_7 >> 6 & 1) == 0)) {
      local_68 = ImGui::RoundScalarWithFormatT<unsigned_int>(param_6,param_2,local_68);
    }
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
    if (bVar4) {
      fVar12 = ImGui::ScaleRatioFromValueT<unsigned_int,int,float>
                         (param_2,local_68,param_4,param_5,bVar4,local_70,0.0);
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (fVar12 - local_6c);
    }
    else {
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (float)(int)(local_68 - *param_3);
    }
    if (local_68 == 0) {
      local_68 = 0;
    }
    if ((*param_3 != local_68) && (bVar3)) {
      if ((local_68 < param_4) ||
         (((*param_3 < local_68 && (local_54 < 0.0)) && (!bVar5 && !bVar6)))) {
        local_68 = param_4;
      }
      if ((param_5 < local_68) ||
         (((local_68 < *param_3 && (0.0 < local_54)) && (!bVar5 && !bVar6)))) {
        local_68 = param_5;
      }
    }
    if (*param_3 == local_68) {
      local_11 = 0;
    }
    else {
      *param_3 = local_68;
      local_11 = 1;
    }
  }
  return local_11;
}

// ===== ImGui::DragBehaviorT<long_long,long_long,double> @ 0009ad08 =====
/* bool ImGui::DragBehaviorT<long long, long long, double>(int, long long*, float, long long, long
   long, char const*, int) */

undefined1
ImGui::DragBehaviorT<long_long,long_long,double>
          (float param_1,int param_2,long *param_3,long param_4,long param_5,char *param_6,
          uint param_7)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  int local_c0;
  float local_ac;
  int local_a0;
  float local_84;
  long local_78;
  float local_5c;
  float local_24;
  undefined1 local_11;
  
  lVar3 = _GImGui;
  uVar2 = (uint)((param_7 & 0x100000) != 0);
  bVar1 = param_4 < param_5;
  bVar4 = (param_7 & 0x20) != 0;
  bVar5 = param_2 == 8;
  bVar6 = param_2 == 9;
  local_24 = param_1;
  if (((param_1 == 0.0) && (bVar1)) && ((float)(param_5 - param_4) < 3.4028235e+38)) {
    local_24 = (float)(param_5 - param_4) *
               *(float *)(std::vector<ESPBox>::_ConstructTransaction::
                          ~_ConstructTransaction + _GImGui);
  }
  local_5c = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) && (bVar7 = IsMousePosValid((undefined8 *)0x0), bVar7)) &&
     (bVar7 = IsMouseDragPastThreshold(*(float *)(lVar3 + 0x6c) * 0.5,0), bVar7)) {
    pfVar10 = (float *)ImVec2::operator[](lVar3 + 0xe8);
    local_5c = *pfVar10;
    if ((*(byte *)(lVar3 + 0xe66) & 1) != 0) {
      local_5c = local_5c * 0.01;
    }
    if ((*(byte *)(lVar3 + 0xe65) & 1) != 0) {
      local_5c = local_5c * 10.0;
    }
  }
  else if ((*(int *)(lVar3 + 0x4090) == 2) || (*(int *)(lVar3 + 0x4090) == 3)) {
    if (bVar5 || bVar6) {
      local_a0 = ImParseFormatPrecision(param_6,3);
    }
    else {
      local_a0 = 0;
    }
    iVar11 = 0x281;
    if (*(int *)(lVar3 + 0x4b3c) != 3) {
      iVar11 = 0x1000;
    }
    bVar8 = IsKeyDown(iVar11);
    iVar11 = 0x282;
    if (*(int *)(lVar3 + 0x4b3c) != 3) {
      iVar11 = 0x2000;
    }
    bVar9 = IsKeyDown(iVar11);
    if ((bVar8 & 1) == 0) {
      local_ac = 10.0;
      if ((bVar9 & 1) == 0) {
        local_ac = 1.0;
      }
    }
    else {
      local_ac = 1.0;
    }
    local_5c = GetNavTweakPressedAmount(uVar2);
    local_5c = local_5c * local_ac;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_a0);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_5c = local_5c * local_24;
  if (uVar2 == 1) {
    local_5c = -local_5c;
  }
  if (((bVar4) && ((float)(param_5 - param_4) < 3.4028235e+38)) &&
     (1e-06 < (float)(param_5 - param_4))) {
    local_5c = local_5c / (float)(param_5 - param_4);
  }
  bVar7 = false;
  if (((bVar1) && ((*param_3 < param_5 || (bVar7 = true, local_5c <= 0.0)))) &&
     (bVar7 = false, *param_3 <= param_4)) {
    bVar7 = local_5c < 0.0;
  }
  if (((*(byte *)(lVar3 + 0x4078) & 1) != 0) || (bVar7)) {
    *(undefined4 *)(lVar3 + 0x5e64) = 0;
    *(undefined1 *)(lVar3 + 0x5e61) = 0;
  }
  else if (local_5c != 0.0) {
    *(float *)(lVar3 + 0x5e64) = *(float *)(lVar3 + 0x5e64) + local_5c;
    *(undefined1 *)(lVar3 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar3 + 0x5e61) & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_78 = *param_3;
    fVar12 = 0.0;
    local_84 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_c0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_c0 = 1;
      }
      local_84 = (float)ImPow(0x3dcccccd,(float)local_c0);
      fVar12 = ImGui::ScaleRatioFromValueT<long_long,long_long,double>
                         (param_2,local_78,param_4,param_5,bVar4,local_84,0.0);
      local_78 = ImGui::ScaleValueFromRatioT<long_long,long_long,double>
                           (param_2,fVar12 + *(float *)(lVar3 + 0x5e64),param_4,param_5,bVar4,
                            local_84,0.0);
    }
    else {
      local_78 = local_78 + (long)*(float *)(lVar3 + 0x5e64);
    }
    if ((bVar5 || bVar6) && ((param_7 >> 6 & 1) == 0)) {
      local_78 = ImGui::RoundScalarWithFormatT<long_long>(param_6,param_2,local_78);
    }
    *(undefined1 *)(lVar3 + 0x5e61) = 0;
    if (bVar4) {
      fVar13 = ImGui::ScaleRatioFromValueT<long_long,long_long,double>
                         (param_2,local_78,param_4,param_5,bVar4,local_84,0.0);
      *(float *)(lVar3 + 0x5e64) = *(float *)(lVar3 + 0x5e64) - (fVar13 - fVar12);
    }
    else {
      *(float *)(lVar3 + 0x5e64) = *(float *)(lVar3 + 0x5e64) - (float)(local_78 - *param_3);
    }
    if (local_78 == 0) {
      local_78 = 0;
    }
    if ((*param_3 != local_78) && (bVar1)) {
      if ((local_78 < param_4) ||
         (((*param_3 < local_78 && (local_5c < 0.0)) && (!bVar5 && !bVar6)))) {
        local_78 = param_4;
      }
      if ((param_5 < local_78) ||
         (((local_78 < *param_3 && (0.0 < local_5c)) && (!bVar5 && !bVar6)))) {
        local_78 = param_5;
      }
    }
    if (*param_3 == local_78) {
      local_11 = 0;
    }
    else {
      *param_3 = local_78;
      local_11 = 1;
    }
  }
  return local_11;
}

// ===== ImGui::DragBehaviorT<unsigned_long_long,long_long,double> @ 0009b544 =====
/* bool ImGui::DragBehaviorT<unsigned long long, long long, double>(int, unsigned long long*, float,
   unsigned long long, unsigned long long, char const*, int) */

undefined1
ImGui::DragBehaviorT<unsigned_long_long,long_long,double>
          (float param_1,int param_2,ulong *param_3,ulong param_4,ulong param_5,char *param_6,
          uint param_7)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  int local_c0;
  float local_ac;
  int local_a0;
  float local_84;
  ulong local_78;
  float local_5c;
  float local_24;
  undefined1 local_11;
  
  lVar2 = _GImGui;
  uVar1 = (uint)((param_7 & 0x100000) != 0);
  bVar3 = param_4 < param_5;
  bVar4 = (param_7 & 0x20) != 0;
  bVar5 = param_2 == 8;
  bVar6 = param_2 == 9;
  local_24 = param_1;
  if (((param_1 == 0.0) && (bVar3)) && ((float)(param_5 - param_4) < 3.4028235e+38)) {
    local_24 = (float)(param_5 - param_4) *
               *(float *)(std::vector<ESPBox>::_ConstructTransaction::
                          ~_ConstructTransaction + _GImGui);
  }
  local_5c = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) && (bVar7 = IsMousePosValid((undefined8 *)0x0), bVar7)) &&
     (bVar7 = IsMouseDragPastThreshold(*(float *)(lVar2 + 0x6c) * 0.5,0), bVar7)) {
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
    iVar11 = 0x281;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      iVar11 = 0x1000;
    }
    bVar8 = IsKeyDown(iVar11);
    iVar11 = 0x282;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      iVar11 = 0x2000;
    }
    bVar9 = IsKeyDown(iVar11);
    if ((bVar8 & 1) == 0) {
      local_ac = 10.0;
      if ((bVar9 & 1) == 0) {
        local_ac = 1.0;
      }
    }
    else {
      local_ac = 1.0;
    }
    local_5c = GetNavTweakPressedAmount(uVar1);
    local_5c = local_5c * local_ac;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_a0);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_5c = local_5c * local_24;
  if (uVar1 == 1) {
    local_5c = -local_5c;
  }
  if (((bVar4) && ((float)(param_5 - param_4) < 3.4028235e+38)) &&
     (1e-06 < (float)(param_5 - param_4))) {
    local_5c = local_5c / (float)(param_5 - param_4);
  }
  bVar7 = false;
  if (((bVar3) && ((*param_3 < param_5 || (bVar7 = true, local_5c <= 0.0)))) &&
     (bVar7 = false, *param_3 <= param_4)) {
    bVar7 = local_5c < 0.0;
  }
  if (((*(byte *)(lVar2 + 0x4078) & 1) != 0) || (bVar7)) {
    *(undefined4 *)(lVar2 + 0x5e64) = 0;
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
  }
  else if (local_5c != 0.0) {
    *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) + local_5c;
    *(undefined1 *)(lVar2 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar2 + 0x5e61) & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_78 = *param_3;
    fVar12 = 0.0;
    local_84 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_c0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_c0 = 1;
      }
      local_84 = (float)ImPow(0x3dcccccd,(float)local_c0);
      fVar12 = ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double>
                         (param_2,local_78,param_4,param_5,bVar4,local_84,0.0);
      local_78 = ImGui::ScaleValueFromRatioT<unsigned_long_long,long_long,double>
                           (param_2,fVar12 + *(float *)(lVar2 + 0x5e64),param_4,param_5,bVar4,
                            local_84,0.0);
    }
    else {
      local_78 = local_78 + (long)*(float *)(lVar2 + 0x5e64);
    }
    if ((bVar5 || bVar6) && ((param_7 >> 6 & 1) == 0)) {
      local_78 = ImGui::RoundScalarWithFormatT<unsigned_long_long>(param_6,param_2,local_78);
    }
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
    if (bVar4) {
      fVar13 = ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double>
                         (param_2,local_78,param_4,param_5,bVar4,local_84,0.0);
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (fVar13 - fVar12);
    }
    else {
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (float)(long)(local_78 - *param_3);
    }
    if (local_78 == 0) {
      local_78 = 0;
    }
    if ((*param_3 != local_78) && (bVar3)) {
      if ((local_78 < param_4) ||
         (((*param_3 < local_78 && (local_5c < 0.0)) && (!bVar5 && !bVar6)))) {
        local_78 = param_4;
      }
      if ((param_5 < local_78) ||
         (((local_78 < *param_3 && (0.0 < local_5c)) && (!bVar5 && !bVar6)))) {
        local_78 = param_5;
      }
    }
    if (*param_3 == local_78) {
      local_11 = 0;
    }
    else {
      *param_3 = local_78;
      local_11 = 1;
    }
  }
  return local_11;
}

// ===== ImGui::DragBehaviorT<float,float,float> @ 0009bd80 =====
/* bool ImGui::DragBehaviorT<float, float, float>(int, float*, float, float, float, char const*,
   int) */

undefined1
ImGui::DragBehaviorT<float,float,float>
          (float param_1,float param_2,float param_3,int param_4,float *param_5,char *param_6,
          uint param_7)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  int local_b0;
  float local_9c;
  int local_8c;
  float local_70;
  float local_6c;
  float local_68;
  float local_54;
  float local_24;
  undefined1 local_11;
  
  lVar2 = _GImGui;
  uVar1 = (uint)((param_7 & 0x100000) != 0);
  bVar3 = param_2 < param_3;
  bVar4 = (param_7 & 0x20) != 0;
  bVar5 = param_4 == 8;
  bVar6 = param_4 == 9;
  local_24 = param_1;
  if (((param_1 == 0.0) && (bVar3)) && (param_3 - param_2 < 3.4028235e+38)) {
    local_24 = (param_3 - param_2) *
               *(float *)(std::vector<ESPBox>::_ConstructTransaction::
                          ~_ConstructTransaction + _GImGui);
  }
  local_54 = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) && (bVar7 = IsMousePosValid((undefined8 *)0x0), bVar7)) &&
     (bVar7 = IsMouseDragPastThreshold(*(float *)(lVar2 + 0x6c) * 0.5,0), bVar7)) {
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
    iVar11 = 0x281;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      iVar11 = 0x1000;
    }
    bVar8 = IsKeyDown(iVar11);
    iVar11 = 0x282;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      iVar11 = 0x2000;
    }
    bVar9 = IsKeyDown(iVar11);
    if ((bVar8 & 1) == 0) {
      local_9c = 10.0;
      if ((bVar9 & 1) == 0) {
        local_9c = 1.0;
      }
    }
    else {
      local_9c = 1.0;
    }
    local_54 = GetNavTweakPressedAmount(uVar1);
    local_54 = local_54 * local_9c;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_8c);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_54 = local_54 * local_24;
  if (uVar1 == 1) {
    local_54 = -local_54;
  }
  if (((bVar4) && (param_3 - param_2 < 3.4028235e+38)) && (1e-06 < param_3 - param_2)) {
    local_54 = local_54 / (param_3 - param_2);
  }
  bVar7 = false;
  if (((bVar3) && ((*param_5 < param_3 || (bVar7 = true, local_54 <= 0.0)))) &&
     (bVar7 = false, *param_5 <= param_2)) {
    bVar7 = local_54 < 0.0;
  }
  if (((*(byte *)(lVar2 + 0x4078) & 1) != 0) || (bVar7)) {
    *(undefined4 *)(lVar2 + 0x5e64) = 0;
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
  }
  else if (local_54 != 0.0) {
    *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) + local_54;
    *(undefined1 *)(lVar2 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar2 + 0x5e61) & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_68 = *param_5;
    local_6c = 0.0;
    local_70 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_b0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_b0 = 1;
      }
      local_70 = (float)ImPow(0x3dcccccd,(float)local_b0);
      local_6c = ImGui::ScaleRatioFromValueT<float,float,float>
                           (param_4,local_68,param_2,param_3,bVar4,local_70,0.0);
      local_68 = ImGui::ScaleValueFromRatioT<float,float,float>
                           (param_4,local_6c + *(float *)(lVar2 + 0x5e64),param_2,param_3,bVar4,
                            local_70,0.0);
    }
    else {
      local_68 = local_68 + *(float *)(lVar2 + 0x5e64);
    }
    if ((bVar5 || bVar6) && ((param_7 >> 6 & 1) == 0)) {
      local_68 = ImGui::RoundScalarWithFormatT<float>(param_6,param_4,local_68);
    }
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
    if (bVar4) {
      fVar12 = ImGui::ScaleRatioFromValueT<float,float,float>
                         (param_4,local_68,param_2,param_3,bVar4,local_70,0.0);
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (fVar12 - local_6c);
    }
    else {
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (local_68 - *param_5);
    }
    if (local_68 == 0.0) {
      local_68 = 0.0;
    }
    if ((*param_5 != local_68) && (bVar3)) {
      if ((local_68 < param_2) ||
         (((*param_5 < local_68 && (local_54 < 0.0)) && (!bVar5 && !bVar6)))) {
        local_68 = param_2;
      }
      if ((param_3 < local_68) ||
         (((local_68 < *param_5 && (0.0 < local_54)) && (!bVar5 && !bVar6)))) {
        local_68 = param_3;
      }
    }
    if (*param_5 == local_68) {
      local_11 = 0;
    }
    else {
      *param_5 = local_68;
      local_11 = 1;
    }
  }
  return local_11;
}

// ===== ImGui::DragBehaviorT<double,double,double> @ 0009c598 =====
/* bool ImGui::DragBehaviorT<double, double, double>(int, double*, float, double, double, char
   const*, int) */

undefined1
ImGui::DragBehaviorT<double,double,double>
          (float param_1,double param_2,double param_3,int param_4,double *param_5,char *param_6,
          uint param_7)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  int local_c0;
  float local_ac;
  int local_a0;
  float local_84;
  double local_78;
  float local_5c;
  float local_24;
  undefined1 local_11;
  
  lVar2 = _GImGui;
  uVar1 = (uint)((param_7 & 0x100000) != 0);
  bVar3 = param_2 < param_3;
  bVar4 = (param_7 & 0x20) != 0;
  bVar5 = param_4 == 8;
  bVar6 = param_4 == 9;
  local_24 = param_1;
  if (((param_1 == 0.0) && (bVar3)) && (param_3 - param_2 < 3.4028234663852886e+38)) {
    local_24 = (float)((param_3 - param_2) *
                      (double)*(float *)(std::vector<ESPBox>::
                                         _ConstructTransaction::
                                         ~_ConstructTransaction + _GImGui));
  }
  local_5c = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) && (bVar7 = IsMousePosValid((undefined8 *)0x0), bVar7)) &&
     (bVar7 = IsMouseDragPastThreshold(*(float *)(lVar2 + 0x6c) * 0.5,0), bVar7)) {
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
    iVar11 = 0x281;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      iVar11 = 0x1000;
    }
    bVar8 = IsKeyDown(iVar11);
    iVar11 = 0x282;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      iVar11 = 0x2000;
    }
    bVar9 = IsKeyDown(iVar11);
    if ((bVar8 & 1) == 0) {
      local_ac = 10.0;
      if ((bVar9 & 1) == 0) {
        local_ac = 1.0;
      }
    }
    else {
      local_ac = 1.0;
    }
    local_5c = GetNavTweakPressedAmount(uVar1);
    local_5c = local_5c * local_ac;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_a0);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_5c = local_5c * local_24;
  if (uVar1 == 1) {
    local_5c = -local_5c;
  }
  if (((bVar4) && (param_3 - param_2 < 3.4028234663852886e+38)) &&
     (9.999999974752427e-07 < param_3 - param_2)) {
    local_5c = local_5c / (float)(param_3 - param_2);
  }
  bVar7 = false;
  if (((bVar3) && ((*param_5 < param_3 || (bVar7 = true, local_5c <= 0.0)))) &&
     (bVar7 = false, *param_5 <= param_2)) {
    bVar7 = local_5c < 0.0;
  }
  if (((*(byte *)(lVar2 + 0x4078) & 1) != 0) || (bVar7)) {
    *(undefined4 *)(lVar2 + 0x5e64) = 0;
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
  }
  else if (local_5c != 0.0) {
    *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) + local_5c;
    *(undefined1 *)(lVar2 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar2 + 0x5e61) & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_78 = *param_5;
    fVar12 = 0.0;
    local_84 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_c0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_c0 = 1;
      }
      local_84 = (float)ImPow(0x3dcccccd,(float)local_c0);
      fVar12 = ImGui::ScaleRatioFromValueT<double,double,double>
                         (param_4,local_78,param_2,param_3,bVar4,local_84,0.0);
      local_78 = ImGui::ScaleValueFromRatioT<double,double,double>
                           (param_4,fVar12 + *(float *)(lVar2 + 0x5e64),param_2,param_3,bVar4,
                            local_84,0.0);
    }
    else {
      local_78 = local_78 + (double)*(float *)(lVar2 + 0x5e64);
    }
    if ((bVar5 || bVar6) && ((param_7 >> 6 & 1) == 0)) {
      local_78 = ImGui::RoundScalarWithFormatT<double>(param_6,param_4,local_78);
    }
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
    if (bVar4) {
      fVar13 = ImGui::ScaleRatioFromValueT<double,double,double>
                         (param_4,local_78,param_2,param_3,bVar4,local_84,0.0);
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (fVar13 - fVar12);
    }
    else {
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (float)(local_78 - *param_5);
    }
    if (local_78 == 0.0) {
      local_78 = 0.0;
    }
    if ((*param_5 != local_78) && (bVar3)) {
      if ((local_78 < param_2) ||
         (((*param_5 < local_78 && (local_5c < 0.0)) && (!bVar5 && !bVar6)))) {
        local_78 = param_2;
      }
      if ((param_3 < local_78) ||
         (((local_78 < *param_5 && (0.0 < local_5c)) && (!bVar5 && !bVar6)))) {
        local_78 = param_3;
      }
    }
    if (*param_5 == local_78) {
      local_11 = 0;
    }
    else {
      *param_5 = local_78;
      local_11 = 1;
    }
  }
  return local_11;
}

// ===== ImGui::DragScalar @ 0009cdd8 =====
/* ImGui::DragScalar(char const*, int, void*, float, void const*, void const*, char const*, int) */

bool __thiscall
ImGui::DragScalar(float param_1,float param_2,ImGui *this,uint param_4_00,double *param_5_00,
                 double *param_6,double *param_7,char *param_8,uint param_9)

{
  ImGuiWindow *pIVar1;
  ImGuiWindow *pIVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  byte *pbVar9;
  byte bVar10;
  bool bVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 uVar14;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 uVar15;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  int local_20c;
  double *local_208;
  double *local_1f8;
  float local_18c;
  ImVec2 local_158;
  ImVec2 IStack_150;
  byte *local_148;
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
  float local_110;
  float local_10c;
  ImRect aIStack_108 [16];
  ImVec2 IStack_f8;
  float local_f0;
  float local_ec;
  ImVec2 local_e8;
  float local_e0;
  undefined4 uStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  uint local_cc;
  undefined *local_c8;
  long local_c0;
  ImGuiWindow *local_b8;
  uint local_ac;
  char *local_a8;
  double *local_a0;
  double *local_98;
  float local_8c;
  double *local_88;
  uint local_7c;
  ImGui *local_78;
  bool local_69;
  byte abStack_68 [64];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_ac = param_9;
  local_a8 = param_8;
  local_a0 = param_7;
  local_98 = param_6;
  local_8c = param_1;
  local_88 = param_5_00;
  local_7c = param_4_00;
  local_78 = this;
  local_b8 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_b8[0xc3] & 1) == 0) {
    local_c0 = _GImGui;
    local_c8 = &DAT_000038f0 + _GImGui;
    local_cc = ImGuiWindow::GetID(local_b8,(byte *)local_78,0);
    local_d0 = CalcItemWidth();
    local_d8 = CalcTextSize(-1.0,(byte *)local_78,(byte *)0x0,1);
    pIVar1 = local_b8 + 0x110;
    pIVar2 = local_b8 + 0x110;
    fVar18 = 2.0;
    fVar16 = param_2 + *(float *)(local_c8 + 0x40) * 2.0;
    local_d4 = param_2;
    ImVec2::ImVec2(local_d0,fVar16,&IStack_f8);
    local_f0 = operator+((float *)pIVar2,&IStack_f8.field0_0x0);
    local_ec = fVar16;
    ImRect::ImRect((ImRect *)&local_e8,(undefined8 *)pIVar1,(undefined8 *)&local_f0);
    if (local_d8 <= 0.0) {
      local_18c = 0.0;
    }
    else {
      local_18c = *(float *)(local_c8 + 0x54) + local_d8;
    }
    fVar16 = 0.0;
    ImVec2::ImVec2(local_18c,0.0,&IStack_118);
    local_110 = operator+(&local_e0,&IStack_118.field0_0x0);
    local_10c = fVar16;
    ImRect::ImRect(aIStack_108,&local_e8,(undefined8 *)&local_110);
    local_119 = (local_ac & 0x80) == 0;
    ImGui::ItemSize(aIStack_108,*(float *)(local_c8 + 0x40));
    uVar3 = 0x400;
    if ((local_119 & 1) == 0) {
      uVar3 = 0;
    }
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_12;
    bVar10 = ItemAdd(auVar4,fVar16,fVar18,param_2,aIStack_108,local_cc,(ImRect *)&local_e8,uVar3);
    if ((bVar10 & 1) == 0) {
      local_69 = false;
    }
    else {
      uVar17 = extraout_s0_00;
      uVar14 = extraout_var_00;
      uVar15 = extraout_var_13;
      if (local_a8 == (char *)0x0) {
        puVar13 = DataTypeGetInfo(local_7c);
        local_a8 = *(char **)(puVar13 + 0x10);
        uVar17 = extraout_s0_01;
        uVar14 = extraout_var_01;
        uVar15 = extraout_var_14;
      }
      auVar5._4_4_ = uVar14;
      auVar5._0_4_ = uVar17;
      auVar5._8_8_ = uVar15;
      local_11a = ItemHoverable(auVar5,fVar16,&local_e8.field0_0x0,local_cc,
                                *(uint *)(local_c0 + 0x499c));
      bVar10 = 0;
      uVar17 = extraout_s0_02;
      uVar14 = extraout_var_02;
      uVar15 = extraout_var_15;
      if ((local_119 & 1) != 0) {
        bVar10 = ImGui::TempInputIsActive(local_cc);
        uVar17 = extraout_s0_03;
        uVar14 = extraout_var_03;
        uVar15 = extraout_var_16;
      }
      local_11b = bVar10 & 1;
      if ((bVar10 & 1) == 0) {
        local_11c = 0;
        if ((local_11a & 1) != 0) {
          local_11c = IsMouseClicked(0,local_cc,0);
          uVar17 = extraout_s0_04;
          uVar14 = extraout_var_04;
          uVar15 = extraout_var_17;
        }
        local_11c = local_11c & 1;
        local_11d = false;
        if (((local_11a & 1) != 0) && (local_11d = false, *(short *)(&DAT_00003872 + local_c0) == 2)
           ) {
          local_11d = TestKeyOwner(0x28f,local_cc);
          uVar17 = extraout_s0_05;
          uVar14 = extraout_var_05;
          uVar15 = extraout_var_18;
        }
        local_11e = true;
        if (((local_11c & 1) == 0) && (local_11e = true, (bool)local_11d == false)) {
          local_11e = *(uint *)(&DAT_00004b18 + local_c0) == local_cc;
        }
        if (((bool)local_11e != false) && (((local_11c & 1) != 0 || ((bool)local_11d != false)))) {
          SetKeyOwner(0x28f,local_cc,0);
          uVar17 = extraout_s0_06;
          uVar14 = extraout_var_06;
          uVar15 = extraout_var_19;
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
            (((&DAT_00003886)[local_c0] & 1) != 0)))) {
          fVar16 = 0.5;
          bVar11 = IsMouseDragPastThreshold(*(float *)(local_c0 + 0x6c) * 0.5,0);
          uVar17 = extraout_s0_07;
          uVar14 = extraout_var_07;
          uVar15 = extraout_var_20;
          if (!bVar11) {
            *(uint *)(&DAT_00004b18 + local_c0) = local_cc;
            *(undefined4 *)(local_c0 + 0x4b24) = 1;
            local_11b = 1;
          }
        }
        if (((local_11e & 1) != 0) && ((local_11b & 1) == 0)) {
          SetActiveID(local_cc,local_b8);
          auVar6._4_4_ = extraout_var_08;
          auVar6._0_4_ = extraout_s0_08;
          auVar6._8_8_ = extraout_var_21;
          SetFocusID(auVar6,fVar16,fVar18,param_2,local_cc,local_b8);
          FocusWindow((long)local_b8,0);
          *(undefined4 *)(local_c0 + 0x4958) = 3;
          uVar17 = extraout_s0_09;
          uVar14 = extraout_var_09;
          uVar15 = extraout_var_22;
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
        local_124 = GetColorU32(1.0,local_20c);
        RenderNavHighlight(&local_e8,local_cc,1);
        RenderFrame(local_e8.field0_0x0,local_e8.field1_0x4,local_e0,uStack_dc,
                    *(float *)(local_c8 + 0x44),local_124,1);
        local_139 = DragBehavior(local_8c,local_cc,local_7c,local_88,local_98,local_a0,local_a8,
                                 local_ac);
        if ((bool)local_139) {
          MarkItemEdited(local_cc);
        }
        iVar12 = DataTypeFormatString((char *)abStack_68,0x40,local_7c,local_88,local_a8);
        local_148 = abStack_68 + iVar12;
        if ((*(byte *)(local_c0 + 0x5fc8) & 1) != 0) {
          LogSetNextTextDecoration("{","}");
        }
        pbVar9 = local_148;
        uVar17 = 0x3f000000;
        ImVec2::ImVec2(0.5,0.5,&IStack_150);
        auVar7._4_4_ = extraout_var_11;
        auVar7._0_4_ = extraout_s0_11;
        auVar7._8_8_ = extraout_var_24;
        RenderTextClipped(auVar7,uVar17,&local_e8.field0_0x0,&local_e0,abStack_68,(char *)pbVar9,
                          (undefined8 *)0x0,&IStack_150.field0_0x0,(float *)0x0);
        if (0.0 < local_d8) {
          ImVec2::ImVec2(local_e0 + *(float *)(local_c8 + 0x54),
                         local_e8.field1_0x4 + *(float *)(local_c8 + 0x40),&local_158);
          RenderText(local_158.field0_0x0,local_158.field1_0x4,local_78,(ImGui *)0x0,1);
        }
        local_69 = (bool)(local_139 & 1);
      }
      else {
        local_11f = false;
        if ((((local_ac >> 4 & 1) != 0) && (local_11f = true, local_98 != (double *)0x0)) &&
           (local_11f = true, local_a0 != (double *)0x0)) {
          iVar12 = DataTypeCompare(local_7c,local_98,local_a0);
          local_11f = iVar12 < 0;
          uVar17 = extraout_s0_10;
          uVar14 = extraout_var_10;
          uVar15 = extraout_var_23;
        }
        if ((bool)local_11f == false) {
          local_1f8 = (double *)0x0;
          local_208 = (double *)0x0;
        }
        else {
          local_208 = local_a0;
          local_1f8 = local_98;
        }
        auVar8._4_4_ = uVar14;
        auVar8._0_4_ = uVar17;
        auVar8._8_8_ = uVar15;
        local_69 = TempInputScalar(auVar8,fVar16,&local_e8,local_cc,local_78,local_7c,local_88,
                                   local_a8,local_1f8,local_208);
      }
    }
  }
  else {
    local_69 = false;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return local_69;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== ImGui::TempInputIsActive @ 0009d684 =====
/* ImGui::TempInputIsActive(unsigned int) */

bool ImGui::TempInputIsActive(int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(int *)(_GImGui + 0x406c) == param_1) {
    bVar1 = *(int *)(&DAT_00005de8 + _GImGui) == param_1;
  }
  return bVar1;
}

// ===== ImGui::TempInputScalar @ 0009d6f0 =====
/* ImGui::TempInputScalar(ImRect const&, unsigned int, char const*, int, void*, char const*, void
   const*, void const*) */

bool ImGui::TempInputScalar
               (undefined1 param_1_00 [16],float param_2_00,undefined8 *param_3,int param_4,
               ImGui *param_5,uint param_6,double *param_7,char *param_8,double *param_9,
               double *param_10)

{
  byte bVar1;
  int iVar2;
  size_t *psVar3;
  size_t sVar4;
  undefined1 auVar5 [16];
  bool local_ad;
  double *local_a0;
  double *local_98;
  char *local_90;
  double *local_88;
  uint local_7c;
  ImGui *local_78;
  int local_6c;
  undefined8 *local_68;
  undefined1 auStack_60 [8];
  byte abStack_58 [32];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_a0 = param_10;
  local_98 = param_9;
  local_90 = param_8;
  local_88 = param_7;
  local_7c = param_6;
  local_78 = param_5;
  local_6c = param_4;
  local_68 = param_3;
  psVar3 = (size_t *)DataTypeGetInfo(param_6);
  local_90 = ImParseFormatTrimDecorations(local_90,acStack_38,0x20);
  if (*local_90 == '\0') {
    local_90 = (char *)psVar3[2];
  }
  DataTypeFormatString((char *)abStack_58,0x20,local_7c,local_88,local_90);
  auVar5 = ImStrTrimBlanks((char *)abStack_58);
  local_ad = false;
  bVar1 = TempInputText(auVar5,param_2_00,local_68,local_6c,local_78,abStack_58,0x20,0x8000010);
  if ((bVar1 & 1) != 0) {
    sVar4 = *psVar3;
    _memcpy(auStack_60,local_88,sVar4);
    DataTypeApplyFromText((char *)abStack_58,local_7c,(undefined2 *)local_88,local_90);
    if ((local_98 != (double *)0x0) || (local_a0 != (double *)0x0)) {
      if ((local_98 != (double *)0x0) &&
         ((local_a0 != (double *)0x0 &&
          (iVar2 = DataTypeCompare(local_7c,local_98,local_a0), 0 < iVar2)))) {
        ImSwap<void_const*>(&local_98,&local_a0);
      }
      DataTypeClamp(local_7c,local_88,local_98,local_a0);
    }
    iVar2 = _memcmp(auStack_60,local_88,sVar4);
    local_ad = iVar2 != 0;
    if (local_ad) {
      MarkItemEdited(local_6c);
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return local_ad;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}

// ===== ImGui::DragScalarN @ 0009d8e0 =====
/* ImGui::DragScalarN(char const*, int, void*, int, float, void const*, void const*, char const*,
   int) */

bool ImGui::DragScalarN(float param_1,float param_2_00,float param_3_00,undefined4 param_4_00,
                       ImGui *param_5,uint param_6,double *param_7,int param_8,double *param_9,
                       double *param_10,char *param_11,uint param_12)

{
  undefined1 auVar1 [16];
  long lVar2;
  bool bVar3;
  long lVar4;
  ImGui *pIVar5;
  float fVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar8;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar9;
  int local_7c;
  double *local_30;
  bool local_11;
  
  lVar4 = ImGui::GetCurrentWindow();
  lVar2 = _GImGui;
  if ((*(byte *)(lVar4 + 0xc3) & 1) == 0) {
    local_11 = false;
    BeginGroup();
    PushID((byte *)param_5);
    fVar6 = CalcItemWidth();
    PushMultiItemsWidths(fVar6,param_8);
    lVar4 = *(long *)(&GDataTypeInfo + (long)(int)param_6 * 0x20);
    local_30 = param_7;
    for (local_7c = 0; local_7c < param_8; local_7c = local_7c + 1) {
      PushID(local_7c);
      if (0 < local_7c) {
        param_2_00 = *(float *)(&DAT_00003944 + lVar2);
        SameLine(0.0,param_2_00);
      }
      bVar3 = DragScalar(param_1,param_2_00,(ImGui *)"",param_6,local_30,param_9,param_10,param_11,
                         param_12);
      local_11 = local_11 != false || bVar3;
      PopID();
      PopItemWidth();
      local_30 = (double *)((long)local_30 + lVar4);
    }
    PopID();
    pIVar5 = (ImGui *)FindRenderedTextEnd((char *)param_5,(char *)0x0);
    uVar7 = extraout_s0;
    uVar8 = extraout_var;
    uVar9 = extraout_var_01;
    if (param_5 != pIVar5) {
      param_2_00 = *(float *)(&DAT_00003944 + lVar2);
      SameLine(0.0,param_2_00);
      TextEx(param_5,pIVar5,0);
      uVar7 = extraout_s0_00;
      uVar8 = extraout_var_00;
      uVar9 = extraout_var_02;
    }
    auVar1._4_4_ = uVar8;
    auVar1._0_4_ = uVar7;
    auVar1._8_8_ = uVar9;
    EndGroup(auVar1,param_2_00,param_3_00,param_4_00);
  }
  else {
    local_11 = false;
  }
  return local_11;
}

// ===== ImGui::DragFloat @ 0009dab4 =====
/* ImGui::DragFloat(char const*, float*, float, float, float, char const*, int) */

bool ImGui::DragFloat(float param_1,float param_2,undefined4 param_3,ImGui *param_4,double *param_5,
                     char *param_6,uint param_7)

{
  bool bVar1;
  undefined4 local_2c;
  float local_28;
  float local_24;
  double *local_20;
  ImGui *local_18;
  
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  local_20 = param_5;
  local_18 = param_4;
  bVar1 = DragScalar(param_1,param_2,param_4,8,param_5,(double *)&local_28,(double *)&local_2c,
                     param_6,param_7);
  return bVar1;
}

// ===== ImGui::DragFloat2 @ 0009db10 =====
/* ImGui::DragFloat2(char const*, float*, float, float, float, char const*, int) */

bool ImGui::DragFloat2(float param_1,float param_2,float param_3,undefined4 param_4_00,
                      ImGui *param_5,double *param_6,char *param_7,uint param_8)

{
  bool bVar1;
  float local_2c;
  float local_28;
  float local_24;
  double *local_20;
  ImGui *local_18;
  
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = DragScalarN(param_1,param_2,param_3,param_4_00,param_5,8,param_6,2,(double *)&local_28,
                      (double *)&local_2c,param_7,param_8);
  return bVar1;
}

// ===== ImGui::DragFloat3 @ 0009db6c =====
/* ImGui::DragFloat3(char const*, float*, float, float, float, char const*, int) */

bool ImGui::DragFloat3(float param_1,float param_2,float param_3,undefined4 param_4_00,
                      ImGui *param_5,double *param_6,char *param_7,uint param_8)

{
  bool bVar1;
  float local_2c;
  float local_28;
  float local_24;
  double *local_20;
  ImGui *local_18;
  
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = DragScalarN(param_1,param_2,param_3,param_4_00,param_5,8,param_6,3,(double *)&local_28,
                      (double *)&local_2c,param_7,param_8);
  return bVar1;
}

// ===== ImGui::DragFloat4 @ 0009dbc8 =====
/* ImGui::DragFloat4(char const*, float*, float, float, float, char const*, int) */

bool ImGui::DragFloat4(float param_1,float param_2,float param_3,undefined4 param_4_00,
                      ImGui *param_5,double *param_6,char *param_7,uint param_8)

{
  bool bVar1;
  float local_2c;
  float local_28;
  float local_24;
  double *local_20;
  ImGui *local_18;
  
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = DragScalarN(param_1,param_2,param_3,param_4_00,param_5,8,param_6,4,(double *)&local_28,
                      (double *)&local_2c,param_7,param_8);
  return bVar1;
}

// ===== ImGui::DragFloatRange2 @ 0009dc24 =====
/* ImGui::DragFloatRange2(char const*, float*, float*, float, float, float, char const*, char
   const*, int) */

byte ImGui::DragFloatRange2
               (float param_1,float param_2,float param_3,undefined4 param_4_00,ImGui *param_5,
               double *param_6,double *param_7,char *param_8,char *param_9,uint param_10)

{
  undefined1 auVar1 [16];
  ImGui *this;
  bool bVar2;
  ImGui *pIVar3;
  uint uVar4;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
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
  double *local_30;
  double *local_28;
  ImGui *local_20;
  byte local_11;
  
  local_54 = param_10;
  local_50 = param_9;
  local_48 = param_8;
  local_3c = param_3;
  local_38 = param_2;
  local_34 = param_1;
  local_30 = param_7;
  local_28 = param_6;
  local_20 = param_5;
  local_60 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_60 + 0xc3) & 1) == 0) {
    local_68 = _GImGui;
    PushID((byte *)local_20);
    BeginGroup();
    fVar5 = CalcItemWidth();
    PushMultiItemsWidths(fVar5,2);
    if (local_38 < local_3c) {
      local_88 = local_38;
    }
    else {
      local_88 = -3.4028235e+38;
    }
    local_6c = local_88;
    if (local_38 < local_3c) {
      local_8c = ImMin<float>(local_3c,*(float *)local_30);
    }
    else {
      local_8c = *(float *)local_30;
    }
    local_70 = local_8c;
    local_74 = 0x200000;
    if (local_6c != local_8c) {
      local_74 = 0;
    }
    local_74 = local_54 | local_74;
    local_75 = DragScalar(local_34,local_8c,(ImGui *)"##min",8,local_28,(double *)&local_6c,
                          (double *)&local_70,local_48,local_74);
    PopItemWidth();
    SameLine(0.0,*(float *)(&DAT_00003944 + local_68));
    if (local_38 < local_3c) {
      local_90 = ImMax<float>(local_38,*(float *)local_28);
    }
    else {
      local_90 = *(float *)local_28;
    }
    local_7c = local_90;
    if (local_38 < local_3c) {
      local_94 = local_3c;
    }
    else {
      local_94 = 3.4028235e+38;
    }
    local_80 = local_94;
    uVar4 = 0x200000;
    if (local_90 != local_94) {
      uVar4 = 0;
    }
    if (local_50 == (char *)0x0) {
      local_a8 = local_48;
    }
    else {
      local_a8 = local_50;
    }
    bVar2 = DragScalar(local_34,local_94,(ImGui *)"##max",8,local_30,(double *)&local_7c,
                       (double *)&local_80,local_a8,local_54 | uVar4);
    local_75 = (local_75 & 1) != 0 || bVar2;
    PopItemWidth();
    fVar5 = *(float *)(&DAT_00003944 + local_68);
    SameLine(0.0,fVar5);
    this = local_20;
    pIVar3 = (ImGui *)FindRenderedTextEnd((char *)local_20,(char *)0x0);
    TextEx(this,pIVar3,0);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    EndGroup(auVar1,fVar5,param_3,param_4_00);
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

bool ImGui::DragInt(float param_1,float param_2_00,ImGui *param_3,double *param_4,undefined4 param_5
                   ,undefined4 param_6,char *param_7,uint param_8)

{
  bool bVar1;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  double *local_20;
  ImGui *local_18;
  
  local_2c = param_6;
  local_28 = param_5;
  local_24 = param_1;
  local_20 = param_4;
  local_18 = param_3;
  bVar1 = DragScalar(param_1,param_2_00,param_3,4,param_4,(double *)&local_28,(double *)&local_2c,
                     param_7,param_8);
  return bVar1;
}

// ===== ImGui::DragInt2 @ 0009df6c =====
/* ImGui::DragInt2(char const*, int*, float, int, int, char const*, int) */

bool ImGui::DragInt2(float param_1,float param_2_00,float param_3_00,undefined4 param_4_00,
                    ImGui *param_5,double *param_6,undefined4 param_7,undefined4 param_8,
                    char *param_9,uint param_10)

{
  bool bVar1;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  double *local_20;
  ImGui *local_18;
  
  local_2c = param_8;
  local_28 = param_7;
  local_24 = param_1;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = DragScalarN(param_1,param_2_00,param_3_00,param_4_00,param_5,4,param_6,2,
                      (double *)&local_28,(double *)&local_2c,param_9,param_10);
  return bVar1;
}

// ===== ImGui::DragInt3 @ 0009dfd0 =====
/* ImGui::DragInt3(char const*, int*, float, int, int, char const*, int) */

bool ImGui::DragInt3(float param_1,float param_2_00,float param_3_00,undefined4 param_4_00,
                    ImGui *param_5,double *param_6,undefined4 param_7,undefined4 param_8,
                    char *param_9,uint param_10)

{
  bool bVar1;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  double *local_20;
  ImGui *local_18;
  
  local_2c = param_8;
  local_28 = param_7;
  local_24 = param_1;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = DragScalarN(param_1,param_2_00,param_3_00,param_4_00,param_5,4,param_6,3,
                      (double *)&local_28,(double *)&local_2c,param_9,param_10);
  return bVar1;
}

// ===== ImGui::DragInt4 @ 0009e034 =====
/* ImGui::DragInt4(char const*, int*, float, int, int, char const*, int) */

bool ImGui::DragInt4(float param_1,float param_2_00,float param_3_00,undefined4 param_4_00,
                    ImGui *param_5,double *param_6,undefined4 param_7,undefined4 param_8,
                    char *param_9,uint param_10)

{
  bool bVar1;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  double *local_20;
  ImGui *local_18;
  
  local_2c = param_8;
  local_28 = param_7;
  local_24 = param_1;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = DragScalarN(param_1,param_2_00,param_3_00,param_4_00,param_5,4,param_6,4,
                      (double *)&local_28,(double *)&local_2c,param_9,param_10);
  return bVar1;
}

// ===== ImGui::DragIntRange2 @ 0009e098 =====
/* ImGui::DragIntRange2(char const*, int*, int*, float, int, int, char const*, char const*, int) */

bool ImGui::DragIntRange2
               (float param_1,float param_2_00,float param_3_00,undefined4 param_4_00,ImGui *param_5
               ,double *param_6,double *param_7,int param_8,int param_9,char *param_10,
               char *param_11,uint param_12)

{
  undefined1 auVar1 [16];
  long lVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ImGui *pIVar6;
  uint uVar7;
  float fVar8;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  char *local_b0;
  int local_94;
  int local_8c;
  int local_88;
  bool local_11;
  
  lVar5 = ImGui::GetCurrentWindow();
  lVar2 = _GImGui;
  if ((*(byte *)(lVar5 + 0xc3) & 1) == 0) {
    PushID((byte *)param_5);
    BeginGroup();
    fVar8 = CalcItemWidth();
    PushMultiItemsWidths(fVar8,2);
    if (param_8 < param_9) {
      local_8c = ImMin<int>(param_9,*(int *)param_7);
      local_88 = param_8;
    }
    else {
      local_88 = -0x80000000;
      local_8c = *(int *)param_7;
    }
    uVar7 = 0x200000;
    if (local_88 != local_8c) {
      uVar7 = 0;
    }
    local_11 = DragInt(param_1,param_2_00,(ImGui *)"##min",param_6,local_88,local_8c,param_10,
                       param_12 | uVar7);
    PopItemWidth();
    fVar8 = *(float *)(&DAT_00003944 + lVar2);
    SameLine(0.0,fVar8);
    if (param_8 < param_9) {
      iVar4 = ImMax<int>(param_8,*(int *)param_6);
      local_94 = param_9;
    }
    else {
      iVar4 = *(int *)param_6;
      local_94 = 0x7fffffff;
    }
    uVar7 = 0x200000;
    if (iVar4 != local_94) {
      uVar7 = 0;
    }
    local_b0 = param_10;
    if (param_11 != (char *)0x0) {
      local_b0 = param_11;
    }
    bVar3 = DragInt(param_1,fVar8,(ImGui *)"##max",param_7,iVar4,local_94,local_b0,param_12 | uVar7)
    ;
    local_11 = local_11 || bVar3;
    PopItemWidth();
    fVar8 = *(float *)(&DAT_00003944 + lVar2);
    SameLine(0.0,fVar8);
    pIVar6 = (ImGui *)FindRenderedTextEnd((char *)param_5,(char *)0x0);
    TextEx(param_5,pIVar6,0);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    EndGroup(auVar1,fVar8,param_3_00,param_4_00);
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
               (ImRect *param_1,uint param_2,int param_3,double *param_4,double *param_5,
               double *param_6,char *param_7,uint param_8,ImRect *param_9)

{
  bool bVar1;
  uint local_74 [2];
  int local_6c [2];
  uint local_64 [2];
  int local_5c;
  ImRect *local_58;
  uint local_4c;
  char *local_48;
  double *local_40;
  double *local_38;
  double *local_30;
  int local_28;
  uint local_24;
  ImRect *local_20;
  bool local_11;
  
  local_58 = param_9;
  if ((param_8 == 1) || (bVar1 = false, (param_8 & 0x7000000f) == 0)) {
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
      *(short *)local_30 = (short)local_6c[0];
    }
    break;
  case 3:
    local_74[0] = (uint)*(ushort *)param_4;
    local_11 = ImGui::SliderBehaviorT<unsigned_int,int,float>
                         (param_1,param_2,5,local_74,(uint)*(ushort *)param_5,
                          (uint)*(ushort *)param_6,param_7,param_8,param_9);
    if (local_11) {
      *(short *)local_30 = (short)local_74[0];
    }
    break;
  case 4:
    bVar1 = false;
    if (-0x40000001 < *(int *)param_5) {
      bVar1 = *(int *)param_6 < 0x40000000;
    }
    if (!bVar1) {
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xb99,
                    "*(const ImS32*)p_min >= IM_S32_MIN / 2 && *(const ImS32*)p_max <= IM_S32_MAX / 2"
                   );
    }
    local_11 = ImGui::SliderBehaviorT<int,int,float>
                         (param_1,param_2,param_3,(int *)param_4,*(int *)param_5,*(int *)param_6,
                          param_7,param_8,param_9);
    break;
  case 5:
    if (0x7fffffff < *(uint *)param_6) {
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xb9c,
                    "*(const ImU32*)p_max <= IM_U32_MAX / 2");
    }
    local_11 = ImGui::SliderBehaviorT<unsigned_int,int,float>
                         (param_1,param_2,param_3,(uint *)param_4,*(uint *)param_5,*(uint *)param_6,
                          param_7,param_8,param_9);
    break;
  case 6:
    bVar1 = false;
    if (-0x4000000000000001 < (long)*param_5) {
      bVar1 = (long)*param_6 < 0x4000000000000000;
    }
    if (!bVar1) {
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xb9f,
                    "*(const ImS64*)p_min >= IM_S64_MIN / 2 && *(const ImS64*)p_max <= IM_S64_MAX / 2"
                   );
    }
    local_11 = ImGui::SliderBehaviorT<long_long,long_long,double>
                         (param_1,param_2,param_3,(longlong *)param_4,(longlong)*param_5,
                          (longlong)*param_6,param_7,param_8,param_9);
    break;
  case 7:
    if (0x7fffffffffffffff < (ulong)*param_6) {
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xba2,
                    "*(const ImU64*)p_max <= IM_U64_MAX / 2");
    }
    local_11 = ImGui::SliderBehaviorT<unsigned_long_long,long_long,double>
                         (param_1,param_2,param_3,(ulonglong *)param_4,(ulonglong)*param_5,
                          (ulonglong)*param_6,param_7,param_8,param_9);
    break;
  case 8:
    bVar1 = false;
    if (-1.7014117e+38 <= *(float *)param_5) {
      bVar1 = *(float *)param_6 <= 1.7014117e+38;
    }
    if (!bVar1) {
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xba5,
                    "*(const float*)p_min >= -3.40282347e+38F / 2.0f && *(const float*)p_max <= 3.40282347e+38F / 2.0f"
                   );
    }
    local_11 = ImGui::SliderBehaviorT<float,float,float>
                         (param_1,param_2,param_3,(float *)param_4,*(float *)param_5,
                          *(float *)param_6,param_7,param_8,param_9);
    break;
  case 9:
    bVar1 = false;
    if (-8.988465674311579e+307 <= *param_5) {
      bVar1 = *param_6 <= 8.988465674311579e+307;
    }
    if (!bVar1) {
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xba8,
                    "*(const double*)p_min >= -1.7976931348623157e+308 / 2.0f && *(const double*)p_max <= 1.7976931348623157e+308 / 2.0f"
                   );
    }
    local_11 = ImGui::SliderBehaviorT<double,double,double>
                         (param_1,param_2,param_3,param_4,*param_5,*param_6,param_7,param_8,param_9)
    ;
    break;
  case 10:
  default:
    ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xbac,"0");
  }
  return local_11;
}

// ===== ImGui::SliderBehaviorT<int,int,float> @ 0009eae0 =====
/* bool ImGui::SliderBehaviorT<int, int, float>(ImRect const&, unsigned int, int, int*, int, int,
   char const*, int, ImRect*) */

byte ImGui::SliderBehaviorT<int,int,float>
               (float *param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
               char *param_7,uint param_8,undefined8 *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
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
  undefined8 *local_58;
  uint local_4c;
  char *local_48;
  int local_40;
  int local_3c;
  int *local_38;
  int local_30;
  int local_2c;
  float *local_28;
  
  local_58 = param_9;
  local_60 = _GImGui;
  local_68 = &DAT_000038f0 + _GImGui;
  local_6c = (uint)((param_8 & 0x100000) != 0);
  local_6d = (param_8 & 0x20) != 0;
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
  local_28 = param_1;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_1 + 2));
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
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 2));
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
    local_90 = (float)ImPow(0x3dcccccd,(float)local_120);
    fVar5 = *(float *)(local_68 + 0x84);
    local_94 = ImMax<float>(local_84,1.0);
    local_94 = (fVar5 * 0.5) / local_94;
  }
  local_99 = 0;
  if (*(int *)(local_60 + 0x406c) == local_2c) {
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
          local_a0 = ImSaturate(((local_a4 - *(float *)(local_60 + 0x5e58)) - local_88) / local_84);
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
        local_130 = GetNavTweakPressedAmount(0);
      }
      else {
        local_130 = GetNavTweakPressedAmount(local_6c);
        local_130 = -local_130;
      }
      local_b4 = local_130;
      if (local_130 != 0.0) {
        iVar4 = 0x281;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          iVar4 = 0x1000;
        }
        local_b5 = IsKeyDown(iVar4);
        iVar4 = 0x282;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          iVar4 = 0x2000;
        }
        local_b6 = IsKeyDown(iVar4);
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
      if ((*(int *)(&DAT_00004b20 + local_60) == local_2c) &&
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
          local_a0 = ImSaturate(local_a0 + local_c0);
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
      ImRect::ImRect(local_e8 - local_80 * 0.5,local_28[1] + 2.0,local_e8 + local_80 * 0.5,
                     local_28[3] - 2.0,(ImRect *)&local_f8);
      local_58[1] = uStack_f0;
      *local_58 = local_f8;
    }
    else {
      ImRect::ImRect(*local_28 + 2.0,local_e8 - local_80 * 0.5,local_28[2] - 2.0,
                     local_e8 + local_80 * 0.5,(ImRect *)&local_108);
      local_58[1] = uStack_100;
      *local_58 = local_108;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_e0,(undefined8 *)local_28,(undefined8 *)local_28);
    local_58[1] = uStack_d8;
    *local_58 = local_e0;
  }
  return local_99 & 1;
}

// ===== ImGui::SliderBehaviorT<unsigned_int,int,float> @ 0009f658 =====
/* bool ImGui::SliderBehaviorT<unsigned int, int, float>(ImRect const&, unsigned int, int, unsigned
   int*, unsigned int, unsigned int, char const*, int, ImRect*) */

byte ImGui::SliderBehaviorT<unsigned_int,int,float>
               (float *param_1,int param_2,int param_3,uint *param_4,uint param_5,uint param_6,
               char *param_7,uint param_8,undefined8 *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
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
  undefined8 *local_58;
  uint local_4c;
  char *local_48;
  uint local_40;
  uint local_3c;
  uint *local_38;
  int local_30;
  int local_2c;
  float *local_28;
  
  local_58 = param_9;
  local_60 = _GImGui;
  local_68 = &DAT_000038f0 + _GImGui;
  local_6c = (uint)((param_8 & 0x100000) != 0);
  local_6d = (param_8 & 0x20) != 0;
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
  local_28 = param_1;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_1 + 2));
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
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 2));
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
    local_90 = (float)ImPow(0x3dcccccd,(float)local_120);
    fVar5 = *(float *)(local_68 + 0x84);
    local_94 = ImMax<float>(local_84,1.0);
    local_94 = (fVar5 * 0.5) / local_94;
  }
  local_99 = 0;
  if (*(int *)(local_60 + 0x406c) == local_2c) {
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
          local_a0 = ImSaturate(((local_a4 - *(float *)(local_60 + 0x5e58)) - local_88) / local_84);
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
        local_130 = GetNavTweakPressedAmount(0);
      }
      else {
        local_130 = GetNavTweakPressedAmount(local_6c);
        local_130 = -local_130;
      }
      local_b4 = local_130;
      if (local_130 != 0.0) {
        iVar4 = 0x281;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          iVar4 = 0x1000;
        }
        local_b5 = IsKeyDown(iVar4);
        iVar4 = 0x282;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          iVar4 = 0x2000;
        }
        local_b6 = IsKeyDown(iVar4);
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
      if ((*(int *)(&DAT_00004b20 + local_60) == local_2c) &&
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
          local_a0 = ImSaturate(local_a0 + local_c0);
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
      ImRect::ImRect(local_e8 - local_80 * 0.5,local_28[1] + 2.0,local_e8 + local_80 * 0.5,
                     local_28[3] - 2.0,(ImRect *)&local_f8);
      local_58[1] = uStack_f0;
      *local_58 = local_f8;
    }
    else {
      ImRect::ImRect(*local_28 + 2.0,local_e8 - local_80 * 0.5,local_28[2] - 2.0,
                     local_e8 + local_80 * 0.5,(ImRect *)&local_108);
      local_58[1] = uStack_100;
      *local_58 = local_108;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_e0,(undefined8 *)local_28,(undefined8 *)local_28);
    local_58[1] = uStack_d8;
    *local_58 = local_e0;
  }
  return local_99 & 1;
}

// ===== ImGui::SliderBehaviorT<long_long,long_long,double> @ 000a01d0 =====
/* bool ImGui::SliderBehaviorT<long long, long long, double>(ImRect const&, unsigned int, int, long
   long*, long long, long long, char const*, int, ImRect*) */

byte ImGui::SliderBehaviorT<long_long,long_long,double>
               (float *param_1,int param_2,int param_3,longlong *param_4,long param_5,long param_6,
               char *param_7,uint param_8,undefined8 *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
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
  undefined8 *local_60;
  uint local_54;
  char *local_50;
  long local_48;
  long local_40;
  longlong *local_38;
  int local_30;
  int local_2c;
  float *local_28;
  
  local_60 = param_9;
  local_68 = _GImGui;
  local_70 = &DAT_000038f0 + _GImGui;
  local_74 = (uint)((param_8 & 0x100000) != 0);
  local_75 = (param_8 & 0x20) != 0;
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
  local_28 = param_1;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_1 + 2));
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
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 2));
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
    local_98 = (float)ImPow(0x3dcccccd,(float)local_140);
    fVar5 = *(float *)(local_70 + 0x84);
    local_9c = ImMax<float>(local_8c,1.0);
    local_9c = (fVar5 * 0.5) / local_9c;
  }
  local_a1 = 0;
  if (*(int *)(local_68 + 0x406c) == local_2c) {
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
          local_a8 = ImSaturate(((local_ac - *(float *)(local_68 + 0x5e58)) - local_90) / local_8c);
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
        local_150 = GetNavTweakPressedAmount(0);
      }
      else {
        local_150 = GetNavTweakPressedAmount(local_74);
        local_150 = -local_150;
      }
      local_bc = local_150;
      if (local_150 != 0.0) {
        iVar4 = 0x281;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          iVar4 = 0x1000;
        }
        local_bd = IsKeyDown(iVar4);
        iVar4 = 0x282;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          iVar4 = 0x2000;
        }
        local_be = IsKeyDown(iVar4);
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
      if ((*(int *)(&DAT_00004b20 + local_68) == local_2c) &&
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
          local_a8 = ImSaturate(local_a8 + local_c8);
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
      ImRect::ImRect(local_100 - local_88 * 0.5,local_28[1] + 2.0,local_100 + local_88 * 0.5,
                     local_28[3] - 2.0,(ImRect *)&local_110);
      local_60[1] = uStack_108;
      *local_60 = local_110;
    }
    else {
      ImRect::ImRect(*local_28 + 2.0,local_100 - local_88 * 0.5,local_28[2] - 2.0,
                     local_100 + local_88 * 0.5,(ImRect *)&local_120);
      local_60[1] = uStack_118;
      *local_60 = local_120;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_f8,(undefined8 *)local_28,(undefined8 *)local_28);
    local_60[1] = uStack_f0;
    *local_60 = local_f8;
  }
  return local_a1 & 1;
}

// ===== ImGui::SliderBehaviorT<unsigned_long_long,long_long,double> @ 000a0d48 =====
/* bool ImGui::SliderBehaviorT<unsigned long long, long long, double>(ImRect const&, unsigned int,
   int, unsigned long long*, unsigned long long, unsigned long long, char const*, int, ImRect*) */

byte ImGui::SliderBehaviorT<unsigned_long_long,long_long,double>
               (float *param_1,int param_2,int param_3,ulonglong *param_4,ulong param_5,
               ulong param_6,char *param_7,uint param_8,undefined8 *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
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
  undefined8 *local_60;
  uint local_54;
  char *local_50;
  ulong local_48;
  ulong local_40;
  ulonglong *local_38;
  int local_30;
  int local_2c;
  float *local_28;
  
  local_60 = param_9;
  local_68 = _GImGui;
  local_70 = &DAT_000038f0 + _GImGui;
  local_74 = (uint)((param_8 & 0x100000) != 0);
  local_75 = (param_8 & 0x20) != 0;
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
  local_28 = param_1;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_1 + 2));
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
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 2));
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
    local_98 = (float)ImPow(0x3dcccccd,(float)local_140);
    fVar5 = *(float *)(local_70 + 0x84);
    local_9c = ImMax<float>(local_8c,1.0);
    local_9c = (fVar5 * 0.5) / local_9c;
  }
  local_a1 = 0;
  if (*(int *)(local_68 + 0x406c) == local_2c) {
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
          local_a8 = ImSaturate(((local_ac - *(float *)(local_68 + 0x5e58)) - local_90) / local_8c);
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
        local_150 = GetNavTweakPressedAmount(0);
      }
      else {
        local_150 = GetNavTweakPressedAmount(local_74);
        local_150 = -local_150;
      }
      local_bc = local_150;
      if (local_150 != 0.0) {
        iVar4 = 0x281;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          iVar4 = 0x1000;
        }
        local_bd = IsKeyDown(iVar4);
        iVar4 = 0x282;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          iVar4 = 0x2000;
        }
        local_be = IsKeyDown(iVar4);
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
      if ((*(int *)(&DAT_00004b20 + local_68) == local_2c) &&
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
          local_a8 = ImSaturate(local_a8 + local_c8);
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
      ImRect::ImRect(local_100 - local_88 * 0.5,local_28[1] + 2.0,local_100 + local_88 * 0.5,
                     local_28[3] - 2.0,(ImRect *)&local_110);
      local_60[1] = uStack_108;
      *local_60 = local_110;
    }
    else {
      ImRect::ImRect(*local_28 + 2.0,local_100 - local_88 * 0.5,local_28[2] - 2.0,
                     local_100 + local_88 * 0.5,(ImRect *)&local_120);
      local_60[1] = uStack_118;
      *local_60 = local_120;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_f8,(undefined8 *)local_28,(undefined8 *)local_28);
    local_60[1] = uStack_f0;
    *local_60 = local_f8;
  }
  return local_a1 & 1;
}

// ===== ImGui::SliderBehaviorT<float,float,float> @ 000a18c0 =====
/* bool ImGui::SliderBehaviorT<float, float, float>(ImRect const&, unsigned int, int, float*, float,
   float, char const*, int, ImRect*) */

byte ImGui::SliderBehaviorT<float,float,float>
               (float param_1,float param_2,float *param_3,int param_4,int param_5,float *param_6,
               char *param_7,uint param_8,undefined8 *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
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
  undefined8 *local_58;
  uint local_4c;
  char *local_48;
  float local_40;
  float local_3c;
  float *local_38;
  int local_30;
  int local_2c;
  float *local_28;
  
  local_60 = _GImGui;
  local_68 = &DAT_000038f0 + _GImGui;
  local_6c = (uint)((param_8 & 0x100000) != 0);
  local_6d = (param_8 & 0x20) != 0;
  local_6e = param_5 == 8 || param_5 == 9;
  if (param_2 <= param_1) {
    local_110 = param_1 - param_2;
  }
  else {
    local_110 = param_2 - param_1;
  }
  local_74 = local_110;
  local_78 = 0x40000000;
  local_58 = param_9;
  local_4c = param_8;
  local_48 = param_7;
  local_40 = param_2;
  local_3c = param_1;
  local_38 = param_6;
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_3 + 2));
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
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 2));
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
    local_90 = (float)ImPow(0x3dcccccd,(float)local_120);
    fVar5 = *(float *)(local_68 + 0x84);
    local_94 = ImMax<float>(local_84,1.0);
    local_94 = (fVar5 * 0.5) / local_94;
  }
  local_99 = 0;
  if (*(int *)(local_60 + 0x406c) == local_2c) {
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
          local_a0 = ImSaturate(((local_a4 - *(float *)(local_60 + 0x5e58)) - local_88) / local_84);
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
        local_130 = GetNavTweakPressedAmount(0);
      }
      else {
        local_130 = GetNavTweakPressedAmount(local_6c);
        local_130 = -local_130;
      }
      local_b4 = local_130;
      if (local_130 != 0.0) {
        iVar4 = 0x281;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          iVar4 = 0x1000;
        }
        local_b5 = IsKeyDown(iVar4);
        iVar4 = 0x282;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          iVar4 = 0x2000;
        }
        local_b6 = IsKeyDown(iVar4);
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
      if ((*(int *)(&DAT_00004b20 + local_60) == local_2c) &&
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
          local_a0 = ImSaturate(local_a0 + local_c0);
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
      ImRect::ImRect(local_e8 - local_80 * 0.5,local_28[1] + 2.0,local_e8 + local_80 * 0.5,
                     local_28[3] - 2.0,(ImRect *)&local_f8);
      local_58[1] = uStack_f0;
      *local_58 = local_f8;
    }
    else {
      ImRect::ImRect(*local_28 + 2.0,local_e8 - local_80 * 0.5,local_28[2] - 2.0,
                     local_e8 + local_80 * 0.5,(ImRect *)&local_108);
      local_58[1] = uStack_100;
      *local_58 = local_108;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_e0,(undefined8 *)local_28,(undefined8 *)local_28);
    local_58[1] = uStack_d8;
    *local_58 = local_e0;
  }
  return local_99 & 1;
}

// ===== ImGui::SliderBehaviorT<double,double,double> @ 000a2430 =====
/* bool ImGui::SliderBehaviorT<double, double, double>(ImRect const&, unsigned int, int, double*,
   double, double, char const*, int, ImRect*) */

byte ImGui::SliderBehaviorT<double,double,double>
               (double param_1,double param_2,float *param_3,int param_4,int param_5,double *param_6
               ,char *param_7,uint param_8,undefined8 *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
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
  undefined8 *local_60;
  uint local_54;
  char *local_50;
  double local_48;
  double local_40;
  double *local_38;
  int local_30;
  int local_2c;
  float *local_28;
  
  local_68 = _GImGui;
  local_70 = &DAT_000038f0 + _GImGui;
  local_74 = (uint)((param_8 & 0x100000) != 0);
  local_75 = (param_8 & 0x20) != 0;
  local_76 = param_5 == 8 || param_5 == 9;
  if (param_2 <= param_1) {
    local_130 = param_1 - param_2;
  }
  else {
    local_130 = param_2 - param_1;
  }
  local_7c = (float)local_130;
  local_80 = 0x40000000;
  local_60 = param_9;
  local_54 = param_8;
  local_50 = param_7;
  local_48 = param_2;
  local_40 = param_1;
  local_38 = param_6;
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_3 + 2));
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
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 2));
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
    local_98 = (float)ImPow(0x3dcccccd,(float)local_140);
    fVar5 = *(float *)(local_70 + 0x84);
    local_9c = ImMax<float>(local_8c,1.0);
    local_9c = (fVar5 * 0.5) / local_9c;
  }
  local_a1 = 0;
  if (*(int *)(local_68 + 0x406c) == local_2c) {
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
          local_a8 = ImSaturate(((local_ac - *(float *)(local_68 + 0x5e58)) - local_90) / local_8c);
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
        local_150 = GetNavTweakPressedAmount(0);
      }
      else {
        local_150 = GetNavTweakPressedAmount(local_74);
        local_150 = -local_150;
      }
      local_bc = local_150;
      if (local_150 != 0.0) {
        iVar4 = 0x281;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          iVar4 = 0x1000;
        }
        local_bd = IsKeyDown(iVar4);
        iVar4 = 0x282;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          iVar4 = 0x2000;
        }
        local_be = IsKeyDown(iVar4);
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
      if ((*(int *)(&DAT_00004b20 + local_68) == local_2c) &&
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
          local_a8 = ImSaturate(local_a8 + local_c8);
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
      ImRect::ImRect(local_100 - local_88 * 0.5,local_28[1] + 2.0,local_100 + local_88 * 0.5,
                     local_28[3] - 2.0,(ImRect *)&local_110);
      local_60[1] = uStack_108;
      *local_60 = local_110;
    }
    else {
      ImRect::ImRect(*local_28 + 2.0,local_100 - local_88 * 0.5,local_28[2] - 2.0,
                     local_100 + local_88 * 0.5,(ImRect *)&local_120);
      local_60[1] = uStack_118;
      *local_60 = local_120;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_f8,(undefined8 *)local_28,(undefined8 *)local_28);
    local_60[1] = uStack_f0;
    *local_60 = local_f8;
  }
  return local_a1 & 1;
}

// ===== ImGui::SliderScalar @ 000a2fa4 =====
/* ImGui::SliderScalar(char const*, int, void*, void const*, void const*, char const*, int) */

bool ImGui::SliderScalar(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,uint param_4,
                        double *param_5,double *param_6,double *param_7,char *param_8,uint param_9)

{
  ImGuiWindow *pIVar1;
  ImGuiWindow *pIVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  ImDrawList *this;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 uVar13;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 uVar14;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  int local_20c;
  double *local_208;
  double *local_1f8;
  float local_194;
  ImVec2 local_160;
  ImVec2 IStack_158;
  byte *local_150;
  byte local_141;
  float local_140 [2];
  float local_138 [7];
  uint local_11c;
  undefined1 local_116;
  byte local_115;
  byte local_114;
  byte local_113;
  byte local_112;
  byte local_111;
  ImVec2 IStack_110;
  float local_108;
  float local_104;
  ImRect aIStack_100 [16];
  ImVec2 IStack_f0;
  float local_e8;
  float local_e4;
  ImVec2 local_e0;
  float local_d8;
  undefined4 uStack_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  uint local_c4;
  undefined *local_c0;
  long local_b8;
  ImGuiWindow *local_b0;
  uint local_a4;
  char *local_a0;
  double *local_98;
  double *local_90;
  double *local_88;
  uint local_7c;
  ImGui *local_78;
  bool local_69;
  byte abStack_68 [64];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_a4 = param_9;
  local_a0 = param_8;
  local_98 = param_7;
  local_90 = param_6;
  local_88 = param_5;
  local_7c = param_4;
  local_78 = param_3;
  local_b0 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_b0[0xc3] & 1) == 0) {
    local_b8 = _GImGui;
    local_c0 = &DAT_000038f0 + _GImGui;
    local_c4 = ImGuiWindow::GetID(local_b0,(byte *)local_78,0);
    local_c8 = CalcItemWidth();
    local_d0 = CalcTextSize(-1.0,(byte *)local_78,(byte *)0x0,1);
    pIVar1 = local_b0 + 0x110;
    pIVar2 = local_b0 + 0x110;
    fVar17 = 2.0;
    fVar15 = param_2_00 + *(float *)(local_c0 + 0x40) * 2.0;
    local_cc = param_2_00;
    ImVec2::ImVec2(local_c8,fVar15,&IStack_f0);
    local_e8 = operator+((float *)pIVar2,&IStack_f0.field0_0x0);
    local_e4 = fVar15;
    ImRect::ImRect((ImRect *)&local_e0,(undefined8 *)pIVar1,(undefined8 *)&local_e8);
    if (local_d0 <= 0.0) {
      local_194 = 0.0;
    }
    else {
      local_194 = *(float *)(local_c0 + 0x54) + local_d0;
    }
    fVar15 = 0.0;
    ImVec2::ImVec2(local_194,0.0,&IStack_110);
    local_108 = operator+(&local_d8,&IStack_110.field0_0x0);
    local_104 = fVar15;
    ImRect::ImRect(aIStack_100,&local_e0,(undefined8 *)&local_108);
    local_111 = (local_a4 & 0x80) == 0;
    ImGui::ItemSize(aIStack_100,*(float *)(local_c0 + 0x40));
    uVar10 = 0x400;
    if ((local_111 & 1) == 0) {
      uVar10 = 0;
    }
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_09;
    bVar9 = ItemAdd(auVar3,fVar15,fVar17,param_2_00,aIStack_100,local_c4,(ImRect *)&local_e0,uVar10)
    ;
    if ((bVar9 & 1) == 0) {
      local_69 = false;
    }
    else {
      uVar16 = extraout_s0_00;
      uVar13 = extraout_var_00;
      uVar14 = extraout_var_10;
      if (local_a0 == (char *)0x0) {
        puVar12 = DataTypeGetInfo(local_7c);
        local_a0 = *(char **)(puVar12 + 0x10);
        uVar16 = extraout_s0_01;
        uVar13 = extraout_var_01;
        uVar14 = extraout_var_11;
      }
      auVar4._4_4_ = uVar13;
      auVar4._0_4_ = uVar16;
      auVar4._8_8_ = uVar14;
      local_112 = ItemHoverable(auVar4,fVar15,&local_e0.field0_0x0,local_c4,
                                *(uint *)(local_b8 + 0x499c));
      bVar9 = 0;
      uVar16 = extraout_s0_02;
      uVar13 = extraout_var_02;
      uVar14 = extraout_var_12;
      if ((local_111 & 1) != 0) {
        bVar9 = ImGui::TempInputIsActive(local_c4);
        uVar16 = extraout_s0_03;
        uVar13 = extraout_var_03;
        uVar14 = extraout_var_13;
      }
      local_113 = bVar9 & 1;
      if ((bVar9 & 1) == 0) {
        bVar9 = 0;
        if ((local_112 & 1) != 0) {
          bVar9 = IsMouseClicked(0,local_c4,0);
          uVar16 = extraout_s0_04;
          uVar13 = extraout_var_04;
          uVar14 = extraout_var_14;
        }
        local_114 = bVar9 & 1;
        local_115 = true;
        if ((bVar9 & 1) == 0) {
          local_115 = *(uint *)(&DAT_00004b18 + local_b8) == local_c4;
        }
        if (((bool)local_115 != false) && ((bVar9 & 1) != 0)) {
          SetKeyOwner(0x28f,local_c4,0);
          uVar16 = extraout_s0_05;
          uVar13 = extraout_var_05;
          uVar14 = extraout_var_15;
        }
        if ((((local_115 & 1) != 0) && ((local_111 & 1) != 0)) &&
           ((((local_114 & 1) != 0 && ((*(byte *)(local_b8 + 0xe64) & 1) != 0)) ||
            ((*(uint *)(&DAT_00004b18 + local_b8) == local_c4 &&
             ((*(uint *)(local_b8 + 0x4b24) & 1) != 0)))))) {
          local_113 = 1;
        }
        if (((local_115 & 1) != 0) && ((local_113 & 1) == 0)) {
          SetActiveID(local_c4,local_b0);
          auVar5._4_4_ = extraout_var_06;
          auVar5._0_4_ = extraout_s0_06;
          auVar5._8_8_ = extraout_var_16;
          SetFocusID(auVar5,fVar15,fVar17,param_2_00,local_c4,local_b0);
          FocusWindow((long)local_b0,0);
          *(uint *)(local_b8 + 0x4958) = *(uint *)(local_b8 + 0x4958) | 3;
          uVar16 = extraout_s0_07;
          uVar13 = extraout_var_07;
          uVar14 = extraout_var_17;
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
        local_11c = GetColorU32(1.0,local_20c);
        RenderNavHighlight(&local_e0,local_c4,1);
        RenderFrame(local_e0.field0_0x0,local_e0.field1_0x4,local_d8,uStack_d4,
                    *(float *)(&DAT_00003934 + local_b8),local_11c,1);
        ImRect::ImRect((ImRect *)local_140);
        local_141 = SliderBehavior((ImRect *)&local_e0,local_c4,local_7c,local_88,local_90,local_98,
                                   local_a0,local_a4,(ImRect *)local_140);
        if ((bool)local_141) {
          MarkItemEdited(local_c4);
        }
        if (local_140[0] < local_138[0]) {
          this = *(ImDrawList **)(local_b0 + 0x2a8);
          iVar11 = 0x14;
          if (*(uint *)(local_b8 + 0x406c) != local_c4) {
            iVar11 = 0x13;
          }
          uVar10 = GetColorU32(1.0,iVar11);
          ImDrawList::AddRectFilled(*(float *)(local_c0 + 0x80),this,local_140,local_138,uVar10,0);
        }
        iVar11 = DataTypeFormatString((char *)abStack_68,0x40,local_7c,local_88,local_a0);
        local_150 = abStack_68 + iVar11;
        if ((*(byte *)(local_b8 + 0x5fc8) & 1) != 0) {
          LogSetNextTextDecoration("{","}");
        }
        pbVar8 = local_150;
        uVar16 = 0x3f000000;
        ImVec2::ImVec2(0.5,0.5,&IStack_158);
        auVar6._4_4_ = extraout_var_08;
        auVar6._0_4_ = extraout_s0_08;
        auVar6._8_8_ = extraout_var_18;
        RenderTextClipped(auVar6,uVar16,&local_e0.field0_0x0,&local_d8,abStack_68,(char *)pbVar8,
                          (undefined8 *)0x0,&IStack_158.field0_0x0,(float *)0x0);
        if (0.0 < local_d0) {
          ImVec2::ImVec2(local_d8 + *(float *)(local_c0 + 0x54),
                         local_e0.field1_0x4 + *(float *)(local_c0 + 0x40),&local_160);
          RenderText(local_160.field0_0x0,local_160.field1_0x4,local_78,(ImGui *)0x0,1);
        }
        local_69 = (bool)(local_141 & 1);
      }
      else {
        local_116 = (local_a4 & 0x10) != 0;
        if ((bool)local_116) {
          local_208 = local_98;
          local_1f8 = local_90;
        }
        else {
          local_1f8 = (double *)0x0;
          local_208 = (double *)0x0;
        }
        auVar7._4_4_ = uVar13;
        auVar7._0_4_ = uVar16;
        auVar7._8_8_ = uVar14;
        local_69 = TempInputScalar(auVar7,fVar15,&local_e0,local_c4,local_78,local_7c,local_88,
                                   local_a0,local_1f8,local_208);
      }
    }
  }
  else {
    local_69 = false;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return local_69;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== ImGui::SliderScalarN @ 000a3748 =====
/* ImGui::SliderScalarN(char const*, int, void*, int, void const*, void const*, char const*, int) */

bool ImGui::SliderScalarN
               (undefined1 param_1_00 [16],float param_2_00,float param_3_00,undefined4 param_4_00,
               ImGui *param_5,uint param_6,double *param_7,int param_8,double *param_9,
               double *param_10,char *param_11,uint param_12)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  bool bVar4;
  long lVar5;
  ImGui *pIVar6;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar8;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar9;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar10;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  int local_7c;
  double *local_30;
  bool local_11;
  
  lVar5 = ImGui::GetCurrentWindow();
  lVar3 = _GImGui;
  if ((*(byte *)(lVar5 + 0xc3) & 1) == 0) {
    local_11 = false;
    BeginGroup();
    PushID((byte *)param_5);
    fVar7 = CalcItemWidth();
    PushMultiItemsWidths(fVar7,param_8);
    lVar5 = *(long *)(&GDataTypeInfo + (long)(int)param_6 * 0x20);
    local_30 = param_7;
    for (local_7c = 0; local_7c < param_8; local_7c = local_7c + 1) {
      PushID(local_7c);
      uVar8 = extraout_s0;
      uVar9 = extraout_var;
      uVar10 = extraout_var_03;
      if (0 < local_7c) {
        param_2_00 = *(float *)(&DAT_00003944 + lVar3);
        SameLine(0.0,param_2_00);
        uVar8 = extraout_s0_00;
        uVar9 = extraout_var_00;
        uVar10 = extraout_var_04;
      }
      auVar2._4_4_ = uVar9;
      auVar2._0_4_ = uVar8;
      auVar2._8_8_ = uVar10;
      bVar4 = SliderScalar(auVar2,param_2_00,(ImGui *)"",param_6,local_30,param_9,param_10,param_11,
                           param_12);
      local_11 = local_11 != false || bVar4;
      PopID();
      PopItemWidth();
      local_30 = (double *)((long)local_30 + lVar5);
    }
    PopID();
    pIVar6 = (ImGui *)FindRenderedTextEnd((char *)param_5,(char *)0x0);
    uVar8 = extraout_s0_01;
    uVar9 = extraout_var_01;
    uVar10 = extraout_var_05;
    if (param_5 != pIVar6) {
      param_2_00 = *(float *)(&DAT_00003944 + lVar3);
      SameLine(0.0,param_2_00);
      TextEx(param_5,pIVar6,0);
      uVar8 = extraout_s0_02;
      uVar9 = extraout_var_02;
      uVar10 = extraout_var_06;
    }
    auVar1._4_4_ = uVar9;
    auVar1._0_4_ = uVar8;
    auVar1._8_8_ = uVar10;
    EndGroup(auVar1,param_2_00,param_3_00,param_4_00);
  }
  else {
    local_11 = false;
  }
  return local_11;
}

// ===== ImGui::SliderFloat @ 000a3914 =====
/* ImGui::SliderFloat(char const*, float*, float, float, char const*, int) */

bool ImGui::SliderFloat(undefined1 param_1_00 [16],float param_2,ImGui *param_3,double *param_4,
                       char *param_5,uint param_6)

{
  bool bVar1;
  float local_28;
  undefined4 local_24;
  double *local_20;
  ImGui *local_18;
  
  local_24 = param_1_00._0_4_;
  local_28 = param_2;
  local_20 = param_4;
  local_18 = param_3;
  bVar1 = SliderScalar(param_1_00,param_2,param_3,8,param_4,(double *)&local_24,(double *)&local_28,
                       param_5,param_6);
  return bVar1;
}

// ===== ImGui::SliderFloat2 @ 000a3968 =====
/* ImGui::SliderFloat2(char const*, float*, float, float, char const*, int) */

bool ImGui::SliderFloat2(undefined1 param_1_00 [16],float param_2,float param_3,
                        undefined4 param_4_00,ImGui *param_5,double *param_6,char *param_7,
                        uint param_8)

{
  bool bVar1;
  float local_28;
  undefined4 local_24;
  double *local_20;
  ImGui *local_18;
  
  local_24 = param_1_00._0_4_;
  local_28 = param_2;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = SliderScalarN(param_1_00,param_2,param_3,param_4_00,param_5,8,param_6,2,
                        (double *)&local_24,(double *)&local_28,param_7,param_8);
  return bVar1;
}

// ===== ImGui::SliderFloat3 @ 000a39bc =====
/* ImGui::SliderFloat3(char const*, float*, float, float, char const*, int) */

bool ImGui::SliderFloat3(undefined1 param_1_00 [16],float param_2,float param_3,
                        undefined4 param_4_00,ImGui *param_5,double *param_6,char *param_7,
                        uint param_8)

{
  bool bVar1;
  float local_28;
  undefined4 local_24;
  double *local_20;
  ImGui *local_18;
  
  local_24 = param_1_00._0_4_;
  local_28 = param_2;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = SliderScalarN(param_1_00,param_2,param_3,param_4_00,param_5,8,param_6,3,
                        (double *)&local_24,(double *)&local_28,param_7,param_8);
  return bVar1;
}

// ===== ImGui::SliderFloat4 @ 000a3a10 =====
/* ImGui::SliderFloat4(char const*, float*, float, float, char const*, int) */

bool ImGui::SliderFloat4(undefined1 param_1_00 [16],float param_2,float param_3,
                        undefined4 param_4_00,ImGui *param_5,double *param_6,char *param_7,
                        uint param_8)

{
  bool bVar1;
  float local_28;
  undefined4 local_24;
  double *local_20;
  ImGui *local_18;
  
  local_24 = param_1_00._0_4_;
  local_28 = param_2;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = SliderScalarN(param_1_00,param_2,param_3,param_4_00,param_5,8,param_6,4,
                        (double *)&local_24,(double *)&local_28,param_7,param_8);
  return bVar1;
}

// ===== ImGui::SliderAngle @ 000a3a64 =====
/* ImGui::SliderAngle(char const*, float*, float, float, char const*, int) */

bool ImGui::SliderAngle(uint param_1,float param_2,ImGui *param_3,float *param_4,char *param_5,
                       uint param_6)

{
  bool bVar1;
  float local_38;
  uint local_34;
  char *local_30;
  float local_28;
  uint local_24;
  float *local_20;
  ImGui *local_18;
  
  local_30 = param_5;
  if (param_5 == (char *)0x0) {
    local_30 = "%.0f deg";
  }
  local_38 = (*param_4 * 360.0) / 6.2831855;
  local_34 = param_6;
  local_28 = param_2;
  local_24 = param_1;
  local_20 = param_4;
  local_18 = param_3;
  bVar1 = SliderFloat(ZEXT416(param_1),param_2,param_3,(double *)&local_38,local_30,param_6);
  *local_20 = (local_38 * 6.2831855) / 360.0;
  return bVar1;
}

// ===== ImGui::SliderInt @ 000a3b24 =====
/* ImGui::SliderInt(char const*, int*, int, int, char const*, int) */

bool ImGui::SliderInt(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,double *param_4,
                     undefined4 param_5,undefined4 param_6,char *param_7,uint param_8)

{
  bool bVar1;
  undefined4 local_28;
  undefined4 local_24;
  double *local_20;
  ImGui *local_18;
  
  local_28 = param_6;
  local_24 = param_5;
  local_20 = param_4;
  local_18 = param_3;
  bVar1 = SliderScalar(param_1_00,param_2_00,param_3,4,param_4,(double *)&local_24,
                       (double *)&local_28,param_7,param_8);
  return bVar1;
}

// ===== ImGui::SliderInt2 @ 000a3b7c =====
/* ImGui::SliderInt2(char const*, int*, int, int, char const*, int) */

bool ImGui::SliderInt2(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                      undefined4 param_4_00,ImGui *param_5,double *param_6,undefined4 param_7,
                      undefined4 param_8,char *param_9,uint param_10)

{
  bool bVar1;
  undefined4 local_28;
  undefined4 local_24;
  double *local_20;
  ImGui *local_18;
  
  local_28 = param_8;
  local_24 = param_7;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = SliderScalarN(param_1_00,param_2_00,param_3_00,param_4_00,param_5,4,param_6,2,
                        (double *)&local_24,(double *)&local_28,param_9,param_10);
  return bVar1;
}

// ===== ImGui::SliderInt3 @ 000a3bd8 =====
/* ImGui::SliderInt3(char const*, int*, int, int, char const*, int) */

bool ImGui::SliderInt3(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                      undefined4 param_4_00,ImGui *param_5,double *param_6,undefined4 param_7,
                      undefined4 param_8,char *param_9,uint param_10)

{
  bool bVar1;
  undefined4 local_28;
  undefined4 local_24;
  double *local_20;
  ImGui *local_18;
  
  local_28 = param_8;
  local_24 = param_7;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = SliderScalarN(param_1_00,param_2_00,param_3_00,param_4_00,param_5,4,param_6,3,
                        (double *)&local_24,(double *)&local_28,param_9,param_10);
  return bVar1;
}

// ===== ImGui::SliderInt4 @ 000a3c34 =====
/* ImGui::SliderInt4(char const*, int*, int, int, char const*, int) */

bool ImGui::SliderInt4(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                      undefined4 param_4_00,ImGui *param_5,double *param_6,undefined4 param_7,
                      undefined4 param_8,char *param_9,uint param_10)

{
  bool bVar1;
  undefined4 local_28;
  undefined4 local_24;
  double *local_20;
  ImGui *local_18;
  
  local_28 = param_8;
  local_24 = param_7;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = SliderScalarN(param_1_00,param_2_00,param_3_00,param_4_00,param_5,4,param_6,4,
                        (double *)&local_24,(double *)&local_28,param_9,param_10);
  return bVar1;
}

// ===== ImGui::VSliderScalar @ 000a3c90 =====
/* ImGui::VSliderScalar(char const*, ImVec2 const&, int, void*, void const*, void const*, char
   const*, int) */

byte ImGui::VSliderScalar
               (undefined1 param_1_00 [16],undefined4 param_2_00,float param_3_00,
               undefined4 param_4_00,ImGui *param_5,float *param_6,uint param_7,double *param_8,
               double *param_9,double *param_10,char *param_11,uint param_12)

{
  ImGuiWindow *pIVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  ImDrawList *this;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar11;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar12;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  float fVar13;
  undefined4 uVar14;
  int local_1a8;
  float local_184;
  ImVec2 local_160;
  ImVec2 IStack_158;
  ImVec2 IStack_150;
  byte *local_148;
  byte local_139;
  ImRect aIStack_138 [4];
  float local_134;
  float fStack_130;
  float local_12c;
  uint local_114;
  byte local_10e;
  byte local_10d;
  ImVec2 IStack_10c;
  float local_104;
  float local_100;
  ImRect aIStack_fc [16];
  float local_ec;
  undefined4 local_e8;
  ImVec2 local_e4;
  float local_dc;
  undefined4 uStack_d8;
  float local_d4;
  undefined4 local_d0;
  uint local_cc;
  undefined *local_c8;
  long local_c0;
  ImGuiWindow *local_b8;
  uint local_ac;
  char *local_a8;
  double *local_a0;
  double *local_98;
  double *local_90;
  uint local_84;
  float *local_80;
  ImGui *local_78;
  byte local_69;
  byte abStack_68 [64];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_ac = param_12;
  local_a8 = param_11;
  local_a0 = param_10;
  local_98 = param_9;
  local_90 = param_8;
  local_84 = param_7;
  local_80 = param_6;
  local_78 = param_5;
  local_b8 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_b8[0xc3] & 1) == 0) {
    local_c0 = _GImGui;
    local_c8 = &DAT_000038f0 + _GImGui;
    local_cc = ImGuiWindow::GetID(local_b8,(byte *)local_78,0);
    local_d4 = CalcTextSize(-1.0,(byte *)local_78,(byte *)0x0,1);
    pIVar1 = local_b8 + 0x110;
    local_d0 = param_2_00;
    local_ec = operator+((float *)(local_b8 + 0x110),local_80);
    local_e8 = param_2_00;
    ImRect::ImRect((ImRect *)&local_e4,(undefined8 *)pIVar1,(undefined8 *)&local_ec);
    if (local_d4 <= 0.0) {
      local_184 = 0.0;
    }
    else {
      local_184 = *(float *)(local_c8 + 0x54) + local_d4;
    }
    fVar13 = 0.0;
    ImVec2::ImVec2(local_184,0.0,&IStack_10c);
    local_104 = operator+(&local_dc,&IStack_10c.field0_0x0);
    local_100 = fVar13;
    ImRect::ImRect(aIStack_fc,&local_e4,(undefined8 *)&local_104);
    ImGui::ItemSize(aIStack_fc,*(float *)(local_c8 + 0x40));
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_04;
    bVar7 = ItemAdd(auVar2,fVar13,param_3_00,param_4_00,(ImRect *)&local_e4,local_cc,(ImRect *)0x0,0
                   );
    if ((bVar7 & 1) == 0) {
      local_69 = 0;
    }
    else {
      uVar14 = extraout_s0_00;
      uVar11 = extraout_var_00;
      uVar12 = extraout_var_05;
      if (local_a8 == (char *)0x0) {
        puVar10 = DataTypeGetInfo(local_84);
        local_a8 = *(char **)(puVar10 + 0x10);
        uVar14 = extraout_s0_01;
        uVar11 = extraout_var_01;
        uVar12 = extraout_var_06;
      }
      auVar3._4_4_ = uVar11;
      auVar3._0_4_ = uVar14;
      auVar3._8_8_ = uVar12;
      local_10d = ItemHoverable(auVar3,fVar13,&local_e4.field0_0x0,local_cc,
                                *(uint *)(local_c0 + 0x499c));
      bVar7 = 0;
      if ((local_10d & 1) != 0) {
        bVar7 = IsMouseClicked(0,local_cc,0);
      }
      local_10e = bVar7 & 1;
      if (((bVar7 & 1) != 0) || (*(uint *)(&DAT_00004b18 + local_c0) == local_cc)) {
        if ((bVar7 & 1) != 0) {
          SetKeyOwner(0x28f,local_cc,0);
        }
        SetActiveID(local_cc,local_b8);
        auVar4._4_4_ = extraout_var_02;
        auVar4._0_4_ = extraout_s0_02;
        auVar4._8_8_ = extraout_var_07;
        SetFocusID(auVar4,fVar13,param_3_00,param_4_00,local_cc,local_b8);
        FocusWindow((long)local_b8,0);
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
      local_114 = GetColorU32(1.0,local_1a8);
      RenderNavHighlight(&local_e4,local_cc,1);
      RenderFrame(local_e4.field0_0x0,local_e4.field1_0x4,local_dc,uStack_d8,
                  *(float *)(&DAT_00003934 + local_c0),local_114,1);
      ImRect::ImRect(aIStack_138);
      local_139 = SliderBehavior((ImRect *)&local_e4,local_cc,local_84,local_90,local_98,local_a0,
                                 local_a8,local_ac | 0x100000,aIStack_138);
      if ((bool)local_139) {
        MarkItemEdited(local_cc);
      }
      if (local_134 < local_12c) {
        this = *(ImDrawList **)(local_b8 + 0x2a8);
        iVar9 = 0x14;
        if (*(uint *)(local_c0 + 0x406c) != local_cc) {
          iVar9 = 0x13;
        }
        uVar8 = GetColorU32(1.0,iVar9);
        ImDrawList::AddRectFilled
                  (*(float *)(local_c8 + 0x80),this,(float *)aIStack_138,&fStack_130,uVar8,0);
      }
      iVar9 = DataTypeFormatString((char *)abStack_68,0x40,local_84,local_90,local_a8);
      local_148 = abStack_68 + iVar9;
      ImVec2::ImVec2(local_e4.field0_0x0,local_e4.field1_0x4 + *(float *)(local_c8 + 0x40),
                     &IStack_150);
      pbVar6 = local_148;
      uVar14 = 0;
      ImVec2::ImVec2(0.5,0.0,&IStack_158);
      auVar5._4_4_ = extraout_var_03;
      auVar5._0_4_ = extraout_s0_03;
      auVar5._8_8_ = extraout_var_08;
      RenderTextClipped(auVar5,uVar14,&IStack_150.field0_0x0,&local_dc,abStack_68,(char *)pbVar6,
                        (undefined8 *)0x0,&IStack_158.field0_0x0,(float *)0x0);
      if (0.0 < local_d4) {
        ImVec2::ImVec2(local_dc + *(float *)(local_c8 + 0x54),
                       local_e4.field1_0x4 + *(float *)(local_c8 + 0x40),&local_160);
        RenderText(local_160.field0_0x0,local_160.field1_0x4,local_78,(ImGui *)0x0,1);
      }
      local_69 = local_139 & 1;
    }
  }
  else {
    local_69 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return local_69;
}

// ===== ImGui::VSliderFloat @ 000a4214 =====
/* ImGui::VSliderFloat(char const*, ImVec2 const&, float*, float, float, char const*, int) */

byte ImGui::VSliderFloat(undefined1 param_1_00 [16],undefined4 param_2,float param_3_00,
                        undefined4 param_4,ImGui *param_5,float *param_6,double *param_7,
                        char *param_8,uint param_9)

{
  byte bVar1;
  undefined4 local_30;
  undefined4 local_2c;
  double *local_28;
  float *local_20;
  ImGui *local_18;
  
  local_2c = param_1_00._0_4_;
  local_30 = param_2;
  local_28 = param_7;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = VSliderScalar(param_1_00,param_2,param_3_00,param_4,param_5,param_6,8,param_7,
                        (double *)&local_2c,(double *)&local_30,param_8,param_9);
  return bVar1;
}

// ===== ImGui::VSliderInt @ 000a4270 =====
/* ImGui::VSliderInt(char const*, ImVec2 const&, int*, int, int, char const*, int) */

byte ImGui::VSliderInt(undefined1 param_1_00 [16],undefined4 param_2_00,float param_3_00,
                      undefined4 param_4_00,ImGui *param_5,float *param_6,double *param_7,
                      undefined4 param_8,undefined4 param_9,char *param_10,uint param_11)

{
  byte bVar1;
  undefined4 local_30;
  undefined4 local_2c;
  double *local_28;
  float *local_20;
  ImGui *local_18;
  
  local_30 = param_9;
  local_2c = param_8;
  local_28 = param_7;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = VSliderScalar(param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,4,param_7,
                        (double *)&local_2c,(double *)&local_30,param_10,param_11);
  return bVar1;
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
  
  local_18 = ImParseFormatFindStart(param_1);
  if (*local_18 == '%') {
    pcVar1 = ImParseFormatFindEnd(local_18);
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

void ImParseFormatSanitizeForPrinting(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *local_20;
  char *local_18;
  
  pcVar3 = ImParseFormatFindEnd(param_1);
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
  local_20 = ImParseFormatFindStart(param_1);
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
               (undefined1 param_1_00 [16],float param_2_00,undefined8 *param_3,int param_4,
               ImGui *param_5,byte *param_6,int param_7,uint param_8)

{
  int iVar1;
  byte *pbVar2;
  ImGui *pIVar3;
  undefined1 auVar4 [16];
  undefined4 local_4c;
  float local_48;
  byte local_42;
  byte local_41;
  long local_40;
  uint local_38;
  int local_34;
  byte *local_30;
  ImGui *local_28;
  int local_1c;
  undefined8 *local_18;
  
  local_40 = _GImGui;
  local_41 = *(int *)(&DAT_00005de8 + _GImGui) != param_4;
  local_38 = param_8;
  local_34 = param_7;
  local_30 = param_6;
  local_28 = param_5;
  local_1c = param_4;
  local_18 = param_3;
  if ((bool)local_41) {
    ClearActiveID();
  }
  pIVar3 = local_28;
  pbVar2 = local_30;
  iVar1 = local_34;
  *(undefined8 *)(*(long *)(local_40 + 0x4008) + 0x110) = *local_18;
  auVar4 = ImRect::GetSize();
  local_4c = auVar4._0_4_;
  local_48 = param_2_00;
  local_42 = InputTextEx(auVar4,param_2_00,pIVar3,(byte *)0x0,pbVar2,iVar1,(undefined8 *)&local_4c,
                         local_38 | 0x10000000,(undefined *)0x0,0);
  if ((local_41 & 1) != 0) {
    if (*(int *)(local_40 + 0x406c) != local_1c) {
      ___assert_rtn("TempInputText","imgui_widgets.cpp",0xd42,"g.ActiveId == id");
    }
    *(undefined4 *)(&DAT_00005de8 + local_40) = *(undefined4 *)(local_40 + 0x406c);
  }
  return local_42 & 1;
}

