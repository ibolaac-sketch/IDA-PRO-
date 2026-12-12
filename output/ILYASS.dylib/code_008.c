// ===== ImDrawList::AddPolyline @ 0005e880 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImDrawList::AddPolyline(ImVec2 const*, int, unsigned int, int, float) */

void __thiscall
ImDrawList::AddPolyline
          (ImDrawList *this,ImVec2 *param_1,int param_2,uint param_3,int param_4,float param_5)

{
  ImVec2 *pIVar1;
  ImVec2 *pIVar2;
  undefined8 *puVar3;
  short sVar4;
  short sVar5;
  ImVec2 IVar6;
  ImVec2 IVar7;
  ImVec2 IVar8;
  ImVec2 IVar9;
  ImVec2 IVar10;
  ImVec2 IVar11;
  ImVec2 IVar12;
  ImVec2 IVar13;
  ImVec2 IVar14;
  ImVec2 IVar15;
  ImVec2 IVar16;
  ImVec2 IVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  int local_2e4;
  int local_2e0;
  int local_2dc;
  int local_298;
  int local_294;
  float local_270;
  int local_26c;
  uint local_258;
  uint local_254;
  int local_250;
  int local_24c;
  int local_244;
  float local_228;
  float local_224;
  int local_208;
  int local_1fc;
  float local_1e0;
  float local_1d8;
  float local_1d4;
  int local_1c8;
  int local_1c4;
  ImVec2 local_1c0 [2];
  ImVec2 local_1b0;
  float local_1a8;
  float fStack_1a4;
  ImVec2 local_1a0;
  float local_198;
  float fStack_194;
  ImVec2 local_190;
  float local_188;
  float fStack_184;
  ImVec2 local_180;
  float local_178;
  float fStack_174;
  ImVec2 local_170;
  float local_168;
  float fStack_164;
  ImVec2 local_160;
  float local_158;
  float fStack_154;
  ImVec2 local_150;
  float local_148;
  float fStack_144;
  int local_140;
  float local_13c;
  int local_138;
  int local_134;
  ImVec2 local_130;
  ImVec2 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  ImVec2 *local_110;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  ImVec2 local_e4;
  float local_dc;
  float fStack_d8;
  ImVec2 local_d4;
  float local_cc;
  float fStack_c8;
  ImVec2 local_c4;
  float local_bc;
  float fStack_b8;
  ImVec2 local_b4;
  float local_ac;
  float fStack_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int local_90;
  int local_8c;
  ImVec2 *local_88;
  ImVec2 *local_80;
  uint local_74;
  int local_70;
  byte local_69;
  float local_68;
  int local_64;
  uint local_60;
  float local_5c;
  byte local_55;
  int local_54;
  undefined8 local_50;
  byte local_41;
  float local_40;
  int local_3c;
  uint local_38;
  int local_34;
  ImVec2 *local_30;
  ImDrawList *local_28;
  
  if ((1 < param_2) && ((param_3 & 0xff000000) != 0)) {
    local_41 = (param_4 & 1U) != 0;
    local_50 = **(undefined8 **)(this + 0x38);
    local_244 = param_2;
    if (!(bool)local_41) {
      local_244 = param_2 + -1;
    }
    local_54 = local_244;
    local_55 = *(float *)(this + 0xc0) < param_5;
    local_40 = param_5;
    local_3c = param_4;
    local_38 = param_3;
    local_34 = param_2;
    local_30 = param_1;
    local_28 = this;
    if ((*(uint *)(this + 0x30) & 1) == 0) {
      PrimReserve(this,local_244 * 6,local_244 << 2);
      for (local_208 = 0; local_208 < local_54; local_208 = local_208 + 1) {
        if (local_208 + 1 == local_34) {
          local_2e4 = 0;
        }
        else {
          local_2e4 = local_208 + 1;
        }
        pIVar1 = local_30 + local_208;
        pIVar2 = local_30 + local_2e4;
        local_224 = pIVar2->field0_0x0 - pIVar1->field0_0x0;
        local_228 = pIVar2->field1_0x4 - pIVar1->field1_0x4;
        fVar20 = local_228 * local_228 + local_224 * local_224;
        if (0.0 < fVar20) {
          fVar20 = (float)ImRsqrt(fVar20);
          local_224 = local_224 * fVar20;
          local_228 = local_228 * fVar20;
        }
        local_224 = local_224 * local_40 * 0.5;
        local_228 = local_228 * local_40 * 0.5;
        **(float **)(this + 0x48) = pIVar1->field0_0x0 + local_228;
        *(float *)(*(long *)(this + 0x48) + 4) = pIVar1->field1_0x4 - local_224;
        *(undefined8 *)(*(long *)(this + 0x48) + 8) = local_50;
        *(uint *)(*(long *)(this + 0x48) + 0x10) = local_38;
        *(float *)(*(long *)(this + 0x48) + 0x14) = pIVar2->field0_0x0 + local_228;
        *(float *)(*(long *)(this + 0x48) + 0x18) = pIVar2->field1_0x4 - local_224;
        *(undefined8 *)(*(long *)(this + 0x48) + 0x1c) = local_50;
        *(uint *)(*(long *)(this + 0x48) + 0x24) = local_38;
        *(float *)(*(long *)(this + 0x48) + 0x28) = pIVar2->field0_0x0 - local_228;
        *(float *)(*(long *)(this + 0x48) + 0x2c) = pIVar2->field1_0x4 + local_224;
        *(undefined8 *)(*(long *)(this + 0x48) + 0x30) = local_50;
        *(uint *)(*(long *)(this + 0x48) + 0x38) = local_38;
        *(float *)(*(long *)(this + 0x48) + 0x3c) = pIVar1->field0_0x0 - local_228;
        *(float *)(*(long *)(this + 0x48) + 0x40) = pIVar1->field1_0x4 + local_224;
        *(undefined8 *)(*(long *)(this + 0x48) + 0x44) = local_50;
        *(uint *)(*(long *)(this + 0x48) + 0x4c) = local_38;
        *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x50;
        **(undefined2 **)(this + 0x50) = (short)*(undefined4 *)(this + 0x34);
        *(short *)(*(long *)(this + 0x50) + 2) = (short)*(undefined4 *)(this + 0x34) + 1;
        *(short *)(*(long *)(this + 0x50) + 4) = (short)*(undefined4 *)(this + 0x34) + 2;
        *(short *)(*(long *)(this + 0x50) + 6) = (short)*(undefined4 *)(this + 0x34);
        *(short *)(*(long *)(this + 0x50) + 8) = (short)*(undefined4 *)(this + 0x34) + 2;
        *(short *)(*(long *)(this + 0x50) + 10) = (short)*(undefined4 *)(this + 0x34) + 3;
        *(long *)(this + 0x50) = *(long *)(this + 0x50) + 0xc;
        *(int *)(this + 0x34) = *(int *)(this + 0x34) + 4;
      }
    }
    else {
      local_5c = *(float *)(this + 0xc0);
      local_60 = param_3 & 0xffffff;
      local_40 = ImMax<float>(param_5,1.0);
      local_64 = (int)local_40;
      fVar20 = (float)local_64;
      local_68 = local_40 - fVar20;
      local_69 = false;
      if (((*(uint *)(this + 0x30) >> 1 & 1) != 0) && (local_69 = false, local_64 < 0x3f)) {
        fVar20 = 1e-05;
        local_69 = false;
        if (local_68 <= 1e-05) {
          fVar20 = 1.0;
          local_69 = local_5c == 1.0;
        }
      }
      if ((bool)local_69 == false) {
        if ((local_55 & 1) == 0) {
          local_250 = local_54 * 0xc;
        }
        else {
          local_250 = local_54 * 0x12;
        }
        local_24c = local_250;
      }
      else {
        local_24c = local_54 * 6;
      }
      local_70 = local_24c;
      if ((bool)local_69 == false) {
        if ((local_55 & 1) == 0) {
          local_258 = local_34 * 3;
        }
        else {
          local_258 = local_34 << 2;
        }
        local_254 = local_258;
      }
      else {
        local_254 = local_34 << 1;
      }
      local_74 = local_254;
      PrimReserve(this,local_24c,local_254);
      ImVector<ImVec2>::reserve_discard((int)*(undefined8 *)(this + 0x38) + 0x30);
      local_80 = *(ImVec2 **)(*(long *)(this + 0x38) + 0x38);
      local_88 = local_80 + local_34;
      for (local_8c = 0; pIVar1 = local_30, local_8c < local_54; local_8c = local_8c + 1) {
        if (local_8c + 1 == local_34) {
          local_26c = 0;
        }
        else {
          local_26c = local_8c + 1;
        }
        local_90 = local_26c;
        fVar20 = local_30[local_26c].field0_0x0 - local_30[local_8c].field0_0x0;
        local_98 = local_30[local_26c].field1_0x4 - local_30[local_8c].field1_0x4;
        local_9c = local_98 * local_98 + fVar20 * fVar20;
        local_94 = fVar20;
        if (0.0 < local_9c) {
          fVar20 = (float)ImRsqrt(local_9c);
          local_94 = local_94 * fVar20;
          local_98 = local_98 * fVar20;
          local_a0 = fVar20;
        }
        local_80[local_8c].field0_0x0 = local_98;
        local_80[local_8c].field1_0x4 = -local_94;
      }
      if ((local_41 & 1) == 0) {
        local_80[local_34 + -1] = local_80[local_34 + -2];
      }
      if (((local_69 & 1) == 0) && ((local_55 & 1) != 0)) {
        local_13c = (local_40 - local_5c) * 0.5;
        if ((local_41 & 1) == 0) {
          local_140 = local_34 + -1;
          fVar20 = local_5c;
          local_150.field0_0x0 = (float)operator*(local_80,local_13c + local_5c);
          local_150.field1_0x4 = fVar20;
          local_148 = (float)operator+(pIVar1,&local_150);
          pIVar1 = local_30;
          IVar13.field1_0x4 = fVar20;
          IVar13.field0_0x0 = local_148;
          *local_88 = IVar13;
          fStack_144 = fVar20;
          local_160.field0_0x0 = (float)operator*(local_80,local_13c);
          local_160.field1_0x4 = fVar20;
          local_158 = (float)operator+(pIVar1,&local_160);
          pIVar1 = local_30;
          IVar12.field1_0x4 = fVar20;
          IVar12.field0_0x0 = local_158;
          local_88[1] = IVar12;
          fStack_154 = fVar20;
          local_170.field0_0x0 = (float)operator*(local_80,local_13c);
          local_170.field1_0x4 = fVar20;
          local_168 = (float)operator-(pIVar1,&local_170);
          pIVar1 = local_30;
          IVar11.field1_0x4 = fVar20;
          IVar11.field0_0x0 = local_168;
          local_88[2] = IVar11;
          fVar18 = local_5c;
          fStack_164 = fVar20;
          local_180.field0_0x0 = (float)operator*(local_80,local_13c + local_5c);
          local_180.field1_0x4 = fVar18;
          local_178 = (float)operator-(pIVar1,&local_180);
          IVar10.field1_0x4 = fVar18;
          IVar10.field0_0x0 = local_178;
          local_88[3] = IVar10;
          pIVar1 = local_30 + local_140;
          fVar20 = local_5c;
          fStack_174 = fVar18;
          local_190.field0_0x0 = (float)operator*(local_80 + local_140,local_13c + local_5c);
          local_190.field1_0x4 = fVar20;
          local_188 = (float)operator+(pIVar1,&local_190);
          IVar9.field1_0x4 = fVar20;
          IVar9.field0_0x0 = local_188;
          local_88[local_140 * 4] = IVar9;
          pIVar1 = local_30 + local_140;
          fStack_184 = fVar20;
          local_1a0.field0_0x0 = (float)operator*(local_80 + local_140,local_13c);
          local_1a0.field1_0x4 = fVar20;
          local_198 = (float)operator+(pIVar1,&local_1a0);
          IVar8.field1_0x4 = fVar20;
          IVar8.field0_0x0 = local_198;
          local_88[local_140 * 4 + 1] = IVar8;
          pIVar1 = local_30 + local_140;
          fStack_194 = fVar20;
          local_1b0.field0_0x0 = (float)operator*(local_80 + local_140,local_13c);
          local_1b0.field1_0x4 = fVar20;
          local_1a8 = (float)operator-(pIVar1,&local_1b0);
          IVar7.field1_0x4 = fVar20;
          IVar7.field0_0x0 = local_1a8;
          local_88[local_140 * 4 + 2] = IVar7;
          pIVar1 = local_30 + local_140;
          fVar18 = local_5c;
          fStack_1a4 = fVar20;
          local_1c0[0].field0_0x0 = (float)operator*(local_80 + local_140,local_13c + local_5c);
          local_1c0[0].field1_0x4 = fVar18;
          fVar20 = (float)operator-(pIVar1,local_1c0);
          IVar6.field1_0x4 = fVar18;
          IVar6.field0_0x0 = fVar20;
          local_88[local_140 * 4 + 3] = IVar6;
        }
        local_1c4 = *(int *)(this + 0x34);
        for (local_1c8 = 0; local_1c8 < local_54; local_1c8 = local_1c8 + 1) {
          if (local_1c8 + 1 == local_34) {
            local_2dc = 0;
          }
          else {
            local_2dc = local_1c8 + 1;
          }
          if (local_1c8 + 1 == local_34) {
            local_2e0 = *(int *)(this + 0x34);
          }
          else {
            local_2e0 = local_1c4 + 4;
          }
          local_1d4 = (local_80[local_1c8].field0_0x0 + local_80[local_2dc].field0_0x0) * 0.5;
          local_1d8 = (local_80[local_1c8].field1_0x4 + local_80[local_2dc].field1_0x4) * 0.5;
          local_1e0 = local_1d8 * local_1d8 + local_1d4 * local_1d4;
          if (1e-06 < local_1e0) {
            local_1e0 = 1.0 / local_1e0;
            if (100.0 < local_1e0) {
              local_1e0 = 100.0;
            }
            local_1d4 = local_1d4 * local_1e0;
            local_1d8 = local_1d8 * local_1e0;
          }
          fVar20 = local_1d4 * (local_13c + local_5c);
          fVar18 = local_1d8 * (local_13c + local_5c);
          pIVar1 = local_88 + (local_2dc << 2);
          pIVar1->field0_0x0 = local_30[local_2dc].field0_0x0 + fVar20;
          pIVar1->field1_0x4 = local_30[local_2dc].field1_0x4 + fVar18;
          pIVar1[1].field0_0x0 = local_30[local_2dc].field0_0x0 + local_1d4 * local_13c;
          pIVar1[1].field1_0x4 = local_30[local_2dc].field1_0x4 + local_1d8 * local_13c;
          pIVar1[2].field0_0x0 = local_30[local_2dc].field0_0x0 - local_1d4 * local_13c;
          pIVar1[2].field1_0x4 = local_30[local_2dc].field1_0x4 - local_1d8 * local_13c;
          pIVar1[3].field0_0x0 = local_30[local_2dc].field0_0x0 - fVar20;
          pIVar1[3].field1_0x4 = local_30[local_2dc].field1_0x4 - fVar18;
          sVar4 = (short)local_2e0;
          **(short **)(this + 0x50) = sVar4 + 1;
          sVar5 = (short)local_1c4;
          *(short *)(*(long *)(this + 0x50) + 2) = sVar5 + 1;
          *(short *)(*(long *)(this + 0x50) + 4) = sVar5 + 2;
          *(short *)(*(long *)(this + 0x50) + 6) = sVar5 + 2;
          *(short *)(*(long *)(this + 0x50) + 8) = sVar4 + 2;
          *(short *)(*(long *)(this + 0x50) + 10) = sVar4 + 1;
          *(short *)(*(long *)(this + 0x50) + 0xc) = sVar4 + 1;
          *(short *)(*(long *)(this + 0x50) + 0xe) = sVar5 + 1;
          *(short *)(*(long *)(this + 0x50) + 0x10) = sVar5;
          *(short *)(*(long *)(this + 0x50) + 0x12) = sVar5;
          *(short *)(*(long *)(this + 0x50) + 0x14) = sVar4;
          *(short *)(*(long *)(this + 0x50) + 0x16) = sVar4 + 1;
          *(short *)(*(long *)(this + 0x50) + 0x18) = sVar4 + 2;
          *(short *)(*(long *)(this + 0x50) + 0x1a) = sVar5 + 2;
          *(short *)(*(long *)(this + 0x50) + 0x1c) = sVar5 + 3;
          *(short *)(*(long *)(this + 0x50) + 0x1e) = sVar5 + 3;
          *(short *)(*(long *)(this + 0x50) + 0x20) = sVar4 + 3;
          *(short *)(*(long *)(this + 0x50) + 0x22) = sVar4 + 2;
          *(long *)(this + 0x50) = *(long *)(this + 0x50) + 0x24;
          local_1c4 = local_2e0;
        }
        for (local_1fc = 0; local_1fc < local_34; local_1fc = local_1fc + 1) {
          **(ImVec2 **)(this + 0x48) = local_88[local_1fc * 4];
          *(undefined8 *)(*(long *)(this + 0x48) + 8) = local_50;
          *(uint *)(*(long *)(this + 0x48) + 0x10) = local_60;
          *(ImVec2 *)(*(long *)(this + 0x48) + 0x14) = local_88[local_1fc * 4 + 1];
          *(undefined8 *)(*(long *)(this + 0x48) + 0x1c) = local_50;
          *(uint *)(*(long *)(this + 0x48) + 0x24) = local_38;
          *(ImVec2 *)(*(long *)(this + 0x48) + 0x28) = local_88[local_1fc * 4 + 2];
          *(undefined8 *)(*(long *)(this + 0x48) + 0x30) = local_50;
          *(uint *)(*(long *)(this + 0x48) + 0x38) = local_38;
          *(ImVec2 *)(*(long *)(this + 0x48) + 0x3c) = local_88[local_1fc * 4 + 3];
          *(undefined8 *)(*(long *)(this + 0x48) + 0x44) = local_50;
          *(uint *)(*(long *)(this + 0x48) + 0x4c) = local_60;
          *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x50;
        }
      }
      else {
        if ((local_69 & 1) == 0) {
          local_270 = local_5c;
        }
        else {
          fVar20 = 0.5;
          local_270 = local_40 * 0.5 + 1.0;
        }
        local_a4 = local_270;
        if ((local_41 & 1) == 0) {
          local_b4.field0_0x0 = (float)operator*(local_80,local_270);
          local_b4.field1_0x4 = fVar20;
          local_ac = (float)operator+(pIVar1,&local_b4);
          pIVar1 = local_30;
          IVar17.field1_0x4 = fVar20;
          IVar17.field0_0x0 = local_ac;
          *local_88 = IVar17;
          fStack_a8 = fVar20;
          local_c4.field0_0x0 = (float)operator*(local_80,local_a4);
          local_c4.field1_0x4 = fVar20;
          local_bc = (float)operator-(pIVar1,&local_c4);
          IVar16.field1_0x4 = fVar20;
          IVar16.field0_0x0 = local_bc;
          local_88[1] = IVar16;
          pIVar1 = local_30 + (local_34 + -1);
          fStack_b8 = fVar20;
          local_d4.field0_0x0 = (float)operator*(local_80 + (local_34 + -1),local_a4);
          local_d4.field1_0x4 = fVar20;
          local_cc = (float)operator+(pIVar1,&local_d4);
          IVar15.field1_0x4 = fVar20;
          IVar15.field0_0x0 = local_cc;
          local_88[(local_34 + -1) * 2] = IVar15;
          pIVar1 = local_30 + (local_34 + -1);
          fStack_c8 = fVar20;
          local_e4.field0_0x0 = (float)operator*(local_80 + (local_34 + -1),local_a4);
          local_e4.field1_0x4 = fVar20;
          local_dc = (float)operator-(pIVar1,&local_e4);
          IVar14.field1_0x4 = fVar20;
          IVar14.field0_0x0 = local_dc;
          local_88[(local_34 + -1) * 2 + 1] = IVar14;
          fStack_d8 = fVar20;
        }
        local_e8 = *(int *)(this + 0x34);
        for (local_ec = 0; local_ec < local_54; local_ec = local_ec + 1) {
          if (local_ec + 1 == local_34) {
            local_294 = 0;
          }
          else {
            local_294 = local_ec + 1;
          }
          local_f0 = local_294;
          if (local_ec + 1 == local_34) {
            local_298 = *(int *)(this + 0x34);
          }
          else {
            local_298 = 2;
            if ((local_69 & 1) == 0) {
              local_298 = 3;
            }
            local_298 = local_e8 + local_298;
          }
          local_f4 = local_298;
          local_f8 = (local_80[local_ec].field0_0x0 + local_80[local_294].field0_0x0) * 0.5;
          local_fc = (local_80[local_ec].field1_0x4 + local_80[local_294].field1_0x4) * 0.5;
          local_100 = local_fc * local_fc + local_f8 * local_f8;
          if (1e-06 < local_100) {
            local_104 = 1.0 / local_100;
            if (100.0 < local_104) {
              local_104 = 100.0;
            }
            local_f8 = local_f8 * local_104;
            local_fc = local_fc * local_104;
          }
          local_f8 = local_f8 * local_a4;
          local_fc = local_fc * local_a4;
          local_110 = local_88 + (local_294 << 1);
          local_110->field0_0x0 = local_30[local_294].field0_0x0 + local_f8;
          local_110->field1_0x4 = local_30[local_294].field1_0x4 + local_fc;
          local_110[1].field0_0x0 = local_30[local_294].field0_0x0 - local_f8;
          local_110[1].field1_0x4 = local_30[local_294].field1_0x4 - local_fc;
          sVar5 = (short)local_298;
          sVar4 = (short)local_e8;
          if ((local_69 & 1) == 0) {
            **(short **)(this + 0x50) = sVar5;
            *(short *)(*(long *)(this + 0x50) + 2) = sVar4;
            *(short *)(*(long *)(this + 0x50) + 4) = sVar4 + 2;
            *(short *)(*(long *)(this + 0x50) + 6) = sVar4 + 2;
            *(short *)(*(long *)(this + 0x50) + 8) = sVar5 + 2;
            *(short *)(*(long *)(this + 0x50) + 10) = sVar5;
            *(short *)(*(long *)(this + 0x50) + 0xc) = sVar5 + 1;
            *(short *)(*(long *)(this + 0x50) + 0xe) = sVar4 + 1;
            *(short *)(*(long *)(this + 0x50) + 0x10) = sVar4;
            *(short *)(*(long *)(this + 0x50) + 0x12) = sVar4;
            *(short *)(*(long *)(this + 0x50) + 0x14) = sVar5;
            *(short *)(*(long *)(this + 0x50) + 0x16) = sVar5 + 1;
            *(long *)(this + 0x50) = *(long *)(this + 0x50) + 0x18;
          }
          else {
            **(short **)(this + 0x50) = sVar5;
            *(short *)(*(long *)(this + 0x50) + 2) = sVar4;
            *(short *)(*(long *)(this + 0x50) + 4) = sVar4 + 1;
            *(short *)(*(long *)(this + 0x50) + 6) = sVar5 + 1;
            *(short *)(*(long *)(this + 0x50) + 8) = sVar4 + 1;
            *(short *)(*(long *)(this + 0x50) + 10) = sVar5;
            *(long *)(this + 0x50) = *(long *)(this + 0x50) + 0xc;
          }
          local_e8 = local_298;
        }
        if ((local_69 & 1) == 0) {
          for (local_138 = 0; local_138 < local_34; local_138 = local_138 + 1) {
            **(ImVec2 **)(this + 0x48) = local_30[local_138];
            *(undefined8 *)(*(long *)(this + 0x48) + 8) = local_50;
            *(uint *)(*(long *)(this + 0x48) + 0x10) = local_38;
            *(ImVec2 *)(*(long *)(this + 0x48) + 0x14) = local_88[local_138 * 2];
            *(undefined8 *)(*(long *)(this + 0x48) + 0x1c) = local_50;
            *(uint *)(*(long *)(this + 0x48) + 0x24) = local_60;
            *(ImVec2 *)(*(long *)(this + 0x48) + 0x28) = local_88[local_138 * 2 + 1];
            *(undefined8 *)(*(long *)(this + 0x48) + 0x30) = local_50;
            *(uint *)(*(long *)(this + 0x48) + 0x38) = local_60;
            *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x3c;
          }
        }
        else {
          puVar3 = (undefined8 *)(*(long *)(*(long *)(this + 0x38) + 0x208) + (long)local_64 * 0x10)
          ;
          uStack_118 = puVar3[1];
          uVar19 = *puVar3;
          local_120._0_4_ = (float)uVar19;
          local_120._4_4_ = (float)((ulong)uVar19 >> 0x20);
          fVar20 = local_120._4_4_;
          fVar18 = (float)local_120;
          local_120 = uVar19;
          ImVec2::ImVec2(&local_128,fVar18,fVar20);
          ImVec2::ImVec2(&local_130,(float)uStack_118,uStack_118._4_4_);
          for (local_134 = 0; local_134 < local_34; local_134 = local_134 + 1) {
            **(ImVec2 **)(this + 0x48) = local_88[local_134 * 2];
            *(ImVec2 *)(*(long *)(this + 0x48) + 8) = local_128;
            *(uint *)(*(long *)(this + 0x48) + 0x10) = local_38;
            *(ImVec2 *)(*(long *)(this + 0x48) + 0x14) = local_88[local_134 * 2 + 1];
            *(ImVec2 *)(*(long *)(this + 0x48) + 0x1c) = local_130;
            *(uint *)(*(long *)(this + 0x48) + 0x24) = local_38;
            *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x28;
          }
        }
      }
      *(uint *)(this + 0x34) = *(int *)(this + 0x34) + (local_74 & 0xffff);
    }
  }
  return;
}


// ===== ImVector<ImVec2>::reserve_discard @ 0005ff68 =====

/* ImVector<ImVec2>::reserve_discard(int) */

void __thiscall ImVector<ImVec2>::reserve_discard(ImVector<ImVec2> *this,int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(this + 4) < param_1) {
    if (*(long *)(this + 8) != 0) {
      ImGui::MemFree(*(void **)(this + 8));
    }
    uVar1 = ImGui::MemAlloc((long)param_1 << 3);
    *(undefined8 *)(this + 8) = uVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImRsqrt @ 0005ffe8 =====

/* ImRsqrt(float) */

float ImRsqrt(float param_1)

{
  return 1.0 / SQRT(param_1);
}


// ===== operator+ @ 00060008 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator+(ImVec2 *param_1,ImVec2 *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 + param_2->field0_0x0,
                 param_1->field1_0x4 + param_2->field1_0x4);
  return local_18.field0_0x0;
}


// ===== operator* @ 00060060 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, float) */

float operator*(ImVec2 *param_1,float param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 * param_2,param_1->field1_0x4 * param_2);
  return local_18.field0_0x0;
}


// ===== operator- @ 000600b0 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator-(ImVec2 *param_1,ImVec2 *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 - param_2->field0_0x0,
                 param_1->field1_0x4 - param_2->field1_0x4);
  return local_18.field0_0x0;
}


// ===== ImDrawList::AddConvexPolyFilled @ 00060108 =====

/* ImDrawList::AddConvexPolyFilled(ImVec2 const*, int, unsigned int) */

void __thiscall
ImDrawList::AddConvexPolyFilled(ImDrawList *this,ImVec2 *param_1,int param_2,uint param_3)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  int local_b8;
  int local_b4;
  float local_a8;
  float local_a0;
  float local_9c;
  int local_88;
  int local_84;
  float local_78;
  float local_74;
  int local_60;
  int local_5c;
  int local_4c;
  
  if ((2 < param_2) && ((param_3 & 0xff000000) != 0)) {
    uVar7 = **(undefined8 **)(this + 0x38);
    if ((*(uint *)(this + 0x30) >> 2 & 1) == 0) {
      PrimReserve(this,(param_2 + -2) * 3,param_2);
      for (local_b4 = 0; local_b4 < param_2; local_b4 = local_b4 + 1) {
        **(ImVec2 **)(this + 0x48) = param_1[local_b4];
        *(undefined8 *)(*(long *)(this + 0x48) + 8) = uVar7;
        *(uint *)(*(long *)(this + 0x48) + 0x10) = param_3;
        *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x14;
      }
      for (local_b8 = 2; local_b8 < param_2; local_b8 = local_b8 + 1) {
        **(undefined2 **)(this + 0x50) = (short)*(undefined4 *)(this + 0x34);
        *(short *)(*(long *)(this + 0x50) + 2) =
             (short)*(undefined4 *)(this + 0x34) + (short)local_b8 + -1;
        *(short *)(*(long *)(this + 0x50) + 4) =
             (short)*(undefined4 *)(this + 0x34) + (short)local_b8;
        *(long *)(this + 0x50) = *(long *)(this + 0x50) + 6;
      }
      *(uint *)(this + 0x34) = *(int *)(this + 0x34) + (param_2 & 0xffffU);
    }
    else {
      fVar8 = *(float *)(this + 0xc0);
      PrimReserve(this,param_2 * 9 + -6,param_2 << 1);
      uVar3 = *(undefined4 *)(this + 0x34);
      sVar5 = (short)*(undefined4 *)(this + 0x34) + 1;
      for (local_4c = 2; sVar4 = (short)uVar3, local_4c < param_2; local_4c = local_4c + 1) {
        **(short **)(this + 0x50) = sVar4;
        *(short *)(*(long *)(this + 0x50) + 2) = sVar4 + ((short)local_4c + -1) * 2;
        *(short *)(*(long *)(this + 0x50) + 4) = sVar4 + (short)(local_4c << 1);
        *(long *)(this + 0x50) = *(long *)(this + 0x50) + 6;
      }
      ImVector<ImVec2>::reserve_discard((int)*(undefined8 *)(this + 0x38) + 0x30);
      lVar6 = *(long *)(*(long *)(this + 0x38) + 0x38);
      local_5c = param_2 + -1;
      for (local_60 = 0; local_60 < param_2; local_60 = local_60 + 1) {
        local_74 = param_1[local_60].field0_0x0 - param_1[local_5c].field0_0x0;
        local_78 = param_1[local_60].field1_0x4 - param_1[local_5c].field1_0x4;
        fVar9 = local_78 * local_78 + local_74 * local_74;
        if (0.0 < fVar9) {
          fVar9 = (float)ImRsqrt(fVar9);
          local_74 = local_74 * fVar9;
          local_78 = local_78 * fVar9;
        }
        *(float *)(lVar6 + (long)local_5c * 8) = local_78;
        *(float *)(lVar6 + (long)local_5c * 8 + 4) = -local_74;
        local_5c = local_60;
      }
      local_84 = param_2 + -1;
      for (local_88 = 0; local_88 < param_2; local_88 = local_88 + 1) {
        pfVar1 = (float *)(lVar6 + (long)local_84 * 8);
        pfVar2 = (float *)(lVar6 + (long)local_88 * 8);
        local_9c = (*pfVar1 + *pfVar2) * 0.5;
        local_a0 = (pfVar1[1] + pfVar2[1]) * 0.5;
        local_a8 = local_a0 * local_a0 + local_9c * local_9c;
        if (1e-06 < local_a8) {
          local_a8 = 1.0 / local_a8;
          if (100.0 < local_a8) {
            local_a8 = 100.0;
          }
          local_9c = local_9c * local_a8;
          local_a0 = local_a0 * local_a8;
        }
        local_9c = local_9c * fVar8 * 0.5;
        local_a0 = local_a0 * fVar8 * 0.5;
        **(float **)(this + 0x48) = param_1[local_88].field0_0x0 - local_9c;
        *(float *)(*(long *)(this + 0x48) + 4) = param_1[local_88].field1_0x4 - local_a0;
        *(undefined8 *)(*(long *)(this + 0x48) + 8) = uVar7;
        *(uint *)(*(long *)(this + 0x48) + 0x10) = param_3;
        *(float *)(*(long *)(this + 0x48) + 0x14) = param_1[local_88].field0_0x0 + local_9c;
        *(float *)(*(long *)(this + 0x48) + 0x18) = param_1[local_88].field1_0x4 + local_a0;
        *(undefined8 *)(*(long *)(this + 0x48) + 0x1c) = uVar7;
        *(uint *)(*(long *)(this + 0x48) + 0x24) = param_3 & 0xffffff;
        *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x28;
        **(short **)(this + 0x50) = sVar4 + (short)(local_88 << 1);
        *(short *)(*(long *)(this + 0x50) + 2) = sVar4 + (short)(local_84 << 1);
        *(short *)(*(long *)(this + 0x50) + 4) = sVar5 + (short)(local_84 << 1);
        *(short *)(*(long *)(this + 0x50) + 6) = sVar5 + (short)(local_84 << 1);
        *(short *)(*(long *)(this + 0x50) + 8) = sVar5 + (short)(local_88 << 1);
        *(short *)(*(long *)(this + 0x50) + 10) = sVar4 + (short)(local_88 << 1);
        *(long *)(this + 0x50) = *(long *)(this + 0x50) + 0xc;
        local_84 = local_88;
      }
      *(uint *)(this + 0x34) = *(int *)(this + 0x34) + (param_2 << 1 & 0xffffU);
    }
  }
  return;
}


// ===== ImDrawList::_PathArcToFastEx @ 00060780 =====

/* ImDrawList::_PathArcToFastEx(ImVec2 const&, float, int, int, int) */

void __thiscall
ImDrawList::_PathArcToFastEx
          (ImDrawList *this,ImVec2 *param_1,float param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  float local_80;
  float fStack_7c;
  int local_74;
  float local_70;
  float fStack_6c;
  int local_64;
  float local_60;
  float fStack_5c;
  int local_58;
  int local_54;
  float *local_50;
  int local_3c;
  int local_30;
  
  if (param_2 < 0.5) {
    ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
  }
  else {
    local_30 = param_5;
    if (param_5 < 1) {
      iVar4 = _CalcCircleAutoSegmentCount(this,param_2);
      local_30 = 0;
      if (iVar4 != 0) {
        local_30 = 0x30 / iVar4;
      }
    }
    iVar4 = ImClamp<int>(local_30,1,0xc);
    iVar5 = ImAbs(param_4 - param_3);
    local_3c = iVar5 + 1;
    bVar3 = false;
    local_30 = iVar4;
    if (1 < iVar4) {
      iVar1 = 0;
      if (iVar4 != 0) {
        iVar1 = iVar5 / iVar4;
      }
      local_3c = iVar1 + 1;
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = iVar5 / iVar4;
      }
      iVar2 = iVar5 - iVar2 * iVar4;
      if (0 < iVar2) {
        bVar3 = true;
        local_3c = iVar1 + 2;
        if (0 < iVar5) {
          local_30 = iVar4 - (iVar4 - iVar2) / 2;
        }
      }
    }
    ImVector<ImVec2>::resize((int)this + 0x78);
    local_50 = (float *)(*(long *)(this + 0x80) + (long)(*(int *)(this + 0x78) - local_3c) * 8);
    if (((param_3 < 0) || (local_54 = param_3, 0x2f < param_3)) &&
       (local_54 = param_3 % 0x30, local_54 < 0)) {
      local_54 = local_54 + 0x30;
    }
    local_64 = param_3;
    local_58 = param_3;
    if (param_4 < param_3) {
      while (param_4 <= local_64) {
        if (local_54 < 0) {
          local_54 = local_54 + 0x30;
        }
        uVar6 = *(undefined8 *)(*(long *)(this + 0x38) + 0x40 + (long)local_54 * 8);
        local_70 = (float)uVar6;
        *local_50 = param_1->field0_0x0 + param_2 * local_70;
        fStack_6c = (float)((ulong)uVar6 >> 0x20);
        local_50[1] = param_1->field1_0x4 + param_2 * fStack_6c;
        local_50 = local_50 + 2;
        local_54 = local_54 - local_30;
        local_64 = local_64 - local_30;
        local_30 = iVar4;
      }
    }
    else {
      while (local_58 <= param_4) {
        if (0x2f < local_54) {
          local_54 = local_54 + -0x30;
        }
        uVar6 = *(undefined8 *)(*(long *)(this + 0x38) + 0x40 + (long)local_54 * 8);
        local_60 = (float)uVar6;
        *local_50 = param_1->field0_0x0 + param_2 * local_60;
        fStack_5c = (float)((ulong)uVar6 >> 0x20);
        local_50[1] = param_1->field1_0x4 + param_2 * fStack_5c;
        local_50 = local_50 + 2;
        local_54 = local_54 + local_30;
        local_58 = local_58 + local_30;
        local_30 = iVar4;
      }
    }
    if (bVar3) {
      local_74 = param_4 % 0x30;
      if (local_74 < 0) {
        local_74 = local_74 + 0x30;
      }
      uVar6 = *(undefined8 *)(*(long *)(this + 0x38) + 0x40 + (long)local_74 * 8);
      local_80 = (float)uVar6;
      *local_50 = param_1->field0_0x0 + param_2 * local_80;
      fStack_7c = (float)((ulong)uVar6 >> 0x20);
      local_50[1] = param_1->field1_0x4 + param_2 * fStack_7c;
    }
  }
  return;
}


// ===== ImAbs @ 00060bc8 =====

/* ImAbs(int) */

int ImAbs(int param_1)

{
  int local_8;
  
  local_8 = param_1;
  if (param_1 < 0) {
    local_8 = -param_1;
  }
  return local_8;
}


// ===== ImDrawList::_PathArcToN @ 00060c08 =====

/* ImDrawList::_PathArcToN(ImVec2 const&, float, float, float, int) */

void __thiscall
ImDrawList::_PathArcToN
          (ImDrawList *this,ImVec2 *param_1,float param_2,float param_3,float param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ImVec2 IStack_40;
  float local_38;
  int local_34;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  local_18 = this;
  if (0.5 <= param_2) {
    ImVector<ImVec2>::reserve((int)this + 0x78);
    for (local_34 = 0; local_34 <= local_30; local_34 = local_34 + 1) {
      local_38 = local_28 + (local_2c - local_28) * ((float)local_34 / (float)local_30);
      fVar1 = local_20->field0_0x0;
      fVar2 = (float)_cosf(local_38);
      fVar2 = local_24 * fVar2;
      fVar3 = local_20->field1_0x4;
      fVar4 = (float)_sinf(local_38);
      ImVec2::ImVec2(&IStack_40,fVar1 + fVar2,fVar3 + local_24 * fVar4);
      ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
    }
  }
  else {
    ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
  }
  return;
}


// ===== ImDrawList::PathArcToFast @ 00060d50 =====

/* ImDrawList::PathArcToFast(ImVec2 const&, float, int, int) */

void __thiscall
ImDrawList::PathArcToFast(ImDrawList *this,ImVec2 *param_1,float param_2,int param_3,int param_4)

{
  if (0.5 <= param_2) {
    _PathArcToFastEx(this,param_1,param_2,(param_3 * 0x30) / 0xc,(param_4 * 0x30) / 0xc,0);
  }
  else {
    ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
  }
  return;
}


// ===== ImDrawList::PathArcTo @ 00060de4 =====

/* ImDrawList::PathArcTo(ImVec2 const&, float, float, float, int) */

void __thiscall
ImDrawList::PathArcTo
          (ImDrawList *this,ImVec2 *param_1,float param_2,float param_3,float param_4,int param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_84;
  int local_80;
  int local_7c;
  ImVec2 IStack_64;
  ImVec2 IStack_5c;
  byte local_52;
  byte local_51;
  float local_50;
  float local_4c;
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  float local_38;
  byte local_31;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  local_18 = this;
  if (0.5 <= param_2) {
    if (param_5 < 1) {
      if (*(float *)(*(long *)(this + 0x38) + 0x1c0) < param_2) {
        fVar2 = (float)ImAbs(param_4 - param_3);
        iVar1 = _CalcCircleAutoSegmentCount(this,local_24);
        iVar1 = ImMax<int>((int)(((float)iVar1 * fVar2) / 6.2831855),(int)(6.2831855 / fVar2));
        _PathArcToN(this,local_20,local_24,local_28,local_2c,iVar1);
      }
      else {
        local_31 = param_4 < param_3;
        local_38 = (param_3 * 48.0) / 6.2831855;
        local_3c = (param_4 * 48.0) / 6.2831855;
        fVar2 = local_38;
        if ((bool)local_31) {
          fVar2 = (float)ImFloor(local_38);
        }
        local_7c = (int)fVar2;
        local_40 = local_7c;
        fVar2 = local_3c;
        if ((local_31 & 1) == 0) {
          fVar2 = (float)ImFloor(local_3c);
        }
        local_80 = (int)fVar2;
        local_44 = local_80;
        if ((local_31 & 1) == 0) {
          local_84 = ImMax<int>(local_80 - local_40,0);
        }
        else {
          local_84 = ImMax<int>(local_40 - local_80,0);
        }
        local_48 = local_84;
        local_4c = ((float)local_40 * 3.1415927 * 2.0) / 48.0;
        local_50 = ((float)local_44 * 3.1415927 * 2.0) / 48.0;
        fVar2 = (float)ImAbs(local_4c - local_28);
        local_51 = 1e-05 <= fVar2;
        fVar2 = (float)ImAbs(local_2c - local_50);
        local_52 = 1e-05 <= fVar2;
        ImVector<ImVec2>::reserve((int)this + 0x78);
        if ((local_51 & 1) != 0) {
          fVar3 = local_20->field0_0x0;
          fVar2 = (float)_cosf(local_28);
          fVar2 = local_24 * fVar2;
          fVar4 = local_20->field1_0x4;
          fVar5 = (float)_sinf(local_28);
          ImVec2::ImVec2(&IStack_5c,fVar3 + fVar2,fVar4 + local_24 * fVar5);
          ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
        }
        if (0 < local_48) {
          _PathArcToFastEx(this,local_20,local_24,local_40,local_44,0);
        }
        if ((local_52 & 1) != 0) {
          fVar3 = local_20->field0_0x0;
          fVar2 = (float)_cosf(local_2c);
          fVar2 = local_24 * fVar2;
          fVar4 = local_20->field1_0x4;
          fVar5 = (float)_sinf(local_2c);
          ImVec2::ImVec2(&IStack_64,fVar3 + fVar2,fVar4 + local_24 * fVar5);
          ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
        }
      }
    }
    else {
      _PathArcToN(this,param_1,param_2,param_3,param_4,param_5);
    }
  }
  else {
    ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
  }
  return;
}


// ===== ImFloor @ 00061224 =====

/* ImFloor(float) */

float ImFloor(float param_1)

{
  int local_8;
  
  if ((0.0 <= param_1) || ((float)(int)param_1 == param_1)) {
    local_8 = (int)param_1;
  }
  else {
    local_8 = (int)param_1 + -1;
  }
  return (float)local_8;
}


// ===== ImMax<int> @ 0006128c =====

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


// ===== ImAbs @ 000612d0 =====

/* ImAbs(float) */

float ImAbs(float param_1)

{
  return ABS(param_1);
}


// ===== ImDrawList::PathEllipticalArcTo @ 000612e8 =====

/* ImDrawList::PathEllipticalArcTo(ImVec2 const&, float, float, float, float, float, int) */

void __thiscall
ImDrawList::PathEllipticalArcTo
          (ImDrawList *this,ImVec2 *param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6,int param_7)

{
  float fVar1;
  float fVar2;
  ImVec2 local_50;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  local_38 = param_7;
  local_34 = param_6;
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  local_18 = this;
  if (param_7 < 1) {
    fVar1 = ImMax<float>(param_2,param_3);
    local_38 = _CalcCircleAutoSegmentCount(this,fVar1);
  }
  ImVector<ImVec2>::reserve((int)this + 0x78);
  local_3c = (float)_cosf(local_2c);
  local_40 = (float)_sinf(local_2c);
  for (local_44 = 0; local_44 - local_38 == 0 || local_44 < local_38; local_44 = local_44 + 1) {
    local_48 = local_30 + (local_34 - local_30) * ((float)local_44 / (float)local_38);
    fVar1 = (float)_cosf(local_44 - local_38,local_48);
    fVar1 = fVar1 * local_24;
    fVar2 = (float)_sinf(local_48);
    ImVec2::ImVec2(&local_50,fVar1,fVar2 * local_28);
    fVar1 = local_40 * local_50.field0_0x0;
    local_50.field0_0x0 =
         (local_50.field0_0x0 * local_3c - local_50.field1_0x4 * local_40) + local_20->field0_0x0;
    local_50.field1_0x4 = local_50.field1_0x4 * local_3c + fVar1 + local_20->field1_0x4;
    ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
  }
  return;
}


// ===== ImBezierCubicCalc @ 0006148c =====

/* ImBezierCubicCalc(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, float) */

float ImBezierCubicCalc(ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,
                       float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ImVec2 local_18;
  
  fVar1 = 1.0 - param_5;
  fVar2 = fVar1 * fVar1 * fVar1;
  fVar4 = fVar1 * 3.0 * fVar1 * param_5;
  fVar1 = fVar1 * 3.0 * param_5 * param_5;
  fVar3 = param_5 * param_5 * param_5;
  ImVec2::ImVec2(&local_18,
                 fVar4 * param_2->field0_0x0 + param_1->field0_0x0 * fVar2 +
                 param_3->field0_0x0 * fVar1 + param_4->field0_0x0 * fVar3,
                 fVar4 * param_2->field1_0x4 + param_1->field1_0x4 * fVar2 +
                 param_3->field1_0x4 * fVar1 + param_4->field1_0x4 * fVar3);
  return local_18.field0_0x0;
}


// ===== ImBezierQuadraticCalc @ 000615c4 =====

/* ImBezierQuadraticCalc(ImVec2 const&, ImVec2 const&, ImVec2 const&, float) */

float ImBezierQuadraticCalc(ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  ImVec2 local_18;
  
  fVar1 = 1.0 - param_4;
  fVar2 = fVar1 * 2.0 * param_4;
  ImVec2::ImVec2(&local_18,
                 fVar2 * param_2->field0_0x0 + param_1->field0_0x0 * fVar1 * fVar1 +
                 param_3->field0_0x0 * param_4 * param_4,
                 fVar2 * param_2->field1_0x4 + param_1->field1_0x4 * fVar1 * fVar1 +
                 param_3->field1_0x4 * param_4 * param_4);
  return local_18.field0_0x0;
}


// ===== ImDrawList::PathBezierCubicCurveTo @ 000616a4 =====

/* ImDrawList::PathBezierCubicCurveTo(ImVec2 const&, ImVec2 const&, ImVec2 const&, int) */

void __thiscall
ImDrawList::PathBezierCubicCurveTo
          (ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,int param_4)

{
  ImVec2 *pIVar1;
  float fVar2;
  int local_48;
  ImVec2 local_40;
  int local_34;
  ImVec2 *local_30;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  local_34 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  pIVar1 = (ImVec2 *)ImVector<ImVec2>::back();
  local_40 = *pIVar1;
  if (local_34 == 0) {
    if (*(float *)(*(long *)(this + 0x38) + 0x14) <= 0.0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("PathBezierCubicCurveTo","imgui_draw.cpp",0x51d,
                    "_Data->CurveTessellationTol > 0.0f");
    }
    PathBezierCubicCurveToCasteljau
              ((ImVector *)(this + 0x78),local_40.field0_0x0,local_40.field1_0x4,
               local_20->field0_0x0,local_20->field1_0x4,local_28->field0_0x0,local_28->field1_0x4,
               local_30->field0_0x0,local_30->field1_0x4,*(float *)(*(long *)(this + 0x38) + 0x14),0
              );
  }
  else {
    fVar2 = (float)local_34;
    for (local_48 = 1; local_48 <= local_34; local_48 = local_48 + 1) {
      ImBezierCubicCalc(&local_40,local_20,local_28,local_30,(1.0 / fVar2) * (float)local_48);
      ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
    }
  }
  return;
}


// ===== ImVector<ImVec2>::back @ 0006181c =====

/* ImVector<ImVec2>::back() */

long __thiscall ImVector<ImVec2>::back(ImVector<ImVec2> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 8;
}


// ===== PathBezierCubicCurveToCasteljau @ 00061888 =====

/* PathBezierCubicCurveToCasteljau(ImVector<ImVec2>*, float, float, float, float, float, float,
   float, float, float, int) */

void PathBezierCubicCurveToCasteljau
               (ImVector *param_1,float param_2,float param_3,float param_4,float param_5,
               float param_6,float param_7,float param_8,float param_9,float param_10,int param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_90;
  float local_8c;
  ImVec2 IStack_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  ImVector *local_18;
  
  local_3c = param_10;
  local_44 = param_8 - param_2;
  local_48 = param_9 - param_3;
  local_8c = (param_4 - param_8) * local_48 - (param_5 - param_9) * local_44;
  local_90 = (param_6 - param_8) * local_48 - (param_7 - param_9) * local_44;
  if (local_8c < 0.0) {
    local_8c = -local_8c;
  }
  local_4c = local_8c;
  if (local_90 < 0.0) {
    local_90 = -local_90;
  }
  local_50 = local_90;
  local_40 = param_11;
  local_38 = param_9;
  local_34 = param_8;
  local_30 = param_7;
  local_2c = param_6;
  local_28 = param_5;
  local_24 = param_4;
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  if (param_10 * (local_48 * local_48 + local_44 * local_44) <=
      (local_8c + local_90) * (local_8c + local_90)) {
    if (param_11 < 10) {
      fVar1 = (param_2 + param_4) * 0.5;
      fVar2 = (param_3 + param_5) * 0.5;
      fVar3 = (param_4 + param_6) * 0.5;
      fVar4 = (param_5 + param_7) * 0.5;
      fVar5 = (param_6 + param_8) * 0.5;
      fVar6 = (param_7 + param_9) * 0.5;
      fVar7 = (fVar1 + fVar3) * 0.5;
      fVar8 = (fVar2 + fVar4) * 0.5;
      fVar3 = (fVar3 + fVar5) * 0.5;
      fVar4 = (fVar4 + fVar6) * 0.5;
      fVar9 = (fVar7 + fVar3) * 0.5;
      fVar10 = (fVar8 + fVar4) * 0.5;
      PathBezierCubicCurveToCasteljau
                (param_1,param_2,param_3,fVar1,fVar2,fVar7,fVar8,fVar9,fVar10,param_10,param_11 + 1)
      ;
      PathBezierCubicCurveToCasteljau
                (local_18,fVar9,fVar10,fVar3,fVar4,fVar5,fVar6,local_34,local_38,local_3c,
                 local_40 + 1);
    }
  }
  else {
    ImVec2::ImVec2(&IStack_58,param_8,param_9);
    ImVector<ImVec2>::push_back((ImVec2 *)param_1);
  }
  return;
}


// ===== ImDrawList::PathBezierQuadraticCurveTo @ 00061bac =====

/* ImDrawList::PathBezierQuadraticCurveTo(ImVec2 const&, ImVec2 const&, int) */

void __thiscall
ImDrawList::PathBezierQuadraticCurveTo(ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,int param_3)

{
  ImVec2 *pIVar1;
  float fVar2;
  int local_40;
  ImVec2 local_38;
  int local_2c;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  pIVar1 = (ImVec2 *)ImVector<ImVec2>::back();
  local_38 = *pIVar1;
  if (local_2c == 0) {
    if (*(float *)(*(long *)(this + 0x38) + 0x14) <= 0.0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("PathBezierQuadraticCurveTo","imgui_draw.cpp",0x52d,
                    "_Data->CurveTessellationTol > 0.0f");
    }
    PathBezierQuadraticCurveToCasteljau
              ((ImVector *)(this + 0x78),local_38.field0_0x0,local_38.field1_0x4,
               local_20->field0_0x0,local_20->field1_0x4,local_28->field0_0x0,local_28->field1_0x4,
               *(float *)(*(long *)(this + 0x38) + 0x14),0);
  }
  else {
    fVar2 = (float)local_2c;
    for (local_40 = 1; local_40 <= local_2c; local_40 = local_40 + 1) {
      ImBezierQuadraticCalc(&local_38,local_20,local_28,(1.0 / fVar2) * (float)local_40);
      ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
    }
  }
  return;
}


// ===== PathBezierQuadraticCurveToCasteljau @ 00061d04 =====

/* PathBezierQuadraticCurveToCasteljau(ImVector<ImVec2>*, float, float, float, float, float, float,
   float, int) */

void PathBezierQuadraticCurveToCasteljau
               (ImVector *param_1,float param_2,float param_3,float param_4,float param_5,
               float param_6,float param_7,float param_8,int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ImVec2 IStack_4c;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  ImVector *local_18;
  
  local_3c = param_6 - param_2;
  local_40 = param_7 - param_3;
  local_44 = (param_4 - param_6) * local_40 - (param_5 - param_7) * local_3c;
  local_38 = param_9;
  local_34 = param_8;
  local_30 = param_7;
  local_2c = param_6;
  local_28 = param_5;
  local_24 = param_4;
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  if (param_8 * (local_40 * local_40 + local_3c * local_3c) <= local_44 * local_44 * 4.0) {
    if (param_9 < 10) {
      fVar1 = (param_2 + param_4) * 0.5;
      fVar2 = (param_3 + param_5) * 0.5;
      fVar3 = (param_4 + param_6) * 0.5;
      fVar4 = (param_5 + param_7) * 0.5;
      fVar5 = (fVar1 + fVar3) * 0.5;
      fVar6 = (fVar2 + fVar4) * 0.5;
      PathBezierQuadraticCurveToCasteljau
                (param_1,param_2,param_3,fVar1,fVar2,fVar5,fVar6,param_8,param_9 + 1);
      PathBezierQuadraticCurveToCasteljau
                (local_18,fVar5,fVar6,fVar3,fVar4,local_2c,local_30,local_34,local_38 + 1);
    }
  }
  else {
    ImVec2::ImVec2(&IStack_4c,param_6,param_7);
    ImVector<ImVec2>::push_back((ImVec2 *)param_1);
  }
  return;
}


// ===== ImDrawList::PathRect @ 00061ee4 =====

/* ImDrawList::PathRect(ImVec2 const&, ImVec2 const&, float, int) */

void __thiscall
ImDrawList::PathRect(ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,float param_3,int param_4)

{
  float fVar1;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  ImVec2 IStack_70;
  ImVec2 IStack_68;
  ImVec2 IStack_60;
  ImVec2 IStack_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  ImVec2 IStack_40;
  ImVec2 IStack_38;
  uint local_30;
  float local_2c;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  if (0.5 <= param_3) {
    local_30 = FixRectCornerFlags(param_4);
    fVar1 = 0.5;
    if ((local_30 & 0x30) != 0x30 && (local_30 & 0xc0) != 0xc0) {
      fVar1 = 1.0;
    }
    local_2c = ImMin<float>(local_2c,fVar1 * ABS(local_28->field0_0x0 - local_20->field0_0x0) + -1.0
                           );
    fVar1 = 0.5;
    if ((local_30 & 0x50) != 0x50 && (local_30 & 0xa0) != 0xa0) {
      fVar1 = 1.0;
    }
    local_2c = ImMin<float>(local_2c,fVar1 * ABS(local_28->field1_0x4 - local_20->field1_0x4) + -1.0
                           );
  }
  if ((local_2c < 0.5) || ((local_30 & 0x1f0) == 0x100)) {
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    ImVec2::ImVec2(&IStack_38,local_28->field0_0x0,local_20->field1_0x4);
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    ImVec2::ImVec2(&IStack_40,local_20->field0_0x0,local_28->field1_0x4);
    ::ImDrawList::PathLineTo((ImVec2 *)this);
  }
  else {
    if ((local_30 >> 4 & 1) == 0) {
      local_a4 = 0.0;
    }
    else {
      local_a4 = local_2c;
    }
    local_44 = local_a4;
    if ((local_30 >> 5 & 1) == 0) {
      local_a8 = 0.0;
    }
    else {
      local_a8 = local_2c;
    }
    local_48 = local_a8;
    if ((local_30 >> 7 & 1) == 0) {
      local_ac = 0.0;
    }
    else {
      local_ac = local_2c;
    }
    local_4c = local_ac;
    if ((local_30 >> 6 & 1) == 0) {
      local_b0 = 0.0;
    }
    else {
      local_b0 = local_2c;
    }
    local_50 = local_b0;
    ImVec2::ImVec2(&IStack_58,local_20->field0_0x0 + local_a4,local_20->field1_0x4 + local_a4);
    PathArcToFast(this,&IStack_58,local_44,6,9);
    ImVec2::ImVec2(&IStack_60,local_28->field0_0x0 - local_48,local_20->field1_0x4 + local_48);
    PathArcToFast(this,&IStack_60,local_48,9,0xc);
    ImVec2::ImVec2(&IStack_68,local_28->field0_0x0 - local_4c,local_28->field1_0x4 - local_4c);
    PathArcToFast(this,&IStack_68,local_4c,0,3);
    ImVec2::ImVec2(&IStack_70,local_20->field0_0x0 + local_50,local_28->field1_0x4 - local_50);
    PathArcToFast(this,&IStack_70,local_50,3,6);
  }
  return;
}


// ===== FixRectCornerFlags @ 000622b0 =====

/* FixRectCornerFlags(int) */

uint FixRectCornerFlags(int param_1)

{
  uint local_14;
  
  if ((param_1 & 0xfU) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("FixRectCornerFlags","imgui_draw.cpp",0x548,
                  "(flags & 0x0F) == 0 && \"Misuse of legacy hardcoded ImDrawCornerFlags values!\"")
    ;
  }
  local_14 = param_1;
  if ((param_1 & 0x1f0U) == 0) {
    local_14 = param_1 | 0xf0;
  }
  return local_14;
}


// ===== ImDrawList::AddLine @ 00062344 =====

/* ImDrawList::AddLine(ImVec2 const&, ImVec2 const&, unsigned int, float) */

void __thiscall
ImDrawList::AddLine(ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,uint param_3,float param_4)

{
  ImVec2 *pIVar1;
  undefined4 uVar2;
  ImVec2 IStack_50;
  undefined4 local_48;
  undefined4 local_44;
  ImVec2 IStack_40;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  uint local_2c;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  if ((param_3 & 0xff000000) != 0) {
    uVar2 = 0x3f000000;
    local_30 = param_4;
    local_2c = param_3;
    local_28 = param_2;
    local_20 = param_1;
    local_18 = this;
    ImVec2::ImVec2(&IStack_40,0.5,0.5);
    local_38 = operator+(param_1,&IStack_40);
    local_34 = uVar2;
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    pIVar1 = local_28;
    uVar2 = 0x3f000000;
    ImVec2::ImVec2(&IStack_50,0.5,0.5);
    local_48 = operator+(pIVar1,&IStack_50);
    local_44 = uVar2;
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    ::ImDrawList::PathStroke((uint)this,local_2c,local_30);
  }
  return;
}


// ===== ImDrawList::AddRect @ 00062420 =====

/* ImDrawList::AddRect(ImVec2 const&, ImVec2 const&, unsigned int, float, int, float) */

void __thiscall
ImDrawList::AddRect(ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,uint param_3,float param_4,
                   int param_5,float param_6)

{
  ImVec2 *pIVar1;
  float fVar2;
  float fVar3;
  ImVec2 IStack_78;
  ImVec2 local_70;
  ImVec2 IStack_68;
  ImVec2 local_60;
  ImVec2 IStack_58;
  ImVec2 local_50;
  ImVec2 IStack_48;
  ImVec2 local_40;
  float local_38;
  int local_34;
  float local_30;
  uint local_2c;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  if ((param_3 & 0xff000000) != 0) {
    local_38 = param_6;
    local_34 = param_5;
    local_30 = param_4;
    local_2c = param_3;
    local_28 = param_2;
    local_20 = param_1;
    local_18 = this;
    if ((*(uint *)(this + 0x30) & 1) == 0) {
      fVar3 = 0.5;
      ImVec2::ImVec2(&IStack_68,0.5,0.5);
      local_60.field0_0x0 = (float)operator+(param_1,&IStack_68);
      pIVar1 = local_28;
      fVar2 = 0.49;
      local_60.field1_0x4 = fVar3;
      ImVec2::ImVec2(&IStack_78,0.49,0.49);
      local_70.field0_0x0 = (float)operator-(pIVar1,&IStack_78);
      local_70.field1_0x4 = fVar2;
      PathRect(this,&local_60,&local_70,local_30,local_34);
    }
    else {
      fVar2 = 0.5;
      ImVec2::ImVec2(&IStack_48,0.5,0.5);
      local_40.field0_0x0 = (float)operator+(param_1,&IStack_48);
      pIVar1 = local_28;
      fVar3 = 0.5;
      local_40.field1_0x4 = fVar2;
      ImVec2::ImVec2(&IStack_58,0.5,0.5);
      local_50.field0_0x0 = (float)operator-(pIVar1,&IStack_58);
      local_50.field1_0x4 = fVar3;
      PathRect(this,&local_40,&local_50,local_30,local_34);
    }
    ::ImDrawList::PathStroke((uint)this,local_2c,local_38);
  }
  return;
}


// ===== ImDrawList::AddRectFilled @ 000625b4 =====

/* ImDrawList::AddRectFilled(ImVec2 const&, ImVec2 const&, unsigned int, float, int) */

void __thiscall
ImDrawList::AddRectFilled
          (ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,uint param_3,float param_4,int param_5)

{
  if ((param_3 & 0xff000000) != 0) {
    if ((param_4 < 0.5) || ((param_5 & 0x1f0U) == 0x100)) {
      PrimReserve(this,6,4);
      PrimRect(this,param_1,param_2,param_3);
    }
    else {
      PathRect(this,param_1,param_2,param_4,param_5);
      ::ImDrawList::PathFillConvex((uint)this);
    }
  }
  return;
}


// ===== ImDrawList::AddRectFilledMultiColor @ 00062678 =====

/* ImDrawList::AddRectFilledMultiColor(ImVec2 const&, ImVec2 const&, unsigned int, unsigned int,
   unsigned int, unsigned int) */

void __thiscall
ImDrawList::AddRectFilledMultiColor
          (ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,uint param_3,uint param_4,uint param_5,
          uint param_6)

{
  ushort uVar1;
  uint uVar2;
  ImVec2 IStack_50;
  ImVec2 IStack_48;
  undefined8 local_40;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  if (((param_3 | param_4 | param_5 | param_6) & 0xff000000) != 0) {
    local_40 = **(undefined8 **)(this + 0x38);
    local_38 = param_6;
    local_34 = param_5;
    local_30 = param_4;
    local_2c = param_3;
    local_28 = param_2;
    local_20 = param_1;
    local_18 = this;
    PrimReserve(this,6,4);
    uVar1 = (ushort)this;
    ::ImDrawList::PrimWriteIdx(uVar1);
    ::ImDrawList::PrimWriteIdx(uVar1);
    ::ImDrawList::PrimWriteIdx(uVar1);
    ::ImDrawList::PrimWriteIdx(uVar1);
    ::ImDrawList::PrimWriteIdx(uVar1);
    ::ImDrawList::PrimWriteIdx(uVar1);
    uVar2 = (uint)&local_40;
    ::ImDrawList::PrimWriteVtx((ImVec2 *)this,local_20,uVar2);
    ImVec2::ImVec2(&IStack_48,local_28->field0_0x0,local_20->field1_0x4);
    ::ImDrawList::PrimWriteVtx((ImVec2 *)this,&IStack_48,uVar2);
    ::ImDrawList::PrimWriteVtx((ImVec2 *)this,local_28,uVar2);
    ImVec2::ImVec2(&IStack_50,local_20->field0_0x0,local_28->field1_0x4);
    ::ImDrawList::PrimWriteVtx((ImVec2 *)this,&IStack_50,uVar2);
  }
  return;
}


// ===== ImDrawList::PrimWriteIdx @ 00062800 =====

/* ImDrawList::PrimWriteIdx(unsigned short) */

void __thiscall ImDrawList::PrimWriteIdx(ImDrawList *this,ushort param_1)

{
  **(ushort **)(this + 0x50) = param_1;
  *(long *)(this + 0x50) = *(long *)(this + 0x50) + 2;
  return;
}


// ===== ImDrawList::PrimWriteVtx @ 00062830 =====

/* ImDrawList::PrimWriteVtx(ImVec2 const&, ImVec2 const&, unsigned int) */

void __thiscall
ImDrawList::PrimWriteVtx(ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,uint param_3)

{
  **(ImVec2 **)(this + 0x48) = *param_1;
  *(ImVec2 *)(*(long *)(this + 0x48) + 8) = *param_2;
  *(uint *)(*(long *)(this + 0x48) + 0x10) = param_3;
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x14;
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
  return;
}


// ===== ImDrawList::AddQuad @ 00062894 =====

/* ImDrawList::AddQuad(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned int,
   float) */

void ImDrawList::AddQuad(ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,
                        uint param_5,float param_6)

{
  uint in_w5;
  
  if ((in_w5 & 0xff000000) != 0) {
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathStroke((uint)param_1,in_w5,param_6);
  }
  return;
}


// ===== ImDrawList::AddQuadFilled @ 0006292c =====

/* ImDrawList::AddQuadFilled(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned
   int) */

void ImDrawList::AddQuadFilled
               (ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,uint param_5)

{
  uint in_w5;
  
  if ((in_w5 & 0xff000000) != 0) {
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathFillConvex((uint)param_1);
  }
  return;
}


// ===== ImDrawList::AddTriangle @ 000629b8 =====

/* ImDrawList::AddTriangle(ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned int, float) */

void ImDrawList::AddTriangle
               (ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,uint param_4,float param_5)

{
  uint in_w4;
  
  if ((in_w4 & 0xff000000) != 0) {
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathStroke((uint)param_1,in_w4,param_5);
  }
  return;
}


// ===== ImDrawList::AddTriangleFilled @ 00062a40 =====

/* ImDrawList::AddTriangleFilled(ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned int) */

void ImDrawList::AddTriangleFilled(ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,uint param_4)

{
  uint in_w4;
  
  if ((in_w4 & 0xff000000) != 0) {
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathLineTo(param_1);
    ::ImDrawList::PathFillConvex((uint)param_1);
  }
  return;
}


// ===== ImDrawList::AddCircle @ 00062abc =====

/* ImDrawList::AddCircle(ImVec2 const&, float, unsigned int, int, float) */

void __thiscall
ImDrawList::AddCircle
          (ImDrawList *this,ImVec2 *param_1,float param_2,uint param_3,int param_4,float param_5)

{
  int iVar1;
  
  if (((param_3 & 0xff000000) != 0) && (0.5 <= param_2)) {
    if (param_4 < 1) {
      _PathArcToFastEx(this,param_1,param_2 - 0.5,0,0x30,0);
      *(int *)(this + 0x78) = *(int *)(this + 0x78) + -1;
    }
    else {
      iVar1 = ImClamp<int>(param_4,3,0x200);
      PathArcTo(this,param_1,param_2 - 0.5,0.0,(((float)iVar1 - 1.0) * 6.2831855) / (float)iVar1,
                iVar1 + -1);
    }
    ::ImDrawList::PathStroke((uint)this,param_3,param_5);
  }
  return;
}


// ===== ImDrawList::AddCircleFilled @ 00062bf0 =====

/* ImDrawList::AddCircleFilled(ImVec2 const&, float, unsigned int, int) */

void __thiscall
ImDrawList::AddCircleFilled(ImDrawList *this,ImVec2 *param_1,float param_2,uint param_3,int param_4)

{
  int iVar1;
  
  if (((param_3 & 0xff000000) != 0) && (0.5 <= param_2)) {
    if (param_4 < 1) {
      _PathArcToFastEx(this,param_1,param_2,0,0x30,0);
      *(int *)(this + 0x78) = *(int *)(this + 0x78) + -1;
    }
    else {
      iVar1 = ImClamp<int>(param_4,3,0x200);
      PathArcTo(this,param_1,param_2,0.0,(((float)iVar1 - 1.0) * 6.2831855) / (float)iVar1,
                iVar1 + -1);
    }
    ::ImDrawList::PathFillConvex((uint)this);
  }
  return;
}


// ===== ImDrawList::AddNgon @ 00062d08 =====

/* ImDrawList::AddNgon(ImVec2 const&, float, unsigned int, int, float) */

void __thiscall
ImDrawList::AddNgon(ImDrawList *this,ImVec2 *param_1,float param_2,uint param_3,int param_4,
                   float param_5)

{
  if (((param_3 & 0xff000000) != 0) && (2 < param_4)) {
    PathArcTo(this,param_1,param_2 - 0.5,0.0,(((float)param_4 - 1.0) * 6.2831855) / (float)param_4,
              param_4 + -1);
    ::ImDrawList::PathStroke((uint)this,param_3,param_5);
  }
  return;
}


// ===== ImDrawList::AddNgonFilled @ 00062dd4 =====

/* ImDrawList::AddNgonFilled(ImVec2 const&, float, unsigned int, int) */

void __thiscall
ImDrawList::AddNgonFilled(ImDrawList *this,ImVec2 *param_1,float param_2,uint param_3,int param_4)

{
  if (((param_3 & 0xff000000) != 0) && (2 < param_4)) {
    PathArcTo(this,param_1,param_2,0.0,(((float)param_4 - 1.0) * 6.2831855) / (float)param_4,
              param_4 + -1);
    ::ImDrawList::PathFillConvex((uint)this);
  }
  return;
}


// ===== ImDrawList::AddEllipse @ 00062e8c =====

/* ImDrawList::AddEllipse(ImVec2 const&, float, float, unsigned int, float, int, float) */

void __thiscall
ImDrawList::AddEllipse
          (ImDrawList *this,ImVec2 *param_1,float param_2,float param_3,uint param_4,float param_5,
          int param_6,float param_7)

{
  float fVar1;
  undefined4 local_34;
  
  if ((param_4 & 0xff000000) != 0) {
    local_34 = param_6;
    if (param_6 < 1) {
      fVar1 = ImMax<float>(param_2,param_3);
      local_34 = _CalcCircleAutoSegmentCount(this,fVar1);
    }
    PathEllipticalArcTo(this,param_1,param_2,param_3,param_5,0.0,
                        (((float)local_34 - 1.0) * 6.2831855) / (float)local_34,local_34 + -1);
    ::ImDrawList::PathStroke((uint)this,param_4,param_7);
  }
  return;
}


// ===== ImDrawList::AddEllipseFilled @ 00062f7c =====

/* ImDrawList::AddEllipseFilled(ImVec2 const&, float, float, unsigned int, float, int) */

void __thiscall
ImDrawList::AddEllipseFilled
          (ImDrawList *this,ImVec2 *param_1,float param_2,float param_3,uint param_4,float param_5,
          int param_6)

{
  float fVar1;
  undefined4 local_34;
  
  if ((param_4 & 0xff000000) != 0) {
    local_34 = param_6;
    if (param_6 < 1) {
      fVar1 = ImMax<float>(param_2,param_3);
      local_34 = _CalcCircleAutoSegmentCount(this,fVar1);
    }
    PathEllipticalArcTo(this,param_1,param_2,param_3,param_5,0.0,
                        (((float)local_34 - 1.0) * 6.2831855) / (float)local_34,local_34 + -1);
    ::ImDrawList::PathFillConvex((uint)this);
  }
  return;
}


// ===== ImDrawList::AddBezierCubic @ 00063060 =====

/* ImDrawList::AddBezierCubic(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned
   int, float, int) */

void __thiscall
ImDrawList::AddBezierCubic
          (ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,
          uint param_5,float param_6,int param_7)

{
  if ((param_5 & 0xff000000) != 0) {
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    PathBezierCubicCurveTo(this,param_2,param_3,param_4,param_7);
    ::ImDrawList::PathStroke((uint)this,param_5,param_6);
  }
  return;
}


// ===== ImDrawList::AddBezierQuadratic @ 000630f0 =====

/* ImDrawList::AddBezierQuadratic(ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned int, float,
   int) */

void __thiscall
ImDrawList::AddBezierQuadratic
          (ImDrawList *this,ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,uint param_4,
          float param_5,int param_6)

{
  if ((param_4 & 0xff000000) != 0) {
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    PathBezierQuadraticCurveTo(this,param_2,param_3,param_6);
    ::ImDrawList::PathStroke((uint)this,param_4,param_5);
  }
  return;
}


// ===== ImDrawList::AddText @ 00063178 =====

/* ImDrawList::AddText(ImFont const*, float, ImVec2 const&, unsigned int, char const*, char const*,
   float, ImVec4 const*) */

void __thiscall
ImDrawList::AddText(ImDrawList *this,ImFont *param_1,float param_2,ImVec2 *param_3,uint param_4,
                   char *param_5,char *param_6,float param_7,ImVec4 *param_8)

{
  size_t sVar1;
  float fVar2;
  ImVec4 local_70;
  ImVec4 *local_58;
  float local_4c;
  char *local_48;
  char *local_40;
  uint local_34;
  ImVec2 *local_30;
  float local_24;
  ImFont *local_20;
  ImDrawList *local_18;
  
  if ((param_4 & 0xff000000) != 0) {
    local_58 = param_8;
    local_4c = param_7;
    local_48 = param_6;
    local_40 = param_5;
    local_34 = param_4;
    local_30 = param_3;
    local_24 = param_2;
    local_20 = param_1;
    local_18 = this;
    if (param_6 == (char *)0x0) {
      sVar1 = _strlen(param_5);
      local_48 = param_5 + sVar1;
    }
    if (local_40 != local_48) {
      if (local_20 == (ImFont *)0x0) {
        local_20 = *(ImFont **)(*(long *)(this + 0x38) + 8);
      }
      if (local_24 == 0.0) {
        local_24 = *(float *)(*(long *)(this + 0x38) + 0x10);
      }
      if (*(long *)(*(long *)(local_20 + 0x40) + 8) != *(long *)(this + 0x98)) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("AddText","imgui_draw.cpp",0x65b,
                      "font->ContainerAtlas->TexID == _CmdHeader.TextureId");
      }
      local_70._8_8_ = *(undefined8 *)(this + 0x90);
      local_70._0_8_ = *(undefined8 *)(this + 0x88);
      if (local_58 != (ImVec4 *)0x0) {
        fVar2 = ImMax<float>(local_70.field0_0x0,local_58->field0_0x0);
        local_70.field0_0x0 = fVar2;
        fVar2 = ImMax<float>(local_70.field1_0x4,local_58->field1_0x4);
        local_70.field1_0x4 = fVar2;
        fVar2 = ImMin<float>(local_70.field2_0x8,local_58->field2_0x8);
        local_70.field2_0x8 = fVar2;
        fVar2 = ImMin<float>(local_70.field3_0xc,local_58->field3_0xc);
        local_70.field3_0xc = fVar2;
      }
      ImFont::RenderText(local_20,this,local_24,local_30,local_34,&local_70,local_40,local_48,
                         local_4c,local_58 != (ImVec4 *)0x0);
    }
  }
  return;
}


// ===== ImFont::RenderText @ 00063340 =====

/* ImFont::RenderText(ImDrawList*, float, ImVec2 const&, unsigned int, ImVec4 const&, char const*,
   char const*, float, bool) const */

void __thiscall
ImFont::RenderText(ImFont *this,ImDrawList *param_1,float param_2,ImVec2 *param_3,uint param_4,
                  ImVec4 *param_5,char *param_6,char *param_7,float param_8,bool param_9)

{
  short sVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  uint *puVar5;
  float fVar6;
  float local_14c;
  char *local_148;
  char *local_138;
  char *local_130;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  uint local_cc;
  char *local_c8;
  float local_c0;
  int local_bc;
  short *local_b8;
  float *local_b0;
  int local_a8;
  int local_a4;
  int local_a0;
  float local_9c;
  char *local_98;
  char *local_90;
  char *local_88;
  byte local_7d;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  byte local_65;
  float local_64;
  char *local_60;
  char *local_58;
  ImVec4 *local_50;
  float local_44;
  ImVec2 *local_40;
  float local_34;
  ImDrawList *local_30;
  ImFont *local_28;
  
  local_65 = param_9;
  local_64 = param_8;
  local_60 = param_7;
  local_58 = param_6;
  local_50 = param_5;
  local_44 = (float)param_4;
  local_40 = param_3;
  local_34 = param_2;
  local_30 = param_1;
  local_28 = this;
  if (param_7 == (char *)0x0) {
    sVar3 = _strlen(param_6);
    local_60 = param_6 + sVar3;
  }
  local_74 = (float)(int)local_40->field0_0x0;
  local_70 = (float)(int)local_40->field1_0x4;
  if (local_70 <= local_50->field3_0xc) {
    local_78 = local_34 / *(float *)(this + 0x14);
    local_7c = *(float *)(this + 0x14) * local_78;
    local_7d = 0.0 < local_64;
    local_88 = local_58;
    local_6c = local_74;
    if (local_70 + local_7c < local_50->field1_0x4) {
      for (; local_70 + local_7c < local_50->field1_0x4 && local_88 < local_60;
          local_70 = local_70 + local_7c) {
        local_90 = (char *)__Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                                     (local_88,10,(long)local_60 - (long)local_88);
        if ((local_7d & 1) == 0) {
          if (local_90 == (char *)0x0) {
            local_138 = local_60;
          }
          else {
            local_138 = local_90 + 1;
          }
          local_88 = local_138;
        }
        else {
          local_130 = local_90;
          if (local_90 == (char *)0x0) {
            local_130 = local_60;
          }
          local_88 = (char *)CalcWordWrapPositionA(this,local_78,local_88,local_130,local_64);
          local_88 = (char *)CalcWordWrapNextLineStartA(local_88,local_60);
        }
      }
    }
    if ((10000 < (long)local_60 - (long)local_88) && ((local_7d & 1) == 0)) {
      local_98 = local_88;
      for (local_9c = local_70; local_9c < local_50->field3_0xc && local_98 < local_60;
          local_9c = local_9c + local_7c) {
        lVar4 = __Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                          (local_98,10,(long)local_60 - (long)local_98);
        if (lVar4 == 0) {
          local_148 = local_60;
        }
        else {
          local_148 = (char *)(lVar4 + 1);
        }
        local_98 = local_148;
      }
      local_60 = local_98;
    }
    if (local_88 != local_60) {
      local_a0 = ((int)local_60 - (int)local_88) * 4;
      local_a4 = ((int)local_60 - (int)local_88) * 6;
      local_a8 = *(int *)(local_30 + 0x10) + local_a4;
      ImDrawList::PrimReserve(local_30,local_a4,local_a0);
      local_b0 = *(float **)(local_30 + 0x48);
      local_b8 = *(short **)(local_30 + 0x50);
      local_bc = *(int *)(local_30 + 0x34);
      local_c0 = (float)((uint)local_44 | 0xffffff);
      local_c8 = (char *)0x0;
LAB_00063708:
      do {
        if (local_60 <= local_88) break;
        if ((local_7d & 1) != 0) {
          if (local_c8 == (char *)0x0) {
            local_c8 = (char *)CalcWordWrapPositionA
                                         (this,local_78,local_88,local_60,
                                          local_64 - (local_6c - local_74));
          }
          if (local_c8 <= local_88) {
            local_6c = local_74;
            local_70 = local_70 + local_7c;
            local_c8 = (char *)0x0;
            local_88 = (char *)CalcWordWrapNextLineStartA(local_88,local_60);
            goto LAB_00063708;
          }
        }
        local_cc = (uint)*local_88;
        if (local_cc < 0x80) {
          local_88 = local_88 + 1;
        }
        else {
          iVar2 = ImTextCharFromUtf8(&local_cc,local_88,local_60);
          local_88 = local_88 + iVar2;
        }
        if (0x1f < local_cc) {
LAB_00063868:
          puVar5 = (uint *)FindGlyph(this,(ushort)local_cc);
          if (puVar5 != (uint *)0x0) {
            fVar6 = (float)puVar5[1];
            if ((*puVar5 >> 1 & 1) != 0) {
              local_e0 = local_6c + local_78 * (float)puVar5[2];
              local_e4 = local_6c + local_78 * (float)puVar5[4];
              local_e8 = local_70 + local_78 * (float)puVar5[3];
              local_ec = local_70 + local_78 * (float)puVar5[5];
              if ((local_e0 <= local_50->field2_0x8) && (local_50->field0_0x0 <= local_e4)) {
                local_f0 = (float)puVar5[6];
                local_f4 = (float)puVar5[7];
                local_f8 = (float)puVar5[8];
                local_fc = (float)puVar5[9];
                if ((local_65 & 1) != 0) {
                  if (local_e0 < local_50->field0_0x0) {
                    local_f0 = local_f0 +
                               (local_f8 - local_f0) *
                               (1.0 - (local_e4 - local_50->field0_0x0) / (local_e4 - local_e0));
                    local_e0 = local_50->field0_0x0;
                  }
                  if (local_e8 < local_50->field1_0x4) {
                    local_f4 = local_f4 +
                               (local_fc - local_f4) *
                               (1.0 - (local_ec - local_50->field1_0x4) / (local_ec - local_e8));
                    local_e8 = local_50->field1_0x4;
                  }
                  if (local_50->field2_0x8 < local_e4) {
                    local_f8 = local_f0 +
                               (local_f8 - local_f0) *
                               ((local_50->field2_0x8 - local_e0) / (local_e4 - local_e0));
                    local_e4 = local_50->field2_0x8;
                  }
                  if (local_50->field3_0xc < local_ec) {
                    local_fc = local_f4 +
                               (local_fc - local_f4) *
                               ((local_50->field3_0xc - local_e8) / (local_ec - local_e8));
                    local_ec = local_50->field3_0xc;
                  }
                  if (local_ec <= local_e8) {
                    local_6c = local_6c + fVar6 * local_78;
                    goto LAB_00063708;
                  }
                }
                if ((*puVar5 & 1) == 0) {
                  local_14c = local_44;
                }
                else {
                  local_14c = local_c0;
                }
                *local_b0 = local_e0;
                local_b0[1] = local_e8;
                local_b0[4] = local_14c;
                local_b0[2] = local_f0;
                local_b0[3] = local_f4;
                local_b0[5] = local_e4;
                local_b0[6] = local_e8;
                local_b0[9] = local_14c;
                local_b0[7] = local_f8;
                local_b0[8] = local_f4;
                local_b0[10] = local_e4;
                local_b0[0xb] = local_ec;
                local_b0[0xe] = local_14c;
                local_b0[0xc] = local_f8;
                local_b0[0xd] = local_fc;
                local_b0[0xf] = local_e0;
                local_b0[0x10] = local_ec;
                local_b0[0x13] = local_14c;
                local_b0[0x11] = local_f0;
                local_b0[0x12] = local_fc;
                sVar1 = (short)local_bc;
                *local_b8 = sVar1;
                local_b8[1] = sVar1 + 1;
                local_b8[2] = sVar1 + 2;
                local_b8[3] = sVar1;
                local_b8[4] = sVar1 + 2;
                local_b8[5] = sVar1 + 3;
                local_b0 = local_b0 + 0x14;
                local_bc = local_bc + 4;
                local_b8 = local_b8 + 6;
              }
            }
            local_6c = local_6c + fVar6 * local_78;
          }
          goto LAB_00063708;
        }
        if (local_cc != 10) {
          if (local_cc != 0xd) goto LAB_00063868;
          goto LAB_00063708;
        }
        local_6c = local_74;
        local_70 = local_70 + local_7c;
      } while (local_70 <= local_50->field3_0xc);
      *(int *)(local_30 + 0x20) = (int)(((long)local_b0 - *(long *)(local_30 + 0x28)) / 0x14);
      *(int *)(local_30 + 0x10) = (int)(((long)local_b8 - *(long *)(local_30 + 0x18)) / 2);
      iVar2 = local_a8 - *(int *)(local_30 + 0x10);
      lVar4 = ImVector<ImDrawCmd>::operator[]((int)local_30);
      *(int *)(lVar4 + 0x20) = *(int *)(lVar4 + 0x20) - iVar2;
      *(float **)(local_30 + 0x48) = local_b0;
      *(short **)(local_30 + 0x50) = local_b8;
      *(int *)(local_30 + 0x34) = local_bc;
    }
  }
  return;
}


// ===== ImDrawList::AddText @ 00063da0 =====

/* ImDrawList::AddText(ImVec2 const&, unsigned int, char const*, char const*) */

void __thiscall
ImDrawList::AddText(ImDrawList *this,ImVec2 *param_1,uint param_2,char *param_3,char *param_4)

{
  AddText(this,(ImFont *)0x0,0.0,param_1,param_2,param_3,param_4,0.0,(ImVec4 *)0x0);
  return;
}


// ===== ImDrawList::AddImage @ 00063df4 =====

/* ImDrawList::AddImage(void*, ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned
   int) */

void __thiscall
ImDrawList::AddImage
          (ImDrawList *this,void *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,
          ImVec2 *param_5,uint param_6)

{
  void *pvVar1;
  
  if ((param_6 & 0xff000000) != 0) {
    pvVar1 = *(void **)(this + 0x98);
    if (param_1 != pvVar1) {
      PushTextureID(this,param_1);
    }
    PrimReserve(this,6,4);
    PrimRectUV(this,param_2,param_3,param_4,param_5,param_6);
    if (param_1 != pvVar1) {
      PopTextureID(this);
    }
  }
  return;
}


// ===== ImDrawList::AddImageQuad @ 00063ebc =====

/* ImDrawList::AddImageQuad(void*, ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&,
   ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned int) */

void __thiscall
ImDrawList::AddImageQuad
          (ImDrawList *this,void *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,
          ImVec2 *param_5,ImVec2 *param_6,ImVec2 *param_7,ImVec2 *param_8,ImVec2 *param_9,
          uint param_10)

{
  void *pvVar1;
  
  if ((param_10 & 0xff000000) != 0) {
    pvVar1 = *(void **)(this + 0x98);
    if (param_1 != pvVar1) {
      PushTextureID(this,param_1);
    }
    PrimReserve(this,6,4);
    PrimQuadUV(this,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    if (param_1 != pvVar1) {
      PopTextureID(this);
    }
  }
  return;
}


// ===== ImDrawList::AddImageRounded @ 00063fbc =====

/* ImDrawList::AddImageRounded(void*, ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&,
   unsigned int, float, int) */

void __thiscall
ImDrawList::AddImageRounded
          (ImDrawList *this,void *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,
          ImVec2 *param_5,uint param_6,float param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  
  if ((param_6 & 0xff000000) != 0) {
    uVar2 = FixRectCornerFlags(param_8);
    if ((param_7 < 0.5) || ((uVar2 & 0x1f0) == 0x100)) {
      AddImage(this,param_1,param_2,param_3,param_4,param_5,param_6);
    }
    else {
      pvVar3 = *(void **)(this + 0x98);
      if (param_1 != pvVar3) {
        PushTextureID(this,param_1);
      }
      iVar1 = *(int *)(this + 0x20);
      PathRect(this,param_2,param_3,param_7,uVar2);
      ::ImDrawList::PathFillConvex((uint)this);
      ImGui::ShadeVertsLinearUV
                (this,iVar1,*(int *)(this + 0x20),param_2,param_3,param_4,param_5,true);
      if (param_1 != pvVar3) {
        PopTextureID(this);
      }
    }
  }
  return;
}


// ===== ImGui::ShadeVertsLinearUV @ 00064114 =====

/* ImGui::ShadeVertsLinearUV(ImDrawList*, int, int, ImVec2 const&, ImVec2 const&, ImVec2 const&,
   ImVec2 const&, bool) */

void ImGui::ShadeVertsLinearUV
               (ImDrawList *param_1,int param_2,int param_3,ImVec2 *param_4,ImVec2 *param_5,
               ImVec2 *param_6,ImVec2 *param_7,bool param_8)

{
  ImVec2 *pIVar1;
  float in_s1;
  float fVar2;
  float fVar3;
  float local_fc;
  float local_f4;
  ImVec2 IStack_f0;
  ImVec2 local_e8;
  ImVec2 local_e0;
  undefined4 local_d8;
  float fStack_d4;
  float *local_d0;
  ImVec2 local_c8;
  ImVec2 IStack_c0;
  ImVec2 local_b8;
  ImVec2 local_b0;
  ImVec2 local_a8;
  undefined4 local_a0;
  float fStack_9c;
  float *local_98;
  float local_90;
  float fStack_8c;
  ImVec2 local_88;
  float *local_80;
  float *local_78;
  ImVec2 IStack_6c;
  float local_64;
  float local_5c;
  float local_58;
  byte local_51;
  ImVec2 *local_50;
  ImVec2 *local_48;
  ImVec2 *local_40;
  ImVec2 *local_38;
  int local_30;
  int local_2c;
  ImDrawList *local_28;
  
  local_51 = param_8;
  local_50 = param_7;
  local_48 = param_6;
  local_40 = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_2c = param_2;
  local_28 = param_1;
  local_5c = (float)operator-(param_5,param_4);
  local_58 = in_s1;
  local_64 = (float)operator-(local_50,local_48);
  if (local_5c == 0.0) {
    local_f4 = 0.0;
  }
  else {
    local_f4 = local_64 / local_5c;
  }
  if (local_58 == 0.0) {
    local_fc = 0.0;
  }
  else {
    local_fc = in_s1 / local_58;
  }
  ImVec2::ImVec2(&IStack_6c,local_f4,local_fc);
  local_d0 = (float *)(*(long *)(local_28 + 0x28) + (long)local_2c * 0x14);
  local_80 = (float *)(*(long *)(local_28 + 0x28) + (long)local_30 * 0x14);
  local_78 = local_d0;
  if ((local_51 & 1) == 0) {
    for (; pIVar1 = local_48, local_d0 < local_80; local_d0 = local_d0 + 5) {
      fVar3 = local_d0[1];
      ImVec2::ImVec2(&IStack_f0,*local_d0,fVar3);
      local_e8.field0_0x0 = (float)operator-(&IStack_f0,local_38);
      local_e8.field1_0x4 = fVar3;
      local_e0.field0_0x0 = (float)ImMul(&local_e8,&IStack_6c);
      local_e0.field1_0x4 = fVar3;
      local_d8 = operator+(pIVar1,&local_e0);
      *(ulong *)(local_d0 + 2) = CONCAT44(fVar3,local_d8);
      fStack_d4 = fVar3;
    }
  }
  else {
    local_88.field0_0x0 = (float)ImMin(local_48,local_50);
    local_88.field1_0x4 = local_fc;
    local_90 = (float)ImMax(local_48,local_50);
    fStack_8c = local_fc;
    for (local_98 = local_78; pIVar1 = local_48, local_98 < local_80; local_98 = local_98 + 5) {
      fVar2 = local_98[1];
      ImVec2::ImVec2(&IStack_c0,*local_98,fVar2);
      local_b8.field0_0x0 = (float)operator-(&IStack_c0,local_38);
      local_b8.field1_0x4 = fVar2;
      local_b0.field0_0x0 = (float)ImMul(&local_b8,&IStack_6c);
      local_b0.field1_0x4 = fVar2;
      local_a8.field0_0x0 = (float)operator+(pIVar1,&local_b0);
      local_c8.field1_0x4 = fStack_8c;
      local_c8.field0_0x0 = local_90;
      fVar3 = fStack_8c;
      local_a8.field1_0x4 = fVar2;
      local_a0 = ImClamp(&local_a8,&local_88,local_c8);
      *(ulong *)(local_98 + 2) = CONCAT44(fVar3,local_a0);
      fStack_9c = fVar3;
    }
  }
  return;
}


// ===== ImVector<ImDrawChannel>::operator[] @ 000643c8 =====

/* ImVector<ImDrawChannel>::operator[](int) */

long __thiscall ImVector<ImDrawChannel>::operator[](ImVector<ImDrawChannel> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x20;
}


// ===== ImDrawListSplitter::Split @ 00064460 =====

/* ImDrawListSplitter::Split(ImDrawList*, int) */

void __thiscall ImDrawListSplitter::Split(ImDrawListSplitter *this,ImDrawList *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  ImDrawChannel *this_00;
  int local_2c;
  
  bVar3 = false;
  if ((*(int *)this == 0) && (bVar3 = false, *(int *)(this + 4) < 2)) {
    bVar3 = true;
  }
  if (!bVar3) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Split","imgui_draw.cpp",0x6bf,
                  "_Current == 0 && _Count <= 1 && \"Nested channel splitting is not supported. Please use separate instances of ImDrawListSplitter.\""
                 );
  }
  iVar1 = *(int *)(this + 8);
  iVar2 = (int)this;
  if (iVar1 < param_2) {
    ImVector<ImDrawChannel>::reserve(iVar2 + 8);
    ImVector<ImDrawChannel>::resize(iVar2 + 8);
  }
  *(int *)(this + 4) = param_2;
  puVar5 = (undefined8 *)ImVector<ImDrawChannel>::operator[](iVar2 + 8);
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  for (local_2c = 1; local_2c < param_2; local_2c = local_2c + 1) {
    if (local_2c < iVar1) {
      iVar4 = ImVector<ImDrawChannel>::operator[](iVar2 + 8);
      ImVector<ImDrawCmd>::resize(iVar4);
      iVar4 = ImVector<ImDrawChannel>::operator[](iVar2 + 8);
      ImVector<unsigned_short>::resize(iVar4 + 0x10);
    }
    else {
      ImVector<ImDrawChannel>::operator[](iVar2 + 8);
      this_00 = operator_new();
      *(undefined8 *)(this_00 + 8) = 0;
      *(undefined8 *)this_00 = 0;
      *(undefined8 *)(this_00 + 0x18) = 0;
      *(undefined8 *)(this_00 + 0x10) = 0;
      ImDrawChannel::ImDrawChannel(this_00);
    }
  }
  return;
}


// ===== ImVector<ImDrawChannel>::reserve @ 00064648 =====

/* ImVector<ImDrawChannel>::reserve(int) */

void __thiscall ImVector<ImDrawChannel>::reserve(ImVector<ImDrawChannel> *this,int param_1)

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


// ===== ImVector<ImDrawChannel>::resize @ 000646e8 =====

/* ImVector<ImDrawChannel>::resize(int) */

void __thiscall ImVector<ImDrawChannel>::resize(ImVector<ImDrawChannel> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImDrawChannel>::_grow_capacity((int)this);
    ImVector<ImDrawChannel>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImDrawChannel::ImDrawChannel @ 0006474c =====

/* ImDrawChannel::ImDrawChannel() */

ImDrawChannel * __thiscall ImDrawChannel::ImDrawChannel(ImDrawChannel *this)

{
  ImDrawChannel(this);
  return this;
}


// ===== ImDrawListSplitter::SetCurrentChannel @ 00064778 =====

/* ImDrawListSplitter::SetCurrentChannel(ImDrawList*, int) */

void __thiscall
ImDrawListSplitter::SetCurrentChannel(ImDrawListSplitter *this,ImDrawList *param_1,int param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *local_48;
  
  bVar1 = false;
  if (-1 < param_2) {
    bVar1 = param_2 < *(int *)(this + 4);
  }
  if (bVar1) {
    if (*(int *)this != param_2) {
      uVar5 = *(undefined8 *)param_1;
      puVar3 = (undefined8 *)(*(long *)(this + 0x10) + (long)*(int *)this * 0x20);
      puVar3[1] = *(undefined8 *)(param_1 + 8);
      *puVar3 = uVar5;
      lVar2 = *(long *)(this + 0x10) + (long)*(int *)this * 0x20;
      uVar5 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(lVar2 + 0x10) = uVar5;
      *(int *)this = param_2;
      puVar3 = (undefined8 *)(*(long *)(this + 0x10) + (long)param_2 * 0x20);
      uVar5 = *puVar3;
      *(undefined8 *)(param_1 + 8) = puVar3[1];
      *(undefined8 *)param_1 = uVar5;
      lVar2 = *(long *)(this + 0x10) + (long)param_2 * 0x20;
      uVar5 = *(undefined8 *)(lVar2 + 0x10);
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar2 + 0x18);
      *(undefined8 *)(param_1 + 0x10) = uVar5;
      *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x18) + (long)*(int *)(param_1 + 0x10) * 2;
      if (*(int *)param_1 == 0) {
        local_48 = (undefined8 *)0x0;
      }
      else {
        local_48 = (undefined8 *)(*(long *)(param_1 + 8) + (long)(*(int *)param_1 + -1) * 0x38);
      }
      if (local_48 == (undefined8 *)0x0) {
        ImDrawList::AddDrawCmd(param_1);
      }
      else if (*(int *)(local_48 + 4) == 0) {
        uVar5 = *(undefined8 *)(param_1 + 0x88);
        local_48[1] = *(undefined8 *)(param_1 + 0x90);
        *local_48 = uVar5;
        uVar5 = *(undefined8 *)(param_1 + 0x94);
        *(undefined8 *)((long)local_48 + 0x14) = *(undefined8 *)(param_1 + 0x9c);
        *(undefined8 *)((long)local_48 + 0xc) = uVar5;
      }
      else {
        iVar4 = _memcmp(local_48,param_1 + 0x88,0x1c);
        if (iVar4 != 0) {
          ImDrawList::AddDrawCmd(param_1);
        }
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("SetCurrentChannel","imgui_draw.cpp",0x723,"idx >= 0 && idx < _Count");
}


// ===== ImVector<ImDrawCmd>::erase @ 00064964 =====

/* ImVector<ImDrawCmd>::erase(ImDrawCmd const*) */

long __thiscall ImVector<ImDrawCmd>::erase(ImVector<ImDrawCmd> *this,ImDrawCmd *param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ImDrawCmd **)(this + 8) <= param_1) {
    bVar2 = param_1 < (ImDrawCmd *)(*(long *)(this + 8) + (long)*(int *)this * 0x38);
  }
  if (bVar2) {
    lVar1 = ((long)param_1 - *(long *)(this + 8)) / 0x38;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 0x38),
             (void *)(*(long *)(this + 8) + lVar1 * 0x38 + 0x38),
             ((*(int *)this - lVar1) + -1) * 0x38);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 0x38;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("erase","imgui.h",0x79d,"it >= Data && it < Data + Size");
}


// ===== ImDrawData::Clear @ 00064a88 =====

/* ImDrawData::Clear() */

void __thiscall ImDrawData::Clear(ImDrawData *this)

{
  ImVec2 local_20;
  ImDrawData *local_18;
  
  *this = (ImDrawData)0x0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  local_18 = this;
  ImVector<ImDrawList*>::resize((int)this + 0x10);
  ImVec2::ImVec2(&local_20,0.0,0.0);
  *(ImVec2 *)(this + 0x30) = local_20;
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(this + 0x38) = 0;
  return;
}


// ===== ImGui::AddDrawListToDrawDataEx @ 00064af8 =====

/* ImGui::AddDrawListToDrawDataEx(ImDrawData*, ImVector<ImDrawList*>*, ImDrawList*) */

void ImGui::AddDrawListToDrawDataEx(ImDrawData *param_1,ImVector *param_2,ImDrawList *param_3)

{
  bool bVar1;
  long lVar2;
  
  if (*(int *)param_3 != 0) {
    if (*(int *)param_3 == 1) {
      lVar2 = ImVector<ImDrawCmd>::operator[]((int)param_3);
      if ((*(int *)(lVar2 + 0x20) == 0) &&
         (lVar2 = ImVector<ImDrawCmd>::operator[]((int)param_3), *(long *)(lVar2 + 0x28) == 0)) {
        return;
      }
    }
    bVar1 = true;
    if (*(int *)(param_3 + 0x20) != 0) {
      bVar1 = *(long *)(param_3 + 0x48) ==
              *(long *)(param_3 + 0x28) + (long)*(int *)(param_3 + 0x20) * 0x14;
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("AddDrawListToDrawDataEx","imgui_draw.cpp",0x751,
                    "draw_list->VtxBuffer.Size == 0 || draw_list->_VtxWritePtr == draw_list->VtxBuffer.Data + draw_list->VtxBuffer.Size"
                   );
    }
    bVar1 = true;
    if (*(int *)(param_3 + 0x10) != 0) {
      bVar1 = *(long *)(param_3 + 0x50) ==
              *(long *)(param_3 + 0x18) + (long)*(int *)(param_3 + 0x10) * 2;
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("AddDrawListToDrawDataEx","imgui_draw.cpp",0x752,
                    "draw_list->IdxBuffer.Size == 0 || draw_list->_IdxWritePtr == draw_list->IdxBuffer.Data + draw_list->IdxBuffer.Size"
                   );
    }
    if (((*(uint *)(param_3 + 0x30) >> 3 & 1) == 0) &&
       (*(int *)(param_3 + 0x34) != *(int *)(param_3 + 0x20))) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("AddDrawListToDrawDataEx","imgui_draw.cpp",0x754,
                    "(int)draw_list->_VtxCurrentIdx == draw_list->VtxBuffer.Size");
    }
    if (0xffff < *(uint *)(param_3 + 0x34)) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("AddDrawListToDrawDataEx","imgui_draw.cpp",0x766,
                    "draw_list->_VtxCurrentIdx < (1 << 16) && \"Too many vertices in ImDrawList using 16-bit indices. Read comment above\""
                   );
    }
    ImVector<ImDrawList*>::push_back((ImDrawList **)param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + *(int *)(param_3 + 0x20);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + *(int *)(param_3 + 0x10);
  }
  return;
}


// ===== ImVector<ImDrawList*>::push_back @ 00064d64 =====

/* ImVector<ImDrawList*>::push_back(ImDrawList* const&) */

void __thiscall ImVector<ImDrawList*>::push_back(ImVector<ImDrawList*> *this,ImDrawList **param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImDrawList*>::_grow_capacity((int)this);
    ImVector<ImDrawList*>::reserve((int)this);
  }
  *(ImDrawList **)(*(long *)(this + 8) + (long)*(int *)this * 8) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImDrawData::AddDrawList @ 00064de4 =====

/* ImDrawData::AddDrawList(ImDrawList*) */

void __thiscall ImDrawData::AddDrawList(ImDrawData *this,ImDrawList *param_1)

{
  if (*(int *)(this + 0x10) != *(int *)(this + 4)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddDrawList","imgui_draw.cpp",0x771,"CmdLists.Size == CmdListsCount");
  }
  ImDrawList::_PopUnusedDrawCmd(param_1);
  ImGui::AddDrawListToDrawDataEx(this,(ImVector *)(this + 0x10),param_1);
  return;
}


// ===== ImDrawData::DeIndexAllBuffers @ 00064e5c =====

/* ImDrawData::DeIndexAllBuffers() */

void __thiscall ImDrawData::DeIndexAllBuffers(ImDrawData *this)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  int local_48;
  int local_2c;
  ImVector<ImDrawVert> aIStack_28 [16];
  ImDrawData *local_18;
  
  local_18 = this;
  ImVector<ImDrawVert>::ImVector(aIStack_28);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  for (local_2c = 0; local_2c < *(int *)(this + 4); local_2c = local_2c + 1) {
    plVar3 = (long *)ImVector<ImDrawList*>::operator[]((int)this + 0x10);
    lVar6 = *plVar3;
    uVar2 = ImVector<unsigned_short>::empty();
    if ((uVar2 & 1) == 0) {
      ImVector<ImDrawVert>::resize((int)&stack0xfffffffffffffff0 + -0x18);
      for (local_48 = 0; iVar1 = (int)lVar6, local_48 < *(int *)(lVar6 + 0x10);
          local_48 = local_48 + 1) {
        ImVector<unsigned_short>::operator[](iVar1 + 0x10);
        puVar4 = (undefined8 *)ImVector<ImDrawVert>::operator[](iVar1 + 0x20);
        puVar5 = (undefined8 *)
                 ImVector<ImDrawVert>::operator[]((int)&stack0xfffffffffffffff0 + -0x18);
        uVar7 = *puVar4;
        puVar5[1] = puVar4[1];
        *puVar5 = uVar7;
        *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar4 + 2);
      }
      ImVector<ImDrawVert>::swap((ImVector *)(lVar6 + 0x20));
      ImVector<unsigned_short>::resize(iVar1 + 0x10);
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + *(int *)(lVar6 + 0x20);
    }
  }
  ImVector<ImDrawVert>::~ImVector(aIStack_28);
  return;
}


// ===== ImVector<ImDrawList*>::operator[] @ 00065028 =====

/* ImVector<ImDrawList*>::operator[](int) */

long __thiscall ImVector<ImDrawList*>::operator[](ImVector<ImDrawList*> *this,int param_1)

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


// ===== ImVector<unsigned_short>::empty @ 000650c0 =====

/* ImVector<unsigned short>::empty() const */

bool __thiscall ImVector<unsigned_short>::empty(ImVector<unsigned_short> *this)

{
  return *(int *)this == 0;
}


// ===== ImVector<ImDrawVert>::operator[] @ 000650e0 =====

/* ImVector<ImDrawVert>::operator[](int) */

long __thiscall ImVector<ImDrawVert>::operator[](ImVector<ImDrawVert> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x14;
}


// ===== ImVector<ImDrawVert>::swap @ 00065180 =====

/* ImVector<ImDrawVert>::swap(ImVector<ImDrawVert>&) */

void __thiscall ImVector<ImDrawVert>::swap(ImVector<ImDrawVert> *this,ImVector *param_1)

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


// ===== ImDrawData::ScaleClipRects @ 000651f8 =====

/* ImDrawData::ScaleClipRects(ImVec2 const&) */

void __thiscall ImDrawData::ScaleClipRects(ImDrawData *this,ImVec2 *param_1)

{
  ImVec4 local_70;
  float *local_60;
  float *local_58;
  float *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  ImDrawData *local_28;
  ImVec2 *local_20;
  ImDrawData *local_18;
  
  local_28 = this + 0x10;
  local_20 = param_1;
  local_18 = this;
  local_30 = (undefined8 *)ImVector<ImDrawList*>::begin();
  local_38 = (undefined8 *)ImVector<ImDrawList*>::end();
  for (; local_30 != local_38; local_30 = local_30 + 1) {
    local_48 = *local_30;
    local_40 = local_48;
    local_50 = (float *)ImVector<ImDrawCmd>::begin();
    local_58 = (float *)ImVector<ImDrawCmd>::end();
    for (; local_50 != local_58; local_50 = local_50 + 0xe) {
      local_60 = local_50;
      ImVec4::ImVec4(&local_70,*local_50 * local_20->field0_0x0,local_50[1] * local_20->field1_0x4,
                     local_50[2] * local_20->field0_0x0,local_50[3] * local_20->field1_0x4);
      local_60[2] = local_70.field2_0x8;
      local_60[3] = local_70.field3_0xc;
      local_60[0] = local_70.field0_0x0;
      local_60[1] = local_70.field1_0x4;
    }
  }
  return;
}


// ===== ImVector<ImDrawCmd>::begin @ 0006532c =====

/* ImVector<ImDrawCmd>::begin() */

undefined8 __thiscall ImVector<ImDrawCmd>::begin(ImVector<ImDrawCmd> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImDrawCmd>::end @ 00065344 =====

/* ImVector<ImDrawCmd>::end() */

long __thiscall ImVector<ImDrawCmd>::end(ImVector<ImDrawCmd> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x38;
}


// ===== ImGui::ShadeVertsLinearColorGradientKeepAlpha @ 0006536c =====

/* ImGui::ShadeVertsLinearColorGradientKeepAlpha(ImDrawList*, int, int, ImVec2, ImVec2, unsigned
   int, unsigned int) */

void ImGui::ShadeVertsLinearColorGradientKeepAlpha
               (ImDrawList *param_1,int param_2,int param_3,ImVec2 param_4,ImVec2 param_5,
               uint param_6,uint param_7)

{
  float fVar1;
  ImVec2 local_84;
  float local_7c;
  ImVec2 *local_78;
  int local_70;
  int local_6c;
  int local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  ImVec2 *local_58;
  ImVec2 *local_50;
  float local_44;
  ImVec2 local_40;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  ImDrawList *local_28;
  ImVec2 local_20;
  ImVec2 local_18;
  
  local_20.field1_0x4 = param_5.field1_0x4;
  local_20.field0_0x0 = param_5.field0_0x0;
  fVar1 = param_4.field1_0x4;
  local_18.field0_0x0 = param_4.field0_0x0;
  local_38 = param_7;
  local_34 = param_6;
  local_30 = param_3;
  local_2c = param_2;
  local_28 = param_1;
  local_18.field1_0x4 = fVar1;
  local_40.field0_0x0 = (float)operator-(&local_20,&local_18);
  local_40.field1_0x4 = fVar1;
  fVar1 = (float)ImLengthSqr(&local_40);
  local_44 = 1.0 / fVar1;
  local_58 = (ImVec2 *)(*(long *)(local_28 + 0x28) + (long)local_30 * 0x14);
  local_5c = local_34 & 0xff;
  local_60 = local_34 >> 8 & 0xff;
  local_64 = local_34 >> 0x10 & 0xff;
  local_68 = (local_38 & 0xff) - local_5c;
  local_6c = (local_38 >> 8 & 0xff) - local_60;
  local_70 = (local_38 >> 0x10 & 0xff) - local_64;
  local_78 = (ImVec2 *)(*(long *)(local_28 + 0x28) + (long)local_2c * 0x14);
  local_50 = local_78;
  for (; local_78 < local_58; local_78 = (ImVec2 *)&local_78[2].field1_0x4) {
    local_84.field0_0x0 = (float)operator-(local_78,&local_18);
    local_84.field1_0x4 = fVar1;
    local_7c = (float)ImDot(&local_84,&local_40);
    fVar1 = ImClamp<float>(local_7c * local_44,0.0,1.0);
    local_78[2].field0_0x0 =
         (float)((int)((float)(int)local_60 + fVar1 * (float)local_6c) << 8 |
                 (int)((float)(int)local_5c + fVar1 * (float)local_68) |
                 (int)((float)(int)local_64 + fVar1 * (float)local_70) << 0x10 |
                (uint)local_78[2].field0_0x0 & 0xff000000);
  }
  return;
}


// ===== ImLengthSqr @ 0006558c =====

/* ImLengthSqr(ImVec2 const&) */

float ImLengthSqr(ImVec2 *param_1)

{
  return param_1->field1_0x4 * param_1->field1_0x4 + param_1->field0_0x0 * param_1->field0_0x0;
}


// ===== ImDot @ 000655c4 =====

/* ImDot(ImVec2 const&, ImVec2 const&) */

float ImDot(ImVec2 *param_1,ImVec2 *param_2)

{
  return param_1->field1_0x4 * param_2->field1_0x4 + param_2->field0_0x0 * param_1->field0_0x0;
}


// ===== ImClamp<float> @ 00065600 =====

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


// ===== ImMin @ 00065674 =====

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


// ===== ImMax @ 0006572c =====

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


// ===== ImClamp @ 000657e4 =====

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


// ===== ImMul @ 00065904 =====

/* ImMul(ImVec2 const&, ImVec2 const&) */

float ImMul(ImVec2 *param_1,ImVec2 *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 * param_2->field0_0x0,
                 param_1->field1_0x4 * param_2->field1_0x4);
  return local_18.field0_0x0;
}


// ===== ImGui::ShadeVertsTransformPos @ 0006595c =====

/* ImGui::ShadeVertsTransformPos(ImDrawList*, int, int, ImVec2 const&, float, float, ImVec2 const&)
    */

void ImGui::ShadeVertsTransformPos
               (ImDrawList *param_1,int param_2,int param_3,ImVec2 *param_4,float param_5,
               float param_6,ImVec2 *param_7)

{
  ImVec2 IVar1;
  float fVar2;
  ImVec2 local_68;
  ImVec2 local_60;
  float local_58;
  float fStack_54;
  ImVec2 *local_50;
  ImVec2 *local_48;
  ImVec2 *local_40;
  ImVec2 *local_38;
  float local_30;
  float local_2c;
  ImVec2 *local_28;
  int local_20;
  int local_1c;
  ImDrawList *local_18;
  
  local_48 = (ImVec2 *)(*(long *)(param_1 + 0x28) + (long)param_3 * 0x14);
  local_50 = (ImVec2 *)(*(long *)(param_1 + 0x28) + (long)param_2 * 0x14);
  local_40 = local_50;
  local_38 = param_7;
  local_30 = param_6;
  local_2c = param_5;
  local_28 = param_4;
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  for (; local_50 < local_48; local_50 = (ImVec2 *)&local_50[2].field1_0x4) {
    local_68.field0_0x0 = (float)operator-(local_50,local_28);
    fVar2 = local_30;
    local_68.field1_0x4 = param_6;
    local_60.field0_0x0 = (float)ImRotate(&local_68,local_2c,local_30);
    local_60.field1_0x4 = fVar2;
    local_58 = (float)operator+(&local_60,local_38);
    IVar1.field1_0x4 = fVar2;
    IVar1.field0_0x0 = local_58;
    *local_50 = IVar1;
    param_6 = fVar2;
    fStack_54 = fVar2;
  }
  return;
}


// ===== ImRotate @ 00065a44 =====

/* ImRotate(ImVec2 const&, float, float) */

float ImRotate(ImVec2 *param_1,float param_2,float param_3)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 * param_2 - param_1->field1_0x4 * param_3,
                 param_1->field1_0x4 * param_2 + param_3 * param_1->field0_0x0);
  return local_18.field0_0x0;
}


// ===== ImFontConfig::ImFontConfig @ 00065ab8 =====

/* ImFontConfig::ImFontConfig() */

void __thiscall ImFontConfig::ImFontConfig(ImFontConfig *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 0x24));
  ImVec2::ImVec2((ImVec2 *)(this + 0x2c));
  _memset(this,0,0x90);
  this[0xc] = (ImFontConfig)0x1;
  *(undefined4 *)(this + 0x18) = 2;
  *(undefined4 *)(this + 0x1c) = 1;
  *(undefined4 *)(this + 0x44) = 0x7f7fffff;
  *(undefined4 *)(this + 0x50) = 0x3f800000;
  *(undefined4 *)(this + 0x54) = 0x3f800000;
  *(undefined2 *)(this + 0x58) = 0xffff;
  return;
}


// ===== ImFontConfig::ImFontConfig @ 00065b3c =====

/* ImFontConfig::ImFontConfig() */

ImFontConfig * __thiscall ImFontConfig::ImFontConfig(ImFontConfig *this)

{
  ImFontConfig(this);
  return this;
}


// ===== ImFontAtlas::ImFontAtlas @ 00065b68 =====

/* ImFontAtlas::ImFontAtlas() */

ImFontAtlas * __thiscall ImFontAtlas::ImFontAtlas(ImFontAtlas *this)

{
  ImVec4 *local_48;
  
  ImVec2::ImVec2((ImVec2 *)(this + 0x48));
  ImVec2::ImVec2((ImVec2 *)(this + 0x50));
  ImVector<ImFont*>::ImVector((ImVector<ImFont*> *)(this + 0x58));
  ImVector<ImFontAtlasCustomRect>::ImVector((ImVector<ImFontAtlasCustomRect> *)(this + 0x68));
  ImVector<ImFontConfig>::ImVector((ImVector<ImFontConfig> *)(this + 0x78));
  local_48 = (ImVec4 *)(this + 0x88);
  do {
    ImVec4::ImVec4(local_48);
    local_48 = local_48 + 1;
  } while (local_48 != (ImVec4 *)(this + 0x488));
  _bzero(this,0x4a0);
  *(undefined4 *)(this + 0x14) = 1;
  *(undefined4 *)(this + 0x498) = 0xffffffff;
  *(undefined4 *)(this + 0x494) = 0xffffffff;
  return this;
}


// ===== ImVector<ImFontAtlasCustomRect>::ImVector @ 00065ca8 =====

/* ImVector<ImFontAtlasCustomRect>::ImVector() */

ImVector<ImFontAtlasCustomRect> * __thiscall
ImVector<ImFontAtlasCustomRect>::ImVector(ImVector<ImFontAtlasCustomRect> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImFontConfig>::ImVector @ 00065cd4 =====

/* ImVector<ImFontConfig>::ImVector() */

ImVector<ImFontConfig> * __thiscall ImVector<ImFontConfig>::ImVector(ImVector<ImFontConfig> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImFontConfig>::~ImVector @ 00065d00 =====

/* ImVector<ImFontConfig>::~ImVector() */

ImVector<ImFontConfig> * __thiscall ImVector<ImFontConfig>::~ImVector(ImVector<ImFontConfig> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImFontAtlasCustomRect>::~ImVector @ 00065d2c =====

/* ImVector<ImFontAtlasCustomRect>::~ImVector() */

ImVector<ImFontAtlasCustomRect> * __thiscall
ImVector<ImFontAtlasCustomRect>::~ImVector(ImVector<ImFontAtlasCustomRect> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImFontAtlas::ImFontAtlas @ 00065d58 =====

/* ImFontAtlas::ImFontAtlas() */

ImFontAtlas * __thiscall ImFontAtlas::ImFontAtlas(ImFontAtlas *this)

{
  ImFontAtlas(this);
  return this;
}


// ===== ImFontAtlas::~ImFontAtlas @ 00065d84 =====

/* ImFontAtlas::~ImFontAtlas() */

ImFontAtlas * __thiscall ImFontAtlas::~ImFontAtlas(ImFontAtlas *this)

{
  if (((byte)this[0x18] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("~ImFontAtlas","imgui_draw.cpp",0x81f,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  Clear(this);
  ImVector<ImFontConfig>::~ImVector((ImVector<ImFontConfig> *)(this + 0x78));
  ImVector<ImFontAtlasCustomRect>::~ImVector((ImVector<ImFontAtlasCustomRect> *)(this + 0x68));
  ImVector<ImFont*>::~ImVector((ImVector<ImFont*> *)(this + 0x58));
  return this;
}


// ===== ImFontAtlas::Clear @ 00065e40 =====

/* ImFontAtlas::Clear() */

void __thiscall ImFontAtlas::Clear(ImFontAtlas *this)

{
  ClearInputData(this);
  ClearTexData(this);
  ClearFonts(this);
  return;
}


// ===== ImFontAtlas::~ImFontAtlas @ 00065e78 =====

/* ImFontAtlas::~ImFontAtlas() */

ImFontAtlas * __thiscall ImFontAtlas::~ImFontAtlas(ImFontAtlas *this)

{
  ~ImFontAtlas(this);
  return this;
}


// ===== ImFontAtlas::ClearInputData @ 00065ea4 =====

/* ImFontAtlas::ClearInputData() */

void __thiscall ImFontAtlas::ClearInputData(ImFontAtlas *this)

{
  long *plVar1;
  long lVar2;
  long *local_48;
  long *local_28;
  
  if (((byte)this[0x18] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ClearInputData","imgui_draw.cpp",0x825,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  local_28 = (long *)ImVector<ImFontConfig>::begin();
  plVar1 = (long *)ImVector<ImFontConfig>::end();
  for (; local_28 != plVar1; local_28 = local_28 + 0x12) {
    if ((*local_28 != 0) && ((*(byte *)((long)local_28 + 0xc) & 1) != 0)) {
      ImGui::MemFree((void *)*local_28);
      *local_28 = 0;
    }
  }
  local_48 = (long *)ImVector<ImFont*>::begin();
  plVar1 = (long *)ImVector<ImFont*>::end();
  for (; local_48 != plVar1; local_48 = local_48 + 1) {
    lVar2 = *local_48;
    if ((*(ulong *)(this + 0x80) <= *(ulong *)(lVar2 + 0x48)) &&
       (*(ulong *)(lVar2 + 0x48) <
        (ulong)(*(long *)(this + 0x80) + (long)*(int *)(this + 0x78) * 0x90))) {
      *(undefined8 *)(lVar2 + 0x48) = 0;
      *(undefined2 *)(lVar2 + 0x50) = 0;
    }
  }
  ImVector<ImFontConfig>::clear();
  ImVector<ImFontAtlasCustomRect>::clear();
  *(undefined4 *)(this + 0x498) = 0xffffffff;
  *(undefined4 *)(this + 0x494) = 0xffffffff;
  return;
}


// ===== ImVector<ImFontConfig>::begin @ 00066088 =====

/* ImVector<ImFontConfig>::begin() */

undefined8 __thiscall ImVector<ImFontConfig>::begin(ImVector<ImFontConfig> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImFontConfig>::end @ 000660a0 =====

/* ImVector<ImFontConfig>::end() */

long __thiscall ImVector<ImFontConfig>::end(ImVector<ImFontConfig> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x90;
}


// ===== ImVector<ImFontConfig>::clear @ 000660c8 =====

/* ImVector<ImFontConfig>::clear() */

void __thiscall ImVector<ImFontConfig>::clear(ImVector<ImFontConfig> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImFontAtlasCustomRect>::clear @ 00066118 =====

/* ImVector<ImFontAtlasCustomRect>::clear() */

void __thiscall ImVector<ImFontAtlasCustomRect>::clear(ImVector<ImFontAtlasCustomRect> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImFontAtlas::ClearTexData @ 00066168 =====

/* ImFontAtlas::ClearTexData() */

void __thiscall ImFontAtlas::ClearTexData(ImFontAtlas *this)

{
  if (((byte)this[0x18] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ClearTexData","imgui_draw.cpp",0x83c,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  if (*(long *)(this + 0x30) != 0) {
    ImGui::MemFree(*(void **)(this + 0x30));
  }
  if (*(long *)(this + 0x38) != 0) {
    ImGui::MemFree(*(void **)(this + 0x38));
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  this[0x29] = (ImFontAtlas)0x0;
  return;
}


// ===== ImFontAtlas::ClearFonts @ 0006622c =====

/* ImFontAtlas::ClearFonts() */

void __thiscall ImFontAtlas::ClearFonts(ImFontAtlas *this)

{
  if (((byte)this[0x18] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ClearFonts","imgui_draw.cpp",0x849,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  ImVector<ImFont*>::clear_delete();
  this[0x28] = (ImFontAtlas)0x0;
  return;
}


// ===== ImVector<ImFont*>::clear_delete @ 000662b4 =====

/* ImVector<ImFont*>::clear_delete() */

void __thiscall ImVector<ImFont*>::clear_delete(ImVector<ImFont*> *this)

{
  int local_1c;
  
  for (local_1c = 0; local_1c < *(int *)this; local_1c = local_1c + 1) {
    IM_DELETE<ImFont>(*(ImFont **)(*(long *)(this + 8) + (long)local_1c * 8));
  }
  ImVector<ImFont*>::clear();
  return;
}


// ===== ImFontAtlas::GetTexDataAsAlpha8 @ 00066328 =====

/* ImFontAtlas::GetTexDataAsAlpha8(unsigned char**, int*, int*, int*) */

void __thiscall
ImFontAtlas::GetTexDataAsAlpha8
          (ImFontAtlas *this,uchar **param_1,int *param_2,int *param_3,int *param_4)

{
  if (*(long *)(this + 0x30) == 0) {
    Build(this);
  }
  *param_1 = *(uchar **)(this + 0x30);
  if (param_2 != (int *)0x0) {
    *param_2 = *(int *)(this + 0x40);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = *(int *)(this + 0x44);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 1;
  }
  return;
}


// ===== ImFontAtlas::Build @ 000663e0 =====

/* ImFontAtlas::Build() */

void __thiscall ImFontAtlas::Build(ImFontAtlas *this)

{
  undefined8 *local_20;
  
  if (((byte)this[0x18] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Build","imgui_draw.cpp",0x938,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  if (*(int *)(this + 0x78) == 0) {
    AddFontDefault(this,(ImFontConfig *)0x0);
  }
  local_20 = *(undefined8 **)(this + 0x488);
  if (local_20 == (undefined8 *)0x0) {
    local_20 = (undefined8 *)ImFontAtlasGetBuilderForStbTruetype();
  }
  (*(code *)*local_20)(this);
  return;
}


// ===== ImFontAtlas::GetTexDataAsRGBA32 @ 000664a8 =====

/* ImFontAtlas::GetTexDataAsRGBA32(unsigned char**, int*, int*, int*) */

void __thiscall
ImFontAtlas::GetTexDataAsRGBA32
          (ImFontAtlas *this,uchar **param_1,int *param_2,int *param_3,int *param_4)

{
  undefined8 uVar1;
  int local_54;
  uint *local_50;
  byte *local_48;
  byte *local_40;
  int *local_38;
  int *local_30;
  int *local_28;
  uchar **local_20;
  ImFontAtlas *local_18;
  
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  if (*(long *)(this + 0x38) == 0) {
    local_40 = (byte *)0x0;
    local_18 = this;
    GetTexDataAsAlpha8(this,&local_40,(int *)0x0,(int *)0x0,(int *)0x0);
    if (local_40 != (byte *)0x0) {
      uVar1 = ImGui::MemAlloc((long)*(int *)(this + 0x40) * (long)*(int *)(this + 0x44) * 4);
      *(undefined8 *)(this + 0x38) = uVar1;
      local_48 = local_40;
      local_50 = *(uint **)(this + 0x38);
      for (local_54 = *(int *)(this + 0x40) * *(int *)(this + 0x44); 0 < local_54;
          local_54 = local_54 + -1) {
        *local_50 = (uint)*local_48 << 0x18 | 0xffffff;
        local_50 = local_50 + 1;
        local_48 = local_48 + 1;
      }
    }
  }
  *local_20 = *(uchar **)(this + 0x38);
  if (local_28 != (int *)0x0) {
    *local_28 = *(int *)(this + 0x40);
  }
  if (local_30 != (int *)0x0) {
    *local_30 = *(int *)(this + 0x44);
  }
  if (local_38 != (int *)0x0) {
    *local_38 = 4;
  }
  return;
}


// ===== ImFontAtlas::AddFont @ 0006661c =====

/* ImFontAtlas::AddFont(ImFontConfig const*) */

undefined8 __thiscall ImFontAtlas::AddFont(ImFontAtlas *this,ImFontConfig *param_1)

{
  bool bVar1;
  ImFont *this_00;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  if (((byte)this[0x18] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddFont","imgui_draw.cpp",0x87b,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  bVar1 = false;
  if (*(long *)param_1 != 0) {
    bVar1 = 0 < *(int *)(param_1 + 8);
  }
  if (bVar1) {
    if (*(float *)(param_1 + 0x14) <= 0.0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("AddFont","imgui_draw.cpp",0x87d,"font_cfg->SizePixels > 0.0f");
    }
    if (((byte)param_1[0x48] & 1) == 0) {
      ImGui::MemAlloc(0x78);
      this_00 = operator_new();
      ImFont::ImFont(this_00);
      ImVector<ImFont*>::push_back((ImFont **)(this + 0x58));
    }
    else {
      uVar2 = ImVector<ImFont*>::empty();
      if ((uVar2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("AddFont","imgui_draw.cpp",0x883,
                      "!Fonts.empty() && \"Cannot use MergeMode for the first font\"");
      }
    }
    ImVector<ImFontConfig>::push_back((ImFontConfig *)(this + 0x78));
    puVar3 = (undefined8 *)ImVector<ImFontConfig>::back();
    if (puVar3[0x11] == 0) {
      puVar4 = (undefined8 *)ImVector<ImFont*>::back();
      puVar3[0x11] = *puVar4;
    }
    if ((*(byte *)((long)puVar3 + 0xc) & 1) == 0) {
      uVar5 = ImGui::MemAlloc((long)*(int *)(puVar3 + 1));
      *puVar3 = uVar5;
      *(undefined1 *)((long)puVar3 + 0xc) = 1;
      _memcpy((void *)*puVar3,*(void **)param_1,(long)*(int *)(puVar3 + 1));
    }
    if (*(short *)(puVar3[0x11] + 0x54) == -1) {
      *(undefined2 *)(puVar3[0x11] + 0x54) = *(undefined2 *)(param_1 + 0x58);
    }
    ImFontAtlasUpdateConfigDataPointers(this);
    this[0x28] = (ImFontAtlas)0x0;
    ClearTexData(this);
    return puVar3[0x11];
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("AddFont","imgui_draw.cpp",0x87c,
                "font_cfg->FontData != __null && font_cfg->FontDataSize > 0");
}


// ===== ImFont::ImFont @ 000668f8 =====

/* ImFont::ImFont() */

ImFont * __thiscall ImFont::ImFont(ImFont *this)

{
  ImFont(this);
  return this;
}


// ===== ImVector<ImFontConfig>::push_back @ 00066924 =====

/* ImVector<ImFontConfig>::push_back(ImFontConfig const&) */

void __thiscall
ImVector<ImFontConfig>::push_back(ImVector<ImFontConfig> *this,ImFontConfig *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImFontConfig>::_grow_capacity((int)this);
    ImVector<ImFontConfig>::reserve((int)this);
  }
  _memcpy((void *)(*(long *)(this + 8) + (long)*(int *)this * 0x90),param_1,0x90);
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImVector<ImFontConfig>::back @ 000669b4 =====

/* ImVector<ImFontConfig>::back() */

long __thiscall ImVector<ImFontConfig>::back(ImVector<ImFontConfig> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x90;
}


// ===== ImFontAtlasUpdateConfigDataPointers @ 00066a24 =====

/* ImFontAtlasUpdateConfigDataPointers(ImFontAtlas*) */

void ImFontAtlasUpdateConfigDataPointers(ImFontAtlas *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 local_28;
  
  local_28 = ImVector<ImFontConfig>::begin();
  lVar1 = ImVector<ImFontConfig>::end();
  for (; local_28 != lVar1; local_28 = local_28 + 0x90) {
    lVar2 = *(long *)(local_28 + 0x88);
    if ((*(byte *)(local_28 + 0x48) & 1) == 0) {
      *(long *)(lVar2 + 0x48) = local_28;
      *(undefined2 *)(lVar2 + 0x50) = 0;
    }
    *(short *)(lVar2 + 0x50) = *(short *)(lVar2 + 0x50) + 1;
  }
  return;
}


// ===== ImFontAtlas::AddFontDefault @ 00066adc =====

/* ImFontAtlas::AddFontDefault(ImFontConfig const*) */

undefined8 __thiscall ImFontAtlas::AddFontDefault(ImFontAtlas *this,ImFontConfig *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  ushort *local_e0;
  ImFontConfig aIStack_a8 [20];
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88;
  float local_78;
  ushort *local_70;
  undefined2 local_50;
  char local_4e [54];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_1 == (ImFontConfig *)0x0) {
    ImFontConfig::ImFontConfig(aIStack_a8);
    local_8c = 1;
    local_90 = 1;
    local_88 = 1;
  }
  else {
    _memcpy(aIStack_a8,param_1,0x90);
  }
  if (local_94 <= 0.0) {
    local_94 = 13.0;
  }
  if (local_4e[0] == '\0') {
    ImFormatString(local_4e,0x28,"ProggyClean.ttf, %dpx");
  }
  local_50 = 0x85;
  local_78 = (float)(int)(local_94 / 13.0) * 1.0;
  pcVar1 = (char *)GetDefaultCompressedFontDataTTFBase85();
  if (local_70 == (ushort *)0x0) {
    local_e0 = (ushort *)GetGlyphRangesDefault();
  }
  else {
    local_e0 = local_70;
  }
  uVar2 = AddFontFromMemoryCompressedBase85TTF(this,pcVar1,local_94,aIStack_a8,local_e0);
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== GetDefaultCompressedFontDataTTFBase85 @ 00066c64 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetDefaultCompressedFontDataTTFBase85() */

undefined1 * GetDefaultCompressedFontDataTTFBase85(void)

{
  return &proggy_clean_ttf_compressed_data_base85;
}


// ===== ImFontAtlas::GetGlyphRangesDefault @ 00066c70 =====

/* ImFontAtlas::GetGlyphRangesDefault() */

undefined6 * ImFontAtlas::GetGlyphRangesDefault(void)

{
  return &GetGlyphRangesDefault()::ranges;
}


// ===== ImFontAtlas::AddFontFromMemoryCompressedBase85TTF @ 00066c88 =====

/* ImFontAtlas::AddFontFromMemoryCompressedBase85TTF(char const*, float, ImFontConfig const*,
   unsigned short const*) */

undefined8 __thiscall
ImFontAtlas::AddFontFromMemoryCompressedBase85TTF
          (ImFontAtlas *this,char *param_1,float param_2,ImFontConfig *param_3,ushort *param_4)

{
  int iVar1;
  size_t sVar2;
  uchar *puVar3;
  undefined8 uVar4;
  
  sVar2 = _strlen(param_1);
  iVar1 = ((int)sVar2 + 4) / 5 << 2;
  puVar3 = (uchar *)ImGui::MemAlloc((long)iVar1);
  Decode85((uchar *)param_1,puVar3);
  uVar4 = AddFontFromMemoryCompressedTTF(this,puVar3,iVar1,param_2,param_3,param_4);
  ImGui::MemFree(puVar3);
  return uVar4;
}


// ===== ImFontAtlas::AddFontFromFileTTF @ 00066d20 =====

/* ImFontAtlas::AddFontFromFileTTF(char const*, float, ImFontConfig const*, unsigned short const*)
    */

undefined8 __thiscall
ImFontAtlas::AddFontFromFileTTF
          (ImFontAtlas *this,char *param_1,float param_2,ImFontConfig *param_3,ushort *param_4)

{
  bool bVar1;
  void *pvVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *local_f8;
  ulong local_e8;
  ushort *local_e0;
  ImFontConfig *local_d8;
  float local_cc;
  char *local_c8;
  ImFontAtlas *local_c0;
  ImFontConfig aIStack_b8 [90];
  char local_5e [54];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_e0 = param_4;
  local_d8 = param_3;
  local_cc = param_2;
  local_c8 = param_1;
  local_c0 = this;
  if (((byte)this[0x18] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddFontFromFileTTF","imgui_draw.cpp",0x8c3,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  local_e8 = 0;
  pvVar2 = (void *)ImFileLoadToMemory(param_1,"rb",&local_e8,0);
  if (pvVar2 != (void *)0x0) {
    if (local_d8 == (ImFontConfig *)0x0) {
      ImFontConfig::ImFontConfig(aIStack_b8);
    }
    else {
      _memcpy(aIStack_b8,local_d8,0x90);
    }
    local_f8 = local_c8;
    if (local_5e[0] == '\0') {
      sVar3 = _strlen(local_c8);
      local_f8 = local_f8 + sVar3;
      while( true ) {
        bVar1 = false;
        if ((local_c8 < local_f8) && (bVar1 = false, local_f8[-1] != '/')) {
          bVar1 = local_f8[-1] != '\\';
        }
        if (!bVar1) break;
        local_f8 = local_f8 + -1;
      }
      ImFormatString(local_5e,0x28,"%s, %.0fpx");
    }
    uVar4 = AddFontFromMemoryTTF(this,pvVar2,(int)local_e8,local_cc,aIStack_b8,local_e0);
    if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
      return uVar4;
    }
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("AddFontFromFileTTF","imgui_draw.cpp",0x8c8,"(0) && \"Could not load font file!\"");
}


// ===== ImFontAtlas::AddFontFromMemoryTTF @ 00066f4c =====

/* ImFontAtlas::AddFontFromMemoryTTF(void*, int, float, ImFontConfig const*, unsigned short const*)
    */

undefined8 __thiscall
ImFontAtlas::AddFontFromMemoryTTF
          (ImFontAtlas *this,void *param_1,int param_2,float param_3,ImFontConfig *param_4,
          ushort *param_5)

{
  undefined8 uVar1;
  float local_e8;
  void *local_a8;
  int local_a0;
  float local_94;
  ushort *local_70;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (((byte)this[0x18] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddFontFromMemoryTTF","imgui_draw.cpp",0x8d9,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  if (param_4 == (ImFontConfig *)0x0) {
    ImFontConfig::ImFontConfig((ImFontConfig *)&local_a8);
  }
  else {
    _memcpy(&local_a8,param_4,0x90);
  }
  if (local_a8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddFontFromMemoryTTF","imgui_draw.cpp",0x8db,"font_cfg.FontData == __null");
  }
  if (param_2 < 0x65) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddFontFromMemoryTTF","imgui_draw.cpp",0x8dc,
                  "font_data_size > 100 && \"Incorrect value for font_data_size!\"");
  }
  local_e8 = param_3;
  if (param_3 <= 0.0) {
    local_e8 = local_94;
  }
  local_94 = local_e8;
  if (param_5 != (ushort *)0x0) {
    local_70 = param_5;
  }
  local_a8 = param_1;
  local_a0 = param_2;
  uVar1 = AddFont(this,(ImFontConfig *)&local_a8);
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== ImFontAtlas::AddFontFromMemoryCompressedTTF @ 00067120 =====

/* ImFontAtlas::AddFontFromMemoryCompressedTTF(void const*, int, float, ImFontConfig const*,
   unsigned short const*) */

undefined8 __thiscall
ImFontAtlas::AddFontFromMemoryCompressedTTF
          (ImFontAtlas *this,void *param_1,int param_2,float param_3,ImFontConfig *param_4,
          ushort *param_5)

{
  uint uVar1;
  uchar *puVar2;
  undefined8 uVar3;
  long local_a8;
  undefined1 local_9c;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  uVar1 = stb_decompress_length(param_1);
  puVar2 = (uchar *)ImGui::MemAlloc((ulong)uVar1);
  stb_decompress(puVar2,param_1,param_2);
  if (param_4 == (ImFontConfig *)0x0) {
    ImFontConfig::ImFontConfig((ImFontConfig *)&local_a8);
  }
  else {
    _memcpy(&local_a8,param_4,0x90);
  }
  if (local_a8 != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddFontFromMemoryCompressedTTF","imgui_draw.cpp",0x8ec,
                  "font_cfg.FontData == __null");
  }
  local_9c = 1;
  uVar3 = AddFontFromMemoryTTF(this,puVar2,uVar1,param_3,(ImFontConfig *)&local_a8,param_5);
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return uVar3;
}


// ===== stb_decompress_length @ 0006723c =====

/* stb_decompress_length(unsigned char const*) */

int stb_decompress_length(uchar *param_1)

{
  return (uint)param_1[9] * 0x10000 + (uint)param_1[8] * 0x1000000 + (uint)param_1[10] * 0x100 +
         (uint)param_1[0xb];
}


// ===== stb_decompress @ 0006727c =====

/* stb_decompress(unsigned char*, unsigned char const*, unsigned int) */

uint stb_decompress(uchar *param_1,uchar *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uchar *puVar3;
  uchar *local_28;
  
  if (((uint)param_2[3] + (uint)param_2[2] * 0x100 + (uint)param_2[1] * 0x10000 +
       (uint)*param_2 * 0x1000000 == 0x57bc0000) &&
     ((uint)param_2[7] + (uint)param_2[6] * 0x100 + (uint)param_2[5] * 0x10000 +
      (uint)param_2[4] * 0x1000000 == 0)) {
    uVar1 = stb_decompress_length(param_2);
    stb__barrier_out_e = param_1 + uVar1;
    stb__barrier_in_b = param_2;
    stb__barrier_out_b = param_1;
    stb__dout = param_1;
    local_28 = param_2 + 0x10;
    do {
      puVar3 = (uchar *)stb_decompress_token(local_28);
      if (puVar3 == local_28) {
        if ((*puVar3 != '\x05') || (puVar3[1] != 0xfa)) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stb_decompress","imgui_draw.cpp",0x1061,"0");
        }
        if (stb__dout != param_1 + uVar1) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stb_decompress","imgui_draw.cpp",0x105b,"stb__dout == output + olen");
        }
        if (stb__dout == param_1 + uVar1) {
          iVar2 = stb_adler32(1,param_1,uVar1);
          if (iVar2 != (uint)puVar3[5] + (uint)puVar3[4] * 0x100 + (uint)puVar3[3] * 0x10000 +
                       (uint)puVar3[2] * 0x1000000) {
            return 0;
          }
          return uVar1;
        }
        return 0;
      }
      if (param_1 + uVar1 < stb__dout) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("stb_decompress","imgui_draw.cpp",0x1065,"stb__dout <= output + olen");
      }
      local_28 = puVar3;
    } while (stb__dout <= param_1 + uVar1);
  }
  return 0;
}


// ===== Decode85 @ 00067520 =====

/* Decode85(unsigned char const*, unsigned char*) */

void Decode85(uchar *param_1,uchar *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uchar *local_20;
  uchar *local_18;
  
  local_20 = param_2;
  for (local_18 = param_1; *local_18 != '\0'; local_18 = local_18 + 5) {
    iVar1 = Decode85Byte(*local_18);
    iVar2 = Decode85Byte(local_18[1]);
    iVar3 = Decode85Byte(local_18[2]);
    iVar4 = Decode85Byte(local_18[3]);
    iVar5 = Decode85Byte(local_18[4]);
    iVar1 = iVar1 + (iVar2 + (iVar3 + (iVar4 + iVar5 * 0x55) * 0x55) * 0x55) * 0x55;
    *local_20 = (uchar)iVar1;
    local_20[1] = (uchar)((uint)iVar1 >> 8);
    local_20[2] = (uchar)((uint)iVar1 >> 0x10);
    local_20[3] = (uchar)((uint)iVar1 >> 0x18);
    local_20 = local_20 + 4;
  }
  return;
}


// ===== ImFontAtlas::AddCustomRectRegular @ 00067648 =====

/* ImFontAtlas::AddCustomRectRegular(int, int) */

int __thiscall ImFontAtlas::AddCustomRectRegular(ImFontAtlas *this,int param_1,int param_2)

{
  undefined2 local_40;
  undefined2 local_3e;
  int local_20;
  int local_1c;
  ImFontAtlas *local_18;
  
  local_20 = param_2;
  local_1c = param_1;
  local_18 = this;
  if (param_1 < 1 || 0xffff < param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddCustomRectRegular","imgui_draw.cpp",0x8fd,"width > 0 && width <= 0xFFFF");
  }
  if (param_2 < 1 || 0xffff < param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddCustomRectRegular","imgui_draw.cpp",0x8fe,"height > 0 && height <= 0xFFFF");
  }
  ImFontAtlasCustomRect::ImFontAtlasCustomRect((ImFontAtlasCustomRect *)&local_40);
  local_40 = (undefined2)local_1c;
  local_3e = (undefined2)local_20;
  ImVector<ImFontAtlasCustomRect>::push_back((ImFontAtlasCustomRect *)(this + 0x68));
  return *(int *)(this + 0x68) + -1;
}


// ===== ImFontAtlasCustomRect::ImFontAtlasCustomRect @ 00067764 =====

/* ImFontAtlasCustomRect::ImFontAtlasCustomRect() */

ImFontAtlasCustomRect * __thiscall
ImFontAtlasCustomRect::ImFontAtlasCustomRect(ImFontAtlasCustomRect *this)

{
  ImFontAtlasCustomRect(this);
  return this;
}


// ===== ImVector<ImFontAtlasCustomRect>::push_back @ 00067790 =====

/* ImVector<ImFontAtlasCustomRect>::push_back(ImFontAtlasCustomRect const&) */

void __thiscall
ImVector<ImFontAtlasCustomRect>::push_back
          (ImVector<ImFontAtlasCustomRect> *this,ImFontAtlasCustomRect *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImFontAtlasCustomRect>::_grow_capacity((int)this);
    ImVector<ImFontAtlasCustomRect>::reserve((int)this);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x20);
  uVar2 = *(undefined8 *)param_1;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  *puVar1 = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  puVar1[3] = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = uVar2;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImFontAtlas::AddCustomRectFontGlyph @ 0006781c =====

/* ImFontAtlas::AddCustomRectFontGlyph(ImFont*, unsigned short, int, int, float, ImVec2 const&) */

int __thiscall
ImFontAtlas::AddCustomRectFontGlyph
          (ImFontAtlas *this,ImFont *param_1,ushort param_2,int param_3,int param_4,float param_5,
          ImVec2 *param_6)

{
  undefined2 local_58;
  undefined2 local_56;
  uint local_50;
  float local_4c;
  ImVec2 local_48;
  ImFont *local_40;
  ImVec2 *local_38;
  float local_30;
  int local_2c;
  int local_28;
  ushort local_22;
  ImFont *local_20;
  ImFontAtlas *local_18;
  
  local_38 = param_6;
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_22 = param_2;
  local_20 = param_1;
  local_18 = this;
  if (param_1 == (ImFont *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddCustomRectFontGlyph","imgui_draw.cpp",0x90b,"font != __null");
  }
  if (param_3 < 1 || 0xffff < param_3) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddCustomRectFontGlyph","imgui_draw.cpp",0x90c,"width > 0 && width <= 0xFFFF");
  }
  if (param_4 < 1 || 0xffff < param_4) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddCustomRectFontGlyph","imgui_draw.cpp",0x90d,"height > 0 && height <= 0xFFFF");
  }
  ImFontAtlasCustomRect::ImFontAtlasCustomRect((ImFontAtlasCustomRect *)&local_58);
  local_58 = (undefined2)local_28;
  local_56 = (undefined2)local_2c;
  local_50 = (uint)local_22;
  local_4c = local_30;
  local_48 = *local_38;
  local_40 = local_20;
  ImVector<ImFontAtlasCustomRect>::push_back((ImFontAtlasCustomRect *)(this + 0x68));
  return *(int *)(this + 0x68) + -1;
}


// ===== ImFontAtlas::CalcCustomRectUV @ 0006799c =====

/* ImFontAtlas::CalcCustomRectUV(ImFontAtlasCustomRect const*, ImVec2*, ImVec2*) const */

void __thiscall
ImFontAtlas::CalcCustomRectUV
          (ImFontAtlas *this,ImFontAtlasCustomRect *param_1,ImVec2 *param_2,ImVec2 *param_3)

{
  bool bVar1;
  ulong uVar2;
  ImVec2 local_40;
  ImVec2 local_38;
  ImVec2 *local_30;
  ImVec2 *local_28;
  ImFontAtlasCustomRect *local_20;
  ImFontAtlas *local_18;
  
  bVar1 = false;
  if (0 < *(int *)(this + 0x40)) {
    bVar1 = 0 < *(int *)(this + 0x44);
  }
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CalcCustomRectUV","imgui_draw.cpp",0x91b,"TexWidth > 0 && TexHeight > 0");
  }
  uVar2 = ImFontAtlasCustomRect::IsPacked();
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CalcCustomRectUV","imgui_draw.cpp",0x91c,"rect->IsPacked()");
  }
  ImVec2::ImVec2(&local_38,(float)*(ushort *)(local_20 + 4) * *(float *)(this + 0x48),
                 (float)*(ushort *)(local_20 + 6) * *(float *)(this + 0x4c));
  *local_28 = local_38;
  ImVec2::ImVec2(&local_40,
                 (float)((uint)*(ushort *)(local_20 + 4) + (uint)*(ushort *)local_20) *
                 *(float *)(this + 0x48),
                 (float)((uint)*(ushort *)(local_20 + 6) + (uint)*(ushort *)(local_20 + 2)) *
                 *(float *)(this + 0x4c));
  *local_30 = local_40;
  return;
}


// ===== ImFontAtlasCustomRect::IsPacked @ 00067af8 =====

/* ImFontAtlasCustomRect::IsPacked() const */

bool __thiscall ImFontAtlasCustomRect::IsPacked(ImFontAtlasCustomRect *this)

{
  return *(short *)(this + 4) != -1;
}


// ===== ImFontAtlas::GetMouseCursorTexData @ 00067b1c =====

/* ImFontAtlas::GetMouseCursorTexData(int, ImVec2*, ImVec2*, ImVec2*, ImVec2*) */

undefined1 __thiscall
ImFontAtlas::GetMouseCursorTexData
          (ImFontAtlas *this,int param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,
          ImVec2 *param_5)

{
  ImVec2 IVar1;
  ImVec2 IVar2;
  ImVec2 IVar3;
  ImVec2 IVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  ImVec2 local_98 [2];
  float local_88;
  float fStack_84;
  ImVec2 local_80;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  ImVec2 local_68;
  ImVec2 IStack_60;
  ImVec2 local_58;
  long local_50;
  ImVec2 *local_48;
  ImVec2 *local_40;
  ImVec2 *local_38;
  ImVec2 *local_30;
  int local_24;
  ImFontAtlas *local_20;
  undefined1 local_11;
  
  if ((param_1 < 0) || (8 < param_1)) {
    local_11 = 0;
  }
  else if ((*(uint *)this >> 1 & 1) == 0) {
    local_48 = param_5;
    local_40 = param_4;
    local_38 = param_3;
    local_30 = param_2;
    local_24 = param_1;
    local_20 = this;
    if (*(int *)(this + 0x494) == -1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("GetMouseCursorTexData","imgui_draw.cpp",0x928,"PackIdMouseCursors != -1");
    }
    local_50 = ::ImFontAtlas::GetCustomRectByIndex((int)this);
    lVar5 = (long)local_24;
    fVar7 = (float)*(ushort *)(local_50 + 6);
    ImVec2::ImVec2(&IStack_60,(float)*(ushort *)(local_50 + 4),fVar7);
    local_58.field0_0x0 =
         (float)operator+((ImVec2 *)(&FONT_ATLAS_DEFAULT_TEX_CURSOR_DATA + lVar5 * 0x18),&IStack_60)
    ;
    local_68 = *(ImVec2 *)(&DAT_000deb58 + (long)local_24 * 0x18);
    *local_38 = local_68;
    *local_30 = *(ImVec2 *)(&DAT_000deb60 + (long)local_24 * 0x18);
    local_58.field1_0x4 = fVar7;
    local_70 = (float)operator*(&local_58,(ImVec2 *)(this + 0x48));
    IVar4.field1_0x4 = fVar7;
    IVar4.field0_0x0 = local_70;
    *local_40 = IVar4;
    fStack_6c = fVar7;
    local_80.field0_0x0 = (float)operator+(&local_58,&local_68);
    local_80.field1_0x4 = fVar7;
    local_78 = (float)operator*(&local_80,(ImVec2 *)(this + 0x48));
    IVar3.field1_0x4 = fVar7;
    IVar3.field0_0x0 = local_78;
    local_40[1] = IVar3;
    fVar6 = 123.0;
    local_58.field0_0x0 = local_58.field0_0x0 + 123.0;
    fStack_74 = fVar7;
    local_88 = (float)operator*(&local_58,(ImVec2 *)(this + 0x48));
    IVar2.field1_0x4 = fVar6;
    IVar2.field0_0x0 = local_88;
    *local_48 = IVar2;
    fStack_84 = fVar6;
    local_98[0].field0_0x0 = (float)operator+(&local_58,&local_68);
    local_98[0].field1_0x4 = fVar6;
    fVar7 = (float)operator*(local_98,(ImVec2 *)(this + 0x48));
    IVar1.field1_0x4 = fVar6;
    IVar1.field0_0x0 = fVar7;
    local_48[1] = IVar1;
    local_11 = 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImFontAtlas::GetCustomRectByIndex @ 00067d84 =====

/* ImFontAtlas::GetCustomRectByIndex(int) */

void __thiscall ImFontAtlas::GetCustomRectByIndex(ImFontAtlas *this,int param_1)

{
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetCustomRectByIndex","imgui.h",0xbbc,"index >= 0");
  }
  ImVector<ImFontAtlasCustomRect>::operator[]((int)this + 0x68);
  return;
}


// ===== operator* @ 00067dec =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator*(ImVec2 *param_1,ImVec2 *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 * param_2->field0_0x0,
                 param_1->field1_0x4 * param_2->field1_0x4);
  return local_18.field0_0x0;
}


// ===== ImFontAtlasGetBuilderForStbTruetype @ 00067e44 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImFontAtlasGetBuilderForStbTruetype() */

undefined8 * ImFontAtlasGetBuilderForStbTruetype(void)

{
  ImFontAtlasGetBuilderForStbTruetype()::io = ImFontAtlasBuildWithStbTruetype;
  return &ImFontAtlasGetBuilderForStbTruetype()::io;
}


// ===== ImFontAtlasBuildMultiplyCalcLookupTable @ 00067e60 =====

/* ImFontAtlasBuildMultiplyCalcLookupTable(unsigned char*, float) */

void ImFontAtlasBuildMultiplyCalcLookupTable(uchar *param_1,float param_2)

{
  float fVar1;
  uchar local_18;
  uint local_10;
  
  for (local_10 = 0; local_10 < 0x100; local_10 = local_10 + 1) {
    fVar1 = (float)NEON_ucvtf(local_10);
    if ((uint)(int)(fVar1 * param_2) < 0x100) {
      local_18 = (uchar)(int)(fVar1 * param_2);
    }
    else {
      local_18 = 0xff;
    }
    param_1[local_10] = local_18;
  }
  return;
}


// ===== ImFontAtlasBuildMultiplyRectAlpha8 @ 00067ef0 =====

/* ImFontAtlasBuildMultiplyRectAlpha8(unsigned char const*, unsigned char*, int, int, int, int, int)
    */

void ImFontAtlasBuildMultiplyRectAlpha8
               (uchar *param_1,uchar *param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7)

{
  int local_38;
  int local_34;
  byte *local_30;
  
  local_30 = param_2 + (long)(param_4 * param_7) + (long)param_3;
  for (local_34 = param_6; local_38 = param_5, 0 < local_34; local_34 = local_34 + -1) {
    for (; 0 < local_38; local_38 = local_38 + -1) {
      *local_30 = param_1[*local_30];
      local_30 = local_30 + 1;
    }
    local_30 = local_30 + (param_7 - param_5);
  }
  return;
}


// ===== ImFontAtlasBuildWithStbTruetype @ 00067fd8 =====

/* ImFontAtlasBuildWithStbTruetype(ImFontAtlas*) */

byte ImFontAtlasBuildWithStbTruetype(ImFontAtlas *param_1)

{
  stbtt_fontinfo *psVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  long lVar9;
  uint local_490;
  undefined4 local_46c;
  undefined4 local_468;
  float local_448;
  undefined8 local_3c0;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  long local_318;
  undefined4 local_30c;
  int local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  int iStack_2f0;
  int local_2ec;
  int local_2e8;
  float local_2e4;
  ImFont *local_2e0;
  ImFontConfig *local_2d8;
  stbtt_fontinfo *local_2d0;
  int local_2c8;
  int local_2c4;
  long local_2c0;
  stbtt_fontinfo *local_2b8;
  long local_2b0;
  int local_2a8;
  ImVec2 local_2a4;
  int local_29c;
  long local_298;
  int local_28c;
  stbtt_pack_context asStack_288 [8];
  stbrp_context *local_280;
  uint local_274;
  undefined8 local_258;
  undefined4 local_248;
  int local_244;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  float local_224;
  long local_220;
  stbtt_fontinfo *local_218;
  int local_210;
  int local_20c;
  int local_208;
  int local_204;
  ImVector<stbtt_packedchar> aIStack_200 [8];
  void *local_1f8;
  ImVector<stbrp_rect> aIStack_1f0 [8];
  void *local_1e8;
  int local_1dc;
  long local_1d8;
  int local_1d0;
  uint local_1cc;
  ushort *local_1c8;
  long local_1c0;
  stbtt_fontinfo *local_1b8;
  int local_1b0;
  int local_1ac;
  ushort *local_1a8;
  int *local_1a0;
  int local_194;
  undefined4 local_190;
  int local_18c;
  undefined8 *local_188;
  stbtt_fontinfo *local_180;
  int local_178;
  int local_168 [2];
  void *local_160;
  int local_158 [2];
  void *local_150;
  ImVec2 local_148;
  ImVec2 local_140;
  ImFontAtlas *local_138;
  byte local_129;
  uchar auStack_128 [256];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_138 = param_1;
  if (*(int *)(param_1 + 0x78) < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x98d,
                  "atlas->ConfigData.Size > 0");
  }
  ImFontAtlasBuildInit(param_1);
  *(undefined8 *)(local_138 + 8) = 0;
  *(undefined4 *)(local_138 + 0x44) = 0;
  *(undefined4 *)(local_138 + 0x40) = 0;
  ImVec2::ImVec2(&local_140,0.0,0.0);
  *(ImVec2 *)(local_138 + 0x48) = local_140;
  ImVec2::ImVec2(&local_148,0.0,0.0);
  *(ImVec2 *)(local_138 + 0x50) = local_148;
  ImFontAtlas::ClearTexData(local_138);
  ImVector<ImFontBuildSrcData>::ImVector((ImVector<ImFontBuildSrcData> *)local_158);
  ImVector<ImFontBuildDstData>::ImVector((ImVector<ImFontBuildDstData> *)local_168);
  ImVector<ImFontBuildSrcData>::resize((int)local_158);
  ImVector<ImFontBuildDstData>::resize((int)local_168);
  iVar3 = ImVector<ImFontBuildSrcData>::size_in_bytes();
  _bzero(local_150,(long)iVar3);
  iVar3 = ImVector<ImFontBuildDstData>::size_in_bytes();
  _bzero(local_160,(long)iVar3);
  local_178 = 0;
  do {
    if (*(int *)(local_138 + 0x78) <= local_178) {
      local_1ac = 0;
      for (local_1b0 = 0; local_1b0 < local_158[0]; local_1b0 = local_1b0 + 1) {
        local_1b8 = (stbtt_fontinfo *)ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
        local_1c0 = ImVector<ImFontBuildDstData>::operator[]((int)local_168);
        ImBitVector::Create((int)local_1b8 + 0xf0);
        uVar4 = ImVector<unsigned_int>::empty();
        if ((uVar4 & 1) != 0) {
          ImBitVector::Create((int)local_1c0 + 0x10);
        }
        local_1c8 = *(ushort **)(local_1b8 + 0xd8);
        while( true ) {
          bVar2 = false;
          if (*local_1c8 != 0) {
            bVar2 = local_1c8[1] != 0;
          }
          if (!bVar2) break;
          for (local_1cc = (uint)*local_1c8; local_1cc <= local_1c8[1]; local_1cc = local_1cc + 1) {
            uVar4 = ImBitVector::TestBit((int)local_1c0 + 0x10);
            if (((uVar4 & 1) == 0) &&
               (iVar3 = stbtt_FindGlyphIndex(local_1b8,local_1cc), iVar3 != 0)) {
              *(int *)(local_1b8 + 0xe8) = *(int *)(local_1b8 + 0xe8) + 1;
              *(int *)(local_1c0 + 8) = *(int *)(local_1c0 + 8) + 1;
              ImBitVector::SetBit((int)local_1b8 + 0xf0);
              ImBitVector::SetBit((int)local_1c0 + 0x10);
              local_1ac = local_1ac + 1;
            }
          }
          local_1c8 = local_1c8 + 2;
        }
      }
      for (local_1d0 = 0; local_1d0 < local_158[0]; local_1d0 = local_1d0 + 1) {
        local_1d8 = ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
        ImVector<int>::reserve((int)local_1d8 + 0x100);
        UnpackBitVectorToFlatIndexList
                  ((ImBitVector *)(local_1d8 + 0xf0),(ImVector *)(local_1d8 + 0x100));
        ImBitVector::Clear();
        if (*(int *)(local_1d8 + 0x100) != *(int *)(local_1d8 + 0xe8)) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x9ea,
                        "src_tmp.GlyphsList.Size == src_tmp.GlyphsCount");
        }
      }
      for (local_1dc = 0; local_1dc < local_168[0]; local_1dc = local_1dc + 1) {
        ImVector<ImFontBuildDstData>::operator[]((int)local_168);
        ImBitVector::Clear();
      }
      ImVector<ImFontBuildDstData>::clear();
      ImVector<stbrp_rect>::ImVector(aIStack_1f0);
      ImVector<stbtt_packedchar>::ImVector(aIStack_200);
      ImVector<stbrp_rect>::resize((int)aIStack_1f0);
      ImVector<stbtt_packedchar>::resize((int)aIStack_200);
      iVar3 = ImVector<stbrp_rect>::size_in_bytes();
      _bzero(local_1e8,(long)iVar3);
      iVar3 = ImVector<stbtt_packedchar>::size_in_bytes();
      _bzero(local_1f8,(long)iVar3);
      local_204 = 0;
      local_208 = 0;
      local_20c = 0;
      for (local_210 = 0; local_210 < local_158[0]; local_210 = local_210 + 1) {
        local_218 = (stbtt_fontinfo *)ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
        if (*(int *)(local_218 + 0xe8) != 0) {
          uVar6 = ImVector<stbrp_rect>::operator[]((int)aIStack_1f0);
          *(undefined8 *)(local_218 + 200) = uVar6;
          uVar6 = ImVector<stbtt_packedchar>::operator[]((int)aIStack_200);
          *(undefined8 *)(local_218 + 0xd0) = uVar6;
          local_208 = local_208 + *(int *)(local_218 + 0xe8);
          local_20c = local_20c + *(int *)(local_218 + 0xe8);
          local_220 = ImVector<ImFontConfig>::operator[]((int)local_138 + 0x78);
          *(float *)(local_218 + 0xa0) = *(float *)(local_220 + 0x14) * *(float *)(local_220 + 0x54)
          ;
          *(undefined4 *)(local_218 + 0xa4) = 0;
          *(undefined8 *)(local_218 + 0xa8) = *(undefined8 *)(local_218 + 0x108);
          *(undefined4 *)(local_218 + 0xb0) = *(undefined4 *)(local_218 + 0x100);
          *(undefined8 *)(local_218 + 0xb8) = *(undefined8 *)(local_218 + 0xd0);
          local_218[0xc0] = SUB41(*(undefined4 *)(local_220 + 0x18),0);
          local_218[0xc1] = SUB41(*(undefined4 *)(local_220 + 0x1c),0);
          if (*(float *)(local_220 + 0x14) <= 0.0) {
            local_448 = (float)stbtt_ScaleForMappingEmToPixels
                                         (local_218,
                                          -(*(float *)(local_220 + 0x14) *
                                           *(float *)(local_220 + 0x54)));
          }
          else {
            local_448 = (float)stbtt_ScaleForPixelHeight
                                         (local_218,
                                          *(float *)(local_220 + 0x14) *
                                          *(float *)(local_220 + 0x54));
          }
          local_224 = local_448;
          local_228 = *(int *)(local_138 + 0x14);
          for (local_22c = 0; psVar1 = local_218, local_22c < *(int *)(local_218 + 0x100);
              local_22c = local_22c + 1) {
            piVar7 = (int *)ImVector<int>::operator[]((int)local_218 + 0x100);
            local_240 = stbtt_FindGlyphIndex(psVar1,*piVar7);
            if (local_240 == 0) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0xa19,
                            "glyph_index_in_font != 0");
            }
            stbtt_GetGlyphBitmapBoxSubpixel
                      (local_218,local_240,local_224 * (float)*(int *)(local_220 + 0x18),
                       local_224 * (float)*(int *)(local_220 + 0x1c),0.0,0.0,&local_230,&local_234,
                       &local_238,&local_23c);
            *(int *)(*(long *)(local_218 + 200) + (long)local_22c * 0x18 + 4) =
                 (local_238 - local_230) + local_228 + *(int *)(local_220 + 0x18) + -1;
            *(int *)(*(long *)(local_218 + 200) + (long)local_22c * 0x18 + 8) =
                 (local_23c - local_234) + local_228 + *(int *)(local_220 + 0x1c) + -1;
            local_204 = local_204 +
                        *(int *)(*(long *)(local_218 + 200) + (long)local_22c * 0x18 + 4) *
                        *(int *)(*(long *)(local_218 + 200) + (long)local_22c * 0x18 + 8);
          }
        }
      }
      local_244 = (int)SQRT((float)local_204) + 1;
      *(undefined4 *)(local_138 + 0x44) = 0;
      if (*(int *)(local_138 + 0x10) < 1) {
        if ((float)local_244 < 2867.2) {
          if ((float)local_244 < 1433.6) {
            local_46c = 0x400;
            if ((float)local_244 < 716.8) {
              local_46c = 0x200;
            }
          }
          else {
            local_46c = 0x800;
          }
          local_468 = local_46c;
        }
        else {
          local_468 = 0x1000;
        }
        *(undefined4 *)(local_138 + 0x40) = local_468;
      }
      else {
        *(undefined4 *)(local_138 + 0x40) = *(undefined4 *)(local_138 + 0x10);
      }
      local_248 = 0x8000;
      _memset(asStack_288,0,0x40);
      stbtt_PackBegin(asStack_288,(uchar *)0x0,*(int *)(local_138 + 0x40),0x8000,0,
                      *(int *)(local_138 + 0x14),(void *)0x0);
      ImFontAtlasBuildPackCustomRects(local_138,local_280);
      for (local_28c = 0; local_28c < local_158[0]; local_28c = local_28c + 1) {
        local_298 = ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
        if (*(int *)(local_298 + 0xe8) != 0) {
          stbrp_pack_rects(local_280,*(stbrp_rect **)(local_298 + 200),*(int *)(local_298 + 0xe8));
          for (local_29c = 0; local_29c < *(int *)(local_298 + 0xe8); local_29c = local_29c + 1) {
            if (*(int *)(*(long *)(local_298 + 200) + (long)local_29c * 0x18 + 0x14) != 0) {
              uVar4 = ImMax<int>(*(uint *)(local_138 + 0x44),
                                 *(int *)(*(long *)(local_298 + 200) + (long)local_29c * 0x18 + 0x10
                                         ) +
                                 *(int *)(*(long *)(local_298 + 200) + (long)local_29c * 0x18 + 8));
              *(uint *)(local_138 + 0x44) = uVar4;
            }
          }
        }
      }
      if ((*(uint *)local_138 & 1) == 0) {
        local_490 = ImUpperPowerOfTwo(*(uint *)(local_138 + 0x44));
      }
      else {
        local_490 = *(uint *)(local_138 + 0x44) + 1;
      }
      *(uint *)(local_138 + 0x44) = local_490;
      ImVec2::ImVec2(&local_2a4,1.0 / (float)(int)*(uint *)(local_138 + 0x40),
                     1.0 / (float)(int)*(uint *)(local_138 + 0x44));
      *(ImVec2 *)(local_138 + 0x48) = local_2a4;
      uVar6 = ImGui::MemAlloc((long)(int)(*(uint *)(local_138 + 0x40) * *(uint *)(local_138 + 0x44))
                             );
      *(undefined8 *)(local_138 + 0x30) = uVar6;
      _bzero(*(void **)(local_138 + 0x30),
             (long)(int)(*(uint *)(local_138 + 0x40) * *(uint *)(local_138 + 0x44)));
      local_258 = *(undefined8 *)(local_138 + 0x30);
      local_274 = *(uint *)(local_138 + 0x44);
      for (local_2a8 = 0; local_2a8 < local_158[0]; local_2a8 = local_2a8 + 1) {
        local_2b0 = ImVector<ImFontConfig>::operator[]((int)local_138 + 0x78);
        local_2b8 = (stbtt_fontinfo *)ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
        if (*(int *)(local_2b8 + 0xe8) != 0) {
          stbtt_PackFontRangesRenderIntoRects
                    (asStack_288,local_2b8,(stbtt_pack_range *)(local_2b8 + 0xa0),1,
                     *(stbrp_rect **)(local_2b8 + 200));
          if (*(float *)(local_2b0 + 0x50) != 1.0) {
            ImFontAtlasBuildMultiplyCalcLookupTable(auStack_128,*(float *)(local_2b0 + 0x50));
            local_2c0 = *(long *)(local_2b8 + 200);
            for (local_2c4 = 0; local_2c4 < *(int *)(local_2b8 + 0xe8); local_2c4 = local_2c4 + 1) {
              if (*(int *)(local_2c0 + 0x14) != 0) {
                ImFontAtlasBuildMultiplyRectAlpha8
                          (auStack_128,*(uchar **)(local_138 + 0x30),*(int *)(local_2c0 + 0xc),
                           *(int *)(local_2c0 + 0x10),*(int *)(local_2c0 + 4),
                           *(int *)(local_2c0 + 8),*(uint *)(local_138 + 0x40));
              }
              local_2c0 = local_2c0 + 0x18;
            }
          }
          *(undefined8 *)(local_2b8 + 200) = 0;
        }
      }
      stbtt_PackEnd(asStack_288);
      ImVector<stbrp_rect>::clear();
      for (local_2c8 = 0; local_2c8 < local_158[0]; local_2c8 = local_2c8 + 1) {
        local_2d0 = (stbtt_fontinfo *)ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
        local_2d8 = (ImFontConfig *)ImVector<ImFontConfig>::operator[]((int)local_138 + 0x78);
        local_2e0 = *(ImFont **)(local_2d8 + 0x88);
        local_2e4 = (float)stbtt_ScaleForPixelHeight(local_2d0,*(float *)(local_2d8 + 0x14));
        stbtt_GetFontVMetrics(local_2d0,&local_2e8,&local_2ec,&iStack_2f0);
        iVar3 = -1;
        if (0.0 < (float)local_2e8) {
          iVar3 = 1;
        }
        local_2f4 = (float)ImTrunc((float)iVar3 + local_2e4 * (float)local_2e8);
        iVar3 = -1;
        if (0.0 < (float)local_2ec) {
          iVar3 = 1;
        }
        local_2f8 = (float)ImTrunc((float)iVar3 + local_2e4 * (float)local_2ec);
        ImFontAtlasBuildSetupFont(local_138,local_2e0,local_2d8,local_2f4,local_2f8);
        local_2fc = *(float *)(local_2d8 + 0x2c);
        local_300 = *(float *)(local_2d8 + 0x30) + (float)(int)(*(float *)(local_2e0 + 0x68) + 0.5);
        local_304 = 1.0 / *(float *)(local_2d8 + 0x54);
        for (local_308 = 0; local_308 < *(int *)(local_2d0 + 0xe8); local_308 = local_308 + 1) {
          puVar8 = (undefined4 *)ImVector<int>::operator[]((int)local_2d0 + 0x100);
          local_30c = *puVar8;
          local_318 = *(long *)(local_2d0 + 0xd0) + (long)local_308 * 0x1c;
          local_33c = 0.0;
          local_340 = 0.0;
          stbtt_GetPackedQuad(*(stbtt_packedchar **)(local_2d0 + 0xd0),*(uint *)(local_138 + 0x40),
                              *(uint *)(local_138 + 0x44),local_308,&local_33c,&local_340,
                              (stbtt_aligned_quad *)&local_338,0);
          ImFont::AddGlyph((ImFontConfig *)local_2e0,(ushort)local_2d8,
                           local_2fc + local_304 * local_338,local_300 + local_304 * local_334,
                           local_2fc + local_304 * local_328,local_300 + local_304 * local_324,
                           local_330,local_32c,local_320,local_31c,
                           *(float *)(local_318 + 0x10) * local_304);
        }
      }
      ImVector<ImFontBuildSrcData>::clear_destruct();
      ImFontAtlasBuildFinish(local_138);
      local_129 = 1;
      local_190 = 1;
      ImVector<stbtt_packedchar>::~ImVector(aIStack_200);
      ImVector<stbrp_rect>::~ImVector(aIStack_1f0);
LAB_000695a0:
      ImVector<ImFontBuildDstData>::~ImVector((ImVector<ImFontBuildDstData> *)local_168);
      ImVector<ImFontBuildSrcData>::~ImVector((ImVector<ImFontBuildSrcData> *)local_158);
      if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
        return local_129 & 1;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
    }
    local_180 = (stbtt_fontinfo *)ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
    local_188 = (undefined8 *)ImVector<ImFontConfig>::operator[]((int)local_138 + 0x78);
    bVar2 = false;
    if (local_188[0x11] != 0) {
      uVar4 = ImFont::IsLoaded();
      bVar2 = true;
      if ((uVar4 & 1) != 0) {
        bVar2 = *(ImFontAtlas **)(local_188[0x11] + 0x40) == local_138;
      }
    }
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x9a5,
                    "cfg.DstFont && (!cfg.DstFont->IsLoaded() || cfg.DstFont->ContainerAtlas == atlas)"
                   );
    }
    *(undefined4 *)(local_180 + 0xe0) = 0xffffffff;
    local_18c = 0;
    while( true ) {
      bVar2 = false;
      if (local_18c < *(int *)(local_138 + 0x58)) {
        bVar2 = *(int *)(local_180 + 0xe0) == -1;
      }
      if (!bVar2) break;
      lVar9 = local_188[0x11];
      plVar5 = (long *)ImVector<ImFont*>::operator[]((int)local_138 + 0x58);
      if (lVar9 == *plVar5) {
        *(int *)(local_180 + 0xe0) = local_18c;
      }
      local_18c = local_18c + 1;
    }
    if (*(int *)(local_180 + 0xe0) == -1) {
      if (*(int *)(local_180 + 0xe0) == -1) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x9ae,
                      "src_tmp.DstIndex != -1");
      }
      local_129 = 0;
      local_190 = 1;
      goto LAB_000695a0;
    }
    local_194 = stbtt_GetFontOffsetForIndex((uchar *)*local_188,*(int *)(local_188 + 2));
    if (local_194 < 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x9b3,
                    "font_offset >= 0 && \"FontData is incorrect, or FontNo cannot be found.\"");
    }
    iVar3 = stbtt_InitFont(local_180,(uchar *)*local_188,local_194);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x9b6,
                    "0 && \"stbtt_InitFont(): failed to parse FontData. It is correct and complete? Check FontDataSize.\""
                   );
    }
    local_1a0 = (int *)ImVector<ImFontBuildDstData>::operator[]((int)local_168);
    if (local_188[7] == 0) {
      local_3c0 = ImFontAtlas::GetGlyphRangesDefault();
    }
    else {
      local_3c0 = local_188[7];
    }
    *(undefined8 *)(local_180 + 0xd8) = local_3c0;
    local_1a8 = *(ushort **)(local_180 + 0xd8);
    while( true ) {
      bVar2 = false;
      if (*local_1a8 != 0) {
        bVar2 = local_1a8[1] != 0;
      }
      if (!bVar2) break;
      if (local_1a8[1] < *local_1a8) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x9c1,
                      "src_range[0] <= src_range[1]");
      }
      iVar3 = ImMax<int>(*(int *)(local_180 + 0xe4),(uint)local_1a8[1]);
      *(int *)(local_180 + 0xe4) = iVar3;
      local_1a8 = local_1a8 + 2;
    }
    *local_1a0 = *local_1a0 + 1;
    iVar3 = ImMax<int>(local_1a0[1],*(int *)(local_180 + 0xe4));
    local_1a0[1] = iVar3;
    local_178 = local_178 + 1;
  } while( true );
}


// ===== ImFontAtlasBuildSetupFont @ 00069624 =====

/* ImFontAtlasBuildSetupFont(ImFontAtlas*, ImFont*, ImFontConfig*, float, float) */

void ImFontAtlasBuildSetupFont
               (ImFontAtlas *param_1,ImFont *param_2,ImFontConfig *param_3,float param_4,
               float param_5)

{
  if (((byte)param_3[0x48] & 1) == 0) {
    ImFont::ClearOutputData(param_2);
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    if (*(ImFontConfig **)(param_2 + 0x48) != param_3) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ImFontAtlasBuildSetupFont","imgui_draw.cpp",0xaaf,
                    "font->ConfigData == font_config");
    }
    *(ImFontAtlas **)(param_2 + 0x40) = param_1;
    *(float *)(param_2 + 0x68) = param_4;
    *(float *)(param_2 + 0x6c) = param_5;
  }
  return;
}


// ===== ImFont::ClearOutputData @ 000696dc =====

/* ImFont::ClearOutputData() */

void __thiscall ImFont::ClearOutputData(ImFont *this)

{
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  ImVector<ImFontGlyph>::clear();
  ImVector<float>::clear();
  ImVector<unsigned_short>::clear();
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  this[0x60] = (ImFont)0x1;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  return;
}


// ===== ImFontAtlasBuildPackCustomRects @ 00069750 =====

/* ImFontAtlasBuildPackCustomRects(ImFontAtlas*, void*) */

void ImFontAtlasBuildPackCustomRects(ImFontAtlas *param_1,void *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  stbrp_context *psVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  long lVar11;
  stbrp_rect *psVar12;
  int local_64;
  int local_60;
  int local_50 [2];
  void *local_48;
  ImFontAtlas *local_40;
  stbrp_context *local_38;
  void *local_30;
  ImFontAtlas *local_28;
  
  local_38 = param_2;
  local_30 = param_2;
  local_28 = param_1;
  if (param_2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImFontAtlasBuildPackCustomRects","imgui_draw.cpp",0xab9,"pack_context != __null")
    ;
  }
  local_40 = param_1 + 0x68;
  if (*(int *)local_40 < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImFontAtlasBuildPackCustomRects","imgui_draw.cpp",0xabc,"user_rects.Size >= 1");
  }
  if (*(int *)local_40 < 1) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x697fc);
    (*pcVar6)();
  }
  ImVector<stbrp_rect>::ImVector((ImVector<stbrp_rect> *)local_50);
  ImVector<stbrp_rect>::resize((int)(ImVector<stbrp_rect> *)local_50);
  iVar8 = ImVector<stbrp_rect>::size_in_bytes();
  _bzero(local_48,(long)iVar8);
  for (local_60 = 0; psVar5 = local_38, iVar8 = (int)&stack0xfffffffffffffff0,
      local_60 < *(int *)local_40; local_60 = local_60 + 1) {
    puVar10 = (ushort *)ImVector<ImFontAtlasCustomRect>::operator[]((int)local_40);
    uVar4 = *puVar10;
    lVar11 = ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
    *(uint *)(lVar11 + 4) = (uint)uVar4;
    lVar11 = ImVector<ImFontAtlasCustomRect>::operator[]((int)local_40);
    uVar4 = *(ushort *)(lVar11 + 2);
    lVar11 = ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
    *(uint *)(lVar11 + 8) = (uint)uVar4;
  }
  psVar12 = (stbrp_rect *)ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
  stbrp_pack_rects(psVar5,psVar12,local_50[0]);
  local_64 = 0;
  do {
    if (local_50[0] <= local_64) {
      ImVector<stbrp_rect>::~ImVector((ImVector<stbrp_rect> *)local_50);
      return;
    }
    lVar11 = ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
    if (*(int *)(lVar11 + 0x14) != 0) {
      lVar11 = ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
      uVar1 = *(undefined4 *)(lVar11 + 0xc);
      lVar11 = ImVector<ImFontAtlasCustomRect>::operator[]((int)local_40);
      *(short *)(lVar11 + 4) = (short)uVar1;
      lVar11 = ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
      uVar1 = *(undefined4 *)(lVar11 + 0x10);
      lVar11 = ImVector<ImFontAtlasCustomRect>::operator[]((int)local_40);
      *(short *)(lVar11 + 6) = (short)uVar1;
      lVar11 = ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
      uVar2 = *(uint *)(lVar11 + 4);
      puVar10 = (ushort *)ImVector<ImFontAtlasCustomRect>::operator[]((int)local_40);
      bVar7 = false;
      if (uVar2 == *puVar10) {
        lVar11 = ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
        uVar2 = *(uint *)(lVar11 + 8);
        lVar11 = ImVector<ImFontAtlasCustomRect>::operator[]((int)local_40);
        bVar7 = uVar2 == *(ushort *)(lVar11 + 2);
      }
      if (!bVar7) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("ImFontAtlasBuildPackCustomRects","imgui_draw.cpp",0xacf,
                      "pack_rects[i].w == user_rects[i].Width && pack_rects[i].h == user_rects[i].Height"
                     );
      }
      iVar9 = *(int *)(local_28 + 0x44);
      lVar11 = ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
      iVar3 = *(int *)(lVar11 + 0x10);
      lVar11 = ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
      iVar9 = ImMax<int>(iVar9,iVar3 + *(int *)(lVar11 + 8));
      *(int *)(local_28 + 0x44) = iVar9;
    }
    local_64 = local_64 + 1;
  } while( true );
}


// ===== ImVector<stbrp_rect>::ImVector @ 00069b84 =====

/* ImVector<stbrp_rect>::ImVector() */

ImVector<stbrp_rect> * __thiscall ImVector<stbrp_rect>::ImVector(ImVector<stbrp_rect> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<stbrp_rect>::resize @ 00069bb0 =====

/* ImVector<stbrp_rect>::resize(int) */

void __thiscall ImVector<stbrp_rect>::resize(ImVector<stbrp_rect> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<stbrp_rect>::_grow_capacity((int)this);
    ImVector<stbrp_rect>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<stbrp_rect>::size_in_bytes @ 00069c14 =====

/* ImVector<stbrp_rect>::size_in_bytes() const */

int __thiscall ImVector<stbrp_rect>::size_in_bytes(ImVector<stbrp_rect> *this)

{
  return *(int *)this * 0x18;
}


// ===== ImVector<ImFontAtlasCustomRect>::operator[] @ 00069c34 =====

/* ImVector<ImFontAtlasCustomRect>::operator[](int) */

long __thiscall
ImVector<ImFontAtlasCustomRect>::operator[](ImVector<ImFontAtlasCustomRect> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x20;
}


// ===== ImVector<stbrp_rect>::operator[] @ 00069ccc =====

/* ImVector<stbrp_rect>::operator[](int) */

long __thiscall ImVector<stbrp_rect>::operator[](ImVector<stbrp_rect> *this,int param_1)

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


// ===== stbrp_pack_rects @ 00069d6c =====

/* stbrp_pack_rects(stbrp_context*, stbrp_rect*, int) */

undefined4 stbrp_pack_rects(stbrp_context *param_1,stbrp_rect *param_2,int param_3)

{
  undefined1 auVar1 [16];
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_2c;
  int local_28;
  
  local_2c = 1;
  for (local_28 = 0; local_28 < param_3; local_28 = local_28 + 1) {
    *(int *)(param_2 + (long)local_28 * 0x18 + 0x14) = local_28;
  }
  ImQsort(param_2,(long)param_3,0x18,rect_height_compare);
  for (local_28 = 0; local_28 < param_3; local_28 = local_28 + 1) {
    if ((*(int *)(param_2 + (long)local_28 * 0x18 + 4) == 0) ||
       (*(int *)(param_2 + (long)local_28 * 0x18 + 8) == 0)) {
      *(undefined4 *)(param_2 + (long)local_28 * 0x18 + 0x10) = 0;
      *(undefined4 *)(param_2 + (long)local_28 * 0x18 + 0xc) = 0;
    }
    else {
      auVar1 = stbrp__skyline_pack_rectangle
                         (param_1,*(int *)(param_2 + (long)local_28 * 0x18 + 4),
                          *(int *)(param_2 + (long)local_28 * 0x18 + 8));
      if (auVar1._8_8_ == 0) {
        *(undefined4 *)(param_2 + (long)local_28 * 0x18 + 0x10) = 0x7fffffff;
        *(undefined4 *)(param_2 + (long)local_28 * 0x18 + 0xc) = 0x7fffffff;
      }
      else {
        local_40 = auVar1._0_4_;
        *(undefined4 *)(param_2 + (long)local_28 * 0x18 + 0xc) = local_40;
        uStack_3c = auVar1._4_4_;
        *(undefined4 *)(param_2 + (long)local_28 * 0x18 + 0x10) = uStack_3c;
      }
    }
  }
  ImQsort(param_2,(long)param_3,0x18,rect_original_order);
  for (local_28 = 0; local_28 < param_3; local_28 = local_28 + 1) {
    local_44 = 0;
    if (*(int *)(param_2 + (long)local_28 * 0x18 + 0xc) == 0x7fffffff) {
      local_44 = (uint)(*(int *)(param_2 + (long)local_28 * 0x18 + 0x10) == 0x7fffffff);
    }
    *(uint *)(param_2 + (long)local_28 * 0x18 + 0x14) = local_44 ^ 1;
    if (*(int *)(param_2 + (long)local_28 * 0x18 + 0x14) == 0) {
      local_2c = 0;
    }
  }
  return local_2c;
}


// ===== ImVector<stbrp_rect>::~ImVector @ 0006a044 =====

/* ImVector<stbrp_rect>::~ImVector() */

ImVector<stbrp_rect> * __thiscall ImVector<stbrp_rect>::~ImVector(ImVector<stbrp_rect> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImFontAtlasBuildRender8bppRectFromString @ 0006a070 =====

/* ImFontAtlasBuildRender8bppRectFromString(ImFontAtlas*, int, int, int, int, char const*, char,
   unsigned char) */

void ImFontAtlasBuildRender8bppRectFromString
               (ImFontAtlas *param_1,int param_2,int param_3,int param_4,int param_5,char *param_6,
               char param_7,uchar param_8)

{
  bool bVar1;
  uchar uVar2;
  int local_48;
  int local_44;
  long local_40;
  char *local_30;
  
  bVar1 = false;
  if (-1 < param_2) {
    bVar1 = param_2 + param_4 <= *(int *)(param_1 + 0x40);
  }
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImFontAtlasBuildRender8bppRectFromString","imgui_draw.cpp",0xad6,
                  "x >= 0 && x + w <= atlas->TexWidth");
  }
  bVar1 = false;
  if (-1 < param_3) {
    bVar1 = param_3 + param_5 <= *(int *)(param_1 + 0x44);
  }
  if (bVar1) {
    local_40 = *(long *)(param_1 + 0x30) + (long)param_2 +
               (long)(param_3 * *(int *)(param_1 + 0x40));
    local_30 = param_6;
    for (local_44 = 0; local_44 < param_5; local_44 = local_44 + 1) {
      for (local_48 = 0; local_48 < param_4; local_48 = local_48 + 1) {
        uVar2 = param_8;
        if ((int)local_30[local_48] != (uint)(byte)param_7) {
          uVar2 = '\0';
        }
        *(uchar *)(local_40 + local_48) = uVar2;
      }
      local_40 = local_40 + *(int *)(param_1 + 0x40);
      local_30 = local_30 + param_4;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("ImFontAtlasBuildRender8bppRectFromString","imgui_draw.cpp",0xad7,
                "y >= 0 && y + h <= atlas->TexHeight");
}


// ===== ImFontAtlasBuildRender32bppRectFromString @ 0006a268 =====

/* ImFontAtlasBuildRender32bppRectFromString(ImFontAtlas*, int, int, int, int, char const*, char,
   unsigned int) */

void ImFontAtlasBuildRender32bppRectFromString
               (ImFontAtlas *param_1,int param_2,int param_3,int param_4,int param_5,char *param_6,
               char param_7,uint param_8)

{
  bool bVar1;
  uint local_54;
  int local_48;
  int local_44;
  long local_40;
  char *local_30;
  
  bVar1 = false;
  if (-1 < param_2) {
    bVar1 = param_2 + param_4 <= *(int *)(param_1 + 0x40);
  }
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImFontAtlasBuildRender32bppRectFromString","imgui_draw.cpp",0xae0,
                  "x >= 0 && x + w <= atlas->TexWidth");
  }
  bVar1 = false;
  if (-1 < param_3) {
    bVar1 = param_3 + param_5 <= *(int *)(param_1 + 0x44);
  }
  if (bVar1) {
    local_40 = *(long *)(param_1 + 0x38) + (long)param_2 * 4 +
               (long)(param_3 * *(int *)(param_1 + 0x40)) * 4;
    local_30 = param_6;
    for (local_44 = 0; local_44 < param_5; local_44 = local_44 + 1) {
      for (local_48 = 0; local_48 < param_4; local_48 = local_48 + 1) {
        local_54 = param_8;
        if ((int)local_30[local_48] != (uint)(byte)param_7) {
          local_54 = 0;
        }
        *(uint *)(local_40 + (long)local_48 * 4) = local_54;
      }
      local_40 = local_40 + (long)*(int *)(param_1 + 0x40) * 4;
      local_30 = local_30 + param_4;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("ImFontAtlasBuildRender32bppRectFromString","imgui_draw.cpp",0xae1,
                "y >= 0 && y + h <= atlas->TexHeight");
}


// ===== ImFontAtlasBuildInit @ 0006a460 =====

/* ImFontAtlasBuildInit(ImFontAtlas*) */

void ImFontAtlasBuildInit(ImFontAtlas *param_1)

{
  long lVar1;
  undefined4 uVar2;
  long local_28;
  
  local_28 = ImVector<ImFontConfig>::begin();
  lVar1 = ImVector<ImFontConfig>::end();
  for (; local_28 != lVar1; local_28 = local_28 + 0x90) {
    uVar2 = ImTrunc(*(float *)(local_28 + 0x14));
    *(undefined4 *)(local_28 + 0x14) = uVar2;
  }
  if (*(int *)(param_1 + 0x494) < 0) {
    if ((*(uint *)param_1 >> 1 & 1) == 0) {
      uVar2 = ImFontAtlas::AddCustomRectRegular(param_1,0xf5,0x1b);
      *(undefined4 *)(param_1 + 0x494) = uVar2;
    }
    else {
      uVar2 = ImFontAtlas::AddCustomRectRegular(param_1,2,2);
      *(undefined4 *)(param_1 + 0x494) = uVar2;
    }
  }
  if ((*(int *)(param_1 + 0x498) < 0) && ((*(uint *)param_1 >> 2 & 1) == 0)) {
    uVar2 = ImFontAtlas::AddCustomRectRegular(param_1,0x41,0x40);
    *(undefined4 *)(param_1 + 0x498) = uVar2;
  }
  return;
}


// ===== ImTrunc @ 0006a584 =====

/* ImTrunc(float) */

float ImTrunc(float param_1)

{
  return (float)(int)param_1;
}


// ===== ImFontAtlasBuildFinish @ 0006a5a0 =====

/* ImFontAtlasBuildFinish(ImFontAtlas*) */

void ImFontAtlasBuildFinish(ImFontAtlas *param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *local_48;
  ImVec2 local_38;
  ImVec2 local_30;
  ImFontAtlasCustomRect *local_28;
  int local_1c;
  ImFontAtlas *local_18;
  
  bVar1 = true;
  if (*(long *)(param_1 + 0x30) == 0) {
    bVar1 = *(long *)(param_1 + 0x38) != 0;
  }
  local_18 = param_1;
  if (bVar1) {
    ImFontAtlasBuildRenderDefaultTexData(param_1);
    ImFontAtlasBuildRenderLinesTexData(local_18);
    local_1c = 0;
    do {
      if (*(int *)(local_18 + 0x68) <= local_1c) {
        local_48 = (undefined8 *)ImVector<ImFont*>::begin();
        puVar2 = (undefined8 *)ImVector<ImFont*>::end();
        for (; local_48 != puVar2; local_48 = local_48 + 1) {
          if (((byte)((ImFont *)*local_48)[0x60] & 1) != 0) {
            ImFont::BuildLookupTable((ImFont *)*local_48);
          }
        }
        local_18[0x28] = (ImFontAtlas)0x1;
        return;
      }
      local_28 = (ImFontAtlasCustomRect *)
                 ImVector<ImFontAtlasCustomRect>::operator[]((int)local_18 + 0x68);
      if ((*(long *)(local_28 + 0x18) != 0) && (*(int *)(local_28 + 8) != 0)) {
        if (*(ImFontAtlas **)(*(long *)(local_28 + 0x18) + 0x40) != local_18) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("ImFontAtlasBuildFinish","imgui_draw.cpp",0xb6f,
                        "r->Font->ContainerAtlas == atlas");
        }
        ImVec2::ImVec2(&local_30);
        ImVec2::ImVec2(&local_38);
        ImFontAtlas::CalcCustomRectUV(local_18,local_28,&local_30,&local_38);
        ImFont::AddGlyph(*(ImFontConfig **)(local_28 + 0x18),0,*(float *)(local_28 + 0x10),
                         *(float *)(local_28 + 0x14),
                         *(float *)(local_28 + 0x10) + (float)*(ushort *)local_28,
                         *(float *)(local_28 + 0x14) + (float)*(ushort *)(local_28 + 2),
                         local_30.field0_0x0,local_30.field1_0x4,local_38.field0_0x0,
                         local_38.field1_0x4,*(float *)(local_28 + 0xc));
      }
      local_1c = local_1c + 1;
    } while( true );
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("ImFontAtlasBuildFinish","imgui_draw.cpp",0xb63,
                "atlas->TexPixelsAlpha8 != __null || atlas->TexPixelsRGBA32 != __null");
}


// ===== ImFontAtlasBuildRenderDefaultTexData @ 0006a804 =====

/* ImFontAtlasBuildRenderDefaultTexData(ImFontAtlas*) */

void ImFontAtlasBuildRenderDefaultTexData(ImFontAtlas *param_1)

{
  bool bVar1;
  ulong uVar2;
  ImVec2 local_38;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  short *local_20;
  ImFontAtlas *local_18;
  
  local_18 = param_1;
  local_20 = (short *)ImFontAtlas::GetCustomRectByIndex((int)param_1);
  uVar2 = ImFontAtlasCustomRect::IsPacked();
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImFontAtlasBuildRenderDefaultTexData","imgui_draw.cpp",0xaeb,"r->IsPacked()");
  }
  local_24 = *(int *)(local_18 + 0x40);
  if ((*(uint *)local_18 >> 1 & 1) == 0) {
    bVar1 = false;
    if (*local_20 == 0xf5) {
      bVar1 = local_20[1] == 0x1b;
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ImFontAtlasBuildRenderDefaultTexData","imgui_draw.cpp",0xaf1,
                    "r->Width == FONT_ATLAS_DEFAULT_TEX_DATA_W * 2 + 1 && r->Height == FONT_ATLAS_DEFAULT_TEX_DATA_H"
                   );
    }
    local_28 = (uint)(ushort)local_20[2];
    local_2c = (ushort)local_20[2] + 0x7b;
    if (*(long *)(local_18 + 0x30) == 0) {
      ImFontAtlasBuildRender32bppRectFromString
                (local_18,local_28,(uint)(ushort)local_20[3],0x7a,0x1b,
                 "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX       XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X...X    X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..X-   X.....X   X......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..X-  X...X...X  X.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........X- X...X X...X X........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............X-X...X   X...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............X-X..X     X..XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............X- XX       XX X......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............X--------------X...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...." /* TRUNCATED STRING LITERAL */
                 ,'.',0xffffffff);
      ImFontAtlasBuildRender32bppRectFromString
                (local_18,local_2c,(uint)(ushort)local_20[3],0x7a,0x1b,
                 "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX       XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X...X    X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..X-   X.....X   X......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..X-  X...X...X  X.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........X- X...X X...X X........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............X-X...X   X...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............X-X..X     X..XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............X- XX       XX X......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............X--------------X...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...." /* TRUNCATED STRING LITERAL */
                 ,'X',0xffffffff);
    }
    else {
      ImFontAtlasBuildRender8bppRectFromString
                (local_18,local_28,(uint)(ushort)local_20[3],0x7a,0x1b,
                 "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX       XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X...X    X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..X-   X.....X   X......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..X-  X...X...X  X.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........X- X...X X...X X........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............X-X...X   X...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............X-X..X     X..XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............X- XX       XX X......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............X--------------X...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...." /* TRUNCATED STRING LITERAL */
                 ,'.',0xff);
      ImFontAtlasBuildRender8bppRectFromString
                (local_18,local_2c,(uint)(ushort)local_20[3],0x7a,0x1b,
                 "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX       XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X...X    X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..X-   X.....X   X......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..X-  X...X...X  X.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........X- X...X X...X X........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............X-X...X   X...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............X-X..X     X..XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............X- XX       XX X......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............X--------------X...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...." /* TRUNCATED STRING LITERAL */
                 ,'X',0xff);
    }
  }
  else {
    bVar1 = false;
    if (*local_20 == 2) {
      bVar1 = local_20[1] == 2;
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ImFontAtlasBuildRenderDefaultTexData","imgui_draw.cpp",0xb02,
                    "r->Width == 2 && r->Height == 2");
    }
    local_30 = (uint)(ushort)local_20[2] + (uint)(ushort)local_20[3] * local_24;
    if (*(long *)(local_18 + 0x30) == 0) {
      *(undefined4 *)(*(long *)(local_18 + 0x38) + (long)(local_30 + local_24 + 1) * 4) = 0xffffffff
      ;
      *(undefined4 *)(*(long *)(local_18 + 0x38) + (long)(local_30 + local_24) * 4) = 0xffffffff;
      *(undefined4 *)(*(long *)(local_18 + 0x38) + (long)(local_30 + 1) * 4) = 0xffffffff;
      *(undefined4 *)(*(long *)(local_18 + 0x38) + (long)local_30 * 4) = 0xffffffff;
    }
    else {
      *(undefined1 *)(*(long *)(local_18 + 0x30) + (long)(local_30 + local_24 + 1)) = 0xff;
      *(undefined1 *)(*(long *)(local_18 + 0x30) + (long)(local_30 + local_24)) = 0xff;
      *(undefined1 *)(*(long *)(local_18 + 0x30) + (long)(local_30 + 1)) = 0xff;
      *(undefined1 *)(*(long *)(local_18 + 0x30) + (long)local_30) = 0xff;
    }
  }
  ImVec2::ImVec2(&local_38,((float)(ushort)local_20[2] + 0.5) * *(float *)(local_18 + 0x48),
                 ((float)(ushort)local_20[3] + 0.5) * *(float *)(local_18 + 0x4c));
  *(ImVec2 *)(local_18 + 0x50) = local_38;
  return;
}


// ===== ImFontAtlasBuildRenderLinesTexData @ 0006aba4 =====

/* ImFontAtlasBuildRenderLinesTexData(ImFontAtlas*) */

void ImFontAtlasBuildRenderLinesTexData(ImFontAtlas *param_1)

{
  bool bVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  ImVec4 local_98;
  float local_88;
  ImVec2 IStack_84;
  float local_7c;
  float local_78;
  ImVec2 IStack_74;
  float local_6c;
  float local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  long local_58;
  uint local_4c;
  uint local_48;
  uint local_44;
  long local_40;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  ushort *local_20;
  ImFontAtlas *local_18;
  
  if ((*(uint *)param_1 >> 2 & 1) == 0) {
    local_18 = param_1;
    local_20 = (ushort *)ImFontAtlas::GetCustomRectByIndex((int)param_1);
    uVar2 = ImFontAtlasCustomRect::IsPacked();
    if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ImFontAtlasBuildRenderLinesTexData","imgui_draw.cpp",0xb17,"r->IsPacked()");
    }
    for (local_24 = 0; local_24 < 0x40; local_24 = local_24 + 1) {
      local_28 = local_24;
      local_2c = local_24;
      local_30 = (*local_20 - local_24) / 2;
      local_34 = (uint)*local_20 - (local_30 + local_24);
      bVar1 = false;
      if (local_30 + local_24 + local_34 == (uint)*local_20) {
        bVar1 = local_24 < local_20[1];
      }
      if (!bVar1) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("ImFontAtlasBuildRenderLinesTexData","imgui_draw.cpp",0xb21,
                      "pad_left + line_width + pad_right == r->Width && y < r->Height");
      }
      if (*(long *)(local_18 + 0x30) == 0) {
        local_58 = *(long *)(local_18 + 0x38) +
                   (ulong)((uint)local_20[2] + (local_20[3] + local_24) * *(int *)(local_18 + 0x40))
                   * 4;
        for (local_5c = 0; local_5c < local_30; local_5c = local_5c + 1) {
          *(undefined4 *)(local_58 + (ulong)local_5c * 4) = 0xffffff;
        }
        for (local_60 = 0; local_60 < local_24; local_60 = local_60 + 1) {
          *(undefined4 *)(local_58 + (ulong)local_30 * 4 + (ulong)local_60 * 4) = 0xffffffff;
        }
        for (local_64 = 0; local_64 < local_34; local_64 = local_64 + 1) {
          *(undefined4 *)
           (local_58 + (ulong)local_30 * 4 + (ulong)local_24 * 4 + (ulong)local_64 * 4) = 0xffffff;
        }
      }
      else {
        local_40 = *(long *)(local_18 + 0x30) +
                   (ulong)((uint)local_20[2] + (local_20[3] + local_24) * *(int *)(local_18 + 0x40))
        ;
        for (local_44 = 0; local_44 < local_30; local_44 = local_44 + 1) {
          *(undefined1 *)(local_40 + (ulong)local_44) = 0;
        }
        for (local_48 = 0; local_48 < local_24; local_48 = local_48 + 1) {
          *(undefined1 *)(local_40 + (ulong)local_30 + (ulong)local_48) = 0xff;
        }
        for (local_4c = 0; local_4c < local_34; local_4c = local_4c + 1) {
          *(undefined1 *)(local_40 + (ulong)local_30 + (ulong)local_24 + (ulong)local_4c) = 0;
        }
      }
      fVar3 = (float)(local_20[3] + local_24);
      ImVec2::ImVec2(&IStack_74,(float)((local_20[2] + local_30) - 1),fVar3);
      local_6c = (float)operator*(&IStack_74,(ImVec2 *)(local_18 + 0x48));
      fVar4 = (float)(local_20[3] + local_28 + 1);
      local_68 = fVar3;
      ImVec2::ImVec2(&IStack_84,(float)(local_20[2] + local_30 + local_2c + 1),fVar4);
      local_7c = (float)operator*(&IStack_84,(ImVec2 *)(local_18 + 0x48));
      local_88 = (local_68 + fVar4) * 0.5;
      local_78 = fVar4;
      ImVec4::ImVec4(&local_98,local_6c,local_88,local_7c,local_88);
      *(undefined8 *)(local_18 + (ulong)local_24 * 0x10 + 0x88 + 8) = local_98._8_8_;
      *(undefined8 *)(local_18 + (ulong)local_24 * 0x10 + 0x88) = local_98._0_8_;
    }
  }
  return;
}


// ===== ImFont::AddGlyph @ 0006b048 =====

/* ImFont::AddGlyph(ImFontConfig const*, unsigned short, float, float, float, float, float, float,
   float, float, float) */

void ImFont::AddGlyph(ImFontConfig *param_1,ushort param_2,float param_3,float param_4,float param_5
                     ,float param_6,float param_7,float param_8,float param_9,float param_10,
                     float param_11)

{
  uint *puVar1;
  ulong uVar2;
  ushort in_w2;
  float fVar3;
  uint local_70;
  float local_6c;
  float local_48;
  float local_30;
  float local_28;
  
  uVar2 = (ulong)param_2;
  local_48 = param_11;
  local_30 = param_5;
  local_28 = param_3;
  if (uVar2 != 0) {
    local_48 = ImClamp<float>(param_11,*(float *)(uVar2 + 0x40),*(float *)(uVar2 + 0x44));
    if (local_48 != param_11) {
      if ((*(byte *)(uVar2 + 0x20) & 1) == 0) {
        local_6c = (local_48 - param_11) * 0.5;
      }
      else {
        local_6c = (float)ImTrunc((local_48 - param_11) * 0.5);
      }
      local_28 = param_3 + local_6c;
      local_30 = param_5 + local_6c;
    }
    if ((*(byte *)(uVar2 + 0x20) & 1) != 0) {
      local_48 = (float)(int)(local_48 + 0.5);
    }
    local_48 = local_48 + *(float *)(uVar2 + 0x24);
  }
  ImVector<ImFontGlyph>::resize((int)param_1 + 0x28);
  puVar1 = (uint *)ImVector<ImFontGlyph>::back();
  *puVar1 = *puVar1 & 3 | (uint)in_w2 << 2;
  local_70 = 0;
  if (local_28 != local_30) {
    local_70 = (uint)(param_4 != param_6);
  }
  *puVar1 = *puVar1 & 0xfffffffd | local_70 << 1;
  *puVar1 = *puVar1 & 0xfffffffe;
  puVar1[2] = (uint)local_28;
  puVar1[3] = (uint)param_4;
  puVar1[4] = (uint)local_30;
  puVar1[5] = (uint)param_6;
  puVar1[6] = (uint)param_7;
  puVar1[7] = (uint)param_8;
  puVar1[8] = (uint)param_9;
  puVar1[9] = (uint)param_10;
  puVar1[1] = (uint)local_48;
  fVar3 = (float)*(int *)(*(long *)(param_1 + 0x40) + 0x14) + 0.99;
  param_1[0x60] = (ImFontConfig)0x1;
  *(int *)(param_1 + 0x70) =
       *(int *)(param_1 + 0x70) +
       (int)(fVar3 + (float)*(int *)(*(long *)(param_1 + 0x40) + 0x40) *
                     ((float)puVar1[8] - (float)puVar1[6])) *
       (int)(fVar3 + (float)*(int *)(*(long *)(param_1 + 0x40) + 0x44) *
                     ((float)puVar1[9] - (float)puVar1[7]));
  return;
}


