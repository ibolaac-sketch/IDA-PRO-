// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui_widgets.cpp

// ===== ImGui::TextEx @ 0008e188 =====
/* ImGui::TextEx(char const*, char const*, int) */

ulong __thiscall ImGui::TextEx(ImGui *this,ImGui *param_1,uint param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 uVar4;
  ImGui *pIVar5;
  byte bVar6;
  ulong uVar7;
  size_t sVar8;
  undefined4 extraout_s0;
  float fVar9;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar10;
  float fVar11;
  undefined4 in_s3;
  float local_144;
  float local_138;
  float local_134;
  ImRect aIStack_130 [16];
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  ImGui *local_110;
  int local_104;
  undefined8 local_100;
  float local_f8;
  float local_f4;
  ImGui *local_f0;
  ImVec2 IStack_e8;
  float local_e0;
  float local_dc;
  ImRect aIStack_d8 [4];
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  ImGui *local_c0;
  int local_b8;
  int local_b4;
  undefined8 local_b0;
  ImVec2 local_a4;
  float local_9c;
  ImGui *local_98;
  undefined8 local_90;
  float local_84;
  float local_80;
  undefined8 local_7c [2];
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_5d;
  float local_5c;
  ImVec2 local_58;
  ImGui *local_50;
  long local_48;
  ulong local_40;
  uint local_34;
  ImGui *local_30;
  ImGui *local_28;
  
  local_34 = param_2;
  local_30 = param_1;
  local_28 = this;
  uVar7 = ImGui::GetCurrentWindow();
  if ((*(byte *)(uVar7 + 0xc3) & 1) == 0) {
    local_48 = _GImGui;
    if (local_28 == local_30) {
      local_30 = (ImGui *)0xd0589;
      local_28 = (ImGui *)0xd0589;
    }
    pIVar5 = local_28;
    local_50 = local_28;
    local_40 = uVar7;
    if (local_30 == (ImGui *)0x0) {
      sVar8 = _strlen((char *)local_28);
      local_30 = pIVar5 + sVar8;
    }
    fVar11 = *(float *)(local_40 + 0x148);
    fVar10 = *(float *)(local_40 + 0x114) + fVar11;
    ImVec2::ImVec2(*(float *)(local_40 + 0x110),fVar10,&local_58);
    local_5c = *(float *)(local_40 + 0x1d0);
    local_5d = 0.0 <= local_5c;
    if (((long)local_30 - (long)local_28 < 0x7d1) || ((bool)local_5d)) {
      if ((bool)local_5d) {
        local_144 = CalcWrapWidthForPos(local_5c,(float *)(local_40 + 0x110));
      }
      else {
        local_144 = 0.0;
      }
      local_64 = local_144;
      local_6c = CalcTextSize(local_144,(byte *)local_50,(byte *)local_30,0);
      local_68 = fVar10;
      local_84 = operator+(&local_58.field0_0x0,&local_6c);
      local_80 = fVar10;
      ImRect::ImRect((ImRect *)local_7c,&local_58,(undefined8 *)&local_84);
      ItemSize(0.0,&local_6c);
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_01;
      bVar6 = ItemAdd(auVar2,fVar10,fVar11,in_s3,(ImRect *)local_7c,0,(ImRect *)0x0,0);
      uVar7 = (ulong)bVar6;
      if ((bVar6 & 1) != 0) {
        local_90 = local_7c[0];
        uVar3 = local_90;
        local_90._0_4_ = (float)local_7c[0];
        fVar11 = (float)local_90;
        local_90._4_4_ = (undefined4)((ulong)local_7c[0] >> 0x20);
        uVar4 = local_90._4_4_;
        local_90 = uVar3;
        uVar7 = RenderTextWrapped(fVar11,uVar4,local_64,local_50,local_30);
      }
    }
    else {
      local_98 = local_28;
      local_9c = (float)GetTextLineHeight();
      fVar10 = 0.0;
      ImVec2::ImVec2(0.0,0.0,&local_a4);
      local_b0 = CONCAT44(local_58.field1_0x4,local_58.field0_0x0);
      if (((*(byte *)(local_48 + 0x5fc8) & 1) == 0) &&
         (local_b4 = (int)((*(float *)(local_40 + 0x24c) - local_58.field1_0x4) / local_9c),
         fVar10 = local_9c, 0 < local_b4)) {
        local_b8 = 0;
        fVar11 = local_9c;
        while (local_98 < local_30 && local_b8 < local_b4) {
          local_c0 = (ImGui *)__Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                                        (local_98,10,(long)local_30 - (long)local_98);
          fVar10 = local_a4.field0_0x0;
          if (local_c0 == (ImGui *)0x0) {
            local_c0 = local_30;
          }
          fVar9 = fVar11;
          if ((local_34 & 1) == 0) {
            fVar9 = CalcTextSize(-1.0,(byte *)local_98,(byte *)local_c0,0);
            local_c8 = fVar9;
            local_c4 = fVar11;
            local_a4.field0_0x0 = ImMax<float>(fVar10,fVar9);
          }
          local_b8 = local_b8 + 1;
          fVar11 = fVar9;
          local_98 = local_c0 + 1;
        }
        fVar11 = local_b0._4_4_;
        local_b0 = CONCAT44(local_b0._4_4_ + local_9c * (float)local_b8,(float)local_b0);
        fVar10 = local_9c;
      }
      if (local_98 < local_30) {
        fVar11 = local_9c;
        ImVec2::ImVec2(3.4028235e+38,local_9c,&IStack_e8);
        local_e0 = operator+((float *)&local_b0,&IStack_e8.field0_0x0);
        local_dc = fVar11;
        ImRect::ImRect(aIStack_d8,&local_b0,(undefined8 *)&local_e0);
        while ((local_98 < local_30 && (bVar6 = IsClippedEx(aIStack_d8,0), (bVar6 & 1) == 0))) {
          local_f0 = (ImGui *)__Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                                        (local_98,10,(long)local_30 - (long)local_98);
          fVar10 = local_a4.field0_0x0;
          if (local_f0 == (ImGui *)0x0) {
            local_f0 = local_30;
          }
          local_f8 = CalcTextSize(-1.0,(byte *)local_98,(byte *)local_f0,0);
          local_f4 = fVar11;
          local_a4.field0_0x0 = ImMax<float>(fVar10,local_f8);
          local_100 = local_b0;
          uVar3 = local_100;
          local_100._0_4_ = (float)local_b0;
          fVar11 = (float)local_100;
          local_100._4_4_ = (undefined4)((ulong)local_b0 >> 0x20);
          uVar4 = local_100._4_4_;
          local_100 = uVar3;
          RenderText(fVar11,uVar4,local_98,local_f0,0);
          local_98 = local_f0 + 1;
          local_d4 = local_d4 + local_9c;
          local_cc = local_cc + local_9c;
          local_b0 = CONCAT44(local_b0._4_4_ + local_9c,(float)local_b0);
          fVar11 = local_9c;
        }
        local_104 = 0;
        while (local_98 < local_30) {
          local_110 = (ImGui *)__Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                                         (local_98,10,(long)local_30 - (long)local_98);
          fVar10 = local_a4.field0_0x0;
          if (local_110 == (ImGui *)0x0) {
            local_110 = local_30;
          }
          fVar9 = fVar11;
          if ((local_34 & 1) == 0) {
            fVar9 = CalcTextSize(-1.0,(byte *)local_98,(byte *)local_110,0);
            local_118 = fVar9;
            local_114 = fVar11;
            local_a4.field0_0x0 = ImMax<float>(fVar10,fVar9);
          }
          local_104 = local_104 + 1;
          fVar11 = fVar9;
          local_98 = local_110 + 1;
        }
        fVar11 = local_b0._4_4_;
        local_b0 = CONCAT44(local_b0._4_4_ + local_9c * (float)local_104,(float)local_b0);
        fVar10 = local_9c;
      }
      local_120 = operator-((float *)&local_b0,&local_58.field0_0x0);
      local_11c = fVar10;
      local_a4.field1_0x4 = fVar10;
      local_138 = operator+(&local_58.field0_0x0,&local_a4.field0_0x0);
      local_134 = fVar10;
      ImRect::ImRect(aIStack_130,&local_58,(undefined8 *)&local_138);
      ItemSize(0.0,&local_a4.field0_0x0);
      auVar1._4_4_ = extraout_var_00;
      auVar1._0_4_ = extraout_s0_00;
      auVar1._8_8_ = extraout_var_02;
      bVar6 = ItemAdd(auVar1,fVar10,fVar11,in_s3,aIStack_130,0,(ImRect *)0x0,0);
      uVar7 = (ulong)bVar6;
    }
  }
  return uVar7;
}

// ===== operator+ @ 0008e794 =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator+(float *param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_1 + *param_2,param_1[1] + param_2[1],&local_18);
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

float operator-(float *param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_1 - *param_2,param_1[1] - param_2[1],&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::TextUnformatted @ 0008e888 =====
/* ImGui::TextUnformatted(char const*, char const*) */

void ImGui::TextUnformatted(ImGui *param_1,ImGui *param_2)

{
  TextEx(param_1,param_2,1);
  return;
}

// ===== ImGui::Text @ 0008e8b8 =====
/* ImGui::Text(char const*, ...) */

void ImGui::Text(char *param_1,...)

{
  TextV(param_1,(long *)&stack0x00000000);
  return;
}

// ===== ImGui::TextV @ 0008e8ec =====
/* ImGui::TextV(char const*, char*) */

void ImGui::TextV(char *param_1,long *param_2)

{
  ImGui *local_38;
  ImGui *local_30;
  long local_28;
  long *local_20;
  char *local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  local_28 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_28 + 0xc3) & 1) == 0) {
    ImFormatStringToTempBufferV(&local_30,(long *)&local_38,local_18,local_20);
    TextEx(local_30,local_38,1);
  }
  return;
}

// ===== ImGui::TextColored @ 0008e950 =====
/* ImGui::TextColored(ImVec4 const&, char const*, ...) */

void ImGui::TextColored(undefined8 *param_1,char *param_2,...)

{
  TextColoredV(param_1,param_2,(long *)&stack0x00000000);
  return;
}

// ===== ImGui::TextColoredV @ 0008e98c =====
/* ImGui::TextColoredV(ImVec4 const&, char const*, char*) */

void ImGui::TextColoredV(undefined8 *param_1,char *param_2,long *param_3)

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
  TextDisabledV(param_1,(long *)&stack0x00000000);
  return;
}

// ===== ImGui::TextDisabledV @ 0008ea04 =====
/* ImGui::TextDisabledV(char const*, char*) */

void ImGui::TextDisabledV(char *param_1,long *param_2)

{
  PushStyleColor(0,(undefined8 *)(&UNK_000039e4 + _GImGui));
  TextV(param_1,param_2);
  PopStyleColor(1);
  return;
}

// ===== ImGui::TextWrapped @ 0008ea5c =====
/* ImGui::TextWrapped(char const*, ...) */

void ImGui::TextWrapped(char *param_1,...)

{
  TextWrappedV(param_1,(long *)&stack0x00000000);
  return;
}

// ===== ImGui::TextWrappedV @ 0008ea90 =====
/* ImGui::TextWrappedV(char const*, char*) */

void ImGui::TextWrappedV(char *param_1,long *param_2)

{
  bool bVar1;
  
  bVar1 = *(float *)(*(long *)(_GImGui + 0x4008) + 0x1d0) < 0.0;
  if (bVar1) {
    PushTextWrapPos(0);
  }
  TextV(param_1,param_2);
  if (bVar1) {
    PopTextWrapPos();
  }
  return;
}

// ===== ImGui::LabelText @ 0008eb10 =====
/* ImGui::LabelText(char const*, char const*, ...) */

void ImGui::LabelText(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,char *param_4,...)

{
  LabelTextV(param_1_00,param_2_00,param_3,param_4,(long *)&stack0x00000000);
  return;
}

// ===== ImGui::LabelTextV @ 0008eb4c =====
/* ImGui::LabelTextV(char const*, char const*, char*) */

void ImGui::LabelTextV(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,char *param_4,
                      long *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float local_fc;
  ImVec2 local_d8;
  ImVec2 IStack_d0;
  float local_c8;
  float local_c4;
  ImVec2 IStack_c0;
  float local_b8;
  float local_b4;
  ImRect aIStack_b0 [16];
  ImVec2 IStack_a0;
  float local_98;
  float local_94;
  ImRect aIStack_90 [4];
  float local_8c;
  float local_88 [2];
  undefined8 local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  byte *local_68;
  byte *local_60;
  float local_54;
  undefined *local_50;
  long local_48;
  long local_40;
  long *local_38;
  char *local_30;
  ImGui *local_28;
  
  local_38 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_40 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_40 + 0xc3) & 1) == 0) {
    local_48 = _GImGui;
    local_50 = &DAT_000038f0 + _GImGui;
    local_54 = CalcItemWidth();
    ImFormatStringToTempBufferV(&local_60,(long *)&local_68,local_30,local_38);
    local_70 = CalcTextSize(-1.0,local_60,local_68,0);
    local_6c = param_2_00;
    local_78 = CalcTextSize(-1.0,(byte *)local_28,(byte *)0x0,1);
    local_80 = *(undefined8 *)(local_40 + 0x110);
    fVar4 = local_6c + *(float *)(local_50 + 0x40) * 2.0;
    local_74 = param_2_00;
    ImVec2::ImVec2(local_54,fVar4,&IStack_a0);
    local_98 = operator+((float *)&local_80,&IStack_a0.field0_0x0);
    local_94 = fVar4;
    ImRect::ImRect(aIStack_90,&local_80,(undefined8 *)&local_98);
    if (local_78 <= 0.0) {
      local_fc = 0.0;
    }
    else {
      local_fc = *(float *)(local_50 + 0x54) + local_78;
    }
    local_fc = local_54 + local_fc;
    fVar4 = ImMax<float>(local_6c,local_74);
    fVar7 = 2.0;
    fVar5 = fVar4 + *(float *)(local_50 + 0x40) * 2.0;
    ImVec2::ImVec2(local_fc,fVar5,&IStack_c0);
    local_b8 = operator+((float *)&local_80,&IStack_c0.field0_0x0);
    local_b4 = fVar5;
    ImRect::ImRect(aIStack_b0,&local_80,(undefined8 *)&local_b8);
    ImGui::ItemSize(aIStack_b0,*(float *)(local_50 + 0x40));
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_01;
    bVar3 = ItemAdd(auVar1,fVar5,fVar7,fVar4,aIStack_b0,0,(ImRect *)0x0,0);
    if ((bVar3 & 1) != 0) {
      local_c8 = operator+((float *)aIStack_90,(float *)(local_50 + 0x3c));
      uVar6 = 0;
      local_c4 = fVar5;
      ImVec2::ImVec2(0.0,0.0,&IStack_d0);
      auVar2._4_4_ = extraout_var_00;
      auVar2._0_4_ = extraout_s0_00;
      auVar2._8_8_ = extraout_var_02;
      RenderTextClipped(auVar2,uVar6,&local_c8,local_88,local_60,(char *)local_68,
                        (undefined8 *)&local_70,&IStack_d0.field0_0x0,(float *)0x0);
      if (0.0 < local_78) {
        ImVec2::ImVec2(local_88[0] + *(float *)(local_50 + 0x54),
                       local_8c + *(float *)(local_50 + 0x40),&local_d8);
        RenderText(local_d8.field0_0x0,local_d8.field1_0x4,local_28,(ImGui *)0x0,1);
      }
    }
  }
  return;
}

// ===== ImGui::BulletText @ 0008ee20 =====
/* ImGui::BulletText(char const*, ...) */

void ImGui::BulletText(undefined1 param_1_00 [16],float param_2,float param_3,undefined4 param_4,
                      char *param_5,...)

{
  BulletTextV(param_1_00,param_2,param_3,param_4,param_5,(long *)&stack0x00000000);
  return;
}

// ===== ImGui::BulletTextV @ 0008ee54 =====
/* ImGui::BulletTextV(char const*, char*) */

void ImGui::BulletTextV(undefined1 param_1_00 [16],float param_2_00,float param_3,undefined4 param_4
                       ,char *param_5,long *param_6)

{
  undefined1 auVar1 [16];
  byte bVar2;
  ImGui *this;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar3;
  undefined4 uVar4;
  float local_b0;
  ImVec2 IStack_9c;
  float local_94;
  undefined4 local_90;
  ImVec2 IStack_8c;
  float local_84;
  float local_80;
  uint local_7c;
  float local_78;
  float local_74;
  ImRect aIStack_70 [16];
  float local_60;
  float fStack_5c;
  ImVec2 IStack_58;
  float local_50;
  float local_4c;
  ImGui *local_48;
  ImGui *local_40;
  undefined *local_38;
  long local_30;
  long local_28;
  long *local_20;
  char *local_18;
  
  local_20 = param_6;
  local_18 = param_5;
  local_28 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_28 + 0xc3) & 1) == 0) {
    local_30 = _GImGui;
    local_38 = &DAT_000038f0 + _GImGui;
    ImFormatStringToTempBufferV(&local_40,(long *)&local_48,local_18,local_20);
    local_50 = CalcTextSize(-1.0,(byte *)local_40,(byte *)local_48,0);
    if (local_50 <= 0.0) {
      local_b0 = 0.0;
    }
    else {
      local_b0 = local_50 + *(float *)(local_38 + 0x3c) * 2.0;
      param_3 = local_50;
    }
    local_4c = param_2_00;
    ImVec2::ImVec2(*(float *)(&DAT_00003d40 + local_30) + local_b0,param_2_00,&IStack_58);
    fVar3 = *(float *)(local_28 + 0x148);
    fStack_5c = (float)((ulong)*(undefined8 *)(local_28 + 0x110) >> 0x20);
    _local_60 = CONCAT44(fStack_5c + fVar3,(float)*(undefined8 *)(local_28 + 0x110));
    ItemSize(0.0,&IStack_58.field0_0x0);
    local_78 = operator+(&local_60,&IStack_58.field0_0x0);
    local_74 = fVar3;
    ImRect::ImRect(aIStack_70,(undefined8 *)&local_60,(undefined8 *)&local_78);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    bVar2 = ItemAdd(auVar1,fVar3,param_3,param_4,aIStack_70,0,(ImRect *)0x0,0);
    if ((bVar2 & 1) != 0) {
      local_7c = GetColorU32(1.0,0);
      this = *(ImGui **)(local_28 + 0x2a8);
      fVar3 = *(float *)(&DAT_00003d40 + local_30) * 0.5;
      ImVec2::ImVec2(*(float *)(local_38 + 0x3c) + *(float *)(&DAT_00003d40 + local_30) * 0.5,fVar3,
                     &IStack_8c);
      local_84 = operator+((float *)aIStack_70,&IStack_8c.field0_0x0);
      local_80 = fVar3;
      RenderBullet(local_84,fVar3,this,local_7c);
      uVar4 = 0;
      ImVec2::ImVec2(*(float *)(&DAT_00003d40 + local_30) + *(float *)(local_38 + 0x3c) * 2.0,0.0,
                     &IStack_9c);
      local_94 = operator+((float *)aIStack_70,&IStack_9c.field0_0x0);
      local_90 = uVar4;
      RenderText(local_94,uVar4,local_40,local_48,0);
    }
  }
  return;
}

// ===== ImGui::ButtonBehavior @ 0008f0a4 =====
/* ImGui::ButtonBehavior(ImRect const&, unsigned int, bool*, bool*, int) */

bool ImGui::ButtonBehavior
               (undefined1 param_1_00 [16],float param_2_00,float param_3_00,float param_4_00,
               float *param_5,int param_6,byte *param_7,undefined1 *param_8,uint param_9)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  long lVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  ImGuiWindow *pIVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar20;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  float extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar21;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 uVar22;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 uVar23;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  int local_bc;
  uint local_b4;
  undefined1 local_8d;
  uint local_6c;
  uint local_68;
  uint local_64;
  byte local_5b;
  uint local_4c;
  uint local_34;
  
  lVar8 = _GImGui;
  pIVar15 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  local_34 = param_9;
  if ((param_9 & 7) == 0) {
    local_34 = param_9 | 1;
  }
  if ((local_34 & 0x3f0) == 0) {
    local_34 = local_34 | 0x20;
  }
  if (*(int *)(lVar8 + 0x4998) == param_6) {
    local_b4 = *(uint *)(lVar8 + 0x499c);
  }
  else {
    local_b4 = *(uint *)(lVar8 + 0x496c);
  }
  local_4c = local_b4;
  if ((local_34 >> 0xc & 1) != 0) {
    local_4c = local_b4 | 0x200;
  }
  if ((local_34 >> 10 & 1) != 0) {
    local_4c = local_4c | 2;
  }
  uVar19 = *(undefined8 *)(lVar8 + 0x4010);
  bVar10 = false;
  if (((local_34 >> 0xb & 1) != 0) && (bVar10 = false, *(long *)(lVar8 + 0x4010) != 0)) {
    bVar10 = *(ImGuiWindow **)(*(long *)(lVar8 + 0x4010) + 0x388) == pIVar15;
  }
  if (bVar10) {
    *(ImGuiWindow **)(lVar8 + 0x4010) = pIVar15;
  }
  bVar7 = false;
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_11;
  local_5b = ItemHoverable(auVar1,param_2_00,param_5,param_6,local_4c);
  fVar20 = extraout_s0_00;
  uVar21 = extraout_var_00;
  uVar23 = extraout_var_12;
  if (((((*(byte *)(lVar8 + 0x4d20) & 1) != 0) && ((local_34 >> 9 & 1) != 0)) &&
      ((*(uint *)(lVar8 + 0x4d24) >> 2 & 1) == 0)) &&
     (auVar2._4_4_ = extraout_var_00, auVar2._0_4_ = extraout_s0_00, auVar2._8_8_ = extraout_var_12,
     bVar11 = IsItemHovered(auVar2,param_2_00,param_3_00,param_4_00,0x80), fVar20 = extraout_s0_01,
     uVar21 = extraout_var_01, uVar23 = extraout_var_13, (bVar11 & 1) != 0)) {
    local_5b = 1;
    SetHoveredID(param_6);
    fVar20 = *(float *)(lVar8 + 0x4064) - *(float *)(lVar8 + 0x18);
    uVar21 = 0;
    uVar23 = 0;
    param_2_00 = 0.7;
    if (fVar20 <= 0.7) {
      fVar20 = *(float *)(lVar8 + 0x4064);
      uVar21 = 0;
      uVar23 = 0;
      param_2_00 = 0.7;
      if (0.7 <= fVar20) {
        bVar7 = true;
        *(int *)(&DAT_00004da8 + lVar8) = param_6;
        FocusWindow((long)pIVar15,0);
        fVar20 = extraout_s0_02;
        uVar21 = extraout_var_02;
        uVar23 = extraout_var_14;
      }
    }
  }
  if (bVar10) {
    *(undefined8 *)(lVar8 + 0x4010) = uVar19;
  }
  local_bc = param_6;
  if ((local_34 >> 0x15 & 1) != 0) {
    local_bc = 0;
  }
  if ((local_5b & 1) != 0) {
    local_64 = 0xffffffff;
    local_68 = 0xffffffff;
    for (local_6c = 0; (int)local_6c < 3; local_6c = local_6c + 1) {
      if ((local_34 & 1 << (ulong)(local_6c & 0x1f)) != 0) {
        bVar11 = IsMouseClicked(local_6c,local_bc,0);
        if (((bVar11 & 1) != 0) && (local_64 == 0xffffffff)) {
          local_64 = local_6c;
        }
        bVar10 = IsMouseReleased(local_6c,local_bc);
        fVar20 = extraout_s0_03;
        uVar21 = extraout_var_03;
        uVar23 = extraout_var_15;
        if ((bVar10) && (local_68 == 0xffffffff)) {
          local_68 = local_6c;
        }
      }
    }
    if (((local_34 >> 0x10 & 1) == 0) ||
       ((((*(byte *)(lVar8 + 0xe64) & 1) == 0 && ((*(byte *)(lVar8 + 0xe65) & 1) == 0)) &&
        ((*(byte *)(lVar8 + 0xe66) & 1) == 0)))) {
      if ((local_64 != 0xffffffff) && (*(int *)(lVar8 + 0x406c) != param_6)) {
        if ((local_34 >> 0x14 & 1) == 0) {
          uVar21 = ImGui::MouseButtonToKey(local_64);
          SetKeyOwner(uVar21,param_6,0);
          fVar20 = extraout_s0_04;
          uVar21 = extraout_var_04;
          uVar23 = extraout_var_16;
        }
        if ((local_34 & 0x60) != 0) {
          SetActiveID(param_6,pIVar15);
          *(uint *)(lVar8 + 0x4094) = local_64;
          if ((local_34 >> 0x12 & 1) == 0) {
            auVar3._4_4_ = extraout_var_05;
            auVar3._0_4_ = extraout_s0_05;
            auVar3._8_8_ = extraout_var_17;
            SetFocusID(auVar3,param_2_00,param_3_00,param_4_00,param_6,pIVar15);
          }
          FocusWindow((long)pIVar15,0);
          fVar20 = extraout_s0_06;
          uVar21 = extraout_var_06;
          uVar23 = extraout_var_18;
        }
        if (((local_34 >> 4 & 1) != 0) ||
           (((local_34 >> 8 & 1) != 0 &&
            (*(short *)(&DAT_00003872 + (long)(int)local_64 * 2 + lVar8) == 2)))) {
          bVar7 = true;
          if ((local_34 >> 0x11 & 1) == 0) {
            SetActiveID(param_6,pIVar15);
            uVar21 = extraout_s0_08;
            uVar22 = extraout_var_08;
            uVar19 = extraout_var_20;
          }
          else {
            ClearActiveID();
            uVar21 = extraout_s0_07;
            uVar22 = extraout_var_07;
            uVar19 = extraout_var_19;
          }
          if ((local_34 >> 0x12 & 1) == 0) {
            auVar4._4_4_ = uVar22;
            auVar4._0_4_ = uVar21;
            auVar4._8_8_ = uVar19;
            SetFocusID(auVar4,param_2_00,param_3_00,param_4_00,param_6,pIVar15);
          }
          *(uint *)(lVar8 + 0x4094) = local_64;
          FocusWindow((long)pIVar15,0);
          fVar20 = extraout_s0_09;
          uVar21 = extraout_var_09;
          uVar23 = extraout_var_21;
        }
      }
      if (((local_34 >> 7 & 1) != 0) && (local_68 != 0xffffffff)) {
        bVar10 = false;
        if ((local_4c >> 1 & 1) != 0) {
          fVar20 = *(float *)(&UNK_000038ac + (long)(int)local_68 * 4 + lVar8);
          uVar21 = 0;
          uVar23 = 0;
          param_2_00 = *(float *)(lVar8 + 0x70);
          bVar10 = param_2_00 <= fVar20;
        }
        if (!bVar10) {
          bVar7 = true;
        }
        if ((local_34 >> 0x12 & 1) == 0) {
          auVar5._4_4_ = uVar21;
          auVar5._0_4_ = fVar20;
          auVar5._8_8_ = uVar23;
          SetFocusID(auVar5,param_2_00,param_3_00,param_4_00,param_6,pIVar15);
        }
        ClearActiveID();
      }
      if ((((*(int *)(lVar8 + 0x406c) == param_6) && ((local_4c >> 1 & 1) != 0)) &&
          (0.0 < *(float *)(&UNK_00003898 + (long)*(int *)(lVar8 + 0x4094) * 4 + lVar8))) &&
         (bVar11 = IsMouseClicked(*(uint *)(lVar8 + 0x4094),local_bc,1), (bVar11 & 1) != 0)) {
        bVar7 = true;
      }
    }
    if (bVar7 != false) {
      *(undefined1 *)(lVar8 + 0x4b52) = 1;
    }
  }
  if (((((*(int *)(&DAT_00004b10 + lVar8) == param_6) && ((*(byte *)(lVar8 + 0x4b52) & 1) == 0)) &&
       ((*(byte *)(lVar8 + 0x4b53) & 1) != 0)) &&
      (((*(int *)(lVar8 + 0x406c) == 0 || (*(int *)(lVar8 + 0x406c) == param_6)) ||
       (*(int *)(lVar8 + 0x406c) == *(int *)(pIVar15 + 0x84))))) && ((local_34 >> 0x13 & 1) == 0)) {
    local_5b = 1;
  }
  if (*(int *)(&DAT_00004b1c + lVar8) == param_6) {
    iVar14 = *(int *)(&DAT_00004b18 + lVar8);
    bVar10 = *(int *)(&DAT_00004b20 + lVar8) == param_6;
    if ((!bVar10) && ((local_4c >> 1 & 1) != 0)) {
      lVar16 = ImGui::GetKeyData(0x20c);
      lVar17 = ImGui::GetKeyData(0x20d);
      lVar18 = ImGui::GetKeyData(0x27c);
      fVar20 = ImMax<float>(*(float *)(lVar16 + 4),*(float *)(lVar17 + 4));
      param_2_00 = ImMax<float>(fVar20,*(float *)(lVar18 + 4));
      param_3_00 = *(float *)(lVar8 + 0x70);
      param_4_00 = *(float *)(lVar8 + 0x74);
      uVar13 = CalcTypematicRepeatAmount
                         (param_2_00 - *(float *)(lVar8 + 0x18),param_2_00,param_3_00,param_4_00);
      bVar10 = 0 < (int)uVar13;
    }
    if ((iVar14 == param_6) || (bVar10)) {
      bVar7 = true;
      SetActiveID(param_6,pIVar15);
      *(undefined4 *)(lVar8 + 0x4090) = *(undefined4 *)(lVar8 + 0x4b3c);
      if ((local_34 >> 0x12 & 1) == 0) {
        auVar6._4_4_ = extraout_var_10;
        auVar6._0_4_ = extraout_s0_10;
        auVar6._8_8_ = extraout_var_22;
        SetFocusID(auVar6,param_2_00,param_3_00,param_4_00,param_6,pIVar15);
      }
    }
  }
  local_8d = 0;
  if (*(int *)(lVar8 + 0x406c) == param_6) {
    if (*(int *)(lVar8 + 0x4090) == 1) {
      if ((*(byte *)(lVar8 + 0x4078) & 1) != 0) {
        fVar20 = operator-((float *)(lVar8 + 0xe48),param_5);
        *(ulong *)(lVar8 + 0x4080) = CONCAT44(param_2_00,fVar20);
      }
      uVar13 = *(uint *)(lVar8 + 0x4094);
      if (uVar13 == 0xffffffff) {
        ClearActiveID();
      }
      else {
        bVar10 = IsMouseDown(uVar13,local_bc);
        if (bVar10) {
          local_8d = 1;
        }
        else {
          if ((((local_5b & 1) != 0 && (local_34 & 0x20) != 0) || ((local_34 & 0x40) != 0)) &&
             ((*(byte *)(lVar8 + 0x4d20) & 1) == 0)) {
            bVar10 = false;
            if (((local_34 >> 8 & 1) != 0) &&
               (bVar10 = false, ((&DAT_00003886)[(int)uVar13 + lVar8] & 1) != 0)) {
              bVar10 = *(short *)(&UNK_0000387c + (long)(int)uVar13 * 2 + lVar8) == 2;
            }
            bVar9 = false;
            if ((local_4c >> 1 & 1) != 0) {
              bVar9 = *(float *)(lVar8 + 0x70) <=
                      *(float *)(&UNK_000038ac + (long)(int)uVar13 * 4 + lVar8);
            }
            iVar14 = ImGui::MouseButtonToKey(uVar13);
            bVar12 = TestKeyOwner(iVar14,local_bc);
            if (((!bVar10) && (!bVar9)) && (bVar12)) {
              bVar7 = true;
            }
          }
          ClearActiveID();
        }
      }
      if ((local_34 >> 0x12 & 1) == 0) {
        *(undefined1 *)(lVar8 + 0x4b52) = 1;
      }
    }
    else if (((*(int *)(lVar8 + 0x4090) == 2) || (*(int *)(lVar8 + 0x4090) == 3)) &&
            (*(int *)(&DAT_00004b1c + lVar8) != param_6)) {
      ClearActiveID();
    }
    if (bVar7) {
      *(undefined1 *)(lVar8 + 0x407b) = 1;
    }
  }
  if (param_7 != (byte *)0x0) {
    *param_7 = local_5b & 1;
  }
  if (param_8 != (undefined1 *)0x0) {
    *param_8 = local_8d;
  }
  return bVar7;
}

// ===== ImGui::ButtonEx @ 0008fcc0 =====
/* ImGui::ButtonEx(char const*, ImVec2 const&, int) */

byte ImGui::ButtonEx(undefined1 param_1_00 [16],float param_2_00,byte *param_3,undefined8 *param_4,
                    uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  float fVar5;
  ImVec2 IVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_d4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined8 local_a0;
  ImVec2 local_98;
  uint local_90;
  byte local_8b;
  byte local_8a;
  byte local_89;
  float local_88;
  float local_84;
  ImVec2 local_80;
  undefined8 local_78;
  undefined8 local_70;
  float local_68;
  float local_64;
  undefined8 local_60;
  float local_54;
  float local_50;
  uint local_4c;
  undefined *local_48;
  long local_40;
  ImGuiWindow *local_38;
  uint local_2c;
  undefined8 *local_28;
  byte *local_20;
  byte local_11;
  
  local_2c = param_5;
  local_28 = param_4;
  local_20 = param_3;
  local_38 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_38[0xc3] & 1) == 0) {
    local_40 = _GImGui;
    local_48 = &DAT_000038f0 + _GImGui;
    local_4c = ImGuiWindow::GetID(local_38,local_20,0);
    local_54 = CalcTextSize(-1.0,local_20,(byte *)0x0,1);
    uVar8 = *(undefined8 *)(local_38 + 0x110);
    local_60 = uVar8;
    if (((local_2c >> 0xf & 1) != 0) && (*(float *)(local_48 + 0x40) < *(float *)(local_38 + 0x148))
       ) {
      local_60._4_4_ = (float)((ulong)uVar8 >> 0x20);
      local_60 = CONCAT44(local_60._4_4_ +
                          (*(float *)(local_38 + 0x148) - *(float *)(local_48 + 0x40)),(float)uVar8)
      ;
    }
    uVar8 = *local_28;
    fVar10 = local_54 + *(float *)(local_48 + 0x3c) * 2.0;
    fVar11 = param_2_00 + *(float *)(local_48 + 0x40) * 2.0;
    local_70._0_4_ = (float)uVar8;
    local_70._4_4_ = (float)((ulong)uVar8 >> 0x20);
    fVar9 = local_70._4_4_;
    fVar5 = (float)local_70;
    local_70 = uVar8;
    local_50 = param_2_00;
    local_68 = CalcItemSize(fVar5,fVar9,fVar10,fVar11);
    local_64 = fVar9;
    local_88 = operator+((float *)&local_60,&local_68);
    local_84 = fVar9;
    ImRect::ImRect((ImRect *)&local_80,&local_60,(undefined8 *)&local_88);
    ItemSize(*(float *)(local_48 + 0x40),&local_68);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_02;
    bVar7 = ItemAdd(auVar1,fVar9,fVar10,fVar11,(ImRect *)&local_80,local_4c,(ImRect *)0x0,0);
    if ((bVar7 & 1) == 0) {
      local_11 = 0;
    }
    else {
      auVar2._4_4_ = extraout_var_00;
      auVar2._0_4_ = extraout_s0_00;
      auVar2._8_8_ = extraout_var_03;
      local_8b = ButtonBehavior(auVar2,fVar9,fVar10,fVar11,&local_80.field0_0x0,local_4c,&local_89,
                                &local_8a,local_2c);
      if (((local_8a & 1) == 0) || ((local_89 & 1) == 0)) {
        local_d4 = 0x16;
        if ((local_89 & 1) == 0) {
          local_d4 = 0x15;
        }
      }
      else {
        local_d4 = 0x17;
      }
      local_90 = GetColorU32(1.0,local_d4);
      RenderNavHighlight(&local_80,local_4c,1);
      local_98 = local_80;
      IVar6 = local_98;
      local_a0 = local_78;
      uVar8 = local_a0;
      local_98.field0_0x0 = local_80.field0_0x0;
      fVar5 = local_98.field0_0x0;
      local_98.field1_0x4 = local_80.field1_0x4;
      fVar10 = local_98.field1_0x4;
      local_a0._0_4_ = (float)local_78;
      fVar9 = (float)local_a0;
      local_a0._4_4_ = (undefined4)((ulong)local_78 >> 0x20);
      uVar4 = local_a0._4_4_;
      local_a0 = uVar8;
      local_98 = IVar6;
      RenderFrame(fVar5,fVar10,fVar9,uVar4,*(float *)(local_48 + 0x44),local_90,1);
      if ((*(byte *)(local_40 + 0x5fc8) & 1) != 0) {
        LogSetNextTextDecoration("[","]");
      }
      local_a8 = operator+(&local_80.field0_0x0,(float *)(local_48 + 0x3c));
      local_a4 = fVar10;
      local_b0 = operator-((float *)&local_78,(float *)(local_48 + 0x3c));
      auVar3._4_4_ = extraout_var_01;
      auVar3._0_4_ = local_b0;
      auVar3._8_8_ = extraout_var_04;
      local_ac = fVar10;
      RenderTextClipped(auVar3,fVar10,&local_a8,&local_b0,local_20,(char *)0x0,
                        (undefined8 *)&local_54,(float *)(local_48 + 0xa0),&local_80.field0_0x0);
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

byte ImGui::Button(undefined1 param_1_00 [16],float param_2_00,byte *param_3,undefined8 *param_4)

{
  byte bVar1;
  
  bVar1 = ButtonEx(param_1_00,param_2_00,param_3,param_4,0);
  return bVar1;
}

// ===== ImGui::SmallButton @ 00090010 =====
/* ImGui::SmallButton(char const*) */

byte ImGui::SmallButton(byte *param_1)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar3;
  ImVec2 IStack_30;
  undefined4 local_24;
  long local_20;
  byte *local_18;
  
  local_20 = _GImGui;
  local_24 = *(undefined4 *)(&DAT_00003930 + _GImGui);
  fVar3 = 0.0;
  *(undefined4 *)(&DAT_00003930 + _GImGui) = 0;
  local_18 = param_1;
  ImVec2::ImVec2(0.0,0.0,&IStack_30);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_00;
  bVar2 = ButtonEx(auVar1,fVar3,param_1,&IStack_30,0x8000);
  *(undefined4 *)(&DAT_00003930 + local_20) = local_24;
  return bVar2 & 1;
}

// ===== ImGui::InvisibleButton @ 00090094 =====
/* ImGui::InvisibleButton(char const*, ImVec2 const&, int) */

bool ImGui::InvisibleButton(byte *param_1,float *param_2,uint param_3)

{
  ImGuiWindow *pIVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  bool bVar5;
  byte bVar6;
  undefined8 uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 uStack_72;
  byte bStack_71;
  float local_70;
  float local_6c;
  ImRect aIStack_68 [16];
  undefined8 local_58;
  float local_4c;
  float local_48;
  uint local_44;
  ImGuiWindow *local_40;
  undefined8 local_38;
  uint local_2c;
  float *local_28;
  byte *local_20;
  bool local_11;
  
  local_38 = _GImGui;
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    bVar5 = false;
    if (*local_28 != 0.0) {
      bVar5 = local_28[1] != 0.0;
    }
    if (!bVar5) {
      ___assert_rtn("InvisibleButton","imgui_widgets.cpp",0x2ed,
                    "size_arg.x != 0.0f && size_arg.y != 0.0f");
    }
    local_44 = ImGuiWindow::GetID(local_40,local_20,0);
    uVar7 = *(undefined8 *)local_28;
    local_58._0_4_ = (float)uVar7;
    local_58._4_4_ = (float)((ulong)uVar7 >> 0x20);
    fVar8 = local_58._4_4_;
    fVar10 = 0.0;
    fVar9 = 0.0;
    fVar4 = (float)local_58;
    local_58 = uVar7;
    local_4c = CalcItemSize(fVar4,fVar8,0.0,0);
    pIVar1 = local_40 + 0x110;
    local_48 = fVar8;
    local_70 = operator+((float *)(local_40 + 0x110),&local_4c);
    local_6c = fVar8;
    ImRect::ImRect(aIStack_68,(undefined8 *)pIVar1,(undefined8 *)&local_70);
    ItemSize(-1.0,&local_4c);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_01;
    bVar6 = ItemAdd(auVar2,fVar8,fVar9,fVar10,aIStack_68,local_44,(ImRect *)0x0,0);
    if ((bVar6 & 1) == 0) {
      local_11 = false;
    }
    else {
      auVar3._4_4_ = extraout_var_00;
      auVar3._0_4_ = extraout_s0_00;
      auVar3._8_8_ = extraout_var_02;
      local_11 = ButtonBehavior(auVar3,fVar8,fVar9,fVar10,(float *)aIStack_68,local_44,&bStack_71,
                                &uStack_72,local_2c);
    }
  }
  else {
    local_11 = false;
  }
  return local_11;
}

// ===== ImGui::ArrowButtonEx @ 00090248 =====
/* ImGui::ArrowButtonEx(char const*, int, ImVec2, int) */

byte __thiscall
ImGui::ArrowButtonEx
          (float param_1,float param_2_00,float param_3,float param_4,ImGui *this,uint param_6,
          uint param_7)

{
  ImGuiWindow *pIVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined4 uVar5;
  ImVec2 IVar6;
  float fVar7;
  byte bVar8;
  ImGui *this_00;
  float fVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar10;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  int local_a0;
  float local_9c;
  ImVec2 IStack_90;
  float local_88;
  float local_84;
  undefined8 local_80;
  ImVec2 local_78;
  uint local_6c;
  uint local_68;
  byte local_63;
  byte local_62;
  byte local_61;
  float local_60;
  float local_5c;
  float local_58;
  ImVec2 local_54;
  undefined8 local_4c;
  uint local_44;
  ImGuiWindow *local_40;
  long local_38;
  uint local_30;
  uint local_2c;
  ImGui *local_28;
  float local_1c;
  float local_18;
  byte local_11;
  
  local_38 = _GImGui;
  local_30 = param_7;
  local_2c = param_6;
  local_28 = this;
  local_1c = param_1;
  local_18 = param_2_00;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    local_44 = ImGuiWindow::GetID(local_40,(byte *)local_28,0);
    pIVar1 = local_40 + 0x110;
    local_5c = operator+((float *)(local_40 + 0x110),&local_1c);
    local_58 = param_2_00;
    ImRect::ImRect((ImRect *)&local_54,(undefined8 *)pIVar1,(undefined8 *)&local_5c);
    fVar9 = GetFrameHeight();
    if (local_18 < fVar9) {
      local_9c = -1.0;
    }
    else {
      local_9c = *(float *)(&DAT_00003930 + local_38);
    }
    local_60 = fVar9;
    ItemSize(local_9c,&local_1c);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_01;
    bVar8 = ItemAdd(auVar2,fVar9,param_3,param_4,(ImRect *)&local_54,local_44,(ImRect *)0x0,0);
    if ((bVar8 & 1) == 0) {
      local_11 = 0;
    }
    else {
      auVar3._4_4_ = extraout_var_00;
      auVar3._0_4_ = extraout_s0_00;
      auVar3._8_8_ = extraout_var_02;
      local_63 = ButtonBehavior(auVar3,fVar9,param_3,param_4,&local_54.field0_0x0,local_44,&local_61
                                ,&local_62,local_30);
      if (((local_62 & 1) == 0) || ((local_61 & 1) == 0)) {
        local_a0 = 0x16;
        if ((local_61 & 1) == 0) {
          local_a0 = 0x15;
        }
      }
      else {
        local_a0 = 0x17;
      }
      local_68 = GetColorU32(1.0,local_a0);
      local_6c = GetColorU32(1.0,0);
      RenderNavHighlight(&local_54,local_44,1);
      local_78 = local_54;
      IVar6 = local_78;
      local_80 = local_4c;
      uVar4 = local_80;
      local_78.field0_0x0 = local_54.field0_0x0;
      fVar10 = local_78.field0_0x0;
      local_78.field1_0x4 = local_54.field1_0x4;
      fVar7 = local_78.field1_0x4;
      local_80._0_4_ = (float)local_4c;
      fVar9 = (float)local_80;
      local_80._4_4_ = (undefined4)((ulong)local_4c >> 0x20);
      uVar5 = local_80._4_4_;
      local_80 = uVar4;
      local_78 = IVar6;
      RenderFrame(fVar10,fVar7,fVar9,uVar5,*(float *)(&DAT_00003934 + local_38),local_68,1);
      this_00 = *(ImGui **)(local_40 + 0x2a8);
      fVar9 = ImMax<float>(0.0,(local_1c - *(float *)(&DAT_00003d40 + local_38)) * 0.5);
      fVar10 = ImMax<float>(0.0,(local_18 - *(float *)(&DAT_00003d40 + local_38)) * 0.5);
      ImVec2::ImVec2(fVar9,fVar10,&IStack_90);
      local_88 = operator+(&local_54.field0_0x0,&IStack_90.field0_0x0);
      local_84 = fVar10;
      RenderArrow(local_88,fVar10,1.0,this_00,local_6c,local_2c);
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

byte ImGui::ArrowButton(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,
                       float param_4,ImGui *param_5,uint param_6)

{
  uint uVar1;
  ImGui *this;
  byte bVar2;
  ImVec2 local_28;
  float local_20;
  uint local_1c;
  ImGui *local_18;
  
  local_1c = param_6;
  local_18 = param_5;
  local_20 = GetFrameHeight();
  this = local_18;
  uVar1 = local_1c;
  ImVec2::ImVec2(local_20,local_20,&local_28);
  bVar2 = ArrowButtonEx(local_28.field0_0x0,local_28.field1_0x4,param_3,param_4,this,uVar1,0);
  return bVar2;
}

// ===== ImGui::CloseButton @ 00090560 =====
/* ImGui::CloseButton(unsigned int, ImVec2 const&) */

bool ImGui::CloseButton(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,
                       float param_4,int param_5,float *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  int iVar4;
  ImDrawList *pIVar5;
  float fVar6;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 uVar8;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar9;
  ImVec2 IStack_ec;
  float local_e4;
  float local_e0;
  ImVec2 IStack_dc;
  float local_d4;
  float local_d0;
  ImVec2 IStack_cc;
  float local_c4;
  float local_c0;
  ImVec2 IStack_bc;
  float local_b4;
  float local_b0;
  ImVec2 IStack_ac;
  uint local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  uint local_94;
  byte local_90;
  byte local_8f;
  byte local_8e;
  byte local_8d;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  ImVec2 local_70 [2];
  ImVec2 IStack_60;
  float local_58;
  float local_54;
  ImRect local_50 [16];
  long local_40;
  long local_38;
  float *local_30;
  int local_28;
  bool local_21;
  
  local_38 = _GImGui;
  local_40 = *(long *)(_GImGui + 0x4008);
  fVar9 = *(float *)(&DAT_00003d40 + _GImGui);
  local_30 = param_6;
  local_28 = param_5;
  ImVec2::ImVec2(*(float *)(&DAT_00003d40 + _GImGui),fVar9,&IStack_60);
  local_58 = operator+(param_6,&IStack_60.field0_0x0);
  local_54 = fVar9;
  ImRect::ImRect(local_50,(undefined8 *)param_6,(undefined8 *)&local_58);
  fVar9 = (float)ImRect::GetArea();
  fVar6 = (float)ImRect::GetArea();
  fVar9 = fVar9 / fVar6;
  uVar7 = 0;
  uVar8 = 0;
  fVar6 = 1.5;
  local_74 = fVar9;
  if (fVar9 < 1.5) {
    local_8c = (float)ImRect::GetSize();
    local_88 = fVar6;
    local_84 = operator*(-0.25,&local_8c);
    local_80 = fVar6;
    local_7c = ImTrunc(&local_84);
    local_78 = fVar6;
    ImRect::Expand(local_70);
    fVar9 = extraout_s0;
    uVar7 = extraout_var;
    uVar8 = extraout_var_01;
  }
  auVar1._4_4_ = uVar7;
  auVar1._0_4_ = fVar9;
  auVar1._8_8_ = uVar8;
  bVar3 = ItemAdd(auVar1,fVar6,param_3,param_4,(ImRect *)local_70,local_28,(ImRect *)0x0,0);
  local_8d = (bVar3 ^ 1) & 1;
  auVar2._4_4_ = extraout_var_00;
  auVar2._0_4_ = extraout_s0_00;
  auVar2._8_8_ = extraout_var_02;
  local_90 = ButtonBehavior(auVar2,fVar6,param_3,param_4,&local_70[0].field0_0x0,local_28,&local_8e,
                            &local_8f,0);
  local_21 = (bool)local_90;
  if ((local_8d & 1) == 0) {
    iVar4 = 0x17;
    if ((local_8f & 1) == 0) {
      iVar4 = 0x16;
    }
    local_94 = GetColorU32(1.0,iVar4);
    local_9c = (float)ImRect::GetCenter();
    local_98 = fVar6;
    if ((local_8e & 1) != 0) {
      pIVar5 = *(ImDrawList **)(local_40 + 0x2a8);
      fVar9 = ImMax<float>(2.0,*(float *)(&DAT_00003d40 + local_38) * 0.5 + 1.0);
      ImDrawList::AddCircleFilled(fVar9,pIVar5,&local_9c,local_94,0);
    }
    local_a0 = *(float *)(&DAT_00003d40 + local_38) * 0.5 * 0.7071 + -1.0;
    local_a4 = GetColorU32(1.0,0);
    ImVec2::ImVec2(0.5,0.5,&IStack_ac);
    operator-=(&local_9c,&IStack_ac.field0_0x0);
    pIVar5 = *(ImDrawList **)(local_40 + 0x2a8);
    fVar9 = local_a0;
    ImVec2::ImVec2(local_a0,local_a0,&IStack_bc);
    local_b4 = operator+(&local_9c,&IStack_bc.field0_0x0);
    fVar6 = -local_a0;
    local_b0 = fVar9;
    ImVec2::ImVec2(-local_a0,fVar6,&IStack_cc);
    local_c4 = operator+(&local_9c,&IStack_cc.field0_0x0);
    local_c0 = fVar6;
    ImDrawList::AddLine(1.0,pIVar5,&local_b4,&local_c4,local_a4);
    pIVar5 = *(ImDrawList **)(local_40 + 0x2a8);
    fVar6 = -local_a0;
    ImVec2::ImVec2(local_a0,fVar6,&IStack_dc);
    local_d4 = operator+(&local_9c,&IStack_dc.field0_0x0);
    fVar9 = local_a0;
    local_d0 = fVar6;
    ImVec2::ImVec2(-local_a0,local_a0,&IStack_ec);
    local_e4 = operator+(&local_9c,&IStack_ec.field0_0x0);
    local_e0 = fVar9;
    ImDrawList::AddLine(1.0,pIVar5,&local_d4,&local_e4,local_a4);
    local_21 = (bool)(local_90 & 1);
  }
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

float ImTrunc(float *param_1)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2((float)(int)*param_1,(float)(int)param_1[1],&local_18);
  return local_18.field0_0x0;
}

// ===== operator* @ 00090998 =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, float) */

float operator*(float param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_2 * param_1,param_2[1] * param_1,&local_18);
  return local_18.field0_0x0;
}

// ===== operator-= @ 000909e8 =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2&, ImVec2 const&) */

float * operator-=(float *param_1,float *param_2)

{
  *param_1 = *param_1 - *param_2;
  param_1[1] = param_1[1] - param_2[1];
  return param_1;
}

// ===== ImGui::CollapseButton @ 00090a30 =====
/* ImGui::CollapseButton(unsigned int, ImVec2 const&) */

bool ImGui::CollapseButton
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,float param_4,
               int param_5,float *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  bool bVar5;
  uint uVar6;
  ImDrawList *this;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  float fVar7;
  undefined4 uVar8;
  int local_ac;
  float local_80;
  undefined4 uStack_7c;
  ImVec2 IStack_74;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  byte local_54;
  byte local_53;
  byte local_52;
  byte local_51;
  ImVec2 IStack_50;
  float local_48;
  float local_44;
  ImRect local_40 [16];
  long local_30;
  long local_28;
  float *local_20;
  int local_18;
  bool local_11;
  
  local_28 = _GImGui;
  local_30 = *(long *)(_GImGui + 0x4008);
  fVar7 = *(float *)(&DAT_00003d40 + _GImGui);
  local_20 = param_6;
  local_18 = param_5;
  ImVec2::ImVec2(*(float *)(&DAT_00003d40 + _GImGui),fVar7,&IStack_50);
  local_48 = operator+(param_6,&IStack_50.field0_0x0);
  local_44 = fVar7;
  ImRect::ImRect(local_40,(undefined8 *)param_6,(undefined8 *)&local_48);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_02;
  bVar4 = ItemAdd(auVar1,fVar7,param_3,param_4,local_40,local_18,(ImRect *)0x0,0);
  local_51 = (bVar4 ^ 1) & 1;
  auVar2._4_4_ = extraout_var_00;
  auVar2._0_4_ = extraout_s0_00;
  auVar2._8_8_ = extraout_var_03;
  local_54 = ButtonBehavior(auVar2,fVar7,param_3,param_4,(float *)local_40,local_18,&local_52,
                            &local_53,0);
  local_11 = (bool)local_54;
  if ((local_51 & 1) == 0) {
    if (((local_53 & 1) == 0) || ((local_52 & 1) == 0)) {
      local_ac = 0x16;
      if ((local_52 & 1) == 0) {
        local_ac = 0x15;
      }
    }
    else {
      local_ac = 0x17;
    }
    local_58 = GetColorU32(1.0,local_ac);
    local_5c = GetColorU32(1.0,0);
    if (((local_52 & 1) != 0) || ((local_53 & 1) != 0)) {
      this = *(ImDrawList **)(local_30 + 0x2a8);
      local_6c = (float)ImRect::GetCenter();
      uVar8 = 0xbf000000;
      local_68 = fVar7;
      ImVec2::ImVec2(0.0,-0.5,&IStack_74);
      local_64 = operator+(&local_6c,&IStack_74.field0_0x0);
      local_60 = uVar8;
      ImDrawList::AddCircleFilled
                (*(float *)(&DAT_00003d40 + local_28) * 0.5 + 1.0,this,&local_64,local_58,0);
    }
    uVar6 = 3;
    if ((*(byte *)(local_30 + 0xc1) & 1) != 0) {
      uVar6 = 1;
    }
    local_80 = (float)local_40._0_8_;
    uStack_7c = SUB84(local_40._0_8_,4);
    RenderArrow(local_80,uStack_7c,1.0,*(ImGui **)(local_30 + 0x2a8),local_5c,uVar6);
    bVar5 = IsItemActive();
    if ((bVar5) && (bVar5 = IsMouseDragging(-1.0,0), bVar5)) {
      auVar3._4_4_ = extraout_var_01;
      auVar3._0_4_ = extraout_s0_01;
      auVar3._8_8_ = extraout_var_04;
      StartMouseMovingWindow(auVar3,uStack_7c,local_30);
    }
    local_11 = (bool)(local_54 & 1);
  }
  return local_11;
}

// ===== ImGui::GetWindowScrollbarID @ 00090ca4 =====
/* ImGui::GetWindowScrollbarID(ImGuiWindow*, ImGuiAxis) */

uint ImGui::GetWindowScrollbarID(ImGuiWindow *param_1,int param_2)

{
  uint uVar1;
  byte *local_30;
  
  if (param_2 == 0) {
    local_30 = (byte *)0xda7ee;
  }
  else {
    local_30 = (byte *)0xda7f7;
  }
  uVar1 = ImGuiWindow::GetID(param_1,local_30,0);
  return uVar1;
}

// ===== ImGui::GetWindowScrollbarRect @ 00090d08 =====
/* ImGui::GetWindowScrollbarRect(ImGuiWindow*, ImGuiAxis) */

undefined4
ImGui::GetWindowScrollbarRect
          (undefined1 param_1_00 [16],float param_2,float param_3,float param_4,long param_5,
          int param_6)

{
  undefined8 uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 local_20 [4];
  
  fVar3 = (float)ImGuiWindow::Rect();
  uVar6 = *(undefined8 *)(param_5 + 0x210);
  uVar1 = *(undefined8 *)(param_5 + 0x208);
  fVar4 = *(float *)(param_5 + 100);
  pfVar2 = (float *)ImVec2::operator[](param_5 + 0xb4);
  fVar5 = *pfVar2;
  if (fVar5 <= 0.0) {
    ___assert_rtn("GetWindowScrollbarRect","imgui_widgets.cpp",0x36c,"scrollbar_size > 0.0f");
  }
  if (param_6 == 0) {
    local_50 = (float)uVar1;
    fVar3 = ImMax<float>(param_2,(param_4 - fVar4) - fVar5);
    fStack_48 = (float)uVar6;
    ImRect::ImRect(local_50,fVar3,fStack_48 - fVar4,param_4 - fVar4,(ImRect *)local_20);
  }
  else {
    fVar3 = ImMax<float>(fVar3,(param_3 - fVar4) - fVar5);
    fStack_4c = (float)((ulong)uVar1 >> 0x20);
    fStack_44 = (float)((ulong)uVar6 >> 0x20);
    ImRect::ImRect(fVar3,fStack_4c,param_3 - fVar4,fStack_44 - fVar4,(ImRect *)local_20);
  }
  return local_20[0];
}

// ===== ImGui::Scrollbar @ 00090e64 =====
/* ImGui::Scrollbar(ImGuiAxis) */

void ImGui::Scrollbar(undefined1 param_1 [16],float param_2,float param_3,float param_4,int param_5)

{
  undefined1 auVar1 [16];
  float *pfVar2;
  undefined4 extraout_s0;
  float fVar3;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  long local_50;
  float local_48;
  float local_44;
  uint local_40;
  ImVec2 local_3c;
  float local_34;
  float local_30;
  uint local_2c;
  ImGuiWindow *local_28;
  long local_20;
  int local_14;
  
  local_20 = _GImGui;
  local_28 = *(ImGuiWindow **)(_GImGui + 0x4008);
  local_14 = param_5;
  local_2c = GetWindowScrollbarID(local_28,param_5);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_00;
  local_3c.field0_0x0 =
       (float)GetWindowScrollbarRect(auVar1,param_2,param_3,param_4,(long)local_28,local_14);
  local_40 = 0x100;
  if (local_14 == 0) {
    local_40 = 0x140;
    if (((byte)local_28[0xbd] & 1) == 0) {
      local_40 = 0x1c0;
    }
  }
  else {
    if (((*(uint *)(local_28 + 0x14) & 1) != 0) && ((*(uint *)(local_28 + 0x14) >> 10 & 1) == 0)) {
      local_40 = 0x120;
    }
    if (((byte)local_28[0xbc] & 1) == 0) {
      local_40 = local_40 | 0x80;
    }
  }
  local_3c.field1_0x4 = param_2;
  local_34 = param_3;
  local_30 = param_4;
  pfVar2 = (float *)ImVec2::operator[]((ulong)(local_28 + 0x210));
  fVar3 = *pfVar2;
  pfVar2 = (float *)ImVec2::operator[]((ulong)(local_28 + 0x208));
  local_44 = fVar3 - *pfVar2;
  pfVar2 = (float *)ImVec2::operator[]((ulong)(local_28 + 0x40));
  fVar3 = *pfVar2;
  pfVar2 = (float *)ImVec2::operator[]((ulong)(local_28 + 0x58));
  local_48 = fVar3 + *pfVar2 * 2.0;
  pfVar2 = (float *)ImVec2::operator[]((ulong)(local_28 + 0x8c));
  local_50 = (long)*pfVar2;
  ScrollbarEx(&local_3c,local_2c,local_14,&local_50,(long)local_44,(long)local_48,local_40);
  fVar3 = (float)local_50;
  pfVar2 = (float *)ImVec2::operator[]((ulong)(local_28 + 0x8c));
  *pfVar2 = fVar3;
  return;
}

// ===== ImGui::ScrollbarEx @ 00091040 =====
/* ImGui::ScrollbarEx(ImRect const&, unsigned int, ImGuiAxis, long long*, long long, long long, int)
    */

byte ImGui::ScrollbarEx(ImVec2 *param_1,int param_2,int param_3,long *param_4,long param_5,
                       long param_6,uint param_7)

{
  bool bVar1;
  undefined1 auVar2 [16];
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  undefined4 extraout_s0;
  float fVar7;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar8;
  int local_178;
  float local_158;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 auStack_108 [2];
  uint local_f4;
  uint local_f0;
  float local_ec;
  bool local_e5;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  long local_d0;
  byte local_c2;
  byte local_c1;
  float local_c0;
  float local_bc;
  long local_b8;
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
  uint local_54;
  long local_50;
  long local_48;
  long *local_40;
  int local_38;
  int local_34;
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
        local_74 = ImSaturate((local_70 - *(float *)(&DAT_00003d40 + local_60)) /
                              (*(float *)(&DAT_00003930 + local_60) * 2.0));
      }
      if (0.0 < local_74) {
        local_80 = &DAT_000038f0 + local_60;
        local_81 = 1.0 <= local_74;
        IStack_98 = local_30[1];
        local_a0 = *local_30;
        fVar5 = ImClamp<float>((float)(int)((local_6c - 2.0) * 0.5),0.0,3.0);
        fVar8 = 0.5;
        fVar6 = ImClamp<float>((float)(int)((local_70 - 2.0) * 0.5),0.0,3.0);
        ImVec2::ImVec2(-fVar5,-fVar6,&IStack_a8);
        ImRect::Expand(&local_a0);
        if (local_38 == 0) {
          local_158 = (float)ImRect::GetWidth();
        }
        else {
          local_158 = (float)ImRect::GetHeight();
        }
        local_ac = local_158;
        lVar3 = ImMax<long_long>(local_50,local_48);
        if ((float)lVar3 <= 0.0) {
          ___assert_rtn("ScrollbarEx","imgui_widgets.cpp",0x3b4,
                        "ImMax(size_contents_v, size_avail_v) > 0.0f");
        }
        lVar3 = ImMax<long_long>(local_50,local_48);
        local_b8 = ImMax<long_long>(lVar3,1);
        fVar6 = local_ac;
        local_bc = ImClamp<float>(local_ac * ((float)local_48 / (float)local_b8),
                                  *(float *)(local_80 + 0x7c),local_ac);
        local_c0 = local_bc / local_ac;
        local_c1 = 0;
        local_c2 = 0;
        fVar5 = local_ac;
        ItemAdd(ZEXT416((uint)local_c0),local_ac,fVar6,fVar8,(ImRect *)local_30,local_34,
                (ImRect *)0x0,8);
        auVar2._4_4_ = extraout_var;
        auVar2._0_4_ = extraout_s0;
        auVar2._8_8_ = extraout_var_00;
        ButtonBehavior(auVar2,fVar5,fVar6,fVar8,&local_a0.field0_0x0,local_34,&local_c2,&local_c1,
                       0x40000);
        local_d0 = ImMax<long_long>(1,local_50 - local_48);
        local_d4 = ImSaturate((float)*local_40 / (float)local_d0);
        local_d8 = (local_d4 * (local_ac - local_bc)) / local_ac;
        if ((((local_c1 & 1) != 0) && ((local_81 & 1) != 0)) && (local_c0 < 1.0)) {
          pfVar4 = (float *)ImVec2::operator[]((ulong)&local_a0);
          local_dc = *pfVar4;
          pfVar4 = (float *)ImVec2::operator[](local_60 + 0xe48);
          local_e0 = *pfVar4;
          local_e4 = ImSaturate((local_e0 - local_dc) / local_ac);
          SetHoveredID(local_34);
          local_e5 = false;
          if ((*(byte *)(local_60 + 0x4078) & 1) != 0) {
            bVar1 = local_d8 + local_c0 < local_e4;
            local_e5 = local_e4 < local_d8 || bVar1;
            if (local_e4 < local_d8 || bVar1) {
              *(undefined4 *)
               (std::vector<ESPBox>::_ConstructTransaction::
                ~_ConstructTransaction + local_60 + 4) = 0;
            }
            else {
              *(float *)(std::vector<ESPBox>::_ConstructTransaction::
                         ~_ConstructTransaction + local_60 + 4) =
                   (local_e4 - local_d8) - local_c0 * 0.5;
            }
          }
          local_ec = ImSaturate(((local_e4 -
                                 *(float *)(std::vector<ESPBox>::
                                            _ConstructTransaction::
                                            ~_ConstructTransaction + local_60 + 4)) -
                                local_c0 * 0.5) / (1.0 - local_c0));
          *local_40 = (long)(local_ec * (float)local_d0);
          local_d4 = ImSaturate((float)*local_40 / (float)local_d0);
          local_d8 = (local_d4 * (local_ac - local_bc)) / local_ac;
          if ((local_e5 & 1U) != 0) {
            *(float *)(std::vector<ESPBox>::_ConstructTransaction::
                       ~_ConstructTransaction + local_60 + 4) =
                 (local_e4 - local_d8) - local_c0 * 0.5;
          }
        }
        local_f0 = GetColorU32(1.0,0xe);
        if ((local_c1 & 1) == 0) {
          local_178 = 0x10;
          if ((local_c2 & 1) == 0) {
            local_178 = 0xf;
          }
        }
        else {
          local_178 = 0x11;
        }
        local_f4 = GetColorU32(local_74,local_178);
        ImDrawList::AddRectFilled
                  (*(float *)(local_68 + 0x60),*(ImDrawList **)(local_68 + 0x2a8),
                   &local_30->field0_0x0,&local_30[1].field0_0x0,local_f0,local_54);
        ImRect::ImRect((ImRect *)&local_110);
        fVar5 = local_a0.field0_0x0;
        if (local_38 == 0) {
          fVar6 = ImLerp<float>(local_a0.field0_0x0,IStack_98.field0_0x0,local_d8);
          fVar5 = local_a0.field1_0x4;
          fVar8 = ImLerp<float>(local_a0.field0_0x0,IStack_98.field0_0x0,local_d8);
          ImRect::ImRect(fVar6,fVar5,fVar8 + local_bc,IStack_98.field1_0x4,(ImRect *)&local_120);
          auStack_108[0] = uStack_118;
          local_110 = local_120;
        }
        else {
          fVar8 = ImLerp<float>(local_a0.field1_0x4,IStack_98.field1_0x4,local_d8);
          fVar6 = IStack_98.field0_0x0;
          fVar7 = ImLerp<float>(local_a0.field1_0x4,IStack_98.field1_0x4,local_d8);
          ImRect::ImRect(fVar5,fVar8,fVar6,fVar7 + local_bc,(ImRect *)&local_130);
          auStack_108[0] = uStack_128;
          local_110 = local_130;
        }
        ImDrawList::AddRectFilled
                  (*(float *)(local_80 + 0x78),*(ImDrawList **)(local_68 + 0x2a8),
                   (float *)&local_110,(float *)auStack_108,local_f4,0);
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

long ImMax<long_long>(long param_1,long param_2)

{
  long local_18;
  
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

void ImGui::Image(long param_1,float *param_2,float *param_3,float *param_4,undefined8 *param_5,
                 undefined8 *param_6)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  byte bVar6;
  uint uVar7;
  ImDrawList *pIVar8;
  float fVar9;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar10;
  undefined4 in_s3;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  ImRect aIStack_74 [8];
  float afStack_6c [2];
  ImVec2 IStack_64;
  float local_5c;
  long local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  float *local_40;
  float *local_38;
  float *local_30;
  long local_28;
  
  local_50 = param_6;
  local_48 = param_5;
  local_40 = param_4;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_58 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_58 + 0xc3) & 1) == 0) {
    fVar10 = *(float *)((long)local_50 + 0xc);
    fVar9 = 1.0;
    if (fVar10 <= 0.0) {
      fVar9 = 0.0;
    }
    local_5c = fVar9;
    ImVec2::ImVec2(fVar9,fVar9,&IStack_64);
    puVar1 = (undefined8 *)(local_58 + 0x110);
    local_84 = operator+((float *)(local_58 + 0x110),local_30);
    local_80 = fVar9;
    local_8c = operator*(2.0,&IStack_64.field0_0x0);
    local_88 = fVar9;
    local_7c = operator+(&local_84,&local_8c);
    local_78 = fVar9;
    ImRect::ImRect(aIStack_74,puVar1,(undefined8 *)&local_7c);
    ImGui::ItemSize(aIStack_74,-1.0);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_00;
    bVar6 = ItemAdd(auVar2,fVar9,fVar10,in_s3,aIStack_74,0,(ImRect *)0x0,0);
    if ((bVar6 & 1) != 0) {
      if (0.0 < local_5c) {
        pIVar8 = *(ImDrawList **)(local_58 + 0x2a8);
        uVar7 = GetColorU32(local_50);
        fVar9 = local_5c;
        ImDrawList::AddRect(0.0,local_5c,pIVar8,(float *)aIStack_74,afStack_6c,uVar7,0);
      }
      lVar5 = local_28;
      pIVar8 = *(ImDrawList **)(local_58 + 0x2a8);
      local_94 = operator+((float *)aIStack_74,&IStack_64.field0_0x0);
      local_90 = fVar9;
      local_9c = operator-(afStack_6c,&IStack_64.field0_0x0);
      pfVar4 = local_38;
      pfVar3 = local_40;
      local_98 = fVar9;
      uVar7 = GetColorU32(local_48);
      ImDrawList::AddImage(pIVar8,lVar5,&local_94,&local_9c,pfVar4,pfVar3,uVar7);
    }
  }
  return;
}

// ===== ImGui::ImageButtonEx @ 00091ac4 =====
/* ImGui::ImageButtonEx(unsigned int, void*, ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec4
   const&, ImVec4 const&, int) */

byte ImGui::ImageButtonEx
               (undefined1 param_1_00 [16],float param_2_00,float param_3_00,float param_4_00,
               int param_5,long param_6,float *param_7,float *param_8,float *param_9,
               undefined8 *param_10,undefined8 *param_11,uint param_12)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  byte bVar7;
  uint uVar8;
  ImDrawList *pIVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar10;
  float fVar11;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  int local_fc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined8 local_b8;
  ImVec2 local_b0;
  uint local_a8;
  byte local_a3;
  byte local_a2;
  byte local_a1;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  ImVec2 local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  long local_68;
  uint local_5c;
  undefined8 *local_58;
  undefined8 *local_50;
  float *local_48;
  float *local_40;
  float *local_38;
  long local_30;
  int local_28;
  byte local_21;
  
  local_68 = _GImGui;
  local_5c = param_12;
  local_58 = param_11;
  local_50 = param_10;
  local_48 = param_9;
  local_40 = param_8;
  local_38 = param_7;
  local_30 = param_6;
  local_28 = param_5;
  local_70 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_70 + 0xc3) & 1) == 0) {
    local_78 = *(undefined8 *)(&DAT_0000392c + local_68);
    puVar1 = (undefined8 *)(local_70 + 0x110);
    local_98 = operator+((float *)(local_70 + 0x110),local_38);
    local_94 = param_2_00;
    local_a0 = operator*(2.0,(float *)&local_78);
    local_9c = param_2_00;
    local_90 = operator+(&local_98,&local_a0);
    local_8c = param_2_00;
    ImRect::ImRect((ImRect *)&local_88,puVar1,(undefined8 *)&local_90);
    ImGui::ItemSize((ImRect *)&local_88,-1.0);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_01;
    bVar7 = ItemAdd(auVar2,param_2_00,param_3_00,param_4_00,(ImRect *)&local_88,local_28,
                    (ImRect *)0x0,0);
    if ((bVar7 & 1) == 0) {
      local_21 = 0;
    }
    else {
      auVar3._4_4_ = extraout_var_00;
      auVar3._0_4_ = extraout_s0_00;
      auVar3._8_8_ = extraout_var_02;
      local_a3 = ButtonBehavior(auVar3,param_2_00,param_3_00,param_4_00,&local_88.field0_0x0,
                                local_28,&local_a1,&local_a2,local_5c);
      if (((local_a2 & 1) == 0) || ((local_a1 & 1) == 0)) {
        local_fc = 0x16;
        if ((local_a1 & 1) == 0) {
          local_fc = 0x15;
        }
      }
      else {
        local_fc = 0x17;
      }
      local_a8 = GetColorU32(1.0,local_fc);
      RenderNavHighlight(&local_88,local_28,1);
      uVar8 = local_a8;
      local_b0 = local_88;
      local_b8 = local_80;
      fVar10 = ImMin<float>((float)local_78,local_78._4_4_);
      fVar11 = ImClamp<float>(fVar10,0.0,*(float *)(&DAT_00003934 + local_68));
      fVar10 = local_b0.field1_0x4;
      RenderFrame(local_b0.field0_0x0,local_b0.field1_0x4,(float)local_b8,local_b8._4_4_,fVar11,
                  uVar8,1);
      if (0.0 < *(float *)((long)local_50 + 0xc)) {
        pIVar9 = *(ImDrawList **)(local_70 + 0x2a8);
        local_c0 = operator+(&local_88.field0_0x0,(float *)&local_78);
        local_bc = fVar10;
        local_c8 = operator-((float *)&local_80,(float *)&local_78);
        local_c4 = fVar10;
        uVar8 = GetColorU32(local_50);
        ImDrawList::AddRectFilled(0.0,pIVar9,&local_c0,&local_c8,uVar8,0);
      }
      lVar6 = local_30;
      pIVar9 = *(ImDrawList **)(local_70 + 0x2a8);
      local_d0 = operator+(&local_88.field0_0x0,(float *)&local_78);
      local_cc = fVar10;
      local_d8 = operator-((float *)&local_80,(float *)&local_78);
      pfVar5 = local_40;
      pfVar4 = local_48;
      local_d4 = fVar10;
      uVar8 = GetColorU32(local_58);
      ImDrawList::AddImage(pIVar9,lVar6,&local_d0,&local_d8,pfVar5,pfVar4,uVar8);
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

byte ImGui::ImageButton(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                       float param_4_00,byte *param_5,long param_6,float *param_7,float *param_8,
                       float *param_9,undefined8 *param_10,undefined8 *param_11)

{
  uint uVar1;
  undefined1 extraout_q0 [16];
  byte local_11;
  
  if (((byte)(*(ImGuiWindow **)(_GImGui + 0x4008))[0xc3] & 1) == 0) {
    uVar1 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_5,0);
    local_11 = ImageButtonEx(extraout_q0,param_2_00,param_3_00,param_4_00,uVar1,param_6,param_7,
                             param_8,param_9,param_10,param_11,0);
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

byte ImGui::ImageButton(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                       float param_4_00,char *param_5,float *param_6,float *param_7,float *param_8,
                       int param_9,undefined8 *param_10,undefined8 *param_11)

{
  undefined1 auVar1 [16];
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar2;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar3;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar4;
  ImVec2 IStack_6c;
  uint local_64;
  ImGuiWindow *local_60;
  long local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  int local_3c;
  float *local_38;
  float *local_30;
  float *local_28;
  char *local_20;
  byte local_11;
  
  local_58 = _GImGui;
  local_60 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if (((byte)local_60[0xc3] & 1) == 0) {
    local_50 = param_11;
    local_48 = param_10;
    local_3c = param_9;
    local_38 = param_8;
    local_30 = param_7;
    local_28 = param_6;
    local_20 = param_5;
    PushID(param_5);
    local_64 = ImGuiWindow::GetID(local_60,(byte *)"#image",0);
    PopID();
    uVar2 = extraout_s0;
    uVar3 = extraout_var;
    uVar4 = extraout_var_01;
    if (-1 < local_3c) {
      param_2_00 = (float)local_3c;
      ImVec2::ImVec2((float)local_3c,param_2_00,&IStack_6c);
      PushStyleVar(0xb,&IStack_6c);
      uVar2 = extraout_s0_00;
      uVar3 = extraout_var_00;
      uVar4 = extraout_var_02;
    }
    auVar1._4_4_ = uVar3;
    auVar1._0_4_ = uVar2;
    auVar1._8_8_ = uVar4;
    local_11 = ImageButtonEx(auVar1,param_2_00,param_3_00,param_4_00,local_64,(long)local_20,
                             local_28,local_30,local_38,local_48,local_50,0);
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

byte ImGui::Checkbox(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,byte *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  uint uVar4;
  ImDrawList *this;
  ImGui *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar6;
  float fVar7;
  char *local_1a0;
  char *local_198;
  int local_14c;
  float local_11c;
  float local_108;
  float fStack_104;
  ImVec2 local_fc;
  ImVec2 IStack_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  ImVec2 IStack_d0;
  byte local_c5;
  uint local_c4;
  float local_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  ImVec2 IStack_ac;
  float local_a4;
  float local_a0;
  float local_9c;
  float fStack_98;
  float local_94;
  undefined4 uStack_90;
  byte local_8b;
  byte local_8a;
  byte local_89;
  ImVec2 IStack_88;
  float local_80;
  float local_7c;
  ImVec2 aIStack_78 [2];
  undefined8 local_68;
  float local_60;
  float local_5c;
  float local_58;
  uint local_54;
  undefined *local_50;
  long local_48;
  ImGuiWindow *local_40;
  byte *local_38;
  ImGui *local_30;
  byte local_21;
  
  local_38 = param_4;
  local_30 = param_3;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    local_48 = _GImGui;
    local_50 = &DAT_000038f0 + _GImGui;
    local_54 = ImGuiWindow::GetID(local_40,(byte *)local_30,0);
    local_5c = CalcTextSize(-1.0,(byte *)local_30,(byte *)0x0,1);
    local_58 = param_2_00;
    local_60 = GetFrameHeight();
    local_68 = *(undefined8 *)(local_40 + 0x110);
    if (local_5c <= 0.0) {
      local_11c = 0.0;
    }
    else {
      local_11c = *(float *)(local_50 + 0x54) + local_5c;
    }
    fVar7 = 2.0;
    fVar6 = local_58 + *(float *)(local_50 + 0x40) * 2.0;
    fVar5 = local_58;
    ImVec2::ImVec2(local_60 + local_11c,fVar6,&IStack_88);
    local_80 = operator+((float *)&local_68,&IStack_88.field0_0x0);
    local_7c = fVar6;
    ImRect::ImRect((ImRect *)aIStack_78,&local_68,(undefined8 *)&local_80);
    ImGui::ItemSize((ImRect *)aIStack_78,*(float *)(local_50 + 0x40));
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_01;
    bVar3 = ItemAdd(auVar1,fVar6,fVar7,fVar5,(ImRect *)aIStack_78,local_54,(ImRect *)0x0,0);
    if ((bVar3 & 1) == 0) {
      local_21 = 0;
    }
    else {
      auVar2._4_4_ = extraout_var_00;
      auVar2._0_4_ = extraout_s0_00;
      auVar2._8_8_ = extraout_var_02;
      local_8b = ButtonBehavior(auVar2,fVar6,fVar7,fVar5,&aIStack_78[0].field0_0x0,local_54,
                                &local_89,&local_8a,0);
      if ((bool)local_8b) {
        *local_38 = (*local_38 ^ 1) & 1;
        MarkItemEdited(local_54);
      }
      fVar5 = local_60;
      ImVec2::ImVec2(local_60,local_60,&IStack_ac);
      local_a4 = operator+((float *)&local_68,&IStack_ac.field0_0x0);
      local_a0 = fVar5;
      ImRect::ImRect((ImRect *)&local_9c,&local_68,(undefined8 *)&local_a4);
      RenderNavHighlight(aIStack_78,local_54,1);
      local_b8 = local_9c;
      fStack_b4 = fStack_98;
      local_c0 = local_94;
      uStack_bc = uStack_90;
      if (((local_8a & 1) == 0) || ((local_89 & 1) == 0)) {
        local_14c = 8;
        if ((local_89 & 1) == 0) {
          local_14c = 7;
        }
      }
      else {
        local_14c = 9;
      }
      uVar4 = GetColorU32(1.0,local_14c);
      RenderFrame(local_b8,fStack_b4,local_c0,uStack_bc,*(float *)(local_50 + 0x44),uVar4,1);
      local_c4 = GetColorU32(1.0,0x12);
      local_c5 = (*(uint *)(local_48 + 0x499c) & 0x40) != 0;
      if ((bool)local_c5) {
        fVar5 = ImMax<float>(1.0,(float)(int)(local_60 / 3.6));
        fVar6 = ImMax<float>(1.0,(float)(int)(local_60 / 3.6));
        ImVec2::ImVec2(fVar5,fVar6,&IStack_d0);
        this = *(ImDrawList **)(local_40 + 0x2a8);
        local_d8 = operator+(&local_9c,&IStack_d0.field0_0x0);
        local_d4 = fVar6;
        local_e0 = operator-(&local_94,&IStack_d0.field0_0x0);
        local_dc = fVar6;
        ImDrawList::AddRectFilled(*(float *)(local_50 + 0x44),this,&local_d8,&local_e0,local_c4,0);
      }
      else if ((*local_38 & 1) != 0) {
        fVar5 = ImMax<float>(1.0,(float)(int)(local_60 / 6.0));
        this_00 = *(ImGui **)(local_40 + 0x2a8);
        local_e4 = fVar5;
        ImVec2::ImVec2(fVar5,fVar5,&IStack_f4);
        local_ec = operator+(&local_9c,&IStack_f4.field0_0x0);
        local_e8 = fVar5;
        RenderCheckMark(local_ec,fVar5,local_60 - local_e4 * 2.0,this_00,local_c4);
      }
      ImVec2::ImVec2(local_94 + *(float *)(local_50 + 0x54),fStack_98 + *(float *)(local_50 + 0x40),
                     &local_fc);
      if ((*(byte *)(local_48 + 0x5fc8) & 1) != 0) {
        if ((local_c5 & 1) == 0) {
          if ((*local_38 & 1) == 0) {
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
        LogRenderedText((long)&local_fc,local_198,(char *)0x0);
      }
      if (0.0 < local_5c) {
        local_108 = local_fc.field0_0x0;
        fStack_104 = local_fc.field1_0x4;
        RenderText(local_108,fStack_104,local_30,(ImGui *)0x0,1);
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

byte ImGui::CheckboxFlagsT<int>
               (undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,uint *param_4,
               uint param_5)

{
  byte local_27;
  byte local_25;
  uint local_24;
  uint *local_20;
  ImGui *local_18;
  
  local_25 = (*param_4 & param_5) == param_5;
  local_24 = param_5;
  local_20 = param_4;
  local_18 = param_3;
  if (((bool)local_25) || ((*param_4 & param_5) == 0)) {
    local_27 = Checkbox(param_1_00,param_2_00,param_3,&local_25);
  }
  else {
    *(uint *)(_GImGui + 0x497c) = *(uint *)(_GImGui + 0x497c) | 0x40;
    local_27 = Checkbox(param_1_00,param_2_00,param_3,&local_25);
  }
  if ((local_27 & 1) != 0) {
    if ((local_25 & 1) == 0) {
      *local_20 = *local_20 & (local_24 ^ 0xffffffff);
    }
    else {
      *local_20 = *local_20 | local_24;
    }
  }
  return local_27 & 1;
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

byte ImGui::CheckboxFlagsT<unsigned_int>
               (undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,uint *param_4,
               uint param_5)

{
  byte local_27;
  byte local_25;
  uint local_24;
  uint *local_20;
  ImGui *local_18;
  
  local_25 = (*param_4 & param_5) == param_5;
  local_24 = param_5;
  local_20 = param_4;
  local_18 = param_3;
  if (((bool)local_25) || ((*param_4 & param_5) == 0)) {
    local_27 = Checkbox(param_1_00,param_2_00,param_3,&local_25);
  }
  else {
    *(uint *)(_GImGui + 0x497c) = *(uint *)(_GImGui + 0x497c) | 0x40;
    local_27 = Checkbox(param_1_00,param_2_00,param_3,&local_25);
  }
  if ((local_27 & 1) != 0) {
    if ((local_25 & 1) == 0) {
      *local_20 = *local_20 & (local_24 ^ 0xffffffff);
    }
    else {
      *local_20 = *local_20 | local_24;
    }
  }
  return local_27 & 1;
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

byte ImGui::CheckboxFlagsT<long_long>
               (undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,ulong *param_4,
               ulong param_5)

{
  byte local_2b;
  byte local_29;
  ulong local_28;
  ulong *local_20;
  ImGui *local_18;
  
  local_29 = (*param_4 & param_5) == param_5;
  local_28 = param_5;
  local_20 = param_4;
  local_18 = param_3;
  if (((bool)local_29) || ((*param_4 & param_5) == 0)) {
    local_2b = Checkbox(param_1_00,param_2_00,param_3,&local_29);
  }
  else {
    *(uint *)(_GImGui + 0x497c) = *(uint *)(_GImGui + 0x497c) | 0x40;
    local_2b = Checkbox(param_1_00,param_2_00,param_3,&local_29);
  }
  if ((local_2b & 1) != 0) {
    if ((local_29 & 1) == 0) {
      *local_20 = *local_20 & (local_28 ^ 0xffffffffffffffff);
    }
    else {
      *local_20 = *local_20 | local_28;
    }
  }
  return local_2b & 1;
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

byte ImGui::CheckboxFlagsT<unsigned_long_long>
               (undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,ulong *param_4,
               ulong param_5)

{
  byte local_2b;
  byte local_29;
  ulong local_28;
  ulong *local_20;
  ImGui *local_18;
  
  local_29 = (*param_4 & param_5) == param_5;
  local_28 = param_5;
  local_20 = param_4;
  local_18 = param_3;
  if (((bool)local_29) || ((*param_4 & param_5) == 0)) {
    local_2b = Checkbox(param_1_00,param_2_00,param_3,&local_29);
  }
  else {
    *(uint *)(_GImGui + 0x497c) = *(uint *)(_GImGui + 0x497c) | 0x40;
    local_2b = Checkbox(param_1_00,param_2_00,param_3,&local_29);
  }
  if ((local_2b & 1) != 0) {
    if ((local_29 & 1) == 0) {
      *local_20 = *local_20 & (local_28 ^ 0xffffffffffffffff);
    }
    else {
      *local_20 = *local_20 | local_28;
    }
  }
  return local_2b & 1;
}

// ===== ImGui::RadioButton @ 00092ab4 =====
/* ImGui::RadioButton(char const*, bool) */

byte ImGui::RadioButton(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,byte param_4)

{
  undefined1 auVar1 [16];
  byte bVar2;
  uint uVar3;
  ImDrawList *pIVar4;
  float fVar5;
  undefined4 extraout_s0;
  float fVar6;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar7;
  undefined4 uVar8;
  char *local_190;
  int local_134;
  float local_104;
  float local_e0;
  float fStack_dc;
  ImVec2 local_d8;
  ImVec2 IStack_d0;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  uint local_bc;
  byte local_b7;
  byte local_b6;
  byte local_b5;
  float local_b4;
  float local_b0;
  float local_ac;
  ImVec2 IStack_a8;
  float local_a0;
  float local_9c;
  ImVec2 aIStack_98 [2];
  ImVec2 IStack_88;
  float local_80;
  float local_7c;
  ImRect aIStack_78 [4];
  float local_74;
  float local_70;
  undefined8 local_68;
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
  
  local_31 = param_4;
  local_30 = param_3;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    local_48 = _GImGui;
    local_50 = &DAT_000038f0 + _GImGui;
    local_54 = ImGuiWindow::GetID(local_40,(byte *)local_30,0);
    local_5c = CalcTextSize(-1.0,(byte *)local_30,(byte *)0x0,1);
    local_58 = param_2_00;
    fVar5 = GetFrameHeight();
    local_68 = *(undefined8 *)(local_40 + 0x110);
    local_60 = fVar5;
    ImVec2::ImVec2(fVar5,fVar5,&IStack_88);
    local_80 = operator+((float *)&local_68,&IStack_88.field0_0x0);
    local_7c = fVar5;
    ImRect::ImRect(aIStack_78,&local_68,(undefined8 *)&local_80);
    if (local_5c <= 0.0) {
      local_104 = 0.0;
    }
    else {
      local_104 = *(float *)(local_50 + 0x54) + local_5c;
    }
    fVar6 = 2.0;
    fVar7 = local_58 + *(float *)(local_50 + 0x40) * 2.0;
    fVar5 = local_58;
    ImVec2::ImVec2(local_60 + local_104,fVar7,&IStack_a8);
    local_a0 = operator+((float *)&local_68,&IStack_a8.field0_0x0);
    local_9c = fVar7;
    ImRect::ImRect((ImRect *)aIStack_98,&local_68,(undefined8 *)&local_a0);
    ImGui::ItemSize((ImRect *)aIStack_98,*(float *)(local_50 + 0x40));
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    bVar2 = ItemAdd(auVar1,fVar7,fVar6,fVar5,(ImRect *)aIStack_98,local_54,(ImRect *)0x0,0);
    if ((bVar2 & 1) == 0) {
      local_21 = 0;
    }
    else {
      fVar6 = (float)ImRect::GetCenter();
      local_b0 = (float)(int)(fVar6 + 0.5);
      local_ac = (float)(int)(fVar7 + 0.5);
      local_b4 = (local_60 - 1.0) * 0.5;
      local_b7 = ButtonBehavior(ZEXT416((uint)local_b4),0.5,1.0,fVar5,&aIStack_98[0].field0_0x0,
                                local_54,&local_b5,&local_b6,0);
      if ((bool)local_b7) {
        MarkItemEdited(local_54);
      }
      RenderNavHighlight(aIStack_98,local_54,1);
      local_bc = ImDrawList::_CalcCircleAutoSegmentCount
                           (local_b4,*(ImDrawList **)(local_40 + 0x2a8));
      fVar5 = local_b4;
      pIVar4 = *(ImDrawList **)(local_40 + 0x2a8);
      if (((local_b6 & 1) == 0) || ((local_b5 & 1) == 0)) {
        local_134 = 8;
        if ((local_b5 & 1) == 0) {
          local_134 = 7;
        }
      }
      else {
        local_134 = 9;
      }
      uVar3 = GetColorU32(1.0,local_134);
      ImDrawList::AddCircleFilled(fVar5,pIVar4,&local_b0,uVar3,local_bc);
      if ((local_31 & 1) != 0) {
        local_c0 = ImMax<float>(1.0,(float)(int)(local_60 / 6.0));
        pIVar4 = *(ImDrawList **)(local_40 + 0x2a8);
        fVar5 = local_b4 - local_c0;
        uVar3 = GetColorU32(1.0,0x12);
        ImDrawList::AddCircleFilled(fVar5,pIVar4,&local_b0,uVar3,0);
      }
      if (0.0 < *(float *)(local_50 + 0x48)) {
        pIVar4 = *(ImDrawList **)(local_40 + 0x2a8);
        uVar8 = 0x3f800000;
        ImVec2::ImVec2(1.0,1.0,&IStack_d0);
        local_c8 = operator+(&local_b0,&IStack_d0.field0_0x0);
        fVar5 = local_b4;
        local_c4 = uVar8;
        uVar3 = GetColorU32(1.0,6);
        ImDrawList::AddCircle(fVar5,*(float *)(local_50 + 0x48),pIVar4,&local_c8,uVar3,local_bc);
        fVar5 = local_b4;
        pIVar4 = *(ImDrawList **)(local_40 + 0x2a8);
        uVar3 = GetColorU32(1.0,5);
        ImDrawList::AddCircle(fVar5,*(float *)(local_50 + 0x48),pIVar4,&local_b0,uVar3,local_bc);
      }
      ImVec2::ImVec2(local_70 + *(float *)(local_50 + 0x54),local_74 + *(float *)(local_50 + 0x40),
                     &local_d8);
      if ((*(byte *)(local_48 + 0x5fc8) & 1) != 0) {
        if ((local_31 & 1) == 0) {
          local_190 = "( )";
        }
        else {
          local_190 = "(x)";
        }
        LogRenderedText((long)&local_d8,local_190,(char *)0x0);
      }
      if (0.0 < local_5c) {
        local_e0 = local_d8.field0_0x0;
        fStack_dc = local_d8.field1_0x4;
        RenderText(local_e0,fStack_dc,local_30,(ImGui *)0x0,1);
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

byte ImGui::RadioButton(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,int *param_4,
                       int param_5)

{
  byte bVar1;
  
  bVar1 = RadioButton(param_1_00,param_2_00,param_3,*param_4 == param_5);
  if ((bVar1 & 1) != 0) {
    *param_4 = param_5;
  }
  return bVar1 & 1;
}

// ===== ImGui::ProgressBar @ 00093034 =====
/* ImGui::ProgressBar(float, ImVec2 const&, char const*) */

void ImGui::ProgressBar(float param_1,undefined8 *param_2,byte *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  ImVec2 *pIVar6;
  float fVar7;
  undefined4 extraout_s0;
  float fVar8;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 uVar9;
  float fVar10;
  ImVec2 IStack_e0;
  ImVec2 IStack_d8;
  float local_d0;
  float local_cc;
  ImVec2 local_c8;
  ImVec2 IStack_c0;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  ImVec2 local_a0;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  float local_88;
  float local_84;
  undefined8 local_80;
  undefined *local_78;
  long local_70;
  long local_68;
  byte *local_60;
  undefined8 *local_58;
  float local_4c;
  byte abStack_48 [32];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_60 = param_3;
  local_58 = param_2;
  local_4c = param_1;
  local_68 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_68 + 0xc3) & 1) == 0) {
    local_70 = _GImGui;
    local_78 = &DAT_000038f0 + _GImGui;
    local_80 = *(undefined8 *)(local_68 + 0x110);
    local_90 = *local_58;
    fVar7 = CalcItemWidth();
    fVar10 = *(float *)(&DAT_00003d40 + local_70) + *(float *)(local_78 + 0x40) * 2.0;
    fVar8 = local_90._4_4_;
    local_88 = CalcItemSize((float)local_90,local_90._4_4_,fVar7,fVar10);
    local_84 = fVar8;
    local_a8 = operator+((float *)&local_80,&local_88);
    local_a4 = fVar8;
    ImRect::ImRect((ImRect *)&local_a0,&local_80,(undefined8 *)&local_a8);
    ItemSize(*(float *)(local_78 + 0x40),&local_88);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_01;
    bVar4 = ItemAdd(auVar1,fVar8,fVar7,fVar10,(ImRect *)&local_a0,0,(ImRect *)0x0,0);
    if ((bVar4 & 1) != 0) {
      local_4c = ImSaturate(local_4c);
      local_b0 = local_a0.field0_0x0;
      fStack_ac = local_a0.field1_0x4;
      local_b8 = local_98;
      fStack_b4 = fStack_94;
      uVar5 = GetColorU32(1.0,7);
      RenderFrame(local_b0,fStack_ac,local_b8,fStack_b4,*(float *)(local_78 + 0x44),uVar5,1);
      ImVec2::ImVec2(-*(float *)(local_78 + 0x48),-*(float *)(local_78 + 0x48),&IStack_c0);
      ImRect::Expand(&local_a0);
      fVar8 = ImLerp<float>(local_a0.field0_0x0,local_98,local_4c);
      ImVec2::ImVec2(fVar8,fStack_94,&local_c8);
      pIVar6 = *(ImVec2 **)(local_68 + 0x2a8);
      uVar5 = GetColorU32(1.0,0x28);
      fVar8 = local_4c;
      RenderRectFilledRangeH
                (0.0,local_4c,*(float *)(local_78 + 0x44),pIVar6,&local_a0.field0_0x0,uVar5);
      if (local_60 == (byte *)0x0) {
        fVar8 = 100.0;
        ImFormatString((char *)abStack_48,0x20,"%.0f%%");
        local_60 = abStack_48;
      }
      local_d0 = CalcTextSize(-1.0,local_60,(byte *)0x0,0);
      local_cc = fVar8;
      if (0.0 < local_d0) {
        fVar8 = ImClamp<float>(local_c8.field0_0x0 + *(float *)(local_78 + 0x4c),local_a0.field0_0x0
                               ,(local_98 - local_d0) - *(float *)(local_78 + 0x54));
        ImVec2::ImVec2(fVar8,local_a0.field1_0x4,&IStack_d8);
        pbVar3 = local_60;
        uVar9 = 0x3f000000;
        ImVec2::ImVec2(0.0,0.5,&IStack_e0);
        auVar2._4_4_ = extraout_var_00;
        auVar2._0_4_ = extraout_s0_00;
        auVar2._8_8_ = extraout_var_02;
        RenderTextClipped(auVar2,uVar9,&IStack_d8.field0_0x0,&local_98,pbVar3,(char *)0x0,
                          (undefined8 *)&local_d0,&IStack_e0.field0_0x0,&local_a0.field0_0x0);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}

// ===== ImGui::Bullet @ 0009337c =====
/* ImGui::Bullet() */

void ImGui::Bullet(void)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  ImGui *this;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar6;
  float fVar7;
  ImVec2 IStack_60;
  float local_58;
  float local_54;
  uint local_50;
  ImVec2 IStack_4c;
  float local_44;
  float local_40;
  ImRect aIStack_3c [16];
  float local_2c;
  undefined *local_28;
  long local_20;
  long local_18;
  
  local_18 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_18 + 0xc3) & 1) == 0) {
    local_20 = _GImGui;
    local_28 = &DAT_000038f0 + _GImGui;
    fVar7 = *(float *)(&DAT_00003d40 + _GImGui);
    fVar6 = 2.0;
    fVar5 = ImMin<float>(*(float *)(local_18 + 0x13c),
                         fVar7 + *(float *)(&DAT_00003930 + _GImGui) * 2.0);
    fVar5 = ImMax<float>(fVar5,*(float *)(&DAT_00003d40 + local_20));
    puVar1 = (undefined8 *)(local_18 + 0x110);
    pfVar2 = (float *)(local_18 + 0x110);
    local_2c = fVar5;
    ImVec2::ImVec2(*(float *)(&DAT_00003d40 + local_20),fVar5,&IStack_4c);
    local_44 = operator+(pfVar2,&IStack_4c.field0_0x0);
    local_40 = fVar5;
    ImRect::ImRect(aIStack_3c,puVar1,(undefined8 *)&local_44);
    ImGui::ItemSize(aIStack_3c,-1.0);
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_00;
    bVar4 = ItemAdd(auVar3,fVar5,fVar6,fVar7,aIStack_3c,0,(ImRect *)0x0,0);
    if ((bVar4 & 1) == 0) {
      SameLine(0.0,*(float *)(local_28 + 0x3c) * 2.0);
    }
    else {
      local_50 = GetColorU32(1.0,0);
      this = *(ImGui **)(local_18 + 0x2a8);
      fVar5 = local_2c * 0.5;
      ImVec2::ImVec2(*(float *)(local_28 + 0x3c) + *(float *)(&DAT_00003d40 + local_20) * 0.5,fVar5,
                     &IStack_60);
      local_58 = operator+((float *)aIStack_3c,&IStack_60.field0_0x0);
      local_54 = fVar5;
      RenderBullet(local_58,fVar5,this,local_50);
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
    ImVec2::ImVec2(0.0,0.0,&IStack_20);
    ItemSize(-1.0,&IStack_20.field0_0x0);
  }
  return;
}

// ===== ImGui::Dummy @ 00093584 =====
/* ImGui::Dummy(ImVec2 const&) */

ulong ImGui::Dummy(undefined1 param_1_00 [16],float param_2,float param_3,undefined4 param_4,
                  float *param_5)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float local_38;
  float local_34;
  ImRect aIStack_30 [16];
  ulong local_20;
  float *local_18;
  
  local_18 = param_5;
  local_20 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_20 + 0xc3) & 1) == 0) {
    puVar1 = (undefined8 *)(local_20 + 0x110);
    local_38 = operator+((float *)(local_20 + 0x110),local_18);
    local_34 = param_2;
    ImRect::ImRect(aIStack_30,puVar1,(undefined8 *)&local_38);
    ItemSize(-1.0,local_18);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_00;
    bVar3 = ItemAdd(auVar2,param_2,param_3,param_4,aIStack_30,0,(ImRect *)0x0,0);
    local_20 = (ulong)bVar3;
  }
  return local_20;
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
      ImVec2::ImVec2(0.0,*(float *)(&DAT_00003d40 + lVar1),&IStack_34);
      ItemSize(-1.0,&IStack_34.field0_0x0);
    }
    else {
      ImVec2::ImVec2(0.0,0.0,&IStack_2c);
      ItemSize(-1.0,&IStack_2c.field0_0x0);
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

void ImGui::SeparatorEx(float param_1,undefined1 param_2_00 [16],float param_3,undefined4 param_4,
                       uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  byte bVar5;
  uint uVar6;
  ImDrawList *pIVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar8;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar9;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float local_ec;
  long local_e8;
  ImVec2 IStack_a4;
  ImVec2 IStack_9c;
  ImVec2 IStack_94;
  ImRect aIStack_8c [8];
  float afStack_84 [2];
  float local_7c;
  long local_78;
  float local_70;
  float local_6c;
  ImVec2 IStack_68;
  ImVec2 IStack_60;
  ImVec2 IStack_58;
  ImRect aIStack_50 [8];
  float afStack_48 [2];
  float local_40;
  float local_3c;
  long local_38;
  long local_30;
  float local_28;
  uint local_24;
  
  local_28 = param_1;
  local_24 = param_5;
  local_30 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_30 + 0xc3) & 1) == 0) {
    local_38 = _GImGui;
    bVar4 = ImIsPowerOfTwo(local_24 & 3);
    if (!bVar4) {
      ___assert_rtn("SeparatorEx","imgui_widgets.cpp",0x572,
                    "ImIsPowerOfTwo(flags & (ImGuiSeparatorFlags_Horizontal | ImGuiSeparatorFlags_Vertical))"
                   );
    }
    if (local_28 <= 0.0) {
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
          PushColumnsBackground(ZEXT416((uint)local_70),*(float *)(local_30 + 0x30),param_3,param_4)
          ;
        }
        if (local_28 == 1.0) {
          local_ec = 0.0;
        }
        else {
          local_ec = local_28;
        }
        local_7c = local_ec;
        ImVec2::ImVec2(local_6c,*(float *)(local_30 + 0x114),&IStack_94);
        fVar12 = local_28;
        ImVec2::ImVec2(local_70,*(float *)(local_30 + 0x114) + local_28,&IStack_9c);
        ImRect::ImRect(aIStack_8c,&IStack_94,&IStack_9c);
        fVar11 = local_7c;
        ImVec2::ImVec2(0.0,local_7c,&IStack_a4);
        ItemSize(-1.0,&IStack_a4.field0_0x0);
        auVar1._4_4_ = extraout_var_00;
        auVar1._0_4_ = extraout_s0_00;
        auVar1._8_8_ = extraout_var_05;
        bVar5 = ItemAdd(auVar1,fVar11,fVar12,param_4,aIStack_8c,0,(ImRect *)0x0,0);
        uVar8 = extraout_s0_01;
        uVar9 = extraout_var_01;
        uVar10 = extraout_var_06;
        if ((bVar5 & 1) != 0) {
          pIVar7 = *(ImDrawList **)(local_30 + 0x2a8);
          uVar6 = GetColorU32(1.0,0x1b);
          ImDrawList::AddRectFilled(0.0,pIVar7,(float *)aIStack_8c,afStack_84,uVar6,0);
          uVar8 = extraout_s0_02;
          uVar9 = extraout_var_02;
          uVar10 = extraout_var_07;
          if ((*(byte *)(local_38 + 0x5fc8) & 1) != 0) {
            LogRenderedText((long)aIStack_8c,"--------------------------------\n",(char *)0x0);
            uVar8 = extraout_s0_03;
            uVar9 = extraout_var_03;
            uVar10 = extraout_var_08;
          }
        }
        if (local_78 != 0) {
          auVar2._4_4_ = uVar9;
          auVar2._0_4_ = uVar8;
          auVar2._8_8_ = uVar10;
          PopColumnsBackground(auVar2,fVar11,fVar12,param_4);
          *(undefined4 *)(local_78 + 0x1c) = *(undefined4 *)(local_30 + 0x114);
        }
      }
    }
    else {
      local_3c = *(float *)(local_30 + 0x114);
      local_40 = *(float *)(local_30 + 0x114) + *(float *)(local_30 + 0x13c);
      ImVec2::ImVec2(*(float *)(local_30 + 0x110),local_3c,&IStack_58);
      ImVec2::ImVec2(*(float *)(local_30 + 0x110) + local_28,local_40,&IStack_60);
      ImRect::ImRect(aIStack_50,&IStack_58,&IStack_60);
      fVar11 = 0.0;
      ImVec2::ImVec2(local_28,0.0,&IStack_68);
      ItemSize(-1.0,&IStack_68.field0_0x0);
      auVar3._4_4_ = extraout_var;
      auVar3._0_4_ = extraout_s0;
      auVar3._8_8_ = extraout_var_04;
      bVar5 = ItemAdd(auVar3,fVar11,param_3,param_4,aIStack_50,0,(ImRect *)0x0,0);
      if ((bVar5 & 1) != 0) {
        pIVar7 = *(ImDrawList **)(local_30 + 0x2a8);
        uVar6 = GetColorU32(1.0,0x1b);
        ImDrawList::AddRectFilled(0.0,pIVar7,(float *)aIStack_50,afStack_48,uVar6,0);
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

bool ImIsPowerOfTwo(uint param_1)

{
  return param_1 != 0 && (param_1 & param_1 - 1) == 0;
}

// ===== ImGui::Separator @ 00093ba8 =====
/* ImGui::Separator() */

void ImGui::Separator(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,
                     undefined4 param_4)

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
    SeparatorEx(1.0,param_2,param_3,param_4,local_24);
  }
  return;
}

// ===== ImGui::SeparatorTextEx @ 00093c38 =====
/* ImGui::SeparatorTextEx(unsigned int, char const*, char const*, float) */

void __thiscall
ImGui::SeparatorTextEx
          (float param_1,float param_2_00,undefined1 param_3 [16],undefined4 param_4_00,int param_5,
          byte *param_6,byte *param_7)

{
  undefined1 auVar1 [16];
  byte bVar2;
  ImDrawList *pIVar3;
  float fVar4;
  undefined4 extraout_s0;
  float fVar5;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar6;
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
  float local_68;
  float fStack_64;
  float local_60;
  float local_5c;
  undefined *local_58;
  long local_50;
  long local_48;
  float local_3c;
  byte *local_38;
  byte *local_30;
  int local_24;
  
  local_48 = _GImGui;
  local_50 = *(long *)(_GImGui + 0x4008);
  local_58 = &DAT_000038f0 + _GImGui;
  local_3c = param_1;
  local_38 = param_7;
  local_30 = param_6;
  local_24 = param_5;
  local_60 = CalcTextSize(-1.0,param_6,param_7,0);
  fStack_64 = (float)((ulong)*(undefined8 *)(local_50 + 0x110) >> 0x20);
  local_68 = (float)*(undefined8 *)(local_50 + 0x110);
  fStack_6c = (float)((ulong)*(undefined8 *)(local_58 + 0xbc) >> 0x20);
  local_70 = (float)*(undefined8 *)(local_58 + 0xbc);
  local_74 = *(float *)(local_58 + 0xb0);
  fVar6 = local_60 + local_3c;
  fVar5 = local_70 * 2.0;
  local_5c = param_2_00;
  fVar4 = ImMax<float>(param_2_00 + fStack_6c * 2.0,local_74);
  ImVec2::ImVec2(fVar6 + fVar5,fVar4,&IStack_7c);
  ImVec2::ImVec2(*(float *)(local_50 + 0x230),fStack_64 + IStack_7c.field1_0x4,&IStack_94);
  ImRect::ImRect(aIStack_8c,(undefined8 *)&local_68,&IStack_94);
  fVar4 = (float)ImRect::GetHeight();
  fVar6 = *(float *)(local_58 + 0xb8);
  fVar5 = 0.99999;
  local_98 = ImTrunc(fVar6 * (fVar4 - local_5c) + 0.99999);
  ItemSize(local_98,&IStack_7c.field0_0x0);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_00;
  bVar2 = ItemAdd(auVar1,fVar6,fVar5,param_4_00,aIStack_8c,local_24,(ImRect *)0x0,0);
  if ((bVar2 & 1) != 0) {
    local_9c = local_68;
    local_a0 = local_84;
    local_a4 = ImTrunc((local_88 + local_80) * 0.5 + 0.99999);
    local_a8 = ImMax<float>(0.0,(local_a0 - local_9c) - local_70 * 2.0);
    fVar5 = ImMax<float>(0.0,((local_a8 - local_60) - local_3c) * *(float *)(local_58 + 0xb4));
    ImVec2::ImVec2(local_68 + local_70 + fVar5,fStack_64 + local_98,&local_b0);
    *(float *)(local_50 + 0x118) = local_b0.field0_0x0 + local_60;
    local_b4 = GetColorU32(1.0,0x1b);
    if (local_60 <= 0.0) {
      if ((*(byte *)(local_48 + 0x5fc8) & 1) != 0) {
        LogText("---");
      }
      if (0.0 < local_74) {
        pIVar3 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(local_9c,local_a4,&IStack_ec);
        ImVec2::ImVec2(local_a0,local_a4,&IStack_f4);
        ImDrawList::AddLine(local_74,pIVar3,&IStack_ec.field0_0x0,&IStack_f4.field0_0x0,local_b4);
      }
    }
    else {
      local_b8 = local_b0.field0_0x0 - *(float *)(local_58 + 0x4c);
      local_bc = local_b0.field0_0x0 + local_60 + local_3c + *(float *)(local_58 + 0x4c);
      if ((local_9c < local_b8) && (0.0 < local_74)) {
        pIVar3 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(local_9c,local_a4,&IStack_c4);
        ImVec2::ImVec2(local_b8,local_a4,&IStack_cc);
        ImDrawList::AddLine(local_74,pIVar3,&IStack_c4.field0_0x0,&IStack_cc.field0_0x0,local_b4);
      }
      if ((local_bc < local_a0) && (0.0 < local_74)) {
        pIVar3 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(local_bc,local_a4,&IStack_d4);
        ImVec2::ImVec2(local_a0,local_a4,&IStack_dc);
        ImDrawList::AddLine(local_74,pIVar3,&IStack_d4.field0_0x0,&IStack_dc.field0_0x0,local_b4);
      }
      if ((*(byte *)(local_48 + 0x5fc8) & 1) != 0) {
        LogSetNextTextDecoration("---",0);
      }
      pIVar3 = *(ImDrawList **)(local_50 + 0x2a8);
      ImVec2::ImVec2(local_84,local_80 + *(float *)(local_58 + 0x50),&IStack_e4);
      RenderTextEllipsis(local_84,local_84,pIVar3,&local_b0.field0_0x0,&IStack_e4.field0_0x0,
                         local_30,local_38,(undefined8 *)&local_60);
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

void ImGui::SeparatorText
               (undefined1 param_1_00 [16],float param_2,undefined1 param_3 [16],undefined4 param_4,
               byte *param_5)

{
  long lVar1;
  byte *pbVar2;
  
  lVar1 = ImGui::GetCurrentWindow();
  if ((*(byte *)(lVar1 + 0xc3) & 1) == 0) {
    pbVar2 = (byte *)FindRenderedTextEnd((char *)param_5,(char *)0x0);
    SeparatorTextEx(0.0,param_2,param_3,param_4,0,param_5,pbVar2);
  }
  return;
}

// ===== ImGui::SplitterBehavior @ 00094190 =====
/* ImGui::SplitterBehavior(ImRect const&, unsigned int, ImGuiAxis, float*, float*, float, float,
   float, float, unsigned int) */

byte ImGui::SplitterBehavior
               (undefined1 param_1_00 [16],float param_2_00,float param_3,float param_4,
               ImVec2 *param_5,int param_6,int param_7,float *param_8,float *param_9,uint param_10)

{
  undefined1 auVar1 [16];
  bool bVar2;
  byte bVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 extraout_s0;
  float fVar7;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  int local_d8;
  ImVec2 IStack_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  ImVec2 local_a0;
  ImVec2 aIStack_98 [2];
  ImVec2 IStack_88;
  ImVec2 local_80;
  ImVec2 IStack_78;
  byte local_66;
  byte local_65;
  uint local_64;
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
  int local_24;
  ImVec2 *local_20;
  byte local_11;
  
  local_3c = param_1_00._0_4_;
  local_58 = _GImGui;
  local_60 = *(long *)(_GImGui + 0x4008);
  local_4c = param_10;
  local_48 = param_4;
  local_44 = param_3;
  local_40 = param_2_00;
  local_38 = param_9;
  local_30 = param_8;
  local_28 = param_7;
  local_24 = param_6;
  local_20 = param_5;
  bVar3 = ItemAdd(param_1_00,param_2_00,param_3,param_4,(ImRect *)param_5,param_6,(ImRect *)0x0,8);
  if ((bVar3 & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_64 = 0x1800;
    IStack_78 = local_20[1];
    local_80 = *local_20;
    if (local_28 == 1) {
      fVar7 = local_44;
      ImVec2::ImVec2(0.0,local_44,&IStack_88);
    }
    else {
      fVar7 = 0.0;
      ImVec2::ImVec2(local_44,0.0,&IStack_88);
    }
    ImRect::Expand(&local_80);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    ButtonBehavior(auVar1,fVar7,param_3,param_4,&local_80.field0_0x0,local_24,&local_65,&local_66,
                   local_64);
    if ((local_65 & 1) != 0) {
      *(uint *)(local_58 + 0x49a0) = *(uint *)(local_58 + 0x49a0) | 1;
    }
    if (((local_66 & 1) != 0) ||
       ((((local_65 & 1) != 0 && (*(int *)(ValidatePointer + local_58 + 4) == local_24)) &&
        (fVar7 = local_48, local_48 <= *(float *)(local_58 + 0x4064))))) {
      uVar6 = 3;
      if (local_28 != 1) {
        uVar6 = 4;
      }
      SetMouseCursor(uVar6);
    }
    aIStack_98[0] = local_20[1];
    local_a0 = *local_20;
    if ((local_66 & 1) != 0) {
      local_b4 = operator-((float *)(local_58 + 0xe48),(float *)(local_58 + 0x4080));
      local_b0 = fVar7;
      local_ac = operator-(&local_b4,&local_80.field0_0x0);
      local_a8 = fVar7;
      pfVar5 = (float *)ImVec2::operator[]((ulong)&local_ac);
      local_a4 = *pfVar5;
      local_b8 = ImMax<float>(0.0,*local_30 - local_3c);
      local_bc = ImMax<float>(0.0,*local_38 - local_40);
      if (local_a4 < -local_b8) {
        local_a4 = -local_b8;
      }
      if (local_bc < local_a4) {
        local_a4 = local_bc;
      }
      if (local_a4 != 0.0) {
        fVar7 = ImMax<float>(*local_30 + local_a4,local_3c);
        *local_30 = fVar7;
        fVar7 = ImMax<float>(*local_38 - local_a4,local_40);
        *local_38 = fVar7;
        if (local_28 == 0) {
          ImVec2::ImVec2(local_a4,0.0,&IStack_c4);
        }
        else {
          ImVec2::ImVec2(0.0,local_a4,&IStack_c4);
        }
        ImRect::Translate(&local_a0);
        MarkItemEdited(local_24);
      }
    }
    if ((local_4c & 0xff000000) != 0) {
      ImDrawList::AddRectFilled
                (0.0,*(ImDrawList **)(local_60 + 0x2a8),&local_a0.field0_0x0,
                 &aIStack_98[0].field0_0x0,local_4c,0);
    }
    if ((local_66 & 1) == 0) {
      bVar2 = false;
      if ((local_65 & 1) != 0) {
        bVar2 = local_48 <= *(float *)(local_58 + 0x4064);
      }
      local_d8 = 0x1c;
      if (!bVar2) {
        local_d8 = 0x1b;
      }
    }
    else {
      local_d8 = 0x1d;
    }
    uVar4 = GetColorU32(1.0,local_d8);
    ImDrawList::AddRectFilled
              (0.0,*(ImDrawList **)(local_60 + 0x2a8),&local_a0.field0_0x0,&aIStack_98[0].field0_0x0
               ,uVar4,0);
    local_11 = local_66 & 1;
  }
  return local_11;
}

// ===== ImGui::ShrinkWidths @ 000945a4 =====
/* ImGui::ShrinkWidths(ImGuiShrinkWidthItem*, int, float) */

void ImGui::ShrinkWidths(float param_1,void *param_2,int param_3)

{
  bool bVar1;
  float fVar2;
  float local_4c;
  int local_3c;
  int local_34;
  int local_30;
  int local_24;
  float local_20;
  
  if (param_3 == 1) {
    if (0.0 <= *(float *)((long)param_2 + 4)) {
      fVar2 = ImMax<float>(*(float *)((long)param_2 + 4) - param_1,1.0);
      *(float *)((long)param_2 + 4) = fVar2;
    }
  }
  else {
    ImQsort(param_2,(long)param_3,0xc,(int *)ShrinkWidthItemComparer);
    local_24 = 1;
    for (local_20 = param_1; 0.0 < local_20 && local_24 < param_3;
        local_20 = local_20 - (float)local_24 * fVar2) {
      while( true ) {
        bVar1 = false;
        if (local_24 < param_3) {
          bVar1 = *(float *)((long)param_2 + 4) <=
                  *(float *)((long)param_2 + (long)local_24 * 0xc + 4);
        }
        if (!bVar1) break;
        local_24 = local_24 + 1;
      }
      if ((param_3 <= local_24) || (*(float *)((long)param_2 + (long)local_24 * 0xc + 4) < 0.0)) {
        local_4c = *(float *)((long)param_2 + 4) - 1.0;
      }
      else {
        local_4c = *(float *)((long)param_2 + 4) -
                   *(float *)((long)param_2 + (long)local_24 * 0xc + 4);
      }
      if (local_4c <= 0.0) break;
      fVar2 = ImMin<float>(local_20 / (float)local_24,local_4c);
      for (local_30 = 0; local_30 < local_24; local_30 = local_30 + 1) {
        *(float *)((long)param_2 + (long)local_30 * 0xc + 4) =
             *(float *)((long)param_2 + (long)local_30 * 0xc + 4) - fVar2;
      }
    }
    local_20 = 0.0;
    for (local_34 = 0; local_34 < param_3; local_34 = local_34 + 1) {
      fVar2 = ImTrunc(*(float *)((long)param_2 + (long)local_34 * 0xc + 4));
      local_20 = local_20 + (*(float *)((long)param_2 + (long)local_34 * 0xc + 4) - fVar2);
      *(float *)((long)param_2 + (long)local_34 * 0xc + 4) = fVar2;
    }
    while (0.0 < local_20) {
      for (local_3c = 0; local_3c < param_3 && 0.0 < local_20; local_3c = local_3c + 1) {
        fVar2 = ImMin<float>(*(float *)((long)param_2 + (long)local_3c * 0xc + 8) -
                             *(float *)((long)param_2 + (long)local_3c * 0xc + 4),1.0);
        *(float *)((long)param_2 + (long)local_3c * 0xc + 4) =
             *(float *)((long)param_2 + (long)local_3c * 0xc + 4) + fVar2;
        local_20 = local_20 - fVar2;
      }
    }
  }
  return;
}

// ===== ImQsort @ 00094988 =====
/* ImQsort(void*, unsigned long, unsigned long, int (*)(void const*, void const*)) */

void ImQsort(void *param_1,ulong param_2,size_t param_3,int *param_4)

{
  if (1 < param_2) {
    _qsort(param_1,param_2,param_3,param_4);
  }
  return;
}

// ===== ShrinkWidthItemComparer @ 000949d8 =====
/* ShrinkWidthItemComparer(void const*, void const*) */

int ShrinkWidthItemComparer(int *param_1,int *param_2)

{
  int local_4;
  
  local_4 = (int)((float)param_2[1] - (float)param_1[1]);
  if (local_4 == 0) {
    local_4 = *param_2 - *param_1;
  }
  return local_4;
}

// ===== ImGui::BeginCombo @ 00094a50 =====
/* ImGui::BeginCombo(char const*, char const*, int) */

byte ImGui::BeginCombo(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,byte *param_4,
                      uint param_5)

{
  ImGuiWindow *pIVar1;
  ImGuiWindow *pIVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  byte *pbVar9;
  bool bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  ImDrawList *pIVar14;
  ImGui *this;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float fVar15;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar16;
  undefined4 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 uVar17;
  undefined8 extraout_var_08;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  float fVar22;
  float local_174;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  ImVec2 local_138;
  ImVec2 IStack_130;
  ImVec2 IStack_128;
  float local_120 [2];
  undefined8 local_118;
  undefined8 uStack_110;
  ImVec2 local_f4;
  ImVec2 IStack_ec;
  uint local_e4;
  uint local_e0;
  ImVec2 IStack_dc;
  float local_d4;
  uint local_d0;
  bool local_c9;
  uint local_c8;
  byte local_c3;
  undefined1 uStack_c2;
  byte local_c1;
  ImVec2 IStack_c0;
  float local_b8;
  float local_b4;
  ImRect aIStack_b0 [16];
  ImVec2 IStack_a0;
  float local_98;
  float local_94;
  ImVec2 local_90;
  float local_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float local_78;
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
  byte *local_38;
  ImGui *local_30;
  byte local_21;
  
  local_48 = _GImGui;
  local_3c = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_50 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  local_54 = *(undefined4 *)(local_48 + 0x49e8);
  ImGuiNextWindowData::ClearFlags();
  if (((byte)local_50[0xc3] & 1) == 0) {
    local_60 = &DAT_000038f0 + local_48;
    local_64 = ImGuiWindow::GetID(local_50,(byte *)local_30,0);
    if ((local_3c & 0x60) == 0x60) {
      ___assert_rtn("BeginCombo","imgui_widgets.cpp",0x68d,
                    "(flags & (ImGuiComboFlags_NoArrowButton | ImGuiComboFlags_NoPreview)) != (ImGuiComboFlags_NoArrowButton | ImGuiComboFlags_NoPreview)"
                   );
    }
    if (((local_3c >> 7 & 1) != 0) && ((local_3c & 0x100040) != 0)) {
      ___assert_rtn("BeginCombo","imgui_widgets.cpp",0x68f,
                    "(flags & (ImGuiComboFlags_NoPreview | (ImGuiComboFlags)ImGuiComboFlags_CustomPreview)) == 0"
                   );
    }
    if ((local_3c >> 5 & 1) == 0) {
      local_13c = GetFrameHeight();
    }
    else {
      local_13c = 0.0;
    }
    local_68 = local_13c;
    local_70 = CalcTextSize(-1.0,(byte *)local_30,(byte *)0x0,1);
    local_6c = param_2_00;
    if (((local_3c >> 7 & 1) == 0) || (local_38 == (byte *)0x0)) {
      local_140 = 0.0;
    }
    else {
      local_140 = CalcTextSize(-1.0,local_38,(byte *)0x0,1);
      local_7c = local_140;
      local_78 = param_2_00;
    }
    local_74 = local_140;
    if ((local_3c >> 6 & 1) == 0) {
      if ((local_3c >> 7 & 1) == 0) {
        local_148 = CalcItemWidth();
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
    pIVar1 = local_50 + 0x110;
    pIVar2 = local_50 + 0x110;
    fVar22 = 2.0;
    fVar18 = local_6c + *(float *)(local_60 + 0x40) * 2.0;
    fVar19 = local_6c;
    ImVec2::ImVec2(local_144,fVar18,&IStack_a0);
    local_98 = operator+((float *)pIVar2,&IStack_a0.field0_0x0);
    local_94 = fVar18;
    ImRect::ImRect((ImRect *)&local_90,(undefined8 *)pIVar1,(undefined8 *)&local_98);
    if (local_70 <= 0.0) {
      local_174 = 0.0;
    }
    else {
      local_174 = *(float *)(local_60 + 0x54) + local_70;
    }
    fVar18 = 0.0;
    ImVec2::ImVec2(local_174,0.0,&IStack_c0);
    local_b8 = operator+(&local_88,&IStack_c0.field0_0x0);
    local_b4 = fVar18;
    ImRect::ImRect(aIStack_b0,&local_90,(undefined8 *)&local_b8);
    ImGui::ItemSize(aIStack_b0,*(float *)(local_60 + 0x40));
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_04;
    bVar11 = ItemAdd(auVar3,fVar18,fVar22,fVar19,aIStack_b0,local_64,(ImRect *)&local_90,0);
    if ((bVar11 & 1) == 0) {
      local_21 = 0;
    }
    else {
      auVar4._4_4_ = extraout_var_00;
      auVar4._0_4_ = extraout_s0_00;
      auVar4._8_8_ = extraout_var_05;
      local_c3 = ButtonBehavior(auVar4,fVar18,fVar22,fVar19,&local_90.field0_0x0,local_64,&local_c1,
                                &uStack_c2,0);
      local_c8 = ImHashStr((byte *)"##ComboPopup",0,local_64);
      local_c9 = IsPopupOpen(local_c8,0);
      if (((local_c3 & 1) != 0) && (!local_c9)) {
        auVar5._4_4_ = extraout_var_01;
        auVar5._0_4_ = extraout_s0_01;
        auVar5._8_8_ = extraout_var_06;
        OpenPopupEx(auVar5,fVar18,fVar22,fVar19,local_c8,0);
        local_c9 = true;
      }
      iVar12 = 8;
      if ((local_c1 & 1) == 0) {
        iVar12 = 7;
      }
      local_d0 = GetColorU32(1.0,iVar12);
      local_d4 = ImMax<float>(local_90.field0_0x0,local_88 - local_68);
      RenderNavHighlight(&local_90,local_64,1);
      if ((local_3c >> 6 & 1) == 0) {
        pIVar14 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(local_d4,fStack_84,&IStack_dc);
        uVar13 = 0xf0;
        if ((local_3c & 0x20) == 0) {
          uVar13 = 0x50;
        }
        ImDrawList::AddRectFilled
                  (*(float *)(local_60 + 0x44),pIVar14,&local_90.field0_0x0,&IStack_dc.field0_0x0,
                   local_d0,uVar13);
      }
      if ((local_3c >> 5 & 1) == 0) {
        bVar11 = 1;
        if ((local_c9 & 1U) == 0) {
          bVar11 = local_c1;
        }
        iVar12 = 0x16;
        if ((bVar11 & 1) == 0) {
          iVar12 = 0x15;
        }
        local_e0 = GetColorU32(1.0,iVar12);
        local_e4 = GetColorU32(1.0,0);
        pIVar14 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(local_d4,local_90.field1_0x4,&IStack_ec);
        uVar13 = 0xf0;
        if (local_68 < local_80) {
          uVar13 = 0xa0;
        }
        ImDrawList::AddRectFilled
                  (*(float *)(local_60 + 0x44),pIVar14,&IStack_ec.field0_0x0,&local_88,local_e0,
                   uVar13);
        if ((local_d4 + local_68) - *(float *)(local_60 + 0x3c) <= local_88) {
          this = *(ImGui **)(local_50 + 0x2a8);
          ImVec2::ImVec2(local_d4 + *(float *)(local_60 + 0x40),
                         local_90.field1_0x4 + *(float *)(local_60 + 0x40),&local_f4);
          RenderArrow(local_f4.field0_0x0,local_f4.field1_0x4,1.0,this,local_e4,3);
        }
      }
      uVar20 = 0;
      uVar21 = 0;
      fVar19 = local_90.field1_0x4;
      fVar18 = local_88;
      fVar22 = fStack_84;
      RenderFrameBorder(local_90.field0_0x0,local_90.field1_0x4,local_88,fStack_84,
                        *(float *)(local_60 + 0x44));
      if ((local_3c >> 0x14 & 1) != 0) {
        uVar20 = 0;
        uVar21 = 0;
        fVar19 = local_90.field1_0x4;
        fVar18 = local_d4;
        fVar22 = fStack_84;
        ImRect::ImRect(local_90.field0_0x0,local_90.field1_0x4,local_d4,fStack_84,
                       (ImRect *)&local_118);
        *(undefined8 *)(local_48 + 0x5e1c) = uStack_110;
        *(undefined8 *)(local_48 + 0x5e14) = local_118;
        bVar10 = true;
        if (local_38 != (byte *)0x0) {
          bVar10 = *local_38 == 0;
        }
        if (!bVar10) {
          ___assert_rtn("BeginCombo","imgui_widgets.cpp",0x6ba,
                        "preview_value == __null || preview_value[0] == 0");
        }
        local_38 = (byte *)0x0;
      }
      if ((local_38 != (byte *)0x0) && ((local_3c >> 6 & 1) == 0)) {
        if ((*(byte *)(local_48 + 0x5fc8) & 1) != 0) {
          LogSetNextTextDecoration("{","}");
        }
        local_120[0] = operator+(&local_90.field0_0x0,(float *)(local_60 + 0x3c));
        ImVec2::ImVec2(local_d4,fStack_84,&IStack_128);
        pbVar9 = local_38;
        fVar19 = 0.0;
        uVar20 = 0;
        uVar21 = 0;
        ImVec2::ImVec2(0.0,0.0,&IStack_130);
        auVar6._4_4_ = extraout_var_02;
        auVar6._0_4_ = extraout_s0_02;
        auVar6._8_8_ = extraout_var_07;
        RenderTextClipped(auVar6,fVar19,local_120,&IStack_128.field0_0x0,pbVar9,(char *)0x0,
                          (undefined8 *)0x0,&IStack_130.field0_0x0,(float *)0x0);
      }
      uVar16 = 0;
      uVar17 = 0;
      fVar15 = local_70;
      if (0.0 < local_70) {
        fVar18 = *(float *)(local_60 + 0x40);
        ImVec2::ImVec2(local_88 + *(float *)(local_60 + 0x54),local_90.field1_0x4 + fVar18,
                       &local_138);
        uVar20 = 0;
        uVar21 = 0;
        RenderText(local_138.field0_0x0,local_138.field1_0x4,local_30,(ImGui *)0x0,1);
        fVar15 = extraout_s0_03;
        uVar16 = extraout_var_03;
        uVar17 = extraout_var_08;
        fVar19 = local_138.field1_0x4;
      }
      if ((local_c9 & 1U) == 0) {
        local_21 = 0;
      }
      else {
        *(undefined4 *)(local_48 + 0x49e8) = local_54;
        auVar7._4_4_ = uVar16;
        auVar7._0_4_ = fVar15;
        auVar7._8_8_ = uVar17;
        auVar8._4_4_ = uVar20;
        auVar8._0_4_ = fVar19;
        auVar8._8_8_ = uVar21;
        local_21 = BeginComboPopup(auVar7,auVar8,fVar18,fVar22,local_c8,&local_90.field0_0x0,
                                   local_3c);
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

undefined1
ImGui::BeginComboPopup
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,float param_4,
          int param_5,float *param_6,uint param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined4 uVar10;
  undefined8 uVar11;
  ImVec2 IStack_b4;
  uint local_ac;
  ImVec2 IStack_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  long local_78;
  ImVec2 IStack_70;
  ImVec2 local_68;
  int local_60;
  float local_5c;
  long local_58;
  uint local_4c;
  float *local_48;
  int local_40;
  undefined1 local_39;
  byte abStack_38 [16];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_58 = _GImGui;
  local_4c = param_7;
  local_48 = param_6;
  local_40 = param_5;
  bVar6 = IsPopupOpen(param_5,0);
  if (bVar6) {
    fVar8 = (float)ImRect::GetWidth();
    local_5c = fVar8;
    if ((*(uint *)(local_58 + 0x49e8) >> 4 & 1) == 0) {
      if ((local_4c & 0x1e) == 0) {
        local_4c = local_4c | 4;
      }
      bVar6 = ImIsPowerOfTwo(local_4c & 0x1e);
      if (!bVar6) {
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
      ImVec2::ImVec2(0.0,0.0,&local_68);
      fVar8 = 3.4028235e+38;
      ImVec2::ImVec2(3.4028235e+38,3.4028235e+38,&IStack_70);
      if (((*(uint *)(local_58 + 0x49e8) >> 1 & 1) == 0) || (*(float *)(local_58 + 0x4a08) <= 0.0))
      {
        local_68.field0_0x0 = local_5c;
      }
      if (((*(uint *)(local_58 + 0x49e8) >> 1 & 1) == 0) || (*(float *)(local_58 + 0x4a0c) <= 0.0))
      {
        IStack_70.field1_0x4 = CalcMaxPopupHeightFromItemCount(local_60);
      }
      SetNextWindowSizeConstraints(&local_68,&IStack_70,0,0);
    }
    else {
      fVar9 = ImMax<float>(*(float *)(local_58 + 0x4a28),fVar8);
      *(float *)(local_58 + 0x4a28) = fVar9;
    }
    ImFormatString((char *)abStack_38,0x10,"##Combo_%02d");
    local_78 = FindWindowByName(abStack_38);
    if ((local_78 != 0) && ((*(byte *)(local_78 + 0xbf) & 1) != 0)) {
      auVar1._4_4_ = extraout_var;
      auVar1._0_4_ = extraout_s0;
      auVar1._8_8_ = extraout_var_03;
      local_80 = CalcWindowNextAutoFitSize(auVar1,fVar8,local_78);
      uVar10 = 0;
      if ((local_4c & 1) == 0) {
        uVar10 = 3;
      }
      *(undefined4 *)(local_78 + 0xe0) = uVar10;
      auVar2._4_4_ = extraout_var_00;
      auVar2._0_4_ = local_80;
      auVar2._8_8_ = extraout_var_04;
      local_7c = fVar8;
      local_90 = GetPopupAllowedExtentRect(auVar2,fVar8,param_3_00,param_4,local_78);
      local_8c = fVar8;
      local_88 = param_3_00;
      local_84 = param_4;
      ImRect::GetBL();
      auVar3._4_4_ = extraout_var_01;
      auVar3._0_4_ = extraout_s0_00;
      auVar3._8_8_ = extraout_var_05;
      local_a0 = extraout_s0_00;
      local_9c = fVar8;
      local_98 = FindBestWindowPosForPopupEx
                           (auVar3,fVar8,&local_a0,&local_80,(int *)(local_78 + 0xe0),
                            (ImRect *)&local_90,local_48,1);
      local_94 = fVar8;
      ImVec2::ImVec2(0.0,0.0,&IStack_a8);
      SetNextWindowPos((undefined8 *)&local_98,0,&IStack_a8);
    }
    local_ac = 0x4000147;
    fVar8 = *(float *)(&DAT_000038fc + local_58);
    uVar10 = 0;
    uVar11 = 0;
    ImVec2::ImVec2(*(float *)(&DAT_0000392c + local_58),fVar8,&IStack_b4);
    PushStyleVar(2,&IStack_b4);
    bVar7 = Begin(abStack_38,(undefined1 *)0x0,local_ac);
    PopStyleVar(1);
    if ((bVar7 & 1) == 0) {
      auVar4._4_4_ = extraout_var_02;
      auVar4._0_4_ = extraout_s0_01;
      auVar4._8_8_ = extraout_var_06;
      auVar5._4_4_ = uVar10;
      auVar5._0_4_ = fVar8;
      auVar5._8_8_ = uVar11;
      EndPopup(auVar4,auVar5,param_3_00,param_4);
      ___assert_rtn("BeginComboPopup","imgui_widgets.cpp",0x709,"0");
    }
    local_39 = 1;
  }
  else {
    ImGuiNextWindowData::ClearFlags();
    local_39 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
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

void ImGui::EndCombo(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  EndPopup(param_1,param_2,param_3,param_4);
  return;
}

// ===== ImGui::BeginComboPreview @ 00095700 =====
/* ImGui::BeginComboPreview() */

undefined1 ImGui::BeginComboPreview(void)

{
  float *pfVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  undefined1 local_11;
  
  lVar2 = _GImGui;
  lVar5 = *(long *)(_GImGui + 0x4008);
  pfVar1 = (float *)(_GImGui + 0x5e14);
  if (((*(byte *)(lVar5 + 0xc3) & 1) == 0) && ((*(uint *)(_GImGui + 0x49a0) >> 8 & 1) != 0)) {
    fVar7 = *pfVar1;
    bVar3 = false;
    if (*(float *)(_GImGui + 0x49a4) == fVar7) {
      fVar7 = *(float *)(_GImGui + 0x5e18);
      bVar3 = *(float *)(_GImGui + 0x49a8) == fVar7;
    }
    if (!bVar3) {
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
        construct<ESPBox,ESPBox_const&,0> + lVar2) = *(undefined8 *)(lVar5 + 0x118);
      *(undefined4 *)(lVar2 + 0x5e3c) = *(undefined4 *)(lVar5 + 0x14c);
      *(undefined4 *)(lVar2 + 0x5e40) = *(undefined4 *)(lVar5 + 0x1c4);
      fVar6 = operator+(pfVar1,(float *)(&DAT_0000392c + lVar2));
      *(ulong *)(lVar5 + 0x110) = CONCAT44(fVar7,fVar6);
      *(undefined8 *)(lVar5 + 0x128) = *(undefined8 *)(lVar5 + 0x110);
      *(undefined4 *)(lVar5 + 0x1c4) = 0;
      *(undefined1 *)(lVar5 + 0x150) = 0;
      PushClipRect(pfVar1,(float *)(lVar2 + 0x5e1c),1);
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
  float local_38;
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
  local_38 = ImMax((float *)(local_20 + 0x128),(float *)(local_28 + 3));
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

float ImMax(float *param_1,float *param_2)

{
  float local_34;
  float local_2c;
  ImVec2 local_18;
  
  if (*param_1 < *param_2) {
    local_2c = *param_2;
  }
  else {
    local_2c = *param_1;
  }
  if (param_1[1] < param_2[1]) {
    local_34 = param_2[1];
  }
  else {
    local_34 = param_1[1];
  }
  ImVec2::ImVec2(local_2c,local_34,&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::Combo @ 00095b2c =====
/* ImGui::Combo(char const*, int*, char const* (*)(void*, int), void*, int, int) */

byte ImGui::Combo(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
                 float param_4_00,ImGui *param_5,int *param_6,undefined *param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte *pbVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined4 extraout_s0;
  float fVar10;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 uVar11;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined8 uVar12;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined4 uVar13;
  undefined8 uVar14;
  ImVec2 IStack_7c;
  byte local_71;
  byte *local_70;
  int local_68;
  byte local_61;
  ImVec2 IStack_60;
  ImVec2 IStack_58;
  byte *local_50;
  long local_48;
  int local_40;
  int local_3c;
  undefined8 local_38;
  code *local_30;
  int *local_28;
  ImGui *local_20;
  byte local_11;
  
  fVar10 = param_2_00._0_4_;
  uVar13 = param_2_00._4_4_;
  uVar14 = param_2_00._8_8_;
  uVar9 = param_1_00._0_4_;
  uVar11 = param_1_00._4_4_;
  uVar12 = param_1_00._8_8_;
  local_48 = _GImGui;
  local_50 = (byte *)0x0;
  local_40 = param_10;
  local_3c = param_9;
  local_38 = param_8;
  local_30 = (code *)param_7;
  local_28 = param_6;
  local_20 = param_5;
  if ((-1 < *param_6) && (*param_6 < param_9)) {
    local_50 = (byte *)(*(code *)param_7)(param_8,*param_6);
    uVar9 = extraout_s0;
    uVar11 = extraout_var;
    uVar12 = extraout_var_06;
  }
  if ((local_40 != -1) && ((*(uint *)(local_48 + 0x49e8) >> 4 & 1) == 0)) {
    ImVec2::ImVec2(0.0,0.0,&IStack_58);
    fVar10 = CalcMaxPopupHeightFromItemCount(local_40);
    uVar13 = extraout_var_00;
    uVar14 = extraout_var_07;
    ImVec2::ImVec2(3.4028235e+38,fVar10,&IStack_60);
    SetNextWindowSizeConstraints(&IStack_58,&IStack_60,0,0);
    uVar9 = extraout_s0_00;
    uVar11 = extraout_var_01;
    uVar12 = extraout_var_08;
  }
  auVar1._4_4_ = uVar11;
  auVar1._0_4_ = uVar9;
  auVar1._8_8_ = uVar12;
  bVar8 = BeginCombo(auVar1,fVar10,local_20,local_50,0);
  if ((bVar8 & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_61 = 0;
    uVar9 = extraout_s0_01;
    uVar11 = extraout_var_02;
    uVar12 = extraout_var_09;
    for (local_68 = 0; local_68 < local_3c; local_68 = local_68 + 1) {
      local_70 = (byte *)(*local_30)(local_38,local_68);
      if (local_70 == (byte *)0x0) {
        local_70 = (byte *)0xdab2f;
      }
      PushID(local_68);
      pbVar6 = local_70;
      bVar7 = local_68 == *local_28;
      fVar10 = 0.0;
      uVar13 = 0;
      uVar14 = 0;
      local_71 = bVar7;
      ImVec2::ImVec2(0.0,0.0,&IStack_7c);
      auVar3._4_4_ = extraout_var_03;
      auVar3._0_4_ = extraout_s0_02;
      auVar3._8_8_ = extraout_var_10;
      bVar8 = Selectable(auVar3,fVar10,pbVar6,bVar7,0,&IStack_7c.field0_0x0);
      bVar7 = false;
      if ((bVar8 & 1) != 0) {
        bVar7 = *local_28 != local_68;
      }
      if (bVar7) {
        local_61 = 1;
        *local_28 = local_68;
      }
      if ((local_71 & 1) != 0) {
        auVar4._4_4_ = extraout_var_04;
        auVar4._0_4_ = extraout_s0_03;
        auVar4._8_8_ = extraout_var_11;
        SetItemDefaultFocus(auVar4,fVar10,param_3_00,param_4_00);
      }
      PopID();
      uVar9 = extraout_s0_04;
      uVar11 = extraout_var_05;
      uVar12 = extraout_var_12;
    }
    auVar2._4_4_ = uVar11;
    auVar2._0_4_ = uVar9;
    auVar2._8_8_ = uVar12;
    auVar5._4_4_ = uVar13;
    auVar5._0_4_ = fVar10;
    auVar5._8_8_ = uVar14;
    EndCombo(auVar2,auVar5,param_3_00,param_4_00);
    if ((local_61 & 1) != 0) {
      MarkItemEdited(*(int *)(local_48 + 0x4998));
    }
    local_11 = local_61 & 1;
  }
  return local_11;
}

// ===== ImGui::Selectable @ 00095db8 =====
/* ImGui::Selectable(char const*, bool, int, ImVec2 const&) */

byte ImGui::Selectable(undefined1 param_1_00 [16],float param_2_00,byte *param_3,byte param_4,
                      uint param_5,float *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_s0;
  uint extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_var;
  undefined4 uVar10;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 uVar11;
  undefined8 extraout_var_08;
  undefined8 uVar12;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_12c;
  float local_11c;
  float local_118;
  float local_114;
  float local_104;
  float local_fc;
  undefined4 local_dc;
  float local_d8;
  bool local_cc;
  byte local_cb;
  byte local_ca;
  byte local_c9;
  uint local_c8;
  byte local_c3;
  byte local_c2;
  byte local_c1;
  uint local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  ImVec2 local_a8;
  float local_a0;
  float fStack_9c;
  ImVec2 local_98;
  undefined8 local_90;
  float local_84;
  float local_80;
  byte local_79;
  undefined8 local_78;
  ImVec2 local_6c;
  float local_64;
  float local_60;
  uint local_5c;
  undefined *local_58;
  long local_50;
  ImGuiWindow *local_48;
  float *local_40;
  uint local_38;
  byte local_31;
  byte *local_30;
  byte local_21;
  
  local_40 = param_6;
  local_38 = param_5;
  local_31 = param_4;
  local_30 = param_3;
  local_48 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_48[0xc3] & 1) == 0) {
    local_50 = _GImGui;
    local_58 = &DAT_000038f0 + _GImGui;
    local_5c = ImGuiWindow::GetID(local_48,local_30,0);
    local_64 = CalcTextSize(-1.0,local_30,(byte *)0x0,1);
    local_fc = local_64;
    if (*local_40 != 0.0) {
      local_fc = *local_40;
    }
    local_104 = param_2_00;
    if (local_40[1] != 0.0) {
      local_104 = local_40[1];
    }
    local_60 = param_2_00;
    ImVec2::ImVec2(local_fc,local_104,&local_6c);
    local_78._4_4_ = (float)((ulong)*(undefined8 *)(local_48 + 0x110) >> 0x20);
    local_78._0_4_ = (float)*(undefined8 *)(local_48 + 0x110);
    local_78 = CONCAT44(local_78._4_4_ + *(float *)(local_48 + 0x148),(float)local_78);
    ItemSize(0.0,&local_6c.field0_0x0);
    local_79 = (local_38 & 2) != 0;
    if ((bool)local_79) {
      local_114 = *(float *)(local_48 + 0x238);
    }
    else {
      local_114 = (float)local_78;
    }
    local_80 = local_114;
    if ((bool)local_79) {
      local_118 = *(float *)(local_48 + 0x240);
    }
    else {
      local_118 = *(float *)(local_48 + 0x230);
    }
    local_84 = local_118;
    if ((*local_40 == 0.0) || ((local_38 >> 0x18 & 1) != 0)) {
      local_6c.field0_0x0 = ImMax<float>(local_64,local_118 - local_114);
    }
    local_90 = local_78;
    ImVec2::ImVec2(local_80 + local_6c.field0_0x0,local_78._4_4_ + local_6c.field1_0x4,&local_98);
    fVar13 = local_78._4_4_;
    ImRect::ImRect(local_80,local_78._4_4_,local_98.field0_0x0,local_98.field1_0x4,
                   (ImRect *)&local_a8);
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
      local_a8.field0_0x0 = local_a8.field0_0x0 - local_b4;
      local_a8.field1_0x4 = local_a8.field1_0x4 - local_b8;
      local_a0 = local_a0 + (local_11c - local_b4);
      fVar13 = local_b0 - local_b8;
      fStack_9c = fStack_9c + fVar13;
    }
    local_bc = *(undefined4 *)(local_48 + 0x248);
    local_c0 = *(uint *)(local_48 + 0x250);
    uVar9 = local_c0;
    if ((local_79 & 1) != 0) {
      *(undefined4 *)(local_48 + 0x248) = *(undefined4 *)(local_48 + 0x238);
      uVar9 = *(uint *)(local_48 + 0x240);
      *(uint *)(local_48 + 0x250) = uVar9;
    }
    local_c1 = (local_38 & 8) != 0;
    uVar8 = 4;
    if (!(bool)local_c1) {
      uVar8 = 0;
    }
    local_c2 = ItemAdd(ZEXT416(uVar9),fVar13,local_98.field0_0x0,local_98.field1_0x4,
                       (ImRect *)&local_a8,local_5c,(ImRect *)0x0,uVar8);
    uVar9 = extraout_s0;
    uVar10 = extraout_var;
    uVar12 = extraout_var_08;
    if ((local_79 & 1) != 0) {
      *(undefined4 *)(local_48 + 0x248) = local_bc;
      uVar10 = 0;
      uVar12 = 0;
      *(uint *)(local_48 + 0x250) = local_c0;
      uVar9 = local_c0;
    }
    if ((local_c2 & 1) == 0) {
      local_21 = 0;
    }
    else {
      local_c3 = (*(uint *)(local_50 + 0x496c) & 4) != 0;
      fVar14 = local_98.field0_0x0;
      fVar15 = local_98.field1_0x4;
      if (((local_c1 & 1) != 0) && (!(bool)local_c3)) {
        BeginDisabled(1);
        uVar9 = extraout_s0_00;
        uVar10 = extraout_var_00;
        uVar12 = extraout_var_09;
        fVar14 = local_98.field0_0x0;
        fVar15 = local_98.field1_0x4;
      }
      if ((local_79 & 1) != 0) {
        if (*(long *)(&DAT_00004de8 + local_50) == 0) {
          if (*(long *)(local_48 + 0x1b8) != 0) {
            auVar1._4_4_ = uVar10;
            auVar1._0_4_ = uVar9;
            auVar1._8_8_ = uVar12;
            PushColumnsBackground(auVar1,fVar13,fVar14,fVar15);
          }
        }
        else {
          auVar2._4_4_ = uVar10;
          auVar2._0_4_ = uVar9;
          auVar2._8_8_ = uVar12;
          TablePushBackgroundChannel(auVar2,fVar13,fVar14,fVar15);
        }
        *(uint *)(local_50 + 0x49a0) = *(uint *)(local_50 + 0x49a0) | 0x200;
        uVar12 = *(undefined8 *)(local_48 + 0x250);
        uVar7 = *(undefined8 *)(local_48 + 0x248);
        uVar9 = (uint)uVar7;
        uVar10 = (undefined4)((ulong)uVar7 >> 0x20);
        *(undefined8 *)(local_50 + 0x49dc) = uVar12;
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
      auVar3._4_4_ = uVar10;
      auVar3._0_4_ = uVar9;
      auVar3._8_8_ = uVar12;
      local_cc = ButtonBehavior(auVar3,fVar13,fVar14,fVar15,&local_a8.field0_0x0,local_5c,&local_ca,
                                &local_cb,local_c8);
      uVar9 = local_5c;
      if (((((local_38 >> 0x15 & 1) != 0) && (*(int *)(local_50 + 0x4b28) != 0)) &&
          (*(int *)(local_50 + 0x4b2c) == *(int *)(local_50 + 0x4968))) &&
         (*(uint *)(local_50 + 0x4b28) == local_5c)) {
        local_cc = true;
        local_31 = 1;
      }
      uVar10 = extraout_s0_01;
      uVar11 = extraout_var_01;
      uVar12 = extraout_var_10;
      if (((local_cc != false) || (((local_ca & 1) != 0 && ((local_38 >> 0x19 & 1) != 0)))) &&
         (((*(byte *)(local_50 + 0x4b53) & 1) == 0 &&
          ((*(ImGuiWindow **)(&DAT_00004b08 + local_50) == local_48 &&
           (*(int *)(local_50 + 0x4b40) == *(int *)(local_48 + 0x168))))))) {
        uVar8 = *(uint *)(local_48 + 0x168);
        uVar10 = *(undefined4 *)(local_50 + 0x4968);
        local_dc = ImGui::WindowRectAbsToRel(local_48,(ImRect *)&local_a8);
        local_d8 = fVar13;
        SetNavID(uVar9,uVar8,uVar10,(undefined8 *)&local_dc);
        *(undefined1 *)(local_50 + 0x4b52) = 1;
        uVar10 = extraout_s0_02;
        uVar11 = extraout_var_02;
        uVar12 = extraout_var_11;
      }
      if ((local_cc & 1U) != 0) {
        MarkItemEdited(local_5c);
        uVar10 = extraout_s0_03;
        uVar11 = extraout_var_03;
        uVar12 = extraout_var_12;
      }
      if ((local_31 & 1) != (local_c9 & 1)) {
        *(uint *)(local_50 + 0x49a0) = *(uint *)(local_50 + 0x49a0) | 8;
      }
      if (((local_ca & 1) != 0) || ((local_31 & 1) != 0)) {
        if (((local_cb & 1) == 0) || ((local_ca & 1) == 0)) {
          local_12c = 0x19;
          if ((local_ca & 1) == 0) {
            local_12c = 0x18;
          }
        }
        else {
          local_12c = 0x1a;
        }
        uVar9 = GetColorU32(1.0,local_12c);
        fVar13 = local_a8.field1_0x4;
        fVar14 = local_a0;
        fVar15 = fStack_9c;
        RenderFrame(local_a8.field0_0x0,local_a8.field1_0x4,local_a0,fStack_9c,0.0,uVar9,0);
        uVar10 = extraout_s0_04;
        uVar11 = extraout_var_04;
        uVar12 = extraout_var_13;
      }
      if (*(uint *)(&DAT_00004b10 + local_50) == local_5c) {
        RenderNavHighlight(&local_a8,local_5c,10);
        uVar10 = extraout_s0_05;
        uVar11 = extraout_var_05;
        uVar12 = extraout_var_14;
      }
      if ((local_79 & 1) != 0) {
        if (*(long *)(&DAT_00004de8 + local_50) == 0) {
          if (*(long *)(local_48 + 0x1b8) != 0) {
            auVar4._4_4_ = uVar11;
            auVar4._0_4_ = uVar10;
            auVar4._8_8_ = uVar12;
            PopColumnsBackground(auVar4,fVar13,fVar14,fVar15);
            uVar10 = extraout_s0_07;
            uVar11 = extraout_var_07;
            uVar12 = extraout_var_16;
          }
        }
        else {
          auVar5._4_4_ = uVar11;
          auVar5._0_4_ = uVar10;
          auVar5._8_8_ = uVar12;
          TablePopBackgroundChannel(auVar5,fVar13,fVar14,fVar15);
          uVar10 = extraout_s0_06;
          uVar11 = extraout_var_06;
          uVar12 = extraout_var_15;
        }
      }
      auVar6._4_4_ = uVar11;
      auVar6._0_4_ = uVar10;
      auVar6._8_8_ = uVar12;
      RenderTextClipped(auVar6,fVar13,(float *)&local_90,&local_98.field0_0x0,local_30,(char *)0x0,
                        (undefined8 *)&local_64,(float *)(local_58 + 0xa8),&local_a8.field0_0x0);
      if (((((local_cc & 1U) != 0) && ((*(uint *)(local_48 + 0x14) >> 0x1a & 1) != 0)) &&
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

byte ImGui::Combo(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
                 float param_4_00,ImGui *param_5,int *param_6,undefined8 param_7,int param_8,
                 int param_9)

{
  byte bVar1;
  
  bVar1 = Combo(param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,Items_ArrayGetter,
                param_7,param_8,param_9);
  return bVar1 & 1;
}

// ===== Items_ArrayGetter @ 000966fc =====
/* Items_ArrayGetter(void*, int) */

undefined8 Items_ArrayGetter(long param_1,int param_2)

{
  return *(undefined8 *)(param_1 + (long)param_2 * 8);
}

// ===== ImGui::Combo @ 00096724 =====
/* ImGui::Combo(char const*, int*, char const*, int) */

byte ImGui::Combo(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
                 float param_4_00,ImGui *param_5,int *param_6,char *param_7,int param_8)

{
  byte bVar1;
  size_t sVar2;
  undefined1 extraout_q0 [16];
  char *local_38;
  int local_30;
  
  local_30 = 0;
  for (local_38 = param_7; *local_38 != '\0'; local_38 = local_38 + sVar2 + 1) {
    sVar2 = _strlen(local_38);
    local_30 = local_30 + 1;
    param_1_00 = extraout_q0;
  }
  bVar1 = Combo(param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,Items_SingleStringGetter
                ,param_7,local_30,param_8);
  return bVar1 & 1;
}

// ===== Items_SingleStringGetter @ 000967c0 =====
/* Items_SingleStringGetter(void*, int) */

char * Items_SingleStringGetter(char *param_1,int param_2)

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

byte ImGui::ListBox(ImGui *param_1,int *param_2,undefined8 param_3,undefined8 param_4,int param_5,
                   int param_6)

{
  byte bVar1;
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  int local_34;
  undefined8 local_30;
  undefined8 local_28;
  int *local_20;
  ImGui *local_18;
  
  local_48 = param_4;
  local_40 = param_3;
  local_38 = param_6;
  local_34 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  bVar1 = ListBox(param_1,param_2,ImGuiGetNameFromIndexOldToNewCallback,&local_48,param_5,param_6);
  return bVar1;
}

// ===== ImGui::ListBox @ 000968d4 =====
/* ImGui::ListBox(char const*, int*, char const* (*)(void*, int), void*, int, int) */

byte ImGui::ListBox(ImGui *param_1,int *param_2,undefined *param_3,undefined8 param_4,int param_5,
                   int param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  byte bVar10;
  float fVar11;
  undefined4 extraout_s0;
  float fVar12;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar13;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar14;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 uVar15;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined4 uVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  ImVec2 IStack_a4;
  byte local_99;
  byte *local_98;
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
  undefined8 local_38;
  code *local_30;
  int *local_28;
  ImGui *local_20;
  byte local_11;
  
  local_48 = _GImGui;
  local_40 = param_6;
  local_3c = param_5;
  local_38 = param_4;
  local_30 = (code *)param_3;
  local_28 = param_2;
  local_20 = param_1;
  if (param_6 < 0) {
    local_40 = ImMin<int>(param_5,7);
  }
  local_4c = (float)local_40 + 0.25;
  fVar11 = GetTextLineHeightWithSpacing();
  fVar19 = 2.0;
  fVar18 = *(float *)(&DAT_00003930 + local_48) * 2.0;
  fVar11 = ImTrunc(fVar18 + local_4c * fVar11);
  uVar16 = extraout_var;
  uVar17 = extraout_var_06;
  ImVec2::ImVec2(0.0,fVar11,&IStack_54);
  auVar1._4_4_ = extraout_var_00;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_07;
  bVar10 = BeginListBox(auVar1,fVar11,local_20,&IStack_54);
  if ((bVar10 & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_55 = 0;
    ImGuiListClipper::ImGuiListClipper(aIStack_80);
    iVar8 = local_3c;
    fVar12 = GetTextLineHeightWithSpacing();
    ImGuiListClipper::Begin(ZEXT416((uint)fVar12),fVar11,fVar18,fVar19,aIStack_80,iVar8);
    uVar13 = extraout_s0_00;
    uVar14 = extraout_var_01;
    uVar15 = extraout_var_08;
    while (auVar2._4_4_ = uVar14, auVar2._0_4_ = uVar13, auVar2._8_8_ = uVar15,
          bVar10 = ImGuiListClipper::Step(auVar2,fVar11,fVar18,fVar19,aIStack_80), (bVar10 & 1) != 0
          ) {
      uVar13 = extraout_s0_01;
      uVar14 = extraout_var_02;
      uVar15 = extraout_var_09;
      for (local_90 = local_78; local_90 < local_74; local_90 = local_90 + 1) {
        local_98 = (byte *)(*local_30)(local_38,local_90);
        if (local_98 == (byte *)0x0) {
          local_98 = (byte *)0xdab2f;
        }
        PushID(local_90);
        pbVar7 = local_98;
        bVar9 = local_90 == *local_28;
        fVar11 = 0.0;
        uVar16 = 0;
        uVar17 = 0;
        local_99 = bVar9;
        ImVec2::ImVec2(0.0,0.0,&IStack_a4);
        auVar4._4_4_ = extraout_var_03;
        auVar4._0_4_ = extraout_s0_02;
        auVar4._8_8_ = extraout_var_10;
        bVar10 = Selectable(auVar4,fVar11,pbVar7,bVar9,0,&IStack_a4.field0_0x0);
        if ((bVar10 & 1) != 0) {
          *local_28 = local_90;
          local_55 = 1;
        }
        if ((local_99 & 1) != 0) {
          auVar5._4_4_ = extraout_var_04;
          auVar5._0_4_ = extraout_s0_03;
          auVar5._8_8_ = extraout_var_11;
          SetItemDefaultFocus(auVar5,fVar11,fVar18,fVar19);
        }
        PopID();
        uVar13 = extraout_s0_04;
        uVar14 = extraout_var_05;
        uVar15 = extraout_var_12;
      }
    }
    auVar3._4_4_ = extraout_var_02;
    auVar3._0_4_ = extraout_s0_01;
    auVar3._8_8_ = extraout_var_09;
    auVar6._4_4_ = uVar16;
    auVar6._0_4_ = fVar11;
    auVar6._8_8_ = uVar17;
    EndListBox(auVar3,auVar6,fVar18,fVar19);
    if ((local_55 & 1) != 0) {
      MarkItemEdited(*(int *)(local_48 + 0x4998));
    }
    local_11 = local_55 & 1;
    ImGuiListClipper::~ImGuiListClipper(aIStack_80);
  }
  return local_11 & 1;
}

// ===== ImGuiGetNameFromIndexOldToNewCallback @ 00096b94 =====
/* ImGuiGetNameFromIndexOldToNewCallback(void*, int) */

undefined8 ImGuiGetNameFromIndexOldToNewCallback(undefined8 *param_1,undefined4 param_2)

{
  undefined8 local_30;
  undefined8 *local_28;
  undefined4 local_1c;
  undefined8 *local_18;
  
  local_30 = 0;
  local_28 = param_1;
  local_1c = param_2;
  local_18 = param_1;
  (*(code *)param_1[1])(*param_1,param_2,&local_30);
  return local_30;
}

// ===== ImGui::Combo @ 00096be0 =====
/* ImGui::Combo(char const*, int*, bool (*)(void*, int, char const**), void*, int, int) */

byte ImGui::Combo(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
                 float param_4_00,ImGui *param_5,int *param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  byte bVar1;
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  int local_34;
  undefined8 local_30;
  undefined8 local_28;
  int *local_20;
  ImGui *local_18;
  
  local_48 = param_8;
  local_40 = param_7;
  local_38 = param_10;
  local_34 = param_9;
  local_30 = param_8;
  local_28 = param_7;
  local_20 = param_6;
  local_18 = param_5;
  bVar1 = Combo(param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,
                ImGuiGetNameFromIndexOldToNewCallback,&local_48,param_9,param_10);
  return bVar1;
}

// ===== ImGui::DataTypeGetInfo @ 00096c40 =====
/* ImGui::DataTypeGetInfo(int) */

undefined1 * ImGui::DataTypeGetInfo(uint param_1)

{
  if (9 < param_1) {
    ___assert_rtn("DataTypeGetInfo","imgui_widgets.cpp",0x7de,
                  "data_type >= 0 && data_type < ImGuiDataType_COUNT");
  }
  return &GDataTypeInfo + (long)(int)param_1 * 0x20;
}

// ===== ImGui::DataTypeFormatString @ 00096cc4 =====
/* ImGui::DataTypeFormatString(char*, int, int, void const*, char const*) */

int ImGui::DataTypeFormatString
              (char *param_1,int param_2,int param_3,undefined8 param_4,char *param_5)

{
  int local_14;
  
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
      ___assert_rtn("DataTypeFormatString","imgui_widgets.cpp",0x7f5,"0");
    }
    local_14 = ImFormatString(param_1,(long)param_2,param_5);
  }
  return local_14;
}

// ===== ImGui::DataTypeApplyOp @ 00096f04 =====
/* ImGui::DataTypeApplyOp(int, int, void*, void const*, void const*) */

void ImGui::DataTypeApplyOp
               (undefined4 param_1,int param_2,double *param_3,double *param_4,double *param_5)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  double dVar5;
  
  if (param_2 != 0x2b && param_2 != 0x2d) {
    ___assert_rtn("DataTypeApplyOp","imgui_widgets.cpp",0x7fb,"op == \'+\' || op == \'-\'");
  }
  switch(param_1) {
  case 0:
    if (param_2 == 0x2b) {
      lVar4 = ImAddClampOverflow<signed_char>(*(char *)param_4,*(char *)param_5,-0x80,'\x7f');
      *(char *)param_3 = (char)lVar4;
    }
    if (param_2 == 0x2d) {
      lVar4 = ImSubClampOverflow<signed_char>(*(char *)param_4,*(char *)param_5,-0x80,'\x7f');
      *(char *)param_3 = (char)lVar4;
    }
    break;
  case 1:
    if (param_2 == 0x2b) {
      bVar1 = ImAddClampOverflow<unsigned_char>(*(byte *)param_4,*(byte *)param_5,0,0xff);
      *(byte *)param_3 = bVar1;
    }
    if (param_2 == 0x2d) {
      bVar1 = ImSubClampOverflow<unsigned_char>(*(byte *)param_4,*(byte *)param_5,0,0xff);
      *(byte *)param_3 = bVar1;
    }
    break;
  case 2:
    if (param_2 == 0x2b) {
      lVar4 = ImAddClampOverflow<short>(*(short *)param_4,*(short *)param_5,-0x8000,0x7fff);
      *(short *)param_3 = (short)lVar4;
    }
    if (param_2 == 0x2d) {
      lVar4 = ImSubClampOverflow<short>(*(short *)param_4,*(short *)param_5,-0x8000,0x7fff);
      *(short *)param_3 = (short)lVar4;
    }
    break;
  case 3:
    if (param_2 == 0x2b) {
      uVar2 = ImAddClampOverflow<unsigned_short>(*(ushort *)param_4,*(ushort *)param_5,0,0xffff);
      *(ushort *)param_3 = uVar2;
    }
    if (param_2 == 0x2d) {
      uVar2 = ImSubClampOverflow<unsigned_short>(*(ushort *)param_4,*(ushort *)param_5,0,0xffff);
      *(ushort *)param_3 = uVar2;
    }
    break;
  case 4:
    if (param_2 == 0x2b) {
      iVar3 = ImAddClampOverflow<int>(*(int *)param_4,*(int *)param_5,-0x80000000,0x7fffffff);
      *(int *)param_3 = iVar3;
    }
    if (param_2 == 0x2d) {
      iVar3 = ImSubClampOverflow<int>(*(int *)param_4,*(int *)param_5,-0x80000000,0x7fffffff);
      *(int *)param_3 = iVar3;
    }
    break;
  case 5:
    if (param_2 == 0x2b) {
      iVar3 = ImAddClampOverflow<unsigned_int>(*(uint *)param_4,*(int *)param_5,0,-1);
      *(int *)param_3 = iVar3;
    }
    if (param_2 == 0x2d) {
      iVar3 = ImSubClampOverflow<unsigned_int>(*(uint *)param_4,*(int *)param_5,0,-1);
      *(int *)param_3 = iVar3;
    }
    break;
  case 6:
    if (param_2 == 0x2b) {
      dVar5 = (double)ImAddClampOverflow<long_long>
                                ((long)*param_4,(long)*param_5,-0x8000000000000000,
                                 0x7fffffffffffffff);
      *param_3 = dVar5;
    }
    if (param_2 == 0x2d) {
      dVar5 = (double)ImSubClampOverflow<long_long>
                                ((long)*param_4,(long)*param_5,-0x8000000000000000,
                                 0x7fffffffffffffff);
      *param_3 = dVar5;
    }
    break;
  case 7:
    if (param_2 == 0x2b) {
      dVar5 = (double)ImAddClampOverflow<unsigned_long_long>((ulong)*param_4,(long)*param_5,0,-1);
      *param_3 = dVar5;
    }
    if (param_2 == 0x2d) {
      dVar5 = (double)ImSubClampOverflow<unsigned_long_long>((ulong)*param_4,(long)*param_5,0,-1);
      *param_3 = dVar5;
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
      *param_3 = *param_4 + *param_5;
    }
    if (param_2 == 0x2d) {
      *param_3 = *param_4 - *param_5;
    }
    break;
  case 10:
  default:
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
/* unsigned char ImAddClampOverflow<unsigned char>(unsigned char, unsigned char, unsigned char,
   unsigned char) */

byte ImAddClampOverflow<unsigned_char>(byte param_1,byte param_2,byte param_3,byte param_4)

{
  undefined1 local_1;
  
  if ((param_2 == 0) ||
     (local_1 = param_4, (int)(uint)param_1 <= (int)((uint)param_4 - (uint)param_2))) {
    local_1 = param_1 + param_2;
  }
  return local_1;
}

// ===== ImSubClampOverflow<unsigned_char> @ 00097658 =====
/* unsigned char ImSubClampOverflow<unsigned char>(unsigned char, unsigned char, unsigned char,
   unsigned char) */

byte ImSubClampOverflow<unsigned_char>(byte param_1,byte param_2,byte param_3,byte param_4)

{
  undefined1 local_1;
  
  if ((param_2 == 0) || (local_1 = param_3, (uint)param_3 + (uint)param_2 <= (uint)param_1)) {
    local_1 = param_1 - param_2;
  }
  return local_1;
}

// ===== ImAddClampOverflow<short> @ 000976f8 =====
/* short ImAddClampOverflow<short>(short, short, short, short) */

long ImAddClampOverflow<short>(short param_1,short param_2,short param_3,short param_4)

{
  short local_2;
  
  if (((-1 < param_2) || (local_2 = param_3, (int)param_3 - (int)param_2 <= (int)param_1)) &&
     ((param_2 < 1 || (local_2 = param_4, (int)param_1 <= (int)param_4 - (int)param_2)))) {
    local_2 = param_1 + param_2;
  }
  return (long)local_2;
}

// ===== ImSubClampOverflow<short> @ 00097798 =====
/* short ImSubClampOverflow<short>(short, short, short, short) */

long ImSubClampOverflow<short>(short param_1,short param_2,short param_3,short param_4)

{
  short local_2;
  
  if (((param_2 < 1) || (local_2 = param_3, (int)param_3 + (int)param_2 <= (int)param_1)) &&
     ((-1 < param_2 || (local_2 = param_4, (int)param_1 <= (int)param_4 + (int)param_2)))) {
    local_2 = param_1 - param_2;
  }
  return (long)local_2;
}

// ===== ImAddClampOverflow<unsigned_short> @ 00097838 =====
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
/* unsigned int ImAddClampOverflow<unsigned int>(unsigned int, unsigned int, unsigned int, unsigned
   int) */

int ImAddClampOverflow<unsigned_int>(uint param_1,int param_2,int param_3,int param_4)

{
  undefined4 local_4;
  
  if ((param_2 == 0) || (local_4 = param_4, param_1 <= (uint)(param_4 - param_2))) {
    local_4 = param_1 + param_2;
  }
  return local_4;
}

// ===== ImSubClampOverflow<unsigned_int> @ 00097b5c =====
/* unsigned int ImSubClampOverflow<unsigned int>(unsigned int, unsigned int, unsigned int, unsigned
   int) */

int ImSubClampOverflow<unsigned_int>(uint param_1,int param_2,int param_3,int param_4)

{
  undefined4 local_4;
  
  if ((param_2 == 0) || (local_4 = param_3, (uint)(param_3 + param_2) <= param_1)) {
    local_4 = param_1 - param_2;
  }
  return local_4;
}

// ===== ImAddClampOverflow<long_long> @ 00097c00 =====
/* long long ImAddClampOverflow<long long>(long long, long long, long long, long long) */

long ImAddClampOverflow<long_long>(long param_1,long param_2,long param_3,long param_4)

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

long ImSubClampOverflow<long_long>(long param_1,long param_2,long param_3,long param_4)

{
  long local_8;
  
  if (((param_2 < 1) || (local_8 = param_3, param_3 + param_2 <= param_1)) &&
     ((-1 < param_2 || (local_8 = param_4, param_1 <= param_4 + param_2)))) {
    local_8 = param_1 - param_2;
  }
  return local_8;
}

// ===== ImAddClampOverflow<unsigned_long_long> @ 00097d40 =====
/* unsigned long long ImAddClampOverflow<unsigned long long>(unsigned long long, unsigned long long,
   unsigned long long, unsigned long long) */

long ImAddClampOverflow<unsigned_long_long>(ulong param_1,long param_2,long param_3,long param_4)

{
  undefined8 local_8;
  
  if ((param_2 == 0) || (local_8 = param_4, param_1 <= (ulong)(param_4 - param_2))) {
    local_8 = param_1 + param_2;
  }
  return local_8;
}

// ===== ImSubClampOverflow<unsigned_long_long> @ 00097de4 =====
/* unsigned long long ImSubClampOverflow<unsigned long long>(unsigned long long, unsigned long long,
   unsigned long long, unsigned long long) */

long ImSubClampOverflow<unsigned_long_long>(ulong param_1,long param_2,long param_3,long param_4)

{
  undefined8 local_8;
  
  if ((param_2 == 0) || (local_8 = param_3, (ulong)(param_3 + param_2) <= param_1)) {
    local_8 = param_1 - param_2;
  }
  return local_8;
}

// ===== ImGui::DataTypeApplyFromText @ 00097e88 =====
/* ImGui::DataTypeApplyFromText(char const*, int, void*, char const*) */

bool ImGui::DataTypeApplyFromText(char *param_1,uint param_2,undefined2 *param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  size_t *psVar3;
  char *local_68;
  char *local_50;
  bool local_41;
  char acStack_40 [32];
  undefined1 auStack_20 [8];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_50 = param_1;
  while (bVar1 = ImCharIsBlankA(*local_50), bVar1) {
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
      local_68 = ImParseFormatSanitizeForScanning
                           (param_4,acStack_40,(char *)&segment_command_00000020);
    }
    iVar2 = _sscanf(local_50,local_68);
    if (iVar2 < 1) {
      local_41 = false;
    }
    else {
      if (*psVar3 < 4) {
        if (param_2 == 0) {
          iVar2 = ImClamp<int>(0,-0x80,0x7f);
          *(char *)param_3 = (char)iVar2;
        }
        else if (param_2 == 1) {
          iVar2 = ImClamp<int>(0,0,0xff);
          *(char *)param_3 = (char)iVar2;
        }
        else if (param_2 == 2) {
          iVar2 = ImClamp<int>(0,-0x8000,0x7fff);
          *param_3 = (short)iVar2;
        }
        else {
          if (param_2 != 3) {
            ___assert_rtn("DataTypeApplyFromText","imgui_widgets.cpp",0x851,"0");
          }
          iVar2 = ImClamp<int>(0,0,0xffff);
          *param_3 = (short)iVar2;
        }
      }
      iVar2 = _memcmp(auStack_20,param_3,*psVar3);
      local_41 = iVar2 != 0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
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

char * ImParseFormatSanitizeForScanning(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  char *local_20;
  char *local_18;
  
  pcVar5 = ImParseFormatFindEnd(param_1);
  if (param_3 <= pcVar5 + (1 - (long)param_1)) {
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

undefined4 ImGui::DataTypeCompare(undefined4 param_1,double *param_2,double *param_3)

{
  undefined4 local_14;
  
  switch(param_1) {
  case 0:
    local_14 = DataTypeCompareT<signed_char>((char *)param_2,(char *)param_3);
    break;
  case 1:
    local_14 = DataTypeCompareT<unsigned_char>((byte *)param_2,(byte *)param_3);
    break;
  case 2:
    local_14 = DataTypeCompareT<short>((short *)param_2,(short *)param_3);
    break;
  case 3:
    local_14 = DataTypeCompareT<unsigned_short>((ushort *)param_2,(ushort *)param_3);
    break;
  case 4:
    local_14 = DataTypeCompareT<int>((int *)param_2,(int *)param_3);
    break;
  case 5:
    local_14 = DataTypeCompareT<unsigned_int>((uint *)param_2,(uint *)param_3);
    break;
  case 6:
    local_14 = DataTypeCompareT<long_long>((long *)param_2,(long *)param_3);
    break;
  case 7:
    local_14 = DataTypeCompareT<unsigned_long_long>((ulong *)param_2,(ulong *)param_3);
    break;
  case 8:
    local_14 = DataTypeCompareT<float>((float *)param_2,(float *)param_3);
    break;
  case 9:
    local_14 = DataTypeCompareT<double>(param_2,param_3);
    break;
  case 10:
  default:
    ___assert_rtn("DataTypeCompare","imgui_widgets.cpp",0x86f,"0");
  }
  return local_14;
}

// ===== DataTypeCompareT<signed_char> @ 00098544 =====
/* int DataTypeCompareT<signed char>(signed char const*, signed char const*) */

undefined4 DataTypeCompareT<signed_char>(char *param_1,char *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = 0xffffffff;
  }
  else if (*param_2 < *param_1) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  return local_4;
}

// ===== DataTypeCompareT<unsigned_char> @ 000985b4 =====
/* int DataTypeCompareT<unsigned char>(unsigned char const*, unsigned char const*) */

undefined4 DataTypeCompareT<unsigned_char>(byte *param_1,byte *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = 0xffffffff;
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

undefined4 DataTypeCompareT<short>(short *param_1,short *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = 0xffffffff;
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

undefined4 DataTypeCompareT<unsigned_short>(ushort *param_1,ushort *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = 0xffffffff;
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

undefined4 DataTypeCompareT<int>(int *param_1,int *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = 0xffffffff;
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

undefined4 DataTypeCompareT<unsigned_int>(uint *param_1,uint *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = 0xffffffff;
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

undefined4 DataTypeCompareT<long_long>(long *param_1,long *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = 0xffffffff;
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

undefined4 DataTypeCompareT<unsigned_long_long>(ulong *param_1,ulong *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = 0xffffffff;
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

undefined4 DataTypeCompareT<float>(float *param_1,float *param_2)

{
  undefined4 local_4;
  
  if (*param_2 <= *param_1) {
    if (*param_1 <= *param_2) {
      local_4 = 0;
    }
    else {
      local_4 = 1;
    }
  }
  else {
    local_4 = 0xffffffff;
  }
  return local_4;
}

// ===== DataTypeCompareT<double> @ 00098934 =====
/* int DataTypeCompareT<double>(double const*, double const*) */

undefined4 DataTypeCompareT<double>(double *param_1,double *param_2)

{
  undefined4 local_4;
  
  if (*param_2 <= *param_1) {
    if (*param_1 <= *param_2) {
      local_4 = 0;
    }
    else {
      local_4 = 1;
    }
  }
  else {
    local_4 = 0xffffffff;
  }
  return local_4;
}

// ===== ImGui::DataTypeClamp @ 000989a4 =====
/* ImGui::DataTypeClamp(int, void*, void const*, void const*) */

byte ImGui::DataTypeClamp(undefined4 param_1,double *param_2,double *param_3,double *param_4)

{
  byte local_11;
  
  switch(param_1) {
  case 0:
    local_11 = DataTypeClampT<signed_char>((char *)param_2,(char *)param_3,(char *)param_4);
    local_11 = local_11 & 1;
    break;
  case 1:
    local_11 = DataTypeClampT<unsigned_char>((byte *)param_2,(byte *)param_3,(byte *)param_4);
    local_11 = local_11 & 1;
    break;
  case 2:
    local_11 = DataTypeClampT<short>((short *)param_2,(short *)param_3,(short *)param_4);
    local_11 = local_11 & 1;
    break;
  case 3:
    local_11 = DataTypeClampT<unsigned_short>((ushort *)param_2,(ushort *)param_3,(ushort *)param_4)
    ;
    local_11 = local_11 & 1;
    break;
  case 4:
    local_11 = DataTypeClampT<int>((int *)param_2,(int *)param_3,(int *)param_4);
    local_11 = local_11 & 1;
    break;
  case 5:
    local_11 = DataTypeClampT<unsigned_int>((uint *)param_2,(uint *)param_3,(uint *)param_4);
    local_11 = local_11 & 1;
    break;
  case 6:
    local_11 = DataTypeClampT<long_long>((long *)param_2,(long *)param_3,(long *)param_4);
    local_11 = local_11 & 1;
    break;
  case 7:
    local_11 = DataTypeClampT<unsigned_long_long>
                         ((ulong *)param_2,(ulong *)param_3,(ulong *)param_4);
    local_11 = local_11 & 1;
    break;
  case 8:
    local_11 = DataTypeClampT<float>((float *)param_2,(float *)param_3,(float *)param_4);
    local_11 = local_11 & 1;
    break;
  case 9:
    local_11 = DataTypeClampT<double>(param_2,param_3,param_4);
    local_11 = local_11 & 1;
    break;
  case 10:
  default:
    ___assert_rtn("DataTypeClamp","imgui_widgets.cpp",0x88c,"0");
  }
  return local_11;
}

// ===== DataTypeClampT<signed_char> @ 00098b70 =====
/* bool DataTypeClampT<signed char>(signed char*, signed char const*, signed char const*) */

undefined1 DataTypeClampT<signed_char>(char *param_1,char *param_2,char *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (char *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (char *)0x0) || (*param_1 <= *param_3)) {
      local_1 = 0;
    }
    else {
      *param_1 = *param_3;
      local_1 = 1;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = 1;
  }
  return local_1;
}

// ===== DataTypeClampT<unsigned_char> @ 00098c3c =====
/* bool DataTypeClampT<unsigned char>(unsigned char*, unsigned char const*, unsigned char const*) */

undefined1 DataTypeClampT<unsigned_char>(byte *param_1,byte *param_2,byte *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (byte *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (byte *)0x0) || (*param_1 <= *param_3)) {
      local_1 = 0;
    }
    else {
      *param_1 = *param_3;
      local_1 = 1;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = 1;
  }
  return local_1;
}

// ===== DataTypeClampT<short> @ 00098d08 =====
/* bool DataTypeClampT<short>(short*, short const*, short const*) */

undefined1 DataTypeClampT<short>(short *param_1,short *param_2,short *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (short *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (short *)0x0) || (*param_1 <= *param_3)) {
      local_1 = 0;
    }
    else {
      *param_1 = *param_3;
      local_1 = 1;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = 1;
  }
  return local_1;
}

// ===== DataTypeClampT<unsigned_short> @ 00098dd4 =====
/* bool DataTypeClampT<unsigned short>(unsigned short*, unsigned short const*, unsigned short
   const*) */

undefined1 DataTypeClampT<unsigned_short>(ushort *param_1,ushort *param_2,ushort *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (ushort *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (ushort *)0x0) || (*param_1 <= *param_3)) {
      local_1 = 0;
    }
    else {
      *param_1 = *param_3;
      local_1 = 1;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = 1;
  }
  return local_1;
}

// ===== DataTypeClampT<int> @ 00098ea0 =====
/* bool DataTypeClampT<int>(int*, int const*, int const*) */

undefined1 DataTypeClampT<int>(int *param_1,int *param_2,int *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (int *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (int *)0x0) || (*param_1 <= *param_3)) {
      local_1 = 0;
    }
    else {
      *param_1 = *param_3;
      local_1 = 1;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = 1;
  }
  return local_1;
}

// ===== DataTypeClampT<unsigned_int> @ 00098f6c =====
/* bool DataTypeClampT<unsigned int>(unsigned int*, unsigned int const*, unsigned int const*) */

undefined1 DataTypeClampT<unsigned_int>(uint *param_1,uint *param_2,uint *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (uint *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (uint *)0x0) || (*param_1 <= *param_3)) {
      local_1 = 0;
    }
    else {
      *param_1 = *param_3;
      local_1 = 1;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = 1;
  }
  return local_1;
}

// ===== DataTypeClampT<long_long> @ 00099038 =====
/* bool DataTypeClampT<long long>(long long*, long long const*, long long const*) */

undefined1 DataTypeClampT<long_long>(long *param_1,long *param_2,long *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (long *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (long *)0x0) || (*param_1 <= *param_3)) {
      local_1 = 0;
    }
    else {
      *param_1 = *param_3;
      local_1 = 1;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = 1;
  }
  return local_1;
}

// ===== DataTypeClampT<unsigned_long_long> @ 00099104 =====
/* bool DataTypeClampT<unsigned long long>(unsigned long long*, unsigned long long const*, unsigned
   long long const*) */

undefined1 DataTypeClampT<unsigned_long_long>(ulong *param_1,ulong *param_2,ulong *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (ulong *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (ulong *)0x0) || (*param_1 <= *param_3)) {
      local_1 = 0;
    }
    else {
      *param_1 = *param_3;
      local_1 = 1;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = 1;
  }
  return local_1;
}

// ===== DataTypeClampT<float> @ 000991d0 =====
/* bool DataTypeClampT<float>(float*, float const*, float const*) */

undefined1 DataTypeClampT<float>(float *param_1,float *param_2,float *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (float *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (float *)0x0) || (*param_1 <= *param_3)) {
      local_1 = 0;
    }
    else {
      *param_1 = *param_3;
      local_1 = 1;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = 1;
  }
  return local_1;
}

// ===== DataTypeClampT<double> @ 0009929c =====
/* bool DataTypeClampT<double>(double*, double const*, double const*) */

undefined1 DataTypeClampT<double>(double *param_1,double *param_2,double *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (double *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (double *)0x0) || (*param_1 <= *param_3)) {
      local_1 = 0;
    }
    else {
      *param_1 = *param_3;
      local_1 = 1;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = 1;
  }
  return local_1;
}

// ===== ImGui::DragBehavior @ 00099368 =====
/* ImGui::DragBehavior(unsigned int, int, void*, float, void const*, void const*, char const*, int)
    */

bool ImGui::DragBehavior(float param_1,int param_2,int param_3,double *param_4,double *param_5,
                        double *param_6,char *param_7,uint param_8)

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
  int local_28;
  bool local_21;
  
  if ((param_8 == 1) || (bVar5 = false, (param_8 & 0x7000000f) == 0)) {
    bVar5 = true;
  }
  local_5c = param_8;
  local_58 = param_7;
  local_50 = param_6;
  local_48 = param_5;
  local_3c = param_1;
  local_38 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  if (bVar5) {
    local_68 = _GImGui;
    if (*(int *)(_GImGui + 0x406c) == param_2) {
      if ((*(int *)(_GImGui + 0x4090) == 1) && ((*(byte *)(_GImGui + 0xe50) & 1) == 0)) {
        ClearActiveID();
      }
      else if (((*(int *)(_GImGui + 0x4090) == 2) || (*(int *)(_GImGui + 0x4090) == 3)) &&
              ((*(int *)(&DAT_00004b20 + _GImGui) == param_2 &&
               ((*(byte *)(_GImGui + 0x4078) & 1) == 0)))) {
        ClearActiveID();
      }
    }
    if (*(int *)(local_68 + 0x406c) == local_28) {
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
  ___assert_rtn("DragBehavior","imgui_widgets.cpp",0x93f,
                "(flags == 1 || (flags & ImGuiSliderFlags_InvalidMask_) == 0) && \"Invalid ImGuiSliderFlags flags! Has the \'float power\' argument been mistakenly cast to flags? Call function with ImGuiSliderFlags_Logarithmic flags instead.\""
               );
}

