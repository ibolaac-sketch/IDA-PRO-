// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui_tables.cpp

// ===== ImGui::TableFindByID @ 0007b57c =====
/* ImGui::TableFindByID(unsigned int) */

void ImGui::TableFindByID(void)

{
  ImPool<ImGuiTable>::GetByKey((int)_GImGui + 0x4e08);
  return;
}

// ===== ImPool<ImGuiTable>::GetByKey @ 0007b5bc =====
/* ImPool<ImGuiTable>::GetByKey(unsigned int) */

undefined8 __thiscall ImPool<ImGuiTable>::GetByKey(ImPool<ImGuiTable> *this,uint param_1)

{
  uint uVar1;
  undefined8 local_30;
  
  uVar1 = ImGuiStorage::GetInt((ImGuiStorage *)(this + 0x10),param_1,0xffffffff);
  if (uVar1 == 0xffffffff) {
    local_30 = 0;
  }
  else {
    local_30 = ImVector<ImGuiTable>::operator[]((int)this);
  }
  return local_30;
}

// ===== ImGui::BeginTable @ 0007b62c =====
/* ImGui::BeginTable(char const*, int, int, ImVec2 const&, float) */

undefined1
ImGui::BeginTable(float param_1,float param_2_00,ImGui *param_3,uint param_4,uint param_5,
                 undefined8 *param_6)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = GetID((byte *)param_3);
  uVar1 = BeginTableEx(param_1,param_2_00,param_3,uVar2,param_4,param_5,param_6);
  return uVar1;
}

// ===== ImGui::BeginTableEx @ 0007b680 =====
/* ImGui::BeginTableEx(char const*, unsigned int, int, int, ImVec2 const&, float) */

undefined1 __thiscall
ImGui::BeginTableEx(float param_1,float param_2_00,ImGui *this,uint param_4,uint param_5,
                   uint param_6,undefined8 *param_7)

{
  int iVar1;
  ImGuiWindow *pIVar2;
  ImGuiTableInstanceData *pIVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  ImGui *pIVar8;
  code *pcVar9;
  bool bVar10;
  byte bVar11;
  uint uVar12;
  float *pfVar13;
  undefined2 *puVar14;
  long lVar15;
  float extraout_s0;
  float fVar16;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar17;
  undefined4 extraout_var;
  undefined4 uVar18;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar19;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  float fVar20;
  float local_324;
  ImGuiTable *local_320;
  float local_314;
  undefined4 local_310;
  float local_30c;
  float local_2d8;
  float local_2d0;
  int local_2b4;
  float local_284;
  int local_278;
  ImGuiTableColumn aIStack_26c [112];
  undefined4 local_1fc;
  void *local_1f8;
  int local_1f0;
  uint local_1ec;
  long local_1e8;
  long local_1e0;
  undefined4 local_1d4;
  float local_1d0;
  float local_1cc;
  undefined4 local_1c8;
  float local_1c4;
  float local_1c0;
  undefined1 local_1ba;
  undefined1 local_1b9;
  ImVec2 local_1b8;
  ImGuiWindow *local_1b0;
  undefined4 local_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  undefined4 local_194;
  float local_190;
  uint local_18c;
  ImVec2 IStack_188;
  ImVec2 IStack_180;
  ImVec2 local_178;
  uint *local_170;
  ImGuiTableInstanceData aIStack_164 [24];
  uint local_14c;
  int local_148;
  uint local_144;
  int *local_140;
  ImGuiTableTempData aIStack_128 [120];
  int local_b0;
  uint local_ac;
  ImGuiTable *local_a8;
  byte local_99;
  float local_98;
  float local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  byte local_61;
  ImGuiWindow *local_60;
  long local_58;
  float local_4c;
  undefined8 *local_48;
  uint local_3c;
  uint local_38;
  uint local_34;
  ImGui *local_30;
  undefined1 local_21;
  
  local_58 = _GImGui;
  local_4c = param_1;
  local_48 = param_7;
  local_3c = param_6;
  local_38 = param_5;
  local_34 = param_4;
  local_30 = this;
  local_60 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_60[0xc3] & 1) == 0) {
    if ((int)local_38 < 1 || 0x1ff < (int)local_38) {
      ___assert_rtn("BeginTableEx","imgui_tables.cpp",0x13c,
                    "columns_count > 0 && columns_count < 512");
    }
    fVar16 = extraout_s0;
    uVar18 = extraout_var;
    uVar19 = extraout_var_02;
    if ((local_3c >> 0x18 & 1) != 0) {
      uVar18 = 0;
      uVar19 = 0;
      fVar16 = local_4c;
      if (local_4c < 0.0) {
        ___assert_rtn("BeginTableEx","imgui_tables.cpp",0x13e,"inner_width >= 0.0f");
      }
    }
    local_61 = (local_3c & 0x3000000) != 0;
    auVar4._4_4_ = uVar18;
    auVar4._0_4_ = fVar16;
    auVar4._8_8_ = uVar19;
    local_6c = GetContentRegionAvail(auVar4,param_2_00);
    local_80 = *local_48;
    local_68 = param_2_00;
    fVar16 = ImMax<float>(local_6c,1.0);
    if ((local_61 & 1) == 0) {
      local_284 = 0.0;
    }
    else {
      local_284 = ImMax<float>(local_68,1.0);
    }
    fVar20 = local_80._4_4_;
    local_74 = CalcItemSize((float)local_80,local_80._4_4_,fVar16,local_284);
    pIVar2 = local_60 + 0x110;
    local_70 = fVar20;
    local_98 = operator+((float *)(local_60 + 0x110),&local_74);
    local_94 = fVar20;
    ImRect::ImRect((ImRect *)&local_90,(undefined8 *)pIVar2,(undefined8 *)&local_98);
    local_99 = true;
    if ((char)local_60[0xdc] < '\x01') {
      local_99 = '\0' < (char)local_60[0xdd];
    }
    if ((((local_61 & 1) == 0) || (bVar11 = IsClippedEx((ImRect *)&local_90,0), (bVar11 & 1) == 0))
       || ((local_99 & 1) != 0)) {
      if (*(uint *)(local_58 + 0x4df0) == local_34) {
        pcVar9 = (code *)SoftwareBreakpoint(0xf000,0x7b8e8);
        (*pcVar9)();
      }
      local_a8 = (ImGuiTable *)ImPool<ImGuiTable>::GetOrAddByKey((int)local_58 + 0x4e08);
      local_ac = *(uint *)(local_a8 + 4);
      local_b0 = ImPool<ImGuiTable>::GetIndex((ImGuiTable *)(local_58 + 0x4e08));
      iVar1 = *(int *)(local_58 + 0x4df4) + 1;
      *(int *)(local_58 + 0x4df4) = iVar1;
      if (*(int *)(local_58 + 0x4df8) < iVar1) {
        iVar1 = (int)local_58;
        uVar12 = *(uint *)(local_58 + 0x4df4);
        ImGuiTableTempData::ImGuiTableTempData(aIStack_128);
        ImVector<ImGuiTableTempData>::resize(iVar1 + 0x4df8,(ImGuiTableTempData *)(ulong)uVar12);
        ImGuiTableTempData::~ImGuiTableTempData(aIStack_128);
      }
      local_140 = (int *)ImVector<ImGuiTableTempData>::operator[]((int)local_58 + 0x4df8);
      *(int **)(local_a8 + 0x10) = local_140;
      *local_140 = local_b0;
      *(long *)(local_a8 + 0x1a0) = *(long *)(local_a8 + 0x10) + 0x18;
      ImDrawListSplitter::Clear();
      local_a8[0x243] = (ImGuiTable)((local_3c & 0xe000) == 0);
      local_3c = TableFixFlags(local_3c,local_60);
      local_144 = *(uint *)(local_a8 + 0x68);
      if (local_144 == *(uint *)(&DAT_00003f60 + local_58)) {
        local_2b4 = *(short *)(local_a8 + 0x78) + 1;
      }
      else {
        local_2b4 = 0;
      }
      local_148 = local_2b4;
      *(uint *)local_a8 = local_34;
      *(uint *)(local_a8 + 4) = local_3c;
      *(uint *)(local_a8 + 0x68) = *(uint *)(&DAT_00003f60 + local_58);
      *(ImGuiWindow **)(local_a8 + 0x188) = local_60;
      *(ImGuiWindow **)(local_a8 + 0x180) = local_60;
      *(uint *)(local_a8 + 0x6c) = local_38;
      local_a8[0x236] = (ImGuiTable)0x0;
      *(float *)(local_a8 + 0xcc) = local_4c;
      *(undefined8 *)(local_140 + 3) = *local_48;
      *(short *)(local_a8 + 0x78) = (short)local_2b4;
      if (local_2b4 < 1) {
        local_14c = local_34;
      }
      else {
        if (*(uint *)(local_a8 + 0x6c) != local_38) {
          ___assert_rtn("BeginTableEx","imgui_tables.cpp",0x172,
                        "table->ColumnsCount == columns_count && \"BeginTable(): Cannot change columns count mid-frame while preserving same ID\""
                       );
        }
        if ((int)*(uint *)(local_a8 + 0x1c0) < local_2b4) {
          pIVar3 = (ImGuiTableInstanceData *)(local_a8 + 0x1c0);
          ImGuiTableInstanceData::ImGuiTableInstanceData(aIStack_164);
          ImVector<ImGuiTableInstanceData>::push_back(pIVar3);
        }
        iVar1 = local_148;
        uVar12 = GetIDWithSeed((byte *)"##Instances",0,local_34);
        local_14c = GetIDWithSeed(iVar1,uVar12);
      }
      local_170 = (uint *)ImGui::TableGetInstanceData(local_a8,(int)*(short *)(local_a8 + 0x78));
      *local_170 = local_14c;
      if ((local_61 & 1) == 0) {
        *(undefined8 *)(local_a8 + 0x108) = uStack_88;
        *(undefined8 *)(local_a8 + 0x100) = local_90;
        *(undefined8 *)(local_a8 + 0xf8) = *(undefined8 *)(local_a8 + 0x108);
        *(undefined8 *)(local_a8 + 0xf0) = *(undefined8 *)(local_a8 + 0x100);
        *(undefined8 *)(local_a8 + 0x118) = *(undefined8 *)(local_a8 + 0xf8);
        *(undefined8 *)(local_a8 + 0x110) = *(undefined8 *)(local_a8 + 0xf0);
      }
      else {
        ImVec2::ImVec2(3.4028235e+38,3.4028235e+38,&local_178);
        if (((local_3c >> 0x18 & 1) != 0) && ((local_3c >> 0x19 & 1) == 0)) {
          local_178.field1_0x4 = 1.1754944e-38;
        }
        if (((local_3c >> 0x18 & 1) != 0) && (0.0 < local_4c)) {
          local_178.field0_0x0 = local_4c;
        }
        if ((local_178.field0_0x0 != 3.4028235e+38) ||
           (local_2d8 = 3.4028235e+38, local_178.field1_0x4 != 3.4028235e+38)) {
          if (local_178.field0_0x0 == 3.4028235e+38) {
            local_2d0 = 0.0;
          }
          else {
            local_2d0 = local_178.field0_0x0;
          }
          if (local_178.field1_0x4 == 3.4028235e+38) {
            local_2d8 = 0.0;
          }
          else {
            local_2d8 = local_178.field1_0x4;
          }
          ImVec2::ImVec2(local_2d0,local_2d8,&IStack_180);
          auVar5._4_4_ = extraout_var_00;
          auVar5._0_4_ = extraout_s0_00;
          auVar5._8_8_ = extraout_var_03;
          SetNextWindowContentSize(auVar5,local_2d8,&IStack_180.field0_0x0);
        }
        if ((local_ac & 0x3000000) == 0) {
          local_2d8 = 0.0;
          ImVec2::ImVec2(0.0,0.0,&IStack_188);
          SetNextWindowScroll(&IStack_188);
        }
        pIVar8 = local_30;
        uVar12 = local_14c;
        local_18c = 0x800;
        if ((local_3c & 0x1000000) == 0) {
          local_18c = 0;
        }
        ImRect::GetSize();
        auVar6._4_4_ = extraout_var_01;
        auVar6._0_4_ = extraout_s0_01;
        auVar6._8_8_ = extraout_var_04;
        local_194 = extraout_s0_01;
        local_190 = local_2d8;
        BeginChildEx(auVar6,local_2d8,(long)pIVar8,uVar12,(undefined8 *)&local_194,0,local_18c);
        *(undefined8 *)(local_a8 + 0x188) = *(undefined8 *)(local_58 + 0x4008);
        uVar19 = *(undefined8 *)(*(long *)(local_a8 + 0x188) + 0x228);
        *(undefined8 *)(local_a8 + 0x118) = *(undefined8 *)(*(long *)(local_a8 + 0x188) + 0x230);
        *(undefined8 *)(local_a8 + 0x110) = uVar19;
        local_1a4 = ImGuiWindow::Rect();
        *(ulong *)(local_a8 + 0xf8) = CONCAT44(local_284,fVar16);
        *(ulong *)(local_a8 + 0xf0) = CONCAT44(local_2d8,local_1a4);
        uVar19 = *(undefined8 *)(*(long *)(local_a8 + 0x188) + 0x208);
        *(undefined8 *)(local_a8 + 0x108) = *(undefined8 *)(*(long *)(local_a8 + 0x188) + 0x210);
        *(undefined8 *)(local_a8 + 0x100) = uVar19;
        bVar10 = false;
        if ((*(float *)(*(long *)(local_a8 + 0x188) + 0x58) == 0.0) &&
           (bVar10 = false, *(float *)(*(long *)(local_a8 + 0x188) + 0x5c) == 0.0)) {
          bVar10 = *(float *)(*(long *)(local_a8 + 0x188) + 100) == 0.0;
        }
        fStack_1a0 = local_2d8;
        fStack_19c = fVar16;
        fStack_198 = local_284;
        if (!bVar10) {
          ___assert_rtn("BeginTableEx","imgui_tables.cpp",0x19c,
                        "table->InnerWindow->WindowPadding.x == 0.0f && table->InnerWindow->WindowPadding.y == 0.0f && table->InnerWindow->WindowBorderSize == 0.0f"
                       );
        }
        if (((*(byte *)(*(long *)(local_a8 + 0x188) + 0xc3) & 1) != 0) && ((local_99 & 1) != 0)) {
          *(undefined1 *)(*(long *)(local_a8 + 0x188) + 0xc3) = 0;
        }
        if (local_148 == 0) {
          local_a8[0x247] = (ImGuiTable)((byte)local_a8[0x246] & 1);
          local_a8[0x246] = (ImGuiTable)0x0;
        }
        local_a8[0x246] =
             (ImGuiTable)
             (((byte)local_a8[0x246] & 1) != 0 ||
             (*(byte *)(*(long *)(local_a8 + 0x188) + 0xbd) & 1) != 0);
      }
      PushOverrideID(local_34);
      if (0 < local_148) {
        PushOverrideID(local_14c);
      }
      local_1b0 = *(ImGuiWindow **)(local_a8 + 0x188);
      *(undefined4 *)(local_a8 + 0xb4) = *(undefined4 *)(local_1b0 + 0x154);
      uVar19 = *(undefined8 *)(local_1b0 + 0x248);
      *(undefined8 *)(local_a8 + 0x168) = *(undefined8 *)(local_1b0 + 0x250);
      *(undefined8 *)(local_a8 + 0x160) = uVar19;
      local_a8[0x249] = (ImGuiTable)((byte)local_1b0[0xc3] & 1);
      uVar19 = *(undefined8 *)(local_1b0 + 0x228);
      *(undefined8 *)(local_140 + 0xe) = *(undefined8 *)(local_1b0 + 0x230);
      *(undefined8 *)(local_140 + 0xc) = uVar19;
      uVar19 = *(undefined8 *)(local_1b0 + 0x238);
      *(undefined8 *)(local_140 + 0x12) = *(undefined8 *)(local_1b0 + 0x240);
      *(undefined8 *)(local_140 + 0x10) = uVar19;
      local_140[0x1a] = *(int *)(local_60 + 0x158);
      *(undefined8 *)(local_140 + 0x14) = *(undefined8 *)(local_1b0 + 0x140);
      *(undefined8 *)(local_140 + 0x16) = *(undefined8 *)(local_1b0 + 0x138);
      *(undefined8 *)(local_140 + 0x18) = *(undefined8 *)(local_1b0 + 0x128);
      local_140[0x1b] = *(int *)(local_60 + 0x1cc);
      local_140[0x1c] = *(int *)(local_60 + 0x1d8);
      ImVec2::ImVec2(0.0,0.0,&local_1b8);
      *(ImVec2 *)(local_1b0 + 0x138) = local_1b8;
      *(undefined8 *)(local_1b0 + 0x140) = *(undefined8 *)(local_1b0 + 0x138);
      if (local_1b0 != local_60) {
        if ((local_3c >> 10 & 1) != 0) {
          fVar16 = ImMin<float>(*(float *)(local_a8 + 0x160) + 1.0,*(float *)(local_a8 + 0x168));
          *(float *)(local_a8 + 0x160) = fVar16;
        }
        if ((local_3c >> 8 & 1) != 0) {
          fVar16 = ImMin<float>(*(float *)(local_a8 + 0x164) + 1.0,*(float *)(local_a8 + 0x16c));
          *(float *)(local_a8 + 0x164) = fVar16;
        }
      }
      if ((local_3c >> 0x16 & 1) == 0) {
        local_1b9 = (local_3c >> 0x15 & 1) != 0 || (local_3c & 0x400) != 0;
      }
      else {
        local_1b9 = false;
      }
      local_1ba = (local_3c & 0x800000) == 0;
      local_1c0 = 1.0;
      if ((local_3c & 0x200) == 0) {
        local_1c0 = 0.0;
      }
      if (((bool)local_1ba) && ((local_3c >> 9 & 1) == 0)) {
        local_30c = *(float *)(&DAT_0000394c + local_58);
      }
      else {
        local_30c = 0.0;
      }
      local_1c4 = local_30c;
      if (((bool)local_1ba) && ((local_3c >> 9 & 1) != 0)) {
        local_310 = *(undefined4 *)(&DAT_0000394c + local_58);
      }
      else {
        local_310 = 0;
      }
      local_1c8 = local_310;
      *(float *)(local_a8 + 0xc4) = local_30c + local_1c0;
      *(float *)(local_a8 + 200) = local_30c;
      *(undefined4 *)(local_a8 + 0xc0) = local_310;
      local_1cc = 1.0;
      if ((local_3c & 0x400) == 0) {
        local_1cc = 0.0;
      }
      if ((bool)local_1b9 == false) {
        local_314 = 0.0;
      }
      else {
        local_314 = *(float *)(&DAT_0000394c + local_58);
      }
      local_1d0 = local_314;
      *(float *)(local_a8 + 0xbc) = (local_1cc + local_314) - *(float *)(local_a8 + 0xc0);
      *(undefined4 *)(local_a8 + 0x74) = 0xffffffff;
      *(undefined4 *)(local_a8 + 0x70) = 0xffffffff;
      *(undefined4 *)(local_a8 + 0x98) = 0;
      *(uint *)(local_a8 + 0x94) = (uint)*(ushort *)(local_a8 + 0x94);
      if (local_1b0 == local_60) {
        local_320 = local_a8 + 0x110;
      }
      else {
        local_320 = (ImGuiTable *)(local_1b0 + 0x248);
      }
      uVar19 = *(undefined8 *)local_320;
      *(undefined8 *)(local_a8 + 0x128) = *(undefined8 *)(local_320 + 8);
      *(undefined8 *)(local_a8 + 0x120) = uVar19;
      ImRect::ClipWith((ImRect *)(local_a8 + 0x120));
      ImRect::ClipWithFull((ImRect *)(local_a8 + 0x120));
      if ((local_3c >> 0x11 & 1) == 0) {
        local_324 = *(float *)(local_1b0 + 0x254);
      }
      else {
        local_324 = ImMin<float>(*(float *)(local_a8 + 300),*(float *)(local_1b0 + 0x234));
      }
      *(float *)(local_a8 + 300) = local_324;
      *(undefined4 *)(local_a8 + 0x80) = *(undefined4 *)(local_a8 + 0x114);
      *(undefined4 *)(local_a8 + 0x7c) = *(undefined4 *)(local_a8 + 0x114);
      *(undefined4 *)(local_a8 + 0x8c) = 0;
      *(undefined4 *)(local_a8 + 0x88) = 0;
      *(undefined2 *)(local_a8 + 0x228) = 0;
      *(undefined2 *)(local_a8 + 0x226) = 0;
      *(undefined2 *)(local_a8 + 0x22c) = 0;
      *(undefined2 *)(local_a8 + 0x22a) = 0;
      local_a8[0x242] = (ImGuiTable)0x1;
      *(undefined2 *)(local_a8 + 0x208) = 0;
      *(undefined2 *)(local_a8 + 0x206) = 0;
      if ((int)(local_144 + 1) < *(int *)(&DAT_00003f60 + local_58)) {
        local_a8[0x245] = (ImGuiTable)0x0;
      }
      local_140[2] = 0;
      uVar12 = GetColorU32(1.0,0x2b);
      *(uint *)(local_a8 + 0xa4) = uVar12;
      uVar12 = GetColorU32(1.0,0x2c);
      *(uint *)(local_a8 + 0xa8) = uVar12;
      *(ImGuiTable **)(&DAT_00004de8 + local_58) = local_a8;
      local_60[0x170] = (ImGuiWindow)0x0;
      *(int *)(local_60 + 0x1c0) = local_b0;
      if (local_1b0 != local_60) {
        *(int *)(local_1b0 + 0x1c0) = local_b0;
      }
      if (((local_ac >> 1 & 1) != 0) && ((local_3c >> 1 & 1) == 0)) {
        local_a8[0x241] = (ImGuiTable)0x1;
      }
      if (*(int *)(local_58 + 0x4e30) <= local_b0) {
        local_1d4 = 0xbf800000;
        ImVector<float>::resize((int)local_58 + 0x4e30,(float *)(ulong)(local_b0 + 1));
      }
      dVar7 = *(double *)(&DAT_00003f58 + local_58);
      pfVar13 = (float *)ImVector<float>::operator[]((int)local_58 + 0x4e30);
      *pfVar13 = (float)dVar7;
      local_140[1] = (int)(float)*(double *)(&DAT_00003f58 + local_58);
      local_a8[0x248] = (ImGuiTable)0x0;
      local_1e0 = 0;
      local_1e8 = 0;
      local_1ec = ImSpan<ImGuiTableColumn>::size();
      if ((local_1ec != 0) && (local_1ec != local_38)) {
        local_1e0 = *(long *)(local_a8 + 0x18);
        local_1e8 = *(long *)(local_a8 + 8);
        *(undefined8 *)(local_a8 + 8) = 0;
      }
      if (*(long *)(local_a8 + 8) == 0) {
        TableBeginInitMemory((long)local_a8,local_38);
        local_a8[0x23d] = (ImGuiTable)0x1;
        local_a8[0x238] = (ImGuiTable)0x1;
      }
      if (((byte)local_a8[0x240] & 1) != 0) {
        TableResetSettings((long)local_a8);
      }
      if (((byte)local_a8[0x238] & 1) != 0) {
        *(undefined4 *)(local_a8 + 100) = 0xffffffff;
        local_a8[0x239] = (ImGuiTable)0x1;
        *(undefined2 *)(local_a8 + 0x7a) = 0xffff;
        *(undefined2 *)(local_a8 + 0x224) = 0xffff;
        *(undefined2 *)(local_a8 + 0x214) = 0xffff;
        *(undefined2 *)(local_a8 + 0x212) = 0xffff;
        *(undefined2 *)(local_a8 + 0x218) = 0xffff;
        *(undefined2 *)(local_a8 + 0x210) = 0xffff;
        *(undefined2 *)(local_a8 + 0x20c) = 0xffff;
        *(undefined2 *)(local_a8 + 0x20a) = 0xffff;
        for (local_1f0 = 0; local_1f0 < (int)local_38; local_1f0 = local_1f0 + 1) {
          local_1f8 = (void *)ImSpan<ImGuiTableColumn>::operator[]((int)local_a8 + 0x18);
          if ((local_1e0 == 0) || ((int)local_1ec <= local_1f0)) {
            local_1fc = *(undefined4 *)((long)local_1f8 + 0x14);
            ImGuiTableColumn::ImGuiTableColumn(aIStack_26c);
            _memcpy(local_1f8,aIStack_26c,0x6f);
            *(undefined4 *)((long)local_1f8 + 0x14) = local_1fc;
            *(undefined1 *)((long)local_1f8 + 0x69) = 1;
            *(undefined1 *)((long)local_1f8 + 100) = 1;
            *(undefined1 *)((long)local_1f8 + 99) = 1;
            *(undefined1 *)((long)local_1f8 + 0x62) = 1;
          }
          else {
            _memcpy(local_1f8,(void *)(local_1e0 + (long)local_1f0 * 0x70),0x6f);
          }
          iVar1 = local_1f0;
          puVar14 = (undefined2 *)ImSpan<short>::operator[]((int)local_a8 + 0x28);
          *puVar14 = (short)iVar1;
          *(short *)((long)local_1f8 + 0x52) = (short)iVar1;
        }
      }
      if (local_1e8 != 0) {
        MemFree(local_1e8);
      }
      if (((byte)local_a8[0x23d] & 1) != 0) {
        TableLoadSettings((int *)local_a8);
      }
      fVar16 = *(float *)(&DAT_00003d40 + local_58);
      if ((*(float *)(local_a8 + 0xe4) != 0.0) && (*(float *)(local_a8 + 0xe4) != fVar16)) {
        fVar20 = *(float *)(local_a8 + 0xe4);
        for (local_278 = 0; local_278 < (int)local_38; local_278 = local_278 + 1) {
          lVar15 = ImSpan<ImGuiTableColumn>::operator[]((int)local_a8 + 0x18);
          fVar17 = *(float *)(lVar15 + 0x10);
          lVar15 = ImSpan<ImGuiTableColumn>::operator[]((int)local_a8 + 0x18);
          *(float *)(lVar15 + 0x10) = fVar17 * (fVar16 / fVar20);
        }
      }
      *(float *)(local_a8 + 0xe4) = fVar16;
      local_1b0[0xc3] = (ImGuiWindow)0x1;
      if (0 < *(int *)(local_a8 + 400)) {
        ImVector<char>::resize((int)local_a8 + 400);
      }
      TableBeginApplyRequests((long)local_a8);
      local_21 = 1;
    }
    else {
      ImGui::ItemSize((ImRect *)&local_90,-1.0);
      local_21 = 0;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}

// ===== ImMax<float> @ 0007c8c8 =====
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

// ===== operator+ @ 0007c90c =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator+(float *param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_1 + *param_2,param_1[1] + param_2[1],&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::ItemSize @ 0007c964 =====
/* ImGui::ItemSize(ImRect const&, float) */

void __thiscall ImGui::ItemSize(float param_1,undefined4 param_2_00,ImGui *this)

{
  float local_24;
  undefined4 local_20;
  float local_1c;
  ImGui *local_18;
  
  local_1c = param_1;
  local_18 = this;
  local_24 = (float)ImRect::GetSize();
  local_20 = param_2_00;
  ItemSize(local_1c,&local_24);
  return;
}

// ===== ImPool<ImGuiTable>::GetOrAddByKey @ 0007c9a0 =====
/* ImPool<ImGuiTable>::GetOrAddByKey(unsigned int) */

undefined8 __thiscall ImPool<ImGuiTable>::GetOrAddByKey(ImPool<ImGuiTable> *this,uint param_1)

{
  ImGuiStoragePair *pIVar1;
  undefined8 local_18;
  
  pIVar1 = ImGuiStorage::GetIntRef((ImGuiStorage *)(this + 0x10),param_1,0xffffffff);
  if (*(int *)pIVar1 == -1) {
    *(undefined4 *)pIVar1 = *(undefined4 *)(this + 0x20);
    local_18 = ImPool<ImGuiTable>::Add();
  }
  else {
    local_18 = ImVector<ImGuiTable>::operator[]((int)this);
  }
  return local_18;
}

// ===== ImPool<ImGuiTable>::GetIndex @ 0007ca28 =====
/* ImPool<ImGuiTable>::GetIndex(ImGuiTable const*) const */

long __thiscall ImPool<ImGuiTable>::GetIndex(ImPool<ImGuiTable> *this,ulong param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar1 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0x250);
  }
  if (bVar1) {
    return (long)(param_1 - *(long *)(this + 8)) / 0x250;
  }
  ___assert_rtn("GetIndex","imgui_internal.h",0x2a5,"p >= Buf.Data && p < Buf.Data + Buf.Size");
}

// ===== ImVector<ImGuiTableTempData>::resize @ 0007cae4 =====
/* ImVector<ImGuiTableTempData>::resize(int, ImGuiTableTempData const&) */

void __thiscall
ImVector<ImGuiTableTempData>::resize(ImVector<ImGuiTableTempData> *this,int param_1,void *param_2)

{
  int local_2c;
  
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiTableTempData>::_grow_capacity((int)this);
    ImVector<ImGuiTableTempData>::reserve((int)this);
  }
  if (*(int *)this < param_1) {
    for (local_2c = *(int *)this; local_2c < param_1; local_2c = local_2c + 1) {
      _memcpy((void *)(*(long *)(this + 8) + (long)local_2c * 0x78),param_2,0x78);
    }
  }
  *(int *)this = param_1;
  return;
}

// ===== ImGuiTableTempData::ImGuiTableTempData @ 0007cbc4 =====
/* ImGuiTableTempData::ImGuiTableTempData() */

ImGuiTableTempData * __thiscall ImGuiTableTempData::ImGuiTableTempData(ImGuiTableTempData *this)

{
  ImGuiTableTempData(this);
  return this;
}

// ===== ImVector<ImGuiTableTempData>::operator[] @ 0007cbf0 =====
/* ImVector<ImGuiTableTempData>::operator[](int) */

long __thiscall
ImVector<ImGuiTableTempData>::operator[](ImVector<ImGuiTableTempData> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x78;
}

// ===== TableFixFlags @ 0007cc90 =====
/* TableFixFlags(int, ImGuiWindow*) */

uint TableFixFlags(uint param_1,long param_2)

{
  bool bVar1;
  undefined4 local_4;
  
  local_4 = param_1;
  if ((param_1 & 0xe000) == 0) {
    bVar1 = true;
    if ((param_1 >> 0x18 & 1) == 0) {
      bVar1 = (*(uint *)(param_2 + 0x14) & 0x40) != 0;
    }
    local_4 = 0x2000;
    if (!bVar1) {
      local_4 = 0x8000;
    }
    local_4 = param_1 | local_4;
  }
  if ((local_4 & 0xe000) == 0x4000) {
    local_4 = local_4 | 0x40000;
  }
  if ((local_4 & 1) != 0) {
    local_4 = local_4 | 0x200;
  }
  if ((local_4 & 0x3000000) != 0) {
    local_4 = local_4 & 0xfffcffff;
  }
  if ((local_4 >> 0xc & 1) != 0) {
    local_4 = local_4 & 0xfffff7ff;
  }
  if ((local_4 & 0xf) == 0) {
    local_4 = local_4 | 0x10;
  }
  if ((*(uint *)(*(long *)(param_2 + 0x388) + 0x14) >> 8 & 1) != 0) {
    local_4 = local_4 | 0x10;
  }
  return local_4;
}

// ===== ImVector<ImGuiTableInstanceData>::push_back @ 0007cdcc =====
/* ImVector<ImGuiTableInstanceData>::push_back(ImGuiTableInstanceData const&) */

void __thiscall
ImVector<ImGuiTableInstanceData>::push_back
          (ImVector<ImGuiTableInstanceData> *this,undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiTableInstanceData>::_grow_capacity((int)this);
    ImVector<ImGuiTableInstanceData>::reserve((int)this);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x18);
  uVar2 = *param_1;
  puVar1[1] = param_1[1];
  *puVar1 = uVar2;
  puVar1[2] = param_1[2];
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== ImGuiTableInstanceData::ImGuiTableInstanceData @ 0007ce60 =====
/* ImGuiTableInstanceData::ImGuiTableInstanceData() */

ImGuiTableInstanceData * __thiscall
ImGuiTableInstanceData::ImGuiTableInstanceData(ImGuiTableInstanceData *this)

{
  ImGuiTableInstanceData(this);
  return this;
}

// ===== ImMin<float> @ 0007ce8c =====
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

// ===== ImSpan<ImGuiTableColumn>::size @ 0007ced0 =====
/* ImSpan<ImGuiTableColumn>::size() const */

long __thiscall ImSpan<ImGuiTableColumn>::size(ImSpan<ImGuiTableColumn> *this)

{
  return (*(long *)(this + 8) - *(long *)this) / 0x70;
}

// ===== ImGui::TableBeginInitMemory @ 0007cefc =====
/* ImGui::TableBeginInitMemory(ImGuiTable*, int) */

void ImGui::TableBeginInitMemory(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  uint local_64;
  ImSpanAllocator<6> aIStack_60 [64];
  int local_20;
  int local_1c;
  long local_18;
  
  local_1c = param_2;
  local_18 = param_1;
  local_20 = ImBitArrayGetStorageSizeInBytes(param_2);
  ImSpanAllocator<6>::ImSpanAllocator(aIStack_60);
  iVar1 = (int)aIStack_60;
  ImSpanAllocator<6>::Reserve(iVar1,0,local_1c * 0x70);
  ImSpanAllocator<6>::Reserve(iVar1,1,local_1c << 1);
  ImSpanAllocator<6>::Reserve(iVar1,2,local_1c << 3);
  for (local_64 = 3; (int)local_64 < 6; local_64 = local_64 + 1) {
    ImSpanAllocator<6>::Reserve((int)aIStack_60,(ulong)local_64,local_20);
  }
  iVar1 = ImSpanAllocator<6>::GetArenaSizeInBytes();
  uVar2 = MemAlloc((long)iVar1);
  *(undefined8 *)(local_18 + 8) = uVar2;
  pvVar3 = *(void **)(local_18 + 8);
  iVar1 = ImSpanAllocator<6>::GetArenaSizeInBytes();
  _bzero(pvVar3,(long)iVar1);
  ImSpanAllocator<6>::SetArenaBasePtr(aIStack_60);
  iVar1 = (int)aIStack_60;
  ImSpanAllocator<6>::GetSpan<ImGuiTableColumn>(iVar1,(ImSpan *)0x0);
  ImSpanAllocator<6>::GetSpan<short>(iVar1,(ImSpan *)((long)&MACH_HEADER.magic + 1));
  ImSpanAllocator<6>::GetSpan<ImGuiTableCellData>(iVar1,(ImSpan *)((long)&MACH_HEADER.magic + 2));
  uVar2 = ImSpanAllocator<6>::GetSpanPtrBegin(iVar1);
  *(undefined8 *)(local_18 + 0x48) = uVar2;
  uVar2 = ImSpanAllocator<6>::GetSpanPtrBegin(iVar1);
  *(undefined8 *)(local_18 + 0x50) = uVar2;
  uVar2 = ImSpanAllocator<6>::GetSpanPtrBegin(iVar1);
  *(undefined8 *)(local_18 + 0x58) = uVar2;
  return;
}

// ===== ImGui::TableResetSettings @ 0007d0a8 =====
/* ImGui::TableResetSettings(ImGuiTable*) */

void ImGui::TableResetSettings(long param_1)

{
  *(undefined1 *)(param_1 + 0x23e) = 1;
  *(undefined1 *)(param_1 + 0x238) = 1;
  *(undefined1 *)(param_1 + 0x240) = 0;
  *(undefined1 *)(param_1 + 0x23d) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}

// ===== ImGuiTableColumn::ImGuiTableColumn @ 0007d0e4 =====
/* ImGuiTableColumn::ImGuiTableColumn() */

ImGuiTableColumn * __thiscall ImGuiTableColumn::ImGuiTableColumn(ImGuiTableColumn *this)

{
  ImGuiTableColumn(this);
  return this;
}

// ===== ImSpan<short>::operator[] @ 0007d110 =====
/* ImSpan<short>::operator[](int) */

ulong __thiscall ImSpan<short>::operator[](ImSpan<short> *this,int param_1)

{
  ulong uVar1;
  bool bVar2;
  
  uVar1 = *(long *)this + (long)param_1 * 2;
  bVar2 = false;
  if (*(ulong *)this <= uVar1) {
    bVar2 = uVar1 < *(ulong *)(this + 8);
  }
  if (!bVar2) {
    ___assert_rtn("operator[]","imgui_internal.h",0x273,"p >= Data && p < DataEnd");
  }
  return uVar1;
}

// ===== ImGui::TableLoadSettings @ 0007d1b4 =====
/* ImGui::TableLoadSettings(ImGuiTable*) */

void ImGui::TableLoadSettings(int *param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined2 *puVar5;
  ulong local_60;
  int local_58;
  int local_54;
  int local_3c;
  ulong local_38;
  undefined4 *local_30;
  int *local_28;
  
  lVar4 = _GImGui;
  *(undefined1 *)((long)param_1 + 0x23d) = 0;
  if (((uint)param_1[1] >> 4 & 1) == 0) {
    if (param_1[0x19] == -1) {
      local_28 = TableSettingsFindByID(*param_1);
      if (local_28 == (int *)0x0) {
        return;
      }
      if ((int)(short)local_28[3] != param_1[0x1b]) {
        *(undefined1 *)((long)param_1 + 0x23e) = 1;
      }
      iVar3 = ImChunkStream<ImGuiTableSettings>::offset_from_ptr
                        ((ImGuiTableSettings *)(lVar4 + 0x5f60));
      param_1[0x19] = iVar3;
    }
    else {
      local_28 = TableGetBoundSettings(param_1);
    }
    param_1[0x18] = local_28[1];
    param_1[0x39] = local_28[2];
    local_30 = (undefined4 *)ImGuiTableSettings::GetColumnSettings();
    local_38 = 0;
    for (local_3c = 0; iVar3 = (int)param_1, local_3c < (short)local_28[3]; local_3c = local_3c + 1)
    {
      sVar1 = *(short *)(local_30 + 2);
      if ((-1 < sVar1) && ((int)sVar1 < param_1[0x1b])) {
        lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
        if ((local_28[1] & 1U) != 0) {
          if ((*(byte *)((long)local_30 + 0xe) >> 3 & 1) == 0) {
            *(undefined4 *)(lVar4 + 0x10) = *local_30;
          }
          else {
            *(undefined4 *)(lVar4 + 0x18) = *local_30;
          }
          *(undefined1 *)(lVar4 + 0x6b) = 0;
        }
        if (((uint)local_28[1] >> 1 & 1) == 0) {
          *(short *)(lVar4 + 0x52) = sVar1;
        }
        else {
          *(undefined2 *)(lVar4 + 0x52) = *(undefined2 *)((long)local_30 + 10);
        }
        local_38 = local_38 | 1L << ((long)*(short *)(lVar4 + 0x52) & 0x3fU);
        bVar2 = (*(byte *)((long)local_30 + 0xe) >> 2 & 1) != 0;
        *(bool *)(lVar4 + 100) = bVar2;
        *(bool *)(lVar4 + 99) = bVar2;
        *(undefined2 *)(lVar4 + 0x5a) = *(undefined2 *)(local_30 + 3);
        *(byte *)(lVar4 + 0x6d) =
             *(byte *)(lVar4 + 0x6d) & 0xfc | *(byte *)((long)local_30 + 0xe) & 3;
      }
      local_30 = local_30 + 4;
    }
    if ((short)local_28[3] == 0x40) {
      local_60 = 0xffffffffffffffff;
    }
    else {
      local_60 = (1L << ((long)(short)local_28[3] & 0x3fU)) - 1;
    }
    if (local_38 != local_60) {
      for (local_54 = 0; local_54 < param_1[0x1b]; local_54 = local_54 + 1) {
        lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
        *(short *)(lVar4 + 0x52) = (short)local_54;
      }
    }
    for (local_58 = 0; local_58 < param_1[0x1b]; local_58 = local_58 + 1) {
      ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
      puVar5 = (undefined2 *)ImSpan<short>::operator[](iVar3 + 0x28);
      *puVar5 = (short)local_58;
    }
  }
  return;
}

// ===== ImGui::TableBeginApplyRequests @ 0007d564 =====
/* ImGui::TableBeginApplyRequests(ImGuiTable*) */

void ImGui::TableBeginApplyRequests(long param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined2 *puVar6;
  int iVar7;
  int local_44;
  int local_40;
  int local_3c;
  
  iVar3 = (int)param_1;
  if (*(short *)(param_1 + 0x78) == 0) {
    if ((*(short *)(param_1 + 0x212) != -1) && (*(float *)(param_1 + 0xdc) != 3.4028235e+38)) {
      TableSetColumnWidth(*(float *)(param_1 + 0xdc),(int)*(short *)(param_1 + 0x212));
    }
    *(undefined2 *)(param_1 + 0x214) = *(undefined2 *)(param_1 + 0x212);
    *(undefined4 *)(param_1 + 0xdc) = 0x7f7fffff;
    *(undefined2 *)(param_1 + 0x212) = 0xffff;
    if (*(short *)(param_1 + 0x210) != -1) {
      sVar1 = *(short *)(param_1 + 0x210);
      lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
      TableSetColumnWidth(*(float *)(lVar4 + 0x14),(int)sVar1);
      *(undefined2 *)(param_1 + 0x210) = 0xffff;
    }
  }
  if (*(short *)(param_1 + 0x78) == 0) {
    if ((*(short *)(param_1 + 0x216) == -1) && (*(short *)(param_1 + 0x218) != -1)) {
      *(undefined2 *)(param_1 + 0x218) = 0xffff;
    }
    *(undefined2 *)(param_1 + 0x216) = 0xffff;
    if ((*(short *)(param_1 + 0x218) != -1) && (*(short *)(param_1 + 0x21a) != 0)) {
      sVar1 = *(short *)(param_1 + 0x21a);
      iVar7 = (int)sVar1;
      if (iVar7 != -1 && iVar7 != 1) {
        ___assert_rtn("TableBeginApplyRequests","imgui_tables.cpp",0x2a4,
                      "reorder_dir == -1 || reorder_dir == +1");
      }
      if ((*(uint *)(param_1 + 4) >> 1 & 1) == 0) {
        ___assert_rtn("TableBeginApplyRequests","imgui_tables.cpp",0x2a5,
                      "table->Flags & ImGuiTableFlags_Reorderable");
      }
      lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
      lVar5 = ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
      local_3c = (int)*(short *)(lVar4 + 0x52);
      sVar2 = *(short *)(lVar5 + 0x52);
      *(short *)(lVar4 + 0x52) = sVar2;
      while (local_3c = local_3c + iVar7, local_3c != sVar2 + iVar7) {
        ImSpan<short>::operator[](iVar3 + 0x28);
        lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
        *(short *)(lVar4 + 0x52) = *(short *)(lVar4 + 0x52) - sVar1;
      }
      if ((int)*(short *)(lVar5 + 0x52) != sVar2 - iVar7) {
        ___assert_rtn("TableBeginApplyRequests","imgui_tables.cpp",0x2ae,
                      "dst_column->DisplayOrder == dst_order - reorder_dir");
      }
      for (local_40 = 0; local_40 < *(int *)(param_1 + 0x6c); local_40 = local_40 + 1) {
        ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
        puVar6 = (undefined2 *)ImSpan<short>::operator[](iVar3 + 0x28);
        *puVar6 = (short)local_40;
      }
      *(undefined2 *)(param_1 + 0x21a) = 0;
      *(undefined1 *)(param_1 + 0x23e) = 1;
    }
  }
  if ((*(byte *)(param_1 + 0x241) & 1) != 0) {
    for (local_44 = 0; local_44 < *(int *)(param_1 + 0x6c); local_44 = local_44 + 1) {
      lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
      *(short *)(lVar4 + 0x52) = (short)local_44;
      puVar6 = (undefined2 *)ImSpan<short>::operator[](iVar3 + 0x28);
      *puVar6 = (short)local_44;
    }
    *(undefined1 *)(param_1 + 0x241) = 0;
    *(undefined1 *)(param_1 + 0x23e) = 1;
  }
  return;
}

// ===== ImBitArrayGetStorageSizeInBytes @ 0007d9ec =====
/* ImBitArrayGetStorageSizeInBytes(int) */

long ImBitArrayGetStorageSizeInBytes(int param_1)

{
  return (long)(param_1 + 0x1f >> 5) << 2;
}

// ===== ImSpanAllocator<6>::ImSpanAllocator @ 0007da14 =====
/* ImSpanAllocator<6>::ImSpanAllocator() */

ImSpanAllocator<6> * __thiscall ImSpanAllocator<6>::ImSpanAllocator(ImSpanAllocator<6> *this)

{
  ImSpanAllocator(this);
  return this;
}

// ===== ImSpanAllocator<6>::Reserve @ 0007da40 =====
/* ImSpanAllocator<6>::Reserve(int, unsigned long, int) */

void __thiscall
ImSpanAllocator<6>::Reserve(ImSpanAllocator<6> *this,int param_1,int param_3_00,int param_3)

{
  if (param_1 != *(int *)(this + 0xc) || 5 < param_1) {
    ___assert_rtn("Reserve","imgui_internal.h",0x28c,"n == CurrIdx && n < CHUNKS");
  }
  *(uint *)(this + 8) = *(int *)(this + 8) + param_3 + -1 & (param_3 - 1U ^ 0xffffffff);
  *(undefined4 *)(this + (long)param_1 * 4 + 0x10) = *(undefined4 *)(this + 8);
  *(int *)(this + (long)param_1 * 4 + 0x28) = param_3_00;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  *(int *)(this + 8) = *(int *)(this + 8) + param_3_00;
  return;
}

// ===== ImSpanAllocator<6>::GetArenaSizeInBytes @ 0007db34 =====
/* ImSpanAllocator<6>::GetArenaSizeInBytes() */

undefined4 __thiscall ImSpanAllocator<6>::GetArenaSizeInBytes(ImSpanAllocator<6> *this)

{
  return *(undefined4 *)(this + 8);
}

// ===== ImSpanAllocator<6>::SetArenaBasePtr @ 0007db4c =====
/* ImSpanAllocator<6>::SetArenaBasePtr(void*) */

void __thiscall ImSpanAllocator<6>::SetArenaBasePtr(ImSpanAllocator<6> *this,undefined8 param_1)

{
  *(undefined8 *)this = param_1;
  return;
}

// ===== ImSpanAllocator<6>::GetSpan<ImGuiTableColumn> @ 0007db6c =====
/* void ImSpanAllocator<6>::GetSpan<ImGuiTableColumn>(int, ImSpan<ImGuiTableColumn>*) */

void __thiscall
ImSpanAllocator<6>::GetSpan<ImGuiTableColumn>
          (int param_1,undefined8 param_2_00,ImGuiTableColumn *param_3)

{
  ImGuiTableColumn *pIVar1;
  
  pIVar1 = (ImGuiTableColumn *)ImSpanAllocator<6>::GetSpanPtrBegin(param_1);
  ImSpanAllocator<6>::GetSpanPtrEnd(param_1);
  ImSpan<ImGuiTableColumn>::set(param_3,pIVar1);
  return;
}

// ===== ImSpanAllocator<6>::GetSpan<short> @ 0007dbcc =====
/* void ImSpanAllocator<6>::GetSpan<short>(int, ImSpan<short>*) */

void __thiscall ImSpanAllocator<6>::GetSpan<short>(int param_1,undefined8 param_2_00,short *param_3)

{
  short *psVar1;
  
  psVar1 = (short *)ImSpanAllocator<6>::GetSpanPtrBegin(param_1);
  ImSpanAllocator<6>::GetSpanPtrEnd(param_1);
  ImSpan<short>::set(param_3,psVar1);
  return;
}

// ===== ImSpanAllocator<6>::GetSpan<ImGuiTableCellData> @ 0007dc2c =====
/* void ImSpanAllocator<6>::GetSpan<ImGuiTableCellData>(int, ImSpan<ImGuiTableCellData>*) */

void __thiscall
ImSpanAllocator<6>::GetSpan<ImGuiTableCellData>
          (int param_1,undefined8 param_2_00,ImGuiTableCellData *param_3)

{
  ImGuiTableCellData *pIVar1;
  
  pIVar1 = (ImGuiTableCellData *)ImSpanAllocator<6>::GetSpanPtrBegin(param_1);
  ImSpanAllocator<6>::GetSpanPtrEnd(param_1);
  ImSpan<ImGuiTableCellData>::set(param_3,pIVar1);
  return;
}

// ===== ImSpanAllocator<6>::GetSpanPtrBegin @ 0007dc8c =====
/* ImSpanAllocator<6>::GetSpanPtrBegin(int) */

long __thiscall ImSpanAllocator<6>::GetSpanPtrBegin(ImSpanAllocator<6> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if ((-1 < param_1) && (bVar1 = false, param_1 < 6)) {
    bVar1 = *(int *)(this + 0xc) == 6;
  }
  if (!bVar1) {
    ___assert_rtn("GetSpanPtrBegin","imgui_internal.h",0x28f,
                  "n >= 0 && n < CHUNKS && CurrIdx == CHUNKS");
  }
  return *(long *)this + (long)*(int *)(this + (long)param_1 * 4 + 0x10);
}

// ===== ImGui::TableSetColumnWidth @ 0007dd40 =====
/* ImGui::TableSetColumnWidth(int, float) */

void ImGui::TableSetColumnWidth(float param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  uint *local_68;
  uint *local_60;
  uint *local_48;
  
  lVar5 = *(long *)(&DAT_00004de8 + _GImGui);
  bVar2 = false;
  if (lVar5 != 0) {
    bVar2 = (*(byte *)(lVar5 + 0x236) & 1) == 0;
  }
  if (!bVar2) {
    ___assert_rtn("TableSetColumnWidth","imgui_tables.cpp",0x8a4,
                  "table != __null && table->IsLayoutLocked == false");
  }
  bVar2 = false;
  if (-1 < param_2) {
    bVar2 = param_2 < *(int *)(lVar5 + 0x6c);
  }
  if (!bVar2) {
    ___assert_rtn("TableSetColumnWidth","imgui_tables.cpp",0x8a5,
                  "column_n >= 0 && column_n < table->ColumnsCount");
  }
  iVar1 = (int)lVar5;
  puVar3 = (uint *)ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
  if (*(float *)(lVar5 + 0xb8) <= 0.0) {
    ___assert_rtn("TableSetColumnWidth","imgui_tables.cpp",0x8ab,"table->MinColumnWidth > 0.0f");
  }
  fVar6 = *(float *)(lVar5 + 0xb8);
  fVar7 = TableGetMaxColumnWidth(lVar5);
  fVar7 = ImMax<float>(fVar6,fVar7);
  fVar7 = ImClamp<float>(param_1,fVar6,fVar7);
  if (((float)puVar3[1] != fVar7) && ((float)puVar3[4] != fVar7)) {
    if ((short)puVar3[0x16] == -1) {
      local_60 = (uint *)0x0;
    }
    else {
      local_60 = (uint *)ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
    }
    local_48 = local_60;
    if (((*puVar3 >> 4 & 1) == 0) ||
       (((local_60 != (uint *)0x0 && (*(short *)(lVar5 + 0x220) != -1)) &&
        (lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18),
        *(short *)(lVar4 + 0x52) < *(short *)((long)puVar3 + 0x52))))) {
      if (local_60 == (uint *)0x0) {
        if (*(short *)((long)puVar3 + 0x56) == -1) {
          local_68 = (uint *)0x0;
        }
        else {
          local_68 = (uint *)ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
        }
        local_48 = local_68;
      }
      if (local_48 != (uint *)0x0) {
        fVar6 = ImMax<float>((float)local_48[4] - (fVar7 - (float)puVar3[4]),fVar6);
        fVar7 = ((float)puVar3[4] + (float)local_48[4]) - fVar6;
        if (fVar7 <= 0.0 || fVar6 <= 0.0) {
          ___assert_rtn("TableSetColumnWidth","imgui_tables.cpp",0x8e9,
                        "column_0_width > 0.0f && column_1_width > 0.0f");
        }
        puVar3[4] = (uint)fVar7;
        local_48[4] = (uint)fVar6;
        if (((*puVar3 | *local_48) >> 3 & 1) != 0) {
          TableUpdateColumnsWeightFromWidth(lVar5);
        }
        *(undefined1 *)(lVar5 + 0x23e) = 1;
      }
    }
    else {
      puVar3[4] = (uint)fVar7;
      *(undefined1 *)(lVar5 + 0x23e) = 1;
    }
  }
  return;
}

// ===== ImGui::TableUpdateLayout @ 0007e11c =====
/* ImGui::TableUpdateLayout(ImGuiTable*) */

void ImGui::TableUpdateLayout(ImGuiTable *param_1)

{
  byte bVar1;
  ImGuiTable IVar2;
  short sVar3;
  undefined2 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  byte bVar15;
  short *psVar16;
  long lVar17;
  uint *puVar18;
  float fVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar24;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  ulong uVar28;
  float local_188;
  float local_170;
  float local_140;
  float local_13c;
  float local_120;
  uint local_104;
  ulong local_100;
  float fStack_f8;
  float local_f0;
  int local_e8;
  float local_e4;
  ImRect aIStack_d8 [16];
  long local_c8;
  uint *local_c0;
  uint local_b8;
  float local_b4;
  uint *local_b0;
  uint local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  float local_80;
  undefined1 local_79;
  uint *local_78;
  uint local_70;
  float local_6c;
  float local_68;
  undefined1 local_62;
  undefined1 local_61;
  uint *local_60;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  byte local_42;
  byte local_41;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  long local_30;
  ImGuiTable *local_28;
  
  local_30 = _GImGui;
  local_28 = param_1;
  if (((byte)param_1[0x236] & 1) != 0) {
    ___assert_rtn("TableUpdateLayout","imgui_tables.cpp",0x301,"table->IsLayoutLocked == false");
  }
  local_34 = *(uint *)(param_1 + 4) & 0xe000;
  param_1[0x23f] = (ImGuiTable)0x1;
  *(undefined2 *)(param_1 + 0x202) = 0;
  ImBitArrayClearAllBits(*(uint **)(param_1 + 0x50),*(int *)(param_1 + 0x6c));
  ImBitArrayClearAllBits(*(uint **)(local_28 + 0x48),*(int *)(local_28 + 0x6c));
  *(undefined2 *)(local_28 + 0x21c) = 0xffff;
  fVar19 = ImMax<float>(1.0,*(float *)(&DAT_0000392c + local_30) * 1.0);
  *(float *)(local_28 + 0xb8) = fVar19;
  local_38 = 0;
  local_3c = 0;
  local_40 = -1;
  local_41 = 0;
  local_42 = 0;
  local_48 = 0.0;
  local_4c = 0.0;
  for (local_50 = 0; local_50 < *(int *)(local_28 + 0x6c); local_50 = local_50 + 1) {
    psVar16 = (short *)ImSpan<short>::operator[]((int)local_28 + 0x28);
    local_54 = (int)*psVar16;
    if (local_54 != local_50) {
      local_28[0x23f] = (ImGuiTable)0x0;
    }
    local_60 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
    if (*(short *)(local_28 + 0x206) <= local_54) {
      TableSetupColumnFlags((long)local_28,local_60,0);
      *(undefined2 *)(local_60 + 0x14) = 0xffff;
      local_60[0xc] = 0;
      local_60[7] = 0xbf800000;
    }
    if (((*(uint *)(local_28 + 4) >> 2 & 1) == 0) || ((*local_60 >> 7 & 1) != 0)) {
      *(undefined1 *)(local_60 + 0x19) = 1;
    }
    if ((*(byte *)((long)local_60 + 99) & 1) != ((byte)local_60[0x19] & 1)) {
      *(byte *)((long)local_60 + 99) = (byte)local_60[0x19] & 1;
      local_28[0x23e] = (ImGuiTable)0x1;
    }
    bVar13 = false;
    if ((*(byte *)((long)local_60 + 99) & 1) != 0) {
      bVar13 = (*local_60 & 1) == 0;
    }
    *(bool *)((long)local_60 + 0x62) = bVar13;
    if ((*(short *)((long)local_60 + 0x5a) != -1) && ((*(byte *)((long)local_60 + 0x62) & 1) == 0))
    {
      local_28[0x239] = (ImGuiTable)0x1;
    }
    if ((0 < *(short *)((long)local_60 + 0x5a)) && ((*(uint *)(local_28 + 4) >> 0x1a & 1) == 0)) {
      local_28[0x239] = (ImGuiTable)0x1;
    }
    if ((*local_60 >> 4 & 1) == 0) {
      fVar19 = (float)local_60[6];
    }
    else {
      fVar19 = (float)local_60[4];
    }
    local_61 = fVar19 < 0.0;
    if ((bool)local_61) {
      *(undefined1 *)(local_60 + 0x1b) = 7;
      *(undefined1 *)((long)local_60 + 0x6b) = 7;
    }
    if ((*(byte *)((long)local_60 + 0x62) & 1) == 0) {
      *(undefined2 *)(local_60 + 0x15) = 0xffff;
    }
    else {
      *(short *)((long)local_60 + 0x56) = (short)local_40;
      *(undefined2 *)(local_60 + 0x16) = 0xffff;
      uVar4 = (undefined2)local_54;
      if (local_40 == -1) {
        *(undefined2 *)(local_28 + 0x21c) = uVar4;
      }
      else {
        lVar17 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
        *(undefined2 *)(lVar17 + 0x58) = uVar4;
      }
      sVar3 = *(short *)(local_28 + 0x202);
      *(short *)(local_28 + 0x202) = sVar3 + 1;
      *(short *)(local_60 + 0x15) = sVar3;
      ImBitArraySetBit(*(uint **)(local_28 + 0x50),local_54);
      ImBitArraySetBit(*(uint **)(local_28 + 0x48),(int)*(short *)((long)local_60 + 0x52));
      local_40 = local_54;
      if (*(short *)((long)local_60 + 0x52) < (short)local_60[0x15]) {
        ___assert_rtn("TableUpdateLayout","imgui_tables.cpp",0x34b,
                      "column->IndexWithinEnabledSet <= column->DisplayOrder");
      }
      if ((*(byte *)((long)local_60 + 0x69) & 1) == 0) {
        uVar20 = TableGetColumnWidthAuto((long)local_28,local_60);
        local_60[5] = uVar20;
      }
      local_62 = (*local_60 & 0x20) == 0;
      if ((bool)local_62) {
        local_42 = 1;
      }
      if ((((*local_60 >> 4 & 1) != 0) && (0.0 < (float)local_60[7])) && (!(bool)local_62)) {
        local_60[5] = local_60[7];
      }
      if (*(char *)((long)local_60 + 0x6b) != '\0') {
        local_41 = 1;
      }
      if ((*local_60 >> 3 & 1) == 0) {
        local_4c = ImMax<float>(local_4c,(float)local_60[5]);
        local_38 = local_38 + 1;
      }
      else {
        local_48 = local_48 + (float)local_60[5];
        local_3c = local_3c + 1;
      }
    }
  }
  if ((((*(uint *)(local_28 + 4) >> 3 & 1) != 0) && (*(short *)(local_28 + 0x200) == 0)) &&
     ((*(uint *)(local_28 + 4) >> 0x1b & 1) == 0)) {
    local_28[0x239] = (ImGuiTable)0x1;
  }
  *(short *)(local_28 + 0x21e) = (short)local_40;
  bVar13 = false;
  if (-1 < *(short *)(local_28 + 0x21c)) {
    bVar13 = -1 < *(short *)(local_28 + 0x21e);
  }
  if (bVar13) {
    if (((local_41 & 1) != 0) && (*(long *)(local_28 + 0x180) != *(long *)(local_28 + 0x188))) {
      *(undefined1 *)(*(long *)(local_28 + 0x188) + 0xc3) = 0;
    }
    if ((local_41 & 1) != 0) {
      local_28[0x23e] = (ImGuiTable)0x1;
    }
    local_68 = 0.0;
    local_6c = 0.0;
    *(undefined2 *)(local_28 + 0x222) = 0xffff;
    *(undefined2 *)(local_28 + 0x220) = 0xffff;
    for (local_70 = 0; (int)local_70 < *(int *)(local_28 + 0x6c); local_70 = local_70 + 1) {
      if ((*(uint *)(*(long *)(local_28 + 0x50) + (long)((int)local_70 >> 5) * 4) &
          1 << (ulong)(local_70 & 0x1f)) != 0) {
        local_78 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
        local_79 = (*local_78 & 0x20) == 0;
        if ((*local_78 >> 4 & 1) == 0) {
          if (((*(char *)((long)local_78 + 0x6b) != '\0') || ((float)local_78[6] < 0.0)) ||
             (!(bool)local_79)) {
            if ((float)local_78[7] <= 0.0) {
              if (local_34 == 0x6000) {
                local_78[6] = (uint)(((float)local_78[5] / local_48) * (float)local_3c);
              }
              else {
                local_78[6] = 0x3f800000;
              }
            }
            else {
              local_78[6] = local_78[7];
            }
          }
          local_6c = local_6c + (float)local_78[6];
          if ((*(short *)(local_28 + 0x220) == -1) ||
             (lVar17 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18),
             *(short *)((long)local_78 + 0x52) < *(short *)(lVar17 + 0x52))) {
            *(short *)(local_28 + 0x220) = (short)local_70;
          }
          if ((*(short *)(local_28 + 0x222) == -1) ||
             (lVar17 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18),
             *(short *)(lVar17 + 0x52) < *(short *)((long)local_78 + 0x52))) {
            *(short *)(local_28 + 0x222) = (short)local_70;
          }
        }
        else {
          local_80 = (float)local_78[5];
          if ((local_34 == 0x4000) &&
             ((*(char *)((long)local_78 + 0x6b) != '\0' || (!(bool)local_79)))) {
            local_80 = local_4c;
          }
          if (*(char *)((long)local_78 + 0x6b) == '\0') {
            if ((((*local_78 >> 4 & 1) != 0) && (!(bool)local_79)) &&
               ((*(byte *)((long)local_78 + 0x67) & 1) != 0)) {
              local_78[4] = (uint)local_80;
            }
          }
          else {
            local_78[4] = (uint)local_80;
          }
          if (((1 < *(byte *)((long)local_78 + 0x6b)) && (((byte)local_28[0x238] & 1) != 0)) &&
             ((*(byte *)((long)local_78 + 0x69) & 1) == 0)) {
            fVar19 = ImMax<float>((float)local_78[4],*(float *)(local_28 + 0xb8) * 4.0);
            local_78[4] = (uint)fVar19;
          }
          local_68 = local_68 + (float)local_78[4];
        }
        *(undefined1 *)((long)local_78 + 0x69) = 0;
        local_68 = local_68 + *(float *)(local_28 + 0xc0) * 2.0;
      }
    }
    *(short *)(local_28 + 0x204) = (short)local_38;
    *(float *)(local_28 + 0xd8) = local_6c;
    uStack_88 = *(undefined8 *)(local_28 + 0x118);
    local_90 = *(undefined8 *)(local_28 + 0x110);
    local_94 = (*(float *)(local_28 + 0xc4) + *(float *)(local_28 + 200)) *
               (float)(*(short *)(local_28 + 0x202) + -1) + *(float *)(local_28 + 0xbc) * 2.0;
    if ((((byte)local_28[0x247] & 1) == 0) ||
       ((*(byte *)(*(long *)(local_28 + 0x188) + 0xbd) & 1) != 0)) {
      local_13c = 0.0;
    }
    else {
      local_13c = *(float *)(&DAT_00003964 + local_30);
    }
    local_98 = local_13c;
    if (((*(uint *)(local_28 + 4) >> 0x18 & 1) == 0) || (*(float *)(local_28 + 0xcc) != 0.0)) {
      local_140 = (float)ImRect::GetWidth();
    }
    else {
      local_140 = (float)ImRect::GetWidth();
    }
    local_9c = ImMax<float>(1.0,local_140 - local_98);
    local_a4 = (local_9c - local_94) - local_68;
    *(float *)(local_28 + 0xd0) =
         local_94 + (float)(int)*(short *)(local_28 + 0x202) * *(float *)(local_28 + 0xc0) * 2.0;
    local_a0 = local_a4;
    for (local_a8 = 0; (int)local_a8 < *(int *)(local_28 + 0x6c); local_a8 = local_a8 + 1) {
      if ((*(uint *)(*(long *)(local_28 + 0x50) + (long)((int)local_a8 >> 5) * 4) &
          1 << (ulong)(local_a8 & 0x1f)) != 0) {
        local_b0 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
        if ((*local_b0 >> 3 & 1) != 0) {
          local_b4 = (float)local_b0[6] / local_6c;
          fVar19 = ImMax<float>(local_a0 * local_b4,*(float *)(local_28 + 0xb8));
          local_b0[4] = (uint)(float)(int)(fVar19 + 0.01);
          local_a4 = local_a4 - (float)local_b0[4];
        }
        if (((short)local_b0[0x16] == -1) && (*(short *)(local_28 + 0x220) != -1)) {
          *local_b0 = *local_b0 | 0x40000000;
        }
        fVar19 = ImMax<float>((float)local_b0[4],*(float *)(local_28 + 0xb8));
        fVar19 = ImTrunc(fVar19);
        local_b0[1] = (uint)fVar19;
        *(float *)(local_28 + 0xd0) = *(float *)(local_28 + 0xd0) + (float)local_b0[1];
      }
    }
    if ((1.0 <= local_a4) && ((*(uint *)(local_28 + 4) >> 0x13 & 1) == 0)) {
      local_b8 = *(uint *)(local_28 + 0x6c);
      while( true ) {
        local_b8 = local_b8 - 1;
        bVar13 = false;
        if ((0.0 < local_6c) && (bVar13 = false, 1.0 <= local_a4)) {
          bVar13 = -1 < (int)local_b8;
        }
        if (!bVar13) break;
        if ((*(uint *)(*(long *)(local_28 + 0x48) + (long)((int)local_b8 >> 5) * 4) &
            1 << (ulong)(local_b8 & 0x1f)) != 0) {
          iVar11 = (int)local_28;
          ImSpan<short>::operator[](iVar11 + 0x28);
          local_c0 = (uint *)ImSpan<ImGuiTableColumn>::operator[](iVar11 + 0x18);
          if ((*local_c0 >> 3 & 1) != 0) {
            local_c0[4] = (uint)((float)local_c0[4] + 1.0);
            local_c0[1] = (uint)((float)local_c0[1] + 1.0);
            local_a4 = local_a4 - 1.0;
          }
        }
      }
    }
    local_c8 = ImGui::TableGetInstanceData(local_28,(int)*(short *)(local_28 + 0x78));
    *(undefined4 *)(local_c8 + 0x10) = *(undefined4 *)(local_c8 + 0x14);
    *(undefined4 *)(local_c8 + 0x14) = 0xffffffff;
    *(undefined2 *)(local_28 + 0x20c) = 0xffff;
    *(undefined2 *)(local_28 + 0x20a) = 0xffff;
    fVar19 = *(float *)(local_28 + 0xf0);
    fVar21 = *(float *)(local_28 + 0xf4);
    fVar22 = *(float *)(local_28 + 0xf8);
    fVar23 = ImMax<float>(*(float *)(local_28 + 0xfc),
                          *(float *)(local_28 + 0xf4) + *(float *)(local_c8 + 4));
    uVar28 = (ulong)(uint)fVar23;
    ImRect::ImRect(fVar19,fVar21,fVar22,fVar23,aIStack_d8);
    uVar25 = *(undefined4 *)(local_30 + 0x406c);
    *(undefined4 *)(local_30 + 0x406c) = 0;
    auVar5._4_4_ = extraout_var;
    auVar5._0_4_ = extraout_s0;
    auVar5._8_8_ = extraout_var_02;
    bVar15 = ItemHoverable(auVar5,fVar21,(float *)aIStack_d8,0,0);
    *(undefined4 *)(local_30 + 0x406c) = uVar25;
    local_e4 = *(float *)(local_30 + 0xe48);
    if (((0.0 < *(float *)(local_28 + 0xe8)) &&
        (*(float *)(local_28 + 0xf4) <= *(float *)(local_30 + 0xe4c))) &&
       (*(float *)(local_30 + 0xe4c) <= *(float *)(local_28 + 0xf4) + *(float *)(local_28 + 0xe8)))
    {
      fVar19 = ImTrunc(((*(float *)(local_28 + 0xf4) + *(float *)(local_28 + 0xe8)) -
                       *(float *)(local_30 + 0xe4c)) * *(float *)(local_28 + 0xec));
      local_e4 = local_e4 + fVar19;
    }
    local_e8 = 0;
    bVar12 = false;
    bVar13 = 0 < *(short *)(local_28 + 0x22c);
    if (*(short *)(local_28 + 0x22c) < 1) {
      local_170 = (float)local_90;
    }
    else {
      local_170 = *(float *)(local_28 + 0xf0);
    }
    local_f0 = (local_170 + *(float *)(local_28 + 0xbc)) - *(float *)(local_28 + 0xc4);
    uVar24 = *(undefined8 *)(local_28 + 0x128);
    local_100 = *(ulong *)(local_28 + 0x120);
    ImBitArrayClearAllBits(*(uint **)(local_28 + 0x58),*(int *)(local_28 + 0x6c));
    local_104 = 0;
    do {
      fVar19 = (float)uVar28;
      if (*(int *)(local_28 + 0x6c) <= (int)local_104) {
        if (!bVar12) {
          lVar17 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
          *(undefined1 *)(lVar17 + 0x67) = 1;
          lVar17 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
          *(undefined1 *)(lVar17 + 0x68) = 0;
        }
        fVar21 = *(float *)(local_28 + 0x110);
        lVar17 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
        fVar21 = ImMax<float>(fVar21,*(float *)(lVar17 + 0x28));
        if ((((bVar15 & 1) != 0) && (*(short *)(local_28 + 0x20a) == -1)) && (fVar21 <= local_e4)) {
          *(short *)(local_28 + 0x20a) = (short)*(undefined4 *)(local_28 + 0x6c);
        }
        if (((local_42 & 1) == 0) && ((*(uint *)(local_28 + 4) & 1) != 0)) {
          *(uint *)(local_28 + 4) = *(uint *)(local_28 + 4) & 0xfffffffe;
        }
        local_28[0x244] = (ImGuiTable)(*(int *)(local_30 + 0x4070) != 0);
        if (*(short *)(local_28 + 0x222) != -1) {
          *(uint *)(local_28 + 4) = *(uint *)(local_28 + 4) & 0xfffeffff;
        }
        if ((*(uint *)(local_28 + 4) >> 0x10 & 1) != 0) {
          *(float *)(local_28 + 0x118) = fVar21;
          *(float *)(local_28 + 0xf8) = fVar21;
          fVar21 = ImMin<float>(*(float *)(local_28 + 0x128),fVar21);
          *(float *)(local_28 + 0x128) = fVar21;
        }
        lVar17 = *(long *)(local_28 + 0x188);
        uVar24 = *(undefined8 *)(local_28 + 0x110);
        *(undefined8 *)(lVar17 + 0x240) = *(undefined8 *)(local_28 + 0x118);
        *(undefined8 *)(lVar17 + 0x238) = uVar24;
        *(undefined4 *)(local_28 + 0xac) = *(undefined4 *)(local_28 + 0x120);
        *(undefined4 *)(local_28 + 0xb0) = *(undefined4 *)(local_28 + 0x128);
        if ((*(uint *)(local_28 + 4) >> 0x11 & 1) == 0) {
          if ((*(uint *)(local_28 + 4) >> 0x19 & 1) == 0) {
            local_188 = *(float *)(local_28 + 0xfc);
          }
          else {
            local_188 = 0.0;
          }
          local_120 = ImMax<float>(*(float *)(*(long *)(local_28 + 0x188) + 0x264),local_188);
        }
        else {
          local_120 = *(float *)(local_28 + 0xfc);
        }
        fVar22 = *(float *)(*(long *)(local_28 + 0x188) + 0x22c);
        uVar25 = 0;
        uVar26 = 0;
        uVar27 = 0;
        fVar23 = *(float *)(*(long *)(local_28 + 0x188) + 0x234);
        fVar21 = ImClamp<float>(local_120 - *(float *)(&DAT_00003950 + local_30),fVar22,fVar23);
        *(float *)(*(long *)(local_28 + 0x188) + 0x234) = fVar21;
        TableSetupDrawChannels((long)local_28);
        if ((*(uint *)(local_28 + 4) & 1) != 0) {
          TableUpdateBorders(local_28);
        }
        *(undefined4 *)(local_c8 + 8) = 0;
        local_28[0x236] = (ImGuiTable)0x1;
        local_28[0x23a] = (ImGuiTable)0x0;
        *(undefined2 *)(local_28 + 0x20e) = 0xffff;
        if (((((byte)local_28[0x23b] & 1) == 0) || (*(short *)(local_28 + 0x224) == -1)) ||
           (*(short *)(local_28 + 0x7a) != *(short *)(local_28 + 0x78))) {
          if ((((*(uint *)(local_28 + 4) >> 0x1c & 1) != 0) && (*(short *)(local_28 + 0x20a) != -1))
             && ((((int)*(short *)(local_28 + 0x20a) != *(int *)(local_28 + 0x6c) &&
                  (*(short *)(local_28 + 0x20c) == -1)) &&
                 (((*(int *)(local_30 + 0x406c) == 0 || (((byte)local_28[0x245] & 1) != 0)) ||
                  ((*(byte *)(local_30 + 0x4d20) & 1) != 0)))))) {
            *(undefined2 *)(local_28 + 0x20e) = *(undefined2 *)(local_28 + 0x20a);
          }
        }
        else {
          *(undefined2 *)(local_28 + 0x20e) = *(undefined2 *)(local_28 + 0x224);
        }
        if ((((byte)local_28[0x23c] & 1) == 0) &&
           (auVar8._4_4_ = uVar25, auVar8._0_4_ = fVar22, auVar8._8_4_ = uVar26,
           auVar8._12_4_ = uVar27,
           bVar15 = TableBeginContextMenuPopup(ZEXT816(0),auVar8,fVar23,fVar19,(uint *)local_28),
           (bVar15 & 1) != 0)) {
          auVar6._4_4_ = extraout_var_00;
          auVar6._0_4_ = extraout_s0_00;
          auVar6._8_8_ = extraout_var_03;
          auVar9._4_4_ = uVar25;
          auVar9._0_4_ = fVar22;
          auVar9._8_4_ = uVar26;
          auVar9._12_4_ = uVar27;
          TableDrawDefaultContextMenu
                    (auVar6,auVar9,fVar23,fVar19,(long)local_28,*(uint *)(local_28 + 4));
          auVar7._4_4_ = extraout_var_01;
          auVar7._0_4_ = extraout_s0_01;
          auVar7._8_8_ = extraout_var_04;
          auVar10._4_4_ = uVar25;
          auVar10._0_4_ = fVar22;
          auVar10._8_4_ = uVar26;
          auVar10._12_4_ = uVar27;
          EndPopup(auVar7,auVar10,fVar23,fVar19);
        }
        if ((((byte)local_28[0x239] & 1) != 0) && ((*(uint *)(local_28 + 4) >> 3 & 1) != 0)) {
          TableSortSpecsBuild((long)local_28);
        }
        if (0 < *(short *)(local_28 + 0x22a)) {
          iVar11 = (int)local_28;
          ImSpan<short>::operator[](iVar11 + 0x28);
          lVar17 = ImSpan<ImGuiTableColumn>::operator[](iVar11 + 0x18);
          *(float *)(*(long *)(local_28 + 0x188) + 0x78) =
               *(float *)(lVar17 + 0xc) - *(float *)(local_28 + 0xf0);
        }
        if (0 < *(short *)(local_28 + 0x226)) {
          *(undefined4 *)(*(long *)(local_28 + 0x188) + 0x7c) = *(undefined4 *)(local_c8 + 0xc);
        }
        *(undefined4 *)(local_c8 + 0xc) = 0;
        lVar17 = *(long *)(local_28 + 0x188);
        if ((*(uint *)(local_28 + 4) >> 0x14 & 1) == 0) {
          ImDrawList::PushClipRect
                    (*(ImDrawList **)(lVar17 + 0x2a8),(float *)(lVar17 + 0x248),
                     (float *)(lVar17 + 0x250),0);
        }
        else {
          ImDrawListSplitter::SetCurrentChannel
                    (*(ImDrawListSplitter **)(local_28 + 0x1a0),*(ImDrawList **)(lVar17 + 0x2a8),2);
        }
        return;
      }
      psVar16 = (short *)ImSpan<short>::operator[]((int)local_28 + 0x28);
      sVar3 = *psVar16;
      puVar18 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
      *(bool *)((long)puVar18 + 0x6a) = 0 < *(short *)(local_28 + 0x228);
      if ((bVar13) && (*(short *)(local_28 + 0x22c) == local_e8)) {
        local_f0 = local_f0 + ((float)local_90 - *(float *)(local_28 + 0xf0));
        bVar13 = false;
      }
      *puVar18 = *puVar18 & 0xf0ffffff;
      if ((*(uint *)(*(long *)(local_28 + 0x48) + (long)((int)local_104 >> 5) * 4) &
          1 << (ulong)(local_104 & 0x1f)) == 0) {
        puVar18[10] = (uint)local_f0;
        puVar18[8] = (uint)local_f0;
        puVar18[0xd] = (uint)local_f0;
        puVar18[3] = (uint)local_f0;
        puVar18[2] = (uint)local_f0;
        puVar18[1] = 0;
        puVar18[9] = local_90._4_4_;
        puVar18[0xb] = 0x7f7fffff;
        ImRect::ClipWithFull((ImRect *)(puVar18 + 8));
        *(undefined1 *)((long)puVar18 + 0x67) = 0;
        *(undefined1 *)((long)puVar18 + 0x66) = 0;
        *(undefined1 *)((long)puVar18 + 0x65) = 0;
        *(undefined1 *)(puVar18 + 0x1a) = 1;
        puVar18[0xf] = 0x3f800000;
      }
      else {
        if ((((bVar15 & 1) != 0) && ((float)puVar18[8] <= local_e4)) &&
           (local_e4 < (float)puVar18[10])) {
          *(short *)(local_28 + 0x20a) = sVar3;
        }
        puVar18[2] = (uint)local_f0;
        fVar19 = TableGetMaxColumnWidth((long)local_28);
        fVar19 = ImMin<float>((float)puVar18[1],fVar19);
        puVar18[1] = (uint)fVar19;
        fVar19 = (float)puVar18[1];
        fVar21 = ImMin<float>((float)puVar18[4],*(float *)(local_28 + 0xb8));
        fVar19 = ImMax<float>(fVar19,fVar21);
        puVar18[1] = (uint)fVar19;
        puVar18[3] = (uint)(local_f0 + (float)puVar18[1] + *(float *)(local_28 + 0xc4) +
                            *(float *)(local_28 + 200) + *(float *)(local_28 + 0xc0) * 2.0);
        puVar18[0xd] = (uint)((float)puVar18[2] + *(float *)(local_28 + 0xc0) +
                             *(float *)(local_28 + 0xc4));
        puVar18[0xe] = (uint)(((float)puVar18[3] - *(float *)(local_28 + 0xc0)) -
                             *(float *)(local_28 + 200));
        fVar19 = ImTrunc((float)puVar18[1] * 0.65);
        puVar18[0xf] = (uint)fVar19;
        puVar18[8] = puVar18[2];
        puVar18[9] = local_90._4_4_;
        puVar18[10] = puVar18[3];
        puVar18[0xb] = 0x7f7fffff;
        ImRect::ClipWithFull((ImRect *)(puVar18 + 8));
        *(bool *)((long)puVar18 + 0x65) = (float)puVar18[8] < (float)puVar18[10];
        *(undefined1 *)((long)puVar18 + 0x66) = 1;
        bVar1 = *(byte *)((long)puVar18 + 0x65) & 1;
        if (bVar1 != 0) {
          ImBitArraySetBit(*(uint **)(local_28 + 0x58),(int)sVar3);
        }
        bVar14 = true;
        if ((bVar1 == 0) && (bVar14 = true, *(char *)((long)puVar18 + 0x6b) == '\0')) {
          bVar14 = (char)puVar18[0x1b] != '\0';
        }
        *(bool *)((long)puVar18 + 0x67) = bVar14;
        IVar2 = (ImGuiTable)0x1;
        if ((*(byte *)((long)puVar18 + 0x62) & 1) != 0) {
          IVar2 = local_28[0x249];
        }
        *(byte *)(puVar18 + 0x1a) = (byte)IVar2 & 1;
        if (((puVar18[0x1a] & 1) != 0) && (bVar1 != 0)) {
          ___assert_rtn("TableUpdateLayout","imgui_tables.cpp",0x44a,"!is_visible");
        }
        if (((*(byte *)((long)puVar18 + 0x67) & 1) != 0) && ((puVar18[0x1a] & 1) == 0)) {
          bVar12 = true;
        }
        *puVar18 = *puVar18 | 0x1000000;
        if (bVar1 != 0) {
          *puVar18 = *puVar18 | 0x2000000;
        }
        if (*(short *)((long)puVar18 + 0x5a) != -1) {
          *puVar18 = *puVar18 | 0x4000000;
        }
        if ((int)*(short *)(local_28 + 0x20a) == (int)sVar3) {
          *puVar18 = *puVar18 | 0x8000000;
        }
        puVar18[0x11] = puVar18[0xd];
        puVar18[0x10] = puVar18[0xd];
        puVar18[0x13] = puVar18[0xd];
        puVar18[0x12] = puVar18[0xd];
        if (((byte)local_28[0x249] & 1) == 0) {
          *(char *)((long)puVar18 + 0x6b) = (char)((int)(uint)*(byte *)((long)puVar18 + 0x6b) >> 1);
          *(char *)(puVar18 + 0x1b) = (char)((int)(uint)(byte)puVar18[0x1b] >> 1);
        }
        if (local_e8 < *(short *)(local_28 + 0x22c)) {
          fStack_f8 = (float)uVar24;
          fVar19 = ImClamp<float>((float)puVar18[3] + 1.0,(float)local_100,fStack_f8);
          local_100 = (ulong)(uint)fVar19;
        }
        local_f0 = local_f0 +
                   (float)puVar18[1] + *(float *)(local_28 + 0xc4) + *(float *)(local_28 + 200) +
                   *(float *)(local_28 + 0xc0) * 2.0;
        local_e8 = local_e8 + 1;
      }
      local_104 = local_104 + 1;
    } while( true );
  }
  ___assert_rtn("TableUpdateLayout","imgui_tables.cpp",0x369,
                "table->LeftMostEnabledColumn >= 0 && table->RightMostEnabledColumn >= 0");
}

// ===== ImBitArrayClearAllBits @ 0007fc34 =====
/* ImBitArrayClearAllBits(unsigned int*, int) */

void ImBitArrayClearAllBits(void *param_1,int param_2)

{
  size_t sVar1;
  
  sVar1 = ImBitArrayGetStorageSizeInBytes(param_2);
  _bzero(param_1,sVar1);
  return;
}

// ===== TableSetupColumnFlags @ 0007fc70 =====
/* TableSetupColumnFlags(ImGuiTable*, ImGuiTableColumn*, int) */

void TableSetupColumnFlags(long param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte local_38;
  uint local_30;
  uint local_28;
  
  if ((param_3 & 0x18) == 0) {
    uVar4 = *(uint *)(param_1 + 4) & 0xe000;
    if ((uVar4 == 0x2000) || (uVar4 == 0x4000)) {
      local_28 = param_3 | 0x10;
    }
    else {
      local_28 = param_3 | 8;
    }
  }
  else {
    bVar2 = ImIsPowerOfTwo(param_3 & 0x18);
    local_28 = param_3;
    if (!bVar2) {
      ___assert_rtn("TableSetupColumnFlags","imgui_tables.cpp",0x2d2,
                    "ImIsPowerOfTwo(flags & ImGuiTableColumnFlags_WidthMask_)");
    }
  }
  if ((*(uint *)(param_1 + 4) & 1) == 0) {
    local_28 = local_28 | 0x20;
  }
  if (((local_28 >> 10 & 1) != 0) && ((local_28 >> 0xb & 1) != 0)) {
    local_28 = local_28 | 0x200;
  }
  if ((local_28 & 0x30000) == 0) {
    iVar3 = ImSpan<ImGuiTableColumn>::index_from_ptr((ImGuiTableColumn *)(param_1 + 0x18));
    uVar4 = 0x10000;
    if (iVar3 != 0) {
      uVar4 = 0x20000;
    }
    local_28 = local_28 | uVar4;
  }
  *param_2 = local_28 | *param_2 & 0xf000000;
  *(undefined1 *)((long)param_2 + 0x6e) = 0;
  *(byte *)((long)param_2 + 0x6d) = *(byte *)((long)param_2 + 0x6d) & 0xf;
  *(byte *)((long)param_2 + 0x6d) = *(byte *)((long)param_2 + 0x6d) & 0xf3;
  if ((*(uint *)(param_1 + 4) >> 3 & 1) != 0) {
    local_30 = 0;
    bVar1 = 0;
    local_38 = 0;
    if (((local_28 >> 0xe & 1) != 0) && ((local_28 >> 10 & 1) == 0)) {
      bVar1 = 2;
      local_38 = 1;
      local_30 = 1;
    }
    if (((local_28 >> 0xf & 1) != 0) && ((local_28 >> 0xb & 1) == 0)) {
      bVar1 = bVar1 | 4;
      local_38 = local_38 | (byte)(2 << (ulong)(local_30 << 1));
      local_30 = local_30 + 1;
    }
    if (((local_28 >> 0xe & 1) == 0) && ((local_28 >> 10 & 1) == 0)) {
      bVar1 = bVar1 | 2;
      local_38 = local_38 | (byte)(1 << (ulong)(local_30 << 1));
      local_30 = local_30 + 1;
    }
    if (((local_28 >> 0xf & 1) == 0) && ((local_28 >> 0xb & 1) == 0)) {
      bVar1 = bVar1 | 4;
      local_38 = local_38 | (byte)(2 << (ulong)(local_30 << 1));
      local_30 = local_30 + 1;
    }
    if (((*(uint *)(param_1 + 4) >> 0x1b & 1) != 0) || (local_30 == 0)) {
      bVar1 = bVar1 | 1;
      local_30 = local_30 + 1;
    }
    *(byte *)((long)param_2 + 0x6e) = local_38;
    *(byte *)((long)param_2 + 0x6d) = *(byte *)((long)param_2 + 0x6d) & 0xf | bVar1 << 4;
    *(byte *)((long)param_2 + 0x6d) =
         *(byte *)((long)param_2 + 0x6d) & 0xf3 | (byte)((local_30 & 3) << 2);
    ImGui::TableFixColumnSortDirection(param_1,(long)param_2);
  }
  return;
}

// ===== ImGui::TableGetColumnWidthAuto @ 00080000 =====
/* ImGui::TableGetColumnWidthAuto(ImGuiTable*, ImGuiTableColumn*) */

void ImGui::TableGetColumnWidthAuto(long param_1,uint *param_2)

{
  float local_2c;
  
  local_2c = ImMax<float>((float)param_2[0x10],(float)param_2[0x11]);
  local_2c = local_2c - (float)param_2[0xd];
  if ((*param_2 >> 0xd & 1) == 0) {
    local_2c = ImMax<float>(local_2c,(float)param_2[0x13] - (float)param_2[0xd]);
  }
  if ((((*param_2 >> 4 & 1) != 0) && (0.0 < (float)param_2[7])) &&
     (((*(uint *)(param_1 + 4) & 1) == 0 || ((*param_2 >> 5 & 1) != 0)))) {
    local_2c = (float)param_2[7];
  }
  ImMax<float>(local_2c,*(float *)(param_1 + 0xb8));
  return;
}

// ===== ImTrunc @ 000800f0 =====
/* ImTrunc(float) */

float ImTrunc(float param_1)

{
  return (float)(int)param_1;
}

// ===== ImGui::TableGetMaxColumnWidth @ 0008010c =====
/* ImGui::TableGetMaxColumnWidth(ImGuiTable const*, int) */

float ImGui::TableGetMaxColumnWidth(long param_1)

{
  long lVar1;
  float fVar2;
  undefined4 local_2c;
  
  lVar1 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
  local_2c = 3.4028235e+38;
  fVar2 = *(float *)(param_1 + 0xb8) + *(float *)(param_1 + 0xc0) * 2.0 + *(float *)(param_1 + 0xc4)
          + *(float *)(param_1 + 200);
  if ((*(uint *)(param_1 + 4) >> 0x18 & 1) == 0) {
    if ((*(uint *)(param_1 + 4) >> 0x12 & 1) == 0) {
      local_2c = ((((*(float *)(param_1 + 0x118) -
                    fVar2 * (float)(((int)*(short *)(param_1 + 0x202) -
                                    (int)*(short *)(lVar1 + 0x54)) + -1)) - *(float *)(lVar1 + 8)) -
                  *(float *)(param_1 + 200)) - *(float *)(param_1 + 0xc0) * 2.0) -
                 *(float *)(param_1 + 0xbc);
    }
  }
  else if (*(short *)(lVar1 + 0x52) < *(short *)(param_1 + 0x22a)) {
    local_2c = ((((*(float *)(param_1 + 0x128) -
                  fVar2 * (float)((int)*(short *)(param_1 + 0x22a) - (int)*(short *)(lVar1 + 0x52)))
                 - *(float *)(lVar1 + 8)) - *(float *)(param_1 + 0xbc)) - *(float *)(param_1 + 0xc0)
               ) - *(float *)(param_1 + 200);
  }
  return local_2c;
}

// ===== ImClamp<float> @ 000802b0 =====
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

// ===== ImGui::TableSetupDrawChannels @ 00080324 =====
/* ImGui::TableSetupDrawChannels(ImGuiTable*) */

void ImGui::TableSetupDrawChannels(long param_1)

{
  undefined2 uVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 uVar10;
  short local_68;
  short local_60;
  short local_5c;
  int local_44;
  int local_34;
  
  iVar7 = 2;
  if (*(short *)(param_1 + 0x228) < 1) {
    iVar7 = 1;
  }
  if ((*(uint *)(param_1 + 4) >> 0x14 & 1) == 0) {
    local_44 = (int)*(short *)(param_1 + 0x202);
  }
  else {
    local_44 = 1;
  }
  bVar3 = true;
  if (*(int *)(param_1 + 0x6c) <= (int)*(short *)(param_1 + 0x202)) {
    pvVar8 = *(void **)(param_1 + 0x58);
    pvVar9 = *(void **)(param_1 + 0x50);
    sVar5 = ImBitArrayGetStorageSizeInBytes(*(int *)(param_1 + 0x6c));
    iVar4 = _memcmp(pvVar8,pvVar9,sVar5);
    bVar3 = iVar4 != 0;
  }
  iVar7 = iVar7 + 1 + local_44 * iVar7 + (uint)bVar3;
  ImDrawListSplitter::Split
            (*(ImDrawListSplitter **)(param_1 + 0x1a0),
             *(undefined8 *)(*(long *)(param_1 + 0x188) + 0x2a8),iVar7);
  if (bVar3 == 0) {
    local_5c = -1;
  }
  else {
    local_5c = (short)iVar7 + -1;
  }
  *(short *)(param_1 + 0x230) = local_5c;
  *(undefined2 *)(param_1 + 0x232) = 1;
  if (*(short *)(param_1 + 0x228) < 1) {
    local_60 = 1;
  }
  else {
    local_60 = (short)local_44 + 2;
  }
  *(short *)(param_1 + 0x234) = local_60;
  sVar2 = 2;
  for (local_34 = 0; local_34 < *(int *)(param_1 + 0x6c); local_34 = local_34 + 1) {
    lVar6 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
    if (((*(byte *)(lVar6 + 0x65) & 1) == 0) || ((*(byte *)(lVar6 + 0x66) & 1) == 0)) {
      uVar1 = *(undefined2 *)(param_1 + 0x230);
      *(undefined2 *)(lVar6 + 0x60) = uVar1;
      *(undefined2 *)(lVar6 + 0x5e) = uVar1;
    }
    else {
      *(short *)(lVar6 + 0x5e) = sVar2;
      if (*(short *)(param_1 + 0x228) < 1) {
        local_68 = 0;
      }
      else {
        local_68 = (short)local_44 + 1;
      }
      *(short *)(lVar6 + 0x60) = sVar2 + local_68;
      if ((*(uint *)(param_1 + 4) >> 0x14 & 1) == 0) {
        sVar2 = sVar2 + 1;
      }
    }
    *(undefined2 *)(lVar6 + 0x5c) = *(undefined2 *)(lVar6 + 0x5e);
  }
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x120);
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x248);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x250);
  *(undefined8 *)(param_1 + 0x140) = uVar10;
  *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x160);
  if (*(float *)(param_1 + 0x13c) < *(float *)(param_1 + 0x134)) {
    ___assert_rtn("TableSetupDrawChannels","imgui_tables.cpp",0x97f,
                  "table->BgClipRect.Min.y <= table->BgClipRect.Max.y");
  }
  return;
}

// ===== ImGui::TableUpdateBorders @ 0008066c =====
/* ImGui::TableUpdateBorders(ImGuiTable*) */

void ImGui::TableUpdateBorders(ImGuiTable *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  short *psVar4;
  long lVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_7c;
  float local_6c;
  float local_68;
  byte local_62;
  byte local_61;
  ImRect aIStack_60 [16];
  int local_50;
  float local_4c;
  uint *local_48;
  int local_40;
  uint local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  long local_28;
  long local_20;
  ImGuiTable *local_18;
  
  local_20 = _GImGui;
  local_18 = param_1;
  if ((*(uint *)(param_1 + 4) & 1) != 0) {
    local_28 = ImGui::TableGetInstanceData(param_1,(int)*(short *)(param_1 + 0x78));
    local_2c = 0x40800000;
    if (*(short *)(local_18 + 0x228) < 1) {
      local_68 = *(float *)(local_18 + 0x114);
    }
    else {
      local_68 = *(float *)(local_18 + 0xf4);
    }
    local_30 = local_68 + *(float *)(local_18 + 0xe8);
    local_34 = ImMax<float>(*(float *)(local_18 + 0xfc),local_30 + *(float *)(local_28 + 4));
    local_38 = local_30 + *(float *)(local_28 + 8);
    for (local_3c = 0; (int)local_3c < *(int *)(local_18 + 0x6c); local_3c = local_3c + 1) {
      if ((*(uint *)(*(long *)(local_18 + 0x48) + (long)((int)local_3c >> 5) * 4) &
          1 << (ulong)(local_3c & 0x1f)) != 0) {
        psVar4 = (short *)ImSpan<short>::operator[]((int)local_18 + 0x28);
        local_40 = (int)*psVar4;
        local_48 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_18 + 0x18);
        if ((*local_48 & 0x40000020) == 0) {
          if ((*(uint *)(local_18 + 4) >> 0xb & 1) == 0) {
            local_6c = local_34;
          }
          else {
            local_6c = local_38;
          }
          local_4c = local_6c;
          if ((((*(uint *)(local_18 + 4) >> 0xb & 1) == 0) || (((byte)local_18[0x23a] & 1) != 0)) &&
             (((*(byte *)((long)local_48 + 0x65) & 1) != 0 ||
              (*(short *)(local_18 + 0x214) == local_40)))) {
            local_50 = TableGetColumnResizeID(local_18,local_40,(int)*(short *)(local_18 + 0x78));
            fVar7 = (float)local_48[3] + 4.0;
            fVar6 = local_30;
            fVar8 = local_4c;
            ImRect::ImRect((float)local_48[3] - 4.0,local_30,fVar7,local_4c,aIStack_60);
            auVar1._4_4_ = extraout_var;
            auVar1._0_4_ = extraout_s0;
            auVar1._8_8_ = extraout_var_01;
            ItemAdd(auVar1,fVar6,fVar7,fVar8,aIStack_60,local_50,(ImRect *)0x0,8);
            local_61 = 0;
            local_62 = 0;
            auVar2._4_4_ = extraout_var_00;
            auVar2._0_4_ = extraout_s0_00;
            auVar2._8_8_ = extraout_var_02;
            bVar3 = ButtonBehavior(auVar2,fVar6,fVar7,fVar8,(float *)aIStack_60,local_50,&local_61,
                                   &local_62,0x40910);
            if ((bVar3) && (bVar3 = IsMouseDoubleClicked(0), bVar3)) {
              TableSetColumnWidthAutoSingle((long)local_18,(short)local_40);
              ClearActiveID();
              local_62 = 0;
            }
            if ((local_62 & 1) != 0) {
              if (*(short *)(local_18 + 0x214) == -1) {
                if (*(short *)(local_18 + 0x21e) == -1) {
                  local_7c = 0xff7fffff;
                }
                else {
                  lVar5 = ImSpan<ImGuiTableColumn>::operator[]((int)local_18 + 0x18);
                  local_7c = *(undefined4 *)(lVar5 + 0xc);
                }
                *(undefined4 *)(local_18 + 0xe0) = local_7c;
              }
              *(short *)(local_18 + 0x212) = (short)local_40;
              *(undefined2 *)(local_18 + 0x7a) = *(undefined2 *)(local_18 + 0x78);
            }
            if ((((local_61 & 1) != 0) && (0.06 < *(float *)(local_20 + 0x4064))) ||
               ((local_62 & 1) != 0)) {
              *(short *)(local_18 + 0x20c) = (short)local_40;
              SetMouseCursor(4);
            }
          }
        }
      }
    }
    return;
  }
  ___assert_rtn("TableUpdateBorders","imgui_tables.cpp",0x4d2,
                "table->Flags & ImGuiTableFlags_Resizable");
}

// ===== ImGui::TableBeginContextMenuPopup @ 00080a38 =====
/* ImGui::TableBeginContextMenuPopup(ImGuiTable*) */

undefined1
ImGui::TableBeginContextMenuPopup
          (undefined1 param_1_00 [16],undefined1 param_2 [16],float param_3,float param_4,
          uint *param_5)

{
  byte bVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined1 local_11;
  
  if (((*(byte *)((long)param_5 + 0x23b) & 1) == 0) ||
     ((short)param_5[0x1e] != *(short *)((long)param_5 + 0x7a))) {
    local_11 = 0;
  }
  else {
    uVar2 = ImHashStr((byte *)"##ContextMenu",0,*param_5);
    bVar1 = BeginPopupEx(extraout_q0,param_2,param_3,param_4,uVar2,0x141);
    if ((bVar1 & 1) == 0) {
      *(undefined1 *)((long)param_5 + 0x23b) = 0;
      local_11 = 0;
    }
    else {
      local_11 = 1;
    }
  }
  return local_11;
}

// ===== ImGui::TableDrawDefaultContextMenu @ 00080afc =====
/* ImGui::TableDrawDefaultContextMenu(ImGuiTable*, int) */

void ImGui::TableDrawDefaultContextMenu
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,
               undefined4 param_4,long param_5,uint param_6)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  ImGui *pIVar5;
  uint *puVar6;
  int iVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 auVar8 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  float fVar9;
  undefined1 auVar10 [12];
  uint *local_78;
  bool local_69;
  ImGui *local_68;
  int local_54;
  ImGui *local_50;
  
  fVar9 = param_2_00._0_4_;
  auVar10 = param_2_00._4_12_;
  if ((*(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3) & 1) != 0) {
    return;
  }
  bVar3 = false;
  if ((*(short *)(param_5 + 0x224) < 0) ||
     (*(int *)(param_5 + 0x6c) <= (int)*(short *)(param_5 + 0x224))) {
    sVar1 = -1;
  }
  else {
    sVar1 = *(short *)(param_5 + 0x224);
  }
  if (sVar1 == -1) {
    local_78 = (uint *)0x0;
  }
  else {
    local_78 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)param_5 + 0x18);
    param_1_00 = extraout_q0;
  }
  if ((param_6 & 1) == 0) goto LAB_00080ce8;
  if (local_78 != (uint *)0x0) {
    bVar4 = 0;
    if ((*local_78 >> 5 & 1) == 0) {
      bVar4 = *(byte *)((long)local_78 + 0x62);
    }
    pIVar5 = (ImGui *)ImGui::LocalizeGetMsg();
    bVar4 = MenuItem(extraout_q0_00,fVar9,pIVar5,(ImGui *)0x0,0,bVar4 & 1);
    if ((bVar4 & 1) != 0) {
      TableSetColumnWidthAutoSingle(param_5,sVar1);
    }
  }
  iVar7 = (int)*(short *)(param_5 + 0x204) - (int)*(short *)(param_5 + 0x202);
  if (iVar7 == 0) {
    iVar2 = (*(uint *)(param_5 + 4) & 0xe000) - 0x4000;
    iVar7 = 0;
    if (iVar2 == 0) goto LAB_00080c9c;
    local_50 = (ImGui *)ImGui::LocalizeGetMsg(iVar2,2);
    auVar8 = extraout_q0_01;
  }
  else {
LAB_00080c9c:
    local_50 = (ImGui *)ImGui::LocalizeGetMsg(iVar7,3);
    auVar8 = extraout_q0_02;
  }
  bVar4 = MenuItem(auVar8,fVar9,local_50,(ImGui *)0x0,0,1);
  param_1_00 = extraout_q0_03;
  if ((bVar4 & 1) != 0) {
    param_1_00 = TableSetColumnWidthAutoAll(param_5);
  }
  bVar3 = true;
LAB_00080ce8:
  if ((param_6 >> 1 & 1) != 0) {
    pIVar5 = (ImGui *)ImGui::LocalizeGetMsg(4);
    bVar4 = MenuItem(extraout_q0_04,fVar9,pIVar5,(ImGui *)0x0,0,(*(byte *)(param_5 + 0x23f) ^ 1) & 1
                    );
    if ((bVar4 & 1) != 0) {
      *(undefined1 *)(param_5 + 0x241) = 1;
    }
    bVar3 = true;
    param_1_00 = extraout_q0_05;
  }
  if ((param_6 >> 2 & 1) != 0) {
    if (bVar3) {
      auVar8._4_12_ = auVar10;
      auVar8._0_4_ = fVar9;
      Separator(param_1_00,auVar8,param_3,param_4);
    }
    PushItemFlag(0x20,1);
    for (local_54 = 0; local_54 < *(int *)(param_5 + 0x6c); local_54 = local_54 + 1) {
      puVar6 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)param_5 + 0x18);
      if ((*puVar6 & 1) == 0) {
        local_68 = (ImGui *)TableGetColumnName(param_5,local_54);
        if ((local_68 == (ImGui *)0x0) || (*local_68 == (ImGui)0x0)) {
          local_68 = (ImGui *)0xd9ebc;
        }
        local_69 = (*puVar6 & 0x80) == 0;
        if (((*(byte *)((long)puVar6 + 99) & 1) != 0) && (*(short *)(param_5 + 0x202) < 2)) {
          local_69 = false;
        }
        bVar4 = MenuItem(extraout_q0_06,fVar9,local_68,(ImGui *)0x0,*(byte *)((long)puVar6 + 99) & 1
                         ,local_69);
        if ((bVar4 & 1) != 0) {
          *(byte *)(puVar6 + 0x19) = (*(byte *)((long)puVar6 + 99) ^ 1) & 1;
        }
      }
    }
    PopItemFlag();
  }
  return;
}

// ===== ImGui::TableSortSpecsBuild @ 00080eb4 =====
/* ImGui::TableSortSpecsBuild(ImGuiTable*) */

void ImGui::TableSortSpecsBuild(long param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  long lVar3;
  long local_60;
  long local_58;
  int local_2c;
  
  bVar2 = *(byte *)(param_1 + 0x239) & 1;
  if (bVar2 != 0) {
    TableSortSpecsSanitize(param_1);
    ImVector<ImGuiTableColumnSortSpecs>::resize((int)param_1 + 0x1e0);
    *(undefined1 *)(param_1 + 0x1fc) = 1;
    *(undefined1 *)(param_1 + 0x239) = 0;
  }
  if (*(short *)(param_1 + 0x200) == 0) {
    local_58 = 0;
  }
  else {
    if (*(short *)(param_1 + 0x200) == 1) {
      local_60 = param_1 + 0x1d0;
    }
    else {
      local_60 = *(long *)(param_1 + 0x1e8);
    }
    local_58 = local_60;
  }
  if ((bVar2 != 0) && (local_58 != 0)) {
    for (local_2c = 0; local_2c < *(int *)(param_1 + 0x6c); local_2c = local_2c + 1) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
      if (*(short *)(lVar3 + 0x5a) != -1) {
        if (*(short *)(param_1 + 0x200) <= *(short *)(lVar3 + 0x5a)) {
          ___assert_rtn("TableSortSpecsBuild","imgui_tables.cpp",0xb62,
                        "column->SortOrder < table->SortSpecsCount");
        }
        puVar1 = (undefined4 *)(local_58 + (long)*(short *)(lVar3 + 0x5a) * 0xc);
        *puVar1 = *(undefined4 *)(lVar3 + 0x30);
        *(short *)(puVar1 + 1) = (short)local_2c;
        *(undefined2 *)((long)puVar1 + 6) = *(undefined2 *)(lVar3 + 0x5a);
        *(byte *)(puVar1 + 2) = *(byte *)(lVar3 + 0x6d) & 3;
      }
    }
  }
  *(long *)(param_1 + 0x1f0) = local_58;
  *(int *)(param_1 + 0x1f8) = (int)*(short *)(param_1 + 0x200);
  return;
}

// ===== ImGui::TableGetColumnResizeID @ 000810f0 =====
/* ImGui::TableGetColumnResizeID(ImGuiTable*, int, int) */

int ImGui::TableGetColumnResizeID(ImGuiTable *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if (-1 < param_2) {
    bVar1 = param_2 < *(int *)(param_1 + 0x6c);
  }
  if (!bVar1) {
    ___assert_rtn("TableGetColumnResizeID","imgui_tables.cpp",0x6ac,
                  "column_n >= 0 && column_n < table->ColumnsCount");
  }
  iVar2 = ImGui::TableGetInstanceID(param_1,param_3);
  return iVar2 + 1 + param_2;
}

// ===== ImGui::TableSetColumnWidthAutoSingle @ 00081194 =====
/* ImGui::TableSetColumnWidthAutoSingle(ImGuiTable*, int) */

void ImGui::TableSetColumnWidthAutoSingle(long param_1,undefined2 param_2)

{
  long lVar1;
  
  lVar1 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
  if ((*(byte *)(lVar1 + 0x62) & 1) != 0) {
    *(undefined1 *)(lVar1 + 0x6c) = 1;
    *(undefined2 *)(param_1 + 0x210) = param_2;
  }
  return;
}

// ===== ImGui::EndTable @ 000811f8 =====
/* ImGui::EndTable() */

void ImGui::EndTable(undefined1 param_1 [16],float param_2,undefined1 param_3 [16],
                    undefined1 param_4 [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  ImGuiTable IVar7;
  long lVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar11;
  int iVar12;
  undefined4 extraout_s0_01;
  float fVar13;
  uint uVar14;
  undefined4 extraout_s0_02;
  undefined4 uVar15;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 uVar16;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  short sVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined4 local_124;
  undefined8 local_120;
  long local_118;
  float local_108;
  float local_100;
  float local_e8;
  float local_d0;
  float local_cc;
  undefined8 local_c8;
  float local_c0;
  float local_bc;
  long local_b8;
  long local_b0;
  float local_a4;
  float local_a0;
  float local_9c;
  uint *local_98;
  uint local_90;
  float local_8c;
  float local_88;
  float local_84;
  ImDrawListSplitter *local_80;
  undefined8 local_74;
  undefined8 uStack_6c;
  float local_64;
  float local_60;
  float local_5c;
  int *local_58;
  long local_50;
  long local_48;
  long local_40;
  uint local_34;
  ImGuiTable *local_30;
  long local_28;
  
  uVar21 = param_4._2_2_;
  uVar22 = param_4._0_2_;
  uVar19 = param_3._4_4_;
  fVar13 = param_3._0_4_;
  uVar18 = param_1._0_4_;
  uVar15 = param_1._4_4_;
  uVar16 = param_1._8_8_;
  local_28 = _GImGui;
  local_30 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  if (local_30 == (ImGuiTable *)0x0) {
    ___assert_rtn("EndTable","imgui_tables.cpp",0x510,
                  "table != __null && \"Only call EndTable() if BeginTable() returns true!\"");
  }
  if (((byte)local_30[0x236] & 1) == 0) {
    TableUpdateLayout(local_30);
    uVar18 = extraout_s0;
    uVar15 = extraout_var;
    uVar16 = extraout_var_04;
  }
  local_34 = *(uint *)(local_30 + 4);
  local_40 = *(long *)(local_30 + 0x188);
  local_48 = *(long *)(local_30 + 0x180);
  local_50 = *(long *)(local_30 + 0x10);
  if (local_40 != *(long *)(local_28 + 0x4008)) {
    ___assert_rtn("EndTable","imgui_tables.cpp",0x51f,"inner_window == g.CurrentWindow");
  }
  bVar6 = true;
  if (local_48 != local_40) {
    bVar6 = local_48 == *(long *)(local_40 + 0x378);
  }
  if (!bVar6) {
    ___assert_rtn("EndTable","imgui_tables.cpp",0x520,
                  "outer_window == inner_window || outer_window == inner_window->ParentWindow");
  }
  if (((byte)local_30[0x237] & 1) != 0) {
    auVar1._4_4_ = uVar15;
    auVar1._0_4_ = uVar18;
    auVar1._8_8_ = uVar16;
    TableEndRow(auVar1,param_2,fVar13,(float)CONCAT22(uVar21,uVar22),local_30);
  }
  if (((((local_34 >> 5 & 1) != 0) && (*(short *)(local_30 + 0x20a) != -1)) &&
      (bVar6 = IsAnyItemHovered(), !bVar6)) && (bVar6 = IsMouseReleased(1), bVar6)) {
    auVar2._4_4_ = extraout_var_00;
    auVar2._0_4_ = extraout_s0_00;
    auVar2._8_8_ = extraout_var_05;
    TableOpenContextMenu
              (auVar2,param_2,fVar13,(float)CONCAT22(uVar21,uVar22),
               (int)*(short *)(local_30 + 0x20a));
  }
  local_58 = (int *)ImGui::TableGetInstanceData(local_30,(int)*(short *)(local_30 + 0x78));
  *(undefined8 *)(local_40 + 0x140) = *(undefined8 *)(local_50 + 0x50);
  *(undefined8 *)(local_40 + 0x138) = *(undefined8 *)(local_50 + 0x58);
  *(undefined8 *)(local_40 + 0x128) = *(undefined8 *)(local_50 + 0x60);
  local_5c = *(float *)(local_30 + 0x80);
  if (*(float *)(local_30 + 0x80) != *(float *)(local_40 + 0x114)) {
    ___assert_rtn("EndTable","imgui_tables.cpp",0x530,
                  "table->RowPosY2 == inner_window->DC.CursorPos.y");
  }
  if (local_40 == local_48) {
    if ((local_34 >> 0x11 & 1) == 0) {
      fVar11 = ImMax<float>(*(float *)(local_30 + 0xfc),local_5c);
      *(float *)(local_30 + 0x10c) = fVar11;
      *(float *)(local_30 + 0xfc) = fVar11;
    }
  }
  else {
    *(float *)(local_40 + 300) = local_5c;
  }
  fVar17 = *(float *)(local_30 + 0xfc);
  fVar11 = ImMax<float>(*(float *)(local_30 + 0x11c),fVar17);
  *(float *)(local_30 + 0x11c) = fVar11;
  iVar12 = ImRect::GetHeight();
  local_58[1] = iVar12;
  if ((*(uint *)(local_30 + 4) >> 0x18 & 1) != 0) {
    local_60 = 1.0;
    if ((*(uint *)(local_30 + 4) & 0x400) == 0) {
      local_60 = 0.0;
    }
    fVar11 = *(float *)(*(long *)(local_30 + 0x188) + 0x128);
    local_64 = fVar11;
    if (*(short *)(local_30 + 0x21e) != -1) {
      lVar8 = ImSpan<ImGuiTableColumn>::operator[]((int)local_30 + 0x18);
      uVar19 = 0;
      fVar13 = local_60;
      local_64 = ImMax<float>(fVar11,(*(float *)(lVar8 + 0x38) + *(float *)(local_30 + 0xc0) +
                                     *(float *)(local_30 + 0xbc)) - local_60);
    }
    if (*(short *)(local_30 + 0x212) != -1) {
      local_64 = ImMax<float>(local_64,*(float *)(local_30 + 0xe0));
    }
    fVar17 = *(float *)(*(long *)(local_30 + 0x10) + 8);
    *(float *)(*(long *)(local_30 + 0x188) + 0x128) = local_64 + fVar17;
  }
  if ((local_34 >> 0x14 & 1) == 0) {
    ImDrawList::PopClipRect(*(ImDrawList **)(local_40 + 0x2a8));
  }
  pfVar9 = (float *)ImVector<ImVec4>::back();
  ImRect::ImRect((ImRect *)&local_74,pfVar9);
  *(undefined8 *)(local_40 + 0x250) = uStack_6c;
  *(undefined8 *)(local_40 + 0x248) = local_74;
  if ((local_34 & 0x780) != 0) {
    TableDrawBorders(local_30);
  }
  local_80 = *(ImDrawListSplitter **)(local_30 + 0x1a0);
  ImDrawListSplitter::SetCurrentChannel(local_80,*(ImDrawList **)(local_40 + 0x2a8),0);
  if ((*(uint *)(local_30 + 4) >> 0x14 & 1) == 0) {
    auVar3._4_4_ = extraout_var_01;
    auVar3._0_4_ = extraout_s0_01;
    auVar3._8_8_ = extraout_var_06;
    TableMergeDrawChannels
              (auVar3,fVar17,CONCAT44(uVar19,fVar13),CONCAT22(uVar21,uVar22),(long)local_30);
  }
  ImDrawListSplitter::Merge(local_80,*(ImDrawList **)(local_40 + 0x2a8));
  local_84 = 0.0;
  local_88 = 0.0;
  local_8c = 0.0;
  for (local_90 = 0; (int)local_90 < *(int *)(local_30 + 0x6c); local_90 = local_90 + 1) {
    if ((*(uint *)(*(long *)(local_30 + 0x50) + (long)((int)local_90 >> 5) * 4) &
        1 << (ulong)(local_90 & 0x1f)) != 0) {
      local_98 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_30 + 0x18);
      if (((*local_98 >> 4 & 1) == 0) || ((*local_98 >> 5 & 1) != 0)) {
        local_e8 = (float)TableGetColumnWidthAuto((long)local_30,local_98);
      }
      else {
        local_e8 = (float)local_98[4];
      }
      local_9c = local_e8;
      if ((*local_98 >> 4 & 1) == 0) {
        local_88 = local_88 + local_e8;
      }
      else {
        local_84 = local_84 + local_e8;
      }
      if (((*local_98 >> 3 & 1) != 0) && ((*local_98 >> 5 & 1) != 0)) {
        local_8c = ImMax<float>(local_8c,local_e8 /
                                         ((float)local_98[6] / *(float *)(local_30 + 0xd8)));
      }
    }
  }
  fVar13 = (*(float *)(local_30 + 0xc4) + *(float *)(local_30 + 200)) *
           (float)(*(short *)(local_30 + 0x202) + -1) + *(float *)(local_30 + 0xbc) * 2.0;
  sVar20 = *(short *)(local_30 + 0x202);
  uVar22 = 0;
  fVar11 = fVar13 + (float)(int)sVar20 * *(float *)(local_30 + 0xc0) * 2.0 + local_84;
  local_a0 = fVar13;
  fVar17 = ImMax<float>(local_88,local_8c);
  uVar15 = (undefined4)extraout_var_07;
  uVar19 = (undefined4)((ulong)extraout_var_07 >> 0x20);
  *(float *)(local_30 + 0xd4) = fVar11 + fVar17;
  uVar18 = extraout_var_02;
  if (((*(uint *)(local_30 + 4) >> 0x18 & 1) == 0) && (local_40 != local_48)) {
    *(undefined4 *)(local_40 + 0x8c) = 0;
  }
  else if ((*(short *)(local_30 + 0x214) != -1) &&
          (((*(short *)(local_30 + 0x212) == -1 && ((*(byte *)(local_40 + 0xbc) & 1) != 0)) &&
           (*(short *)(local_30 + 0x7a) == *(short *)(local_30 + 0x78))))) {
    fVar13 = *(float *)(local_30 + 0xb8);
    local_a4 = fVar13 + *(float *)(local_30 + 0xc0) * 2.0;
    local_b0 = ImSpan<ImGuiTableColumn>::operator[]((int)local_30 + 0x18);
    if (*(float *)(local_30 + 0x120) <= *(float *)(local_b0 + 0xc)) {
      fVar17 = *(float *)(local_30 + 0x128);
      uVar18 = 0;
      uVar15 = 0;
      uVar19 = 0;
      if (fVar17 < *(float *)(local_b0 + 0xc)) {
        fVar17 = 1.0;
        uVar18 = 0;
        uVar15 = 0;
        uVar19 = 0;
        SetScrollFromPosX((*(float *)(local_b0 + 0xc) - *(float *)(local_40 + 0x28)) + local_a4,1.0,
                          local_40);
      }
    }
    else {
      fVar17 = 1.0;
      uVar18 = 0;
      uVar15 = 0;
      uVar19 = 0;
      SetScrollFromPosX((*(float *)(local_b0 + 0xc) - *(float *)(local_40 + 0x28)) - local_a4,1.0,
                        local_40);
    }
  }
  if ((*(short *)(local_30 + 0x212) != -1) &&
     (*(short *)(local_30 + 0x78) == *(short *)(local_30 + 0x7a))) {
    local_b8 = ImSpan<ImGuiTableColumn>::operator[]((int)local_30 + 0x18);
    local_bc = (*(float *)(local_28 + 0xe48) - *(float *)(local_28 + 0x4080)) + 4.0;
    fVar13 = (local_bc - *(float *)(local_b8 + 8)) - *(float *)(local_30 + 0xc4);
    fVar17 = 2.0;
    uVar18 = 0;
    uVar15 = 0;
    uVar19 = 0;
    local_c0 = ImTrunc(fVar13 - *(float *)(local_30 + 0xc0) * 2.0);
    *(float *)(local_30 + 0xdc) = local_c0;
  }
  IVar7 = (ImGuiTable)0x0;
  if (*(int *)(local_28 + 0x4070) != 0) {
    IVar7 = (ImGuiTable)(((byte)local_30[0x244] & 1) == 0);
  }
  local_30[0x245] = IVar7;
  piVar10 = (int *)ImVector<unsigned_int>::back();
  if (*piVar10 != *local_58) {
    ___assert_rtn("EndTable","imgui_tables.cpp",0x592,
                  "(inner_window->IDStack.back() == table_instance->TableInstanceID) && \"Mismatching PushID/PopID!\""
                 );
  }
  if (*(int *)(local_48 + 0x1d8) < *(int *)(local_50 + 0x70)) {
    ___assert_rtn("EndTable","imgui_tables.cpp",0x593,
                  "(outer_window->DC.ItemWidthStack.Size >= temp_data->HostBackupItemWidthStackSize) && \"Too many PopItemWidth!\""
                 );
  }
  if (0 < *(short *)(local_30 + 0x78)) {
    PopID();
  }
  PopID();
  local_c8 = *(undefined8 *)(local_48 + 0x128);
  uVar16 = *(undefined8 *)(local_50 + 0x30);
  *(undefined8 *)(local_40 + 0x230) = *(undefined8 *)(local_50 + 0x38);
  *(undefined8 *)(local_40 + 0x228) = uVar16;
  uVar16 = *(undefined8 *)(local_50 + 0x40);
  *(undefined8 *)(local_40 + 0x240) = *(undefined8 *)(local_50 + 0x48);
  *(undefined8 *)(local_40 + 0x238) = uVar16;
  *(byte *)(local_40 + 0xc3) = (byte)local_30[0x249] & 1;
  *(undefined8 *)(local_48 + 0x110) = *(undefined8 *)(local_30 + 0xf0);
  uVar14 = *(uint *)(local_50 + 0x6c);
  *(uint *)(local_48 + 0x1cc) = uVar14;
  *(undefined4 *)(local_48 + 0x1d8) = *(undefined4 *)(local_50 + 0x70);
  *(undefined4 *)(local_48 + 0x158) = *(undefined4 *)(local_50 + 0x68);
  if (local_40 == local_48) {
    local_d0 = (float)ImRect::GetSize();
    local_cc = fVar17;
    ItemSize(-1.0,&local_d0);
    auVar4._4_4_ = extraout_var_03;
    auVar4._0_4_ = extraout_s0_02;
    auVar4._8_8_ = extraout_var_08;
    ItemAdd(auVar4,fVar17,fVar13,CONCAT22(uVar22,sVar20),(ImRect *)(local_30 + 0xf0),0,(ImRect *)0x0
            ,0);
  }
  else {
    auVar5._4_4_ = uVar18;
    auVar5._0_4_ = fVar17;
    auVar5._8_4_ = uVar15;
    auVar5._12_4_ = uVar19;
    EndChild(ZEXT416(uVar14),auVar5,fVar13,(float)CONCAT22(uVar22,sVar20));
  }
  if ((*(uint *)(local_30 + 4) >> 0x10 & 1) == 0) {
    if (0.0 < *(float *)(local_50 + 0xc)) {
      fVar13 = ImMax<float>((float)local_c8,*(float *)(local_30 + 0xf8));
      *(float *)(local_48 + 0x128) = fVar13;
    }
    else {
      if ((*(uint *)(local_30 + 4) >> 0x18 & 1) == 0) {
        local_100 = 0.0;
      }
      else {
        local_100 = *(float *)(local_40 + 0xb4);
      }
      fVar13 = ImMax<float>(*(float *)(local_48 + 0x130),
                            (*(float *)(local_30 + 0xf0) + *(float *)(local_30 + 0xd4) +
                            *(float *)(*(long *)(local_30 + 0x10) + 8) + local_100) -
                            *(float *)(local_50 + 0xc));
      *(float *)(local_48 + 0x130) = fVar13;
      fVar13 = (float)local_c8;
      fVar11 = ImMin<float>(*(float *)(local_30 + 0xf8),
                            *(float *)(local_30 + 0xf0) + *(float *)(local_30 + 0xd4));
      fVar13 = ImMax<float>(fVar13,fVar11);
      *(float *)(local_48 + 0x128) = fVar13;
    }
  }
  else {
    if ((*(uint *)(local_30 + 4) >> 0x18 & 1) != 0) {
      ___assert_rtn("EndTable","imgui_tables.cpp",0x5b4,
                    "(table->Flags & ImGuiTableFlags_ScrollX) == 0");
    }
    fVar13 = ImMax<float>((float)local_c8,*(float *)(local_30 + 0xf0) + *(float *)(local_30 + 0xd4))
    ;
    *(float *)(local_48 + 0x128) = fVar13;
  }
  if (0.0 < *(float *)(local_50 + 0x10)) {
    fVar13 = ImMax<float>(local_c8._4_4_,*(float *)(local_30 + 0xfc));
    *(float *)(local_48 + 300) = fVar13;
  }
  else {
    if ((*(uint *)(local_30 + 4) >> 0x19 & 1) == 0) {
      local_108 = 0.0;
    }
    else {
      local_108 = *(float *)(local_40 + 0xb8);
    }
    fVar13 = ImMax<float>(*(float *)(local_48 + 0x134),
                          (local_5c + local_108) - *(float *)(local_50 + 0x10));
    *(float *)(local_48 + 0x134) = fVar13;
    fVar13 = local_c8._4_4_;
    fVar11 = ImMin<float>(*(float *)(local_30 + 0xfc),local_5c);
    fVar13 = ImMax<float>(fVar13,fVar11);
    *(float *)(local_48 + 300) = fVar13;
  }
  if (((byte)local_30[0x23e] & 1) != 0) {
    TableSaveSettings((int *)local_30);
  }
  local_30[0x238] = (ImGuiTable)0x0;
  bVar6 = false;
  if (*(long *)(local_28 + 0x4008) == local_48) {
    bVar6 = *(ImGuiTable **)(&DAT_00004de8 + local_28) == local_30;
  }
  if (bVar6) {
    if (0 < *(int *)(local_28 + 0x4df4)) {
      iVar12 = *(int *)(local_28 + 0x4df4) + -1;
      *(int *)(local_28 + 0x4df4) = iVar12;
      if (iVar12 < 1) {
        local_118 = 0;
      }
      else {
        local_118 = ImVector<ImGuiTableTempData>::operator[]((int)local_28 + 0x4df8);
      }
      local_50 = local_118;
      if (local_118 == 0) {
        local_120 = 0;
      }
      else {
        local_120 = ImPool<ImGuiTable>::GetByIndex((int)local_28 + 0x4e08);
      }
      *(undefined8 *)(&DAT_00004de8 + local_28) = local_120;
      if (*(long *)(&DAT_00004de8 + local_28) != 0) {
        *(long *)(*(long *)(&DAT_00004de8 + local_28) + 0x10) = local_50;
        *(long *)(*(long *)(&DAT_00004de8 + local_28) + 0x1a0) = local_50 + 0x18;
      }
      if (*(long *)(&DAT_00004de8 + local_28) == 0) {
        local_124 = 0xffffffff;
      }
      else {
        local_124 = ImPool<ImGuiTable>::GetIndex((ImGuiTable *)(local_28 + 0x4e08));
      }
      *(undefined4 *)(local_48 + 0x1c0) = local_124;
      NavUpdateCurrentWindowIsScrollPushableX();
      return;
    }
    ___assert_rtn("EndTable","imgui_tables.cpp",0x5d4,"g.TablesTempDataStacked > 0");
  }
  ___assert_rtn("EndTable","imgui_tables.cpp",0x5d3,
                "g.CurrentWindow == outer_window && g.CurrentTable == table");
}

// ===== ImGui::TableEndRow @ 000820b4 =====
/* ImGui::TableEndRow(ImGuiTable*) */

void ImGui::TableEndRow(undefined1 param_1_00 [16],undefined4 param_2,float param_3,float param_4,
                       ImGuiTable *param_5)

{
  undefined1 auVar1 [16];
  long lVar2;
  int iVar3;
  long lVar4;
  ImDrawList *pIVar5;
  ImDrawListSplitter *this;
  undefined4 uVar6;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar8;
  uint local_f0;
  int local_e0;
  int local_d4;
  ImVec2 IStack_d0;
  ImVec2 IStack_c8;
  ImVec2 IStack_c0;
  ImVec2 IStack_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  long local_a0;
  uint *local_98;
  uint *local_90;
  ImRect aIStack_88 [4];
  float local_84;
  float fStack_80;
  float local_7c;
  undefined4 local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  byte local_66;
  byte local_65;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  undefined1 local_51;
  long local_50;
  byte local_42;
  byte local_41;
  float local_40;
  float local_3c;
  long local_38;
  long local_30;
  ImGuiTable *local_28;
  
  local_30 = _GImGui;
  local_38 = *(long *)(_GImGui + 0x4008);
  local_28 = param_5;
  if (local_38 != *(long *)(param_5 + 0x188)) {
    ___assert_rtn("TableEndRow","imgui_tables.cpp",0x749,"window == table->InnerWindow");
  }
  if (((byte)param_5[0x237] & 1) == 0) {
    ___assert_rtn("TableEndRow","imgui_tables.cpp",0x74a,"table->IsInsideRow");
  }
  if (*(int *)(param_5 + 0x74) != -1) {
    TableEndCell(param_1_00,param_2,(long)param_5);
  }
  if ((*(byte *)(local_30 + 0x5fc8) & 1) != 0) {
    LogRenderedText(0,"|",(char *)0x0);
  }
  *(undefined4 *)(local_38 + 0x114) = *(undefined4 *)(local_28 + 0x80);
  local_3c = *(float *)(local_28 + 0x7c);
  local_40 = *(float *)(local_28 + 0x80);
  local_41 = *(int *)(local_28 + 0x70) + 1 == (int)*(short *)(local_28 + 0x228);
  local_42 = *(int *)(local_28 + 0x70) + 1 == (int)*(short *)(local_28 + 0x226);
  local_50 = ImGui::TableGetInstanceData(local_28,(int)*(short *)(local_28 + 0x78));
  if (((*(uint *)(local_28 + 0x94) & 1) != 0) &&
     ((*(int *)(local_28 + 0x70) == 0 || ((*(uint *)(local_28 + 0x94) >> 0x10 & 1) != 0)))) {
    *(float *)(local_50 + 8) = *(float *)(local_50 + 8) + (local_40 - local_3c);
  }
  fVar8 = *(float *)(local_28 + 0x124);
  local_51 = false;
  if (fVar8 <= local_40) {
    fVar8 = *(float *)(local_28 + 300);
    local_51 = local_3c <= fVar8;
  }
  if ((bool)local_51 != false) {
    if (((*(short *)(local_28 + 0x20a) != -1) &&
        (fVar8 = local_3c, local_3c <= *(float *)(local_30 + 0xe4c))) &&
       (fVar8 = local_40, *(float *)(local_30 + 0xe4c) < local_40)) {
      *(undefined4 *)(local_50 + 0x14) = *(undefined4 *)(local_28 + 0x70);
    }
    local_58 = 0;
    local_5c = 0;
    if (*(int *)(local_28 + 0x9c) == 0x1000000) {
      if ((*(uint *)(local_28 + 4) >> 6 & 1) != 0) {
        iVar3 = 0x2e;
        if ((*(uint *)(local_28 + 0x98) & 1) == 0) {
          iVar3 = 0x2d;
        }
        local_58 = GetColorU32(1.0,iVar3);
      }
    }
    else {
      local_58 = *(uint *)(local_28 + 0x9c);
    }
    if (*(int *)(local_28 + 0xa0) != 0x1000000) {
      local_5c = *(uint *)(local_28 + 0xa0);
    }
    local_60 = 0;
    local_64 = 0x3f800000;
    if ((0 < *(int *)(local_28 + 0x70)) && ((*(uint *)(local_28 + 4) >> 7 & 1) != 0)) {
      if ((*(uint *)(local_28 + 0x94) >> 0x10 & 1) == 0) {
        local_f0 = *(uint *)(local_28 + 0xa8);
      }
      else {
        local_f0 = *(uint *)(local_28 + 0xa4);
      }
      local_60 = local_f0;
    }
    local_65 = -1 < *(short *)(local_28 + 0x22e);
    local_66 = local_41 & 1;
    if ((((local_58 != 0 || local_5c != 0) || local_60 != 0) || (local_66 != 0)) || ((bool)local_65)
       ) {
      if ((*(uint *)(local_28 + 4) >> 0x14 & 1) == 0) {
        local_78 = ImRect::ToVec4();
        lVar4 = *(long *)(local_38 + 0x2a8);
        *(ulong *)(lVar4 + 0x90) = CONCAT44(param_4,param_3);
        *(ulong *)(lVar4 + 0x88) = CONCAT44(fVar8,local_78);
        fStack_74 = fVar8;
        fStack_70 = param_3;
        fStack_6c = param_4;
      }
      ImDrawListSplitter::SetCurrentChannel
                (*(ImDrawListSplitter **)(local_28 + 0x1a0),*(ImDrawList **)(local_38 + 0x2a8),0);
    }
    if ((local_58 != 0) || (local_5c != 0)) {
      param_3 = *(float *)(local_28 + 0x118);
      fVar8 = local_3c;
      param_4 = local_40;
      ImRect::ImRect(*(float *)(local_28 + 0x110),local_3c,param_3,local_40,aIStack_88);
      ImRect::ClipWith(aIStack_88);
      if ((local_58 != 0) && (fVar8 = local_7c, local_84 < local_7c)) {
        ImDrawList::AddRectFilled
                  (0.0,*(ImDrawList **)(local_38 + 0x2a8),(float *)aIStack_88,&fStack_80,local_58,0)
        ;
      }
      if ((local_5c != 0) && (fVar8 = local_7c, local_84 < local_7c)) {
        ImDrawList::AddRectFilled
                  (0.0,*(ImDrawList **)(local_38 + 0x2a8),(float *)aIStack_88,&fStack_80,local_5c,0)
        ;
        fVar8 = local_7c;
      }
    }
    if ((local_65 & 1) != 0) {
      local_90 = (uint *)ImSpan<ImGuiTableCellData>::operator[]((int)local_28 + 0x38);
      for (local_98 = (uint *)ImSpan<ImGuiTableCellData>::operator[]((int)local_28 + 0x38);
          local_98 <= local_90; local_98 = local_98 + 2) {
        local_a0 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
        local_b0 = (float)TableGetCellBgRect((long)local_28);
        local_ac = fVar8;
        local_a8 = param_3;
        local_a4 = param_4;
        ImRect::ClipWith((ImRect *)&local_b0);
        local_b0 = ImMax<float>(local_b0,*(float *)(local_a0 + 0x20));
        fVar8 = *(float *)(local_a0 + 0xc);
        local_a8 = ImMin<float>(local_a8,fVar8);
        ImDrawList::AddRectFilled
                  (0.0,*(ImDrawList **)(local_38 + 0x2a8),&local_b0,&local_a8,*local_98,0);
      }
    }
    if (((local_60 != 0) && (*(float *)(local_28 + 0x134) <= local_3c)) &&
       (local_3c < *(float *)(local_28 + 0x13c))) {
      pIVar5 = *(ImDrawList **)(local_38 + 0x2a8);
      ImVec2::ImVec2(*(float *)(local_28 + 0xac),local_3c,&IStack_b8);
      ImVec2::ImVec2(*(float *)(local_28 + 0xb0),local_3c,&IStack_c0);
      ImDrawList::AddLine(1.0,pIVar5,&IStack_b8.field0_0x0,&IStack_c0.field0_0x0,local_60);
    }
    if ((((local_66 & 1) != 0) && (*(float *)(local_28 + 0x134) <= local_40)) &&
       (local_40 < *(float *)(local_28 + 0x13c))) {
      pIVar5 = *(ImDrawList **)(local_38 + 0x2a8);
      ImVec2::ImVec2(*(float *)(local_28 + 0xac),local_40,&IStack_c8);
      ImVec2::ImVec2(*(float *)(local_28 + 0xb0),local_40,&IStack_d0);
      ImDrawList::AddLine(1.0,pIVar5,&IStack_c8.field0_0x0,&IStack_d0.field0_0x0,
                          *(uint *)(local_28 + 0xa4));
    }
  }
  if ((local_42 & 1) != 0) {
    for (local_d4 = 0; local_d4 < *(int *)(local_28 + 0x6c); local_d4 = local_d4 + 1) {
      lVar4 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
      *(undefined1 *)(lVar4 + 0x6a) = 0;
    }
  }
  if ((local_41 & 1) != 0) {
    if (((byte)local_28[0x242] & 1) != 0) {
      ___assert_rtn("TableEndRow","imgui_tables.cpp",0x7b0,"table->IsUnfrozenRows == false");
    }
    fVar8 = ImMax<float>(*(float *)(local_28 + 0x80) + 1.0,*(float *)(local_38 + 0x21c));
    local_28[0x242] = (ImGuiTable)0x1;
    *(float *)(local_50 + 0xc) = fVar8 - *(float *)(local_28 + 0xf4);
    fVar8 = ImMin<float>(fVar8,*(float *)(local_38 + 0x224));
    *(float *)(local_28 + 0x154) = fVar8;
    *(float *)(local_28 + 0x134) = fVar8;
    uVar6 = *(undefined4 *)(local_38 + 0x224);
    *(undefined4 *)(local_28 + 0x15c) = uVar6;
    *(undefined4 *)(local_28 + 0x13c) = uVar6;
    *(undefined2 *)(local_28 + 0x232) = *(undefined2 *)(local_28 + 0x234);
    if (*(float *)(local_28 + 0x15c) < *(float *)(local_28 + 0x154)) {
      ___assert_rtn("TableEndRow","imgui_tables.cpp",0x7b9,
                    "table->Bg2ClipRectForDrawCmd.Min.y <= table->Bg2ClipRectForDrawCmd.Max.y");
    }
    fVar8 = *(float *)(local_28 + 0x80) - *(float *)(local_28 + 0x7c);
    fVar7 = (*(float *)(local_28 + 0x114) + *(float *)(local_28 + 0x80)) -
            *(float *)(local_28 + 0xf4);
    *(float *)(local_38 + 0x114) = fVar7;
    *(float *)(local_28 + 0x80) = fVar7;
    *(float *)(local_28 + 0x7c) = *(float *)(local_28 + 0x80) - fVar8;
    for (local_e0 = 0; lVar4 = local_38, local_e0 < *(int *)(local_28 + 0x6c);
        local_e0 = local_e0 + 1) {
      lVar4 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
      *(undefined2 *)(lVar4 + 0x5c) = *(undefined2 *)(lVar4 + 0x60);
      *(undefined4 *)(lVar4 + 0x24) = *(undefined4 *)(local_28 + 0x154);
    }
    lVar2 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    SetWindowClipRectBeforeSetChannel
              (auVar1,fVar8,param_3,param_4,lVar4,(undefined8 *)(lVar2 + 0x20));
    this = *(ImDrawListSplitter **)(local_28 + 0x1a0);
    pIVar5 = *(ImDrawList **)(local_38 + 0x2a8);
    lVar4 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
    ImDrawListSplitter::SetCurrentChannel(this,pIVar5,(uint)*(ushort *)(lVar4 + 0x5c));
  }
  if ((*(uint *)(local_28 + 0x94) & 1) == 0) {
    *(int *)(local_28 + 0x98) = *(int *)(local_28 + 0x98) + 1;
  }
  local_28[0x237] = (ImGuiTable)0x0;
  return;
}

// ===== ImGui::TableOpenContextMenu @ 00082aac =====
/* ImGui::TableOpenContextMenu(int) */

undefined1  [16]
ImGui::TableOpenContextMenu
          (undefined1 param_1_00 [16],float param_2,undefined4 param_3,float param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 extraout_q0 [16];
  uint local_14;
  
  puVar3 = *(uint **)(&DAT_00004de8 + _GImGui);
  local_14 = param_5;
  if ((param_5 == 0xffffffff) && (puVar3[0x1d] != 0xffffffff)) {
    local_14 = puVar3[0x1d];
  }
  if (local_14 == puVar3[0x1b]) {
    local_14 = 0xffffffff;
  }
  bVar1 = false;
  if (-2 < (int)local_14) {
    bVar1 = (int)local_14 < (int)puVar3[0x1b];
  }
  if (!bVar1) {
    ___assert_rtn("TableOpenContextMenu","imgui_tables.cpp",0xcd2,
                  "column_n >= -1 && column_n < table->ColumnsCount");
  }
  if ((puVar3[1] & 7) != 0) {
    *(undefined1 *)((long)puVar3 + 0x23b) = 1;
    *(short *)(puVar3 + 0x89) = (short)local_14;
    *(short *)((long)puVar3 + 0x7a) = (short)puVar3[0x1e];
    uVar2 = ImHashStr((byte *)"##ContextMenu",0,*puVar3);
    param_1_00 = OpenPopupEx(extraout_q0,param_2,param_3,param_4,uVar2,0);
  }
  return param_1_00;
}

// ===== ImGui::TableDrawBorders @ 00082c08 =====
/* ImGui::TableDrawBorders(ImGuiTable*) */

void ImGui::TableDrawBorders(ImGuiTable *param_1)

{
  ImDrawList *pIVar1;
  float fVar2;
  uint uVar3;
  ulong uVar4;
  short *psVar5;
  float fVar6;
  undefined4 uVar7;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e4;
  ImVec2 IStack_d8;
  ImVec2 IStack_d0;
  float local_c8;
  ImVec2 IStack_c4;
  ImVec2 IStack_bc;
  ImVec2 IStack_b4;
  ImVec2 IStack_ac;
  ImVec2 IStack_a4;
  float local_9c;
  undefined4 local_98;
  uint local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  ImVec2 IStack_78;
  ImVec2 IStack_70;
  float local_68;
  undefined1 local_64;
  undefined1 local_63;
  char local_62;
  undefined1 local_61;
  uint *local_60;
  int local_58;
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  long local_40;
  ImDrawList *local_38;
  long local_30;
  ImGuiTable *local_28;
  
  local_30 = *(long *)(param_1 + 0x188);
  local_28 = param_1;
  uVar4 = ImRect::Overlaps((ImRect *)(*(long *)(param_1 + 0x180) + 0x248));
  if ((uVar4 & 1) != 0) {
    local_38 = *(ImDrawList **)(local_30 + 0x2a8);
    ImDrawListSplitter::SetCurrentChannel(*(ImDrawListSplitter **)(local_28 + 0x1a0),local_38,0);
    ImDrawList::PushClipRect(local_38,(float *)(local_28 + 0x140),(float *)(local_28 + 0x148),0);
    local_40 = ImGui::TableGetInstanceData(local_28,(int)*(short *)(local_28 + 0x78));
    local_44 = 0x3f800000;
    if (*(short *)(local_28 + 0x228) < 1) {
      local_e4 = *(float *)(local_28 + 0x114);
    }
    else {
      local_e4 = *(float *)(local_28 + 0x104);
    }
    local_f0 = ImMax<float>(*(float *)(local_28 + 0x104),local_e4 + *(float *)(local_28 + 0xe8));
    fVar6 = 1.0;
    if ((*(uint *)(local_28 + 4) & 0x100) == 0) {
      fVar6 = 0.0;
    }
    local_f0 = local_f0 + fVar6;
    local_4c = *(float *)(local_28 + 0x10c);
    local_48 = local_f0;
    if (((byte)local_28[0x23a] & 1) != 0) {
      if (*(short *)(local_28 + 0x228) < 1) {
        local_ec = *(float *)(local_28 + 0x114);
      }
      else {
        local_ec = *(float *)(local_28 + 0x104);
      }
      local_f0 = ImMin<float>(*(float *)(local_28 + 0x10c),local_ec + *(float *)(local_40 + 8));
    }
    local_50 = local_f0;
    if ((*(uint *)(local_28 + 4) >> 9 & 1) != 0) {
      for (local_54 = 0; (int)local_54 < *(int *)(local_28 + 0x6c); local_54 = local_54 + 1) {
        if ((*(uint *)(*(long *)(local_28 + 0x48) + (long)((int)local_54 >> 5) * 4) &
            1 << (ulong)(local_54 & 0x1f)) != 0) {
          psVar5 = (short *)ImSpan<short>::operator[]((int)local_28 + 0x28);
          local_58 = (int)*psVar5;
          local_60 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
          pIVar1 = local_38;
          local_61 = *(short *)(local_28 + 0x20c) == local_58;
          local_62 = false;
          if (*(short *)(local_28 + 0x212) == local_58) {
            local_62 = *(short *)(local_28 + 0x7a) == *(short *)(local_28 + 0x78);
          }
          local_63 = (*local_60 & 0x40000020) == 0;
          local_64 = (int)*(short *)(local_28 + 0x22c) == local_54 + 1;
          if (((((float)local_60[3] <= *(float *)(local_28 + 0x128)) || ((bool)local_62 != false))
              && ((((short)local_60[0x16] != -1 || ((bool)local_63)) ||
                  (((*(uint *)(local_28 + 4) & 0xe000) == 0x4000 &&
                   ((*(uint *)(local_28 + 4) >> 0x10 & 1) == 0)))))) &&
             ((float)local_60[8] < (float)local_60[3])) {
            if (((((bool)local_61) || ((bool)local_62 != false)) || ((bool)local_64)) ||
               ((*(uint *)(local_28 + 4) & 0x1800) == 0)) {
              local_f8 = local_4c;
            }
            else {
              local_f8 = local_50;
            }
            local_68 = local_f8;
            if (local_48 < local_f8) {
              ImVec2::ImVec2((float)local_60[3],local_48,&IStack_70);
              ImVec2::ImVec2((float)local_60[3],local_68,&IStack_78);
              uVar3 = TableGetColumnBorderCol((long)local_28,local_54,local_58);
              ImDrawList::AddLine(1.0,pIVar1,&IStack_70.field0_0x0,&IStack_78.field0_0x0,uVar3);
            }
          }
        }
      }
    }
    pIVar1 = local_38;
    if ((*(uint *)(local_28 + 4) & 0x500) != 0) {
      uStack_88 = *(undefined8 *)(local_28 + 0xf8);
      local_90 = *(undefined8 *)(local_28 + 0xf0);
      local_94 = *(uint *)(local_28 + 0xa4);
      if ((*(uint *)(local_28 + 4) & 0x500) == 0x500) {
        uVar7 = 0x3f800000;
        ImVec2::ImVec2(1.0,1.0,&IStack_a4);
        local_9c = operator+((float *)&uStack_88,&IStack_a4.field0_0x0);
        local_98 = uVar7;
        ImDrawList::AddRect(0.0,1.0,pIVar1,(float *)&local_90,&local_9c,local_94,0);
      }
      else if ((*(uint *)(local_28 + 4) >> 10 & 1) == 0) {
        if ((*(uint *)(local_28 + 4) >> 8 & 1) != 0) {
          local_90._4_4_ = (float)((ulong)local_90 >> 0x20);
          fVar6 = local_90._4_4_;
          fVar2 = (float)uStack_88;
          ImVec2::ImVec2(fVar2,fVar6,&IStack_bc);
          ImDrawList::AddLine(1.0,pIVar1,(float *)&local_90,&IStack_bc.field0_0x0,local_94);
          pIVar1 = local_38;
          ImVec2::ImVec2((float)local_90,uStack_88._4_4_,&IStack_c4);
          ImDrawList::AddLine(1.0,pIVar1,&IStack_c4.field0_0x0,(float *)&uStack_88,local_94);
        }
      }
      else {
        uStack_88._4_4_ = (float)((ulong)uStack_88 >> 0x20);
        fVar6 = uStack_88._4_4_;
        fVar2 = (float)local_90;
        ImVec2::ImVec2(fVar2,fVar6,&IStack_ac);
        ImDrawList::AddLine(1.0,pIVar1,(float *)&local_90,&IStack_ac.field0_0x0,local_94);
        pIVar1 = local_38;
        ImVec2::ImVec2((float)uStack_88,local_90._4_4_,&IStack_b4);
        ImDrawList::AddLine(1.0,pIVar1,&IStack_b4.field0_0x0,(float *)&uStack_88,local_94);
      }
    }
    pIVar1 = local_38;
    if ((((*(uint *)(local_28 + 4) >> 7 & 1) != 0) &&
        (*(float *)(local_28 + 0x80) < *(float *)(local_28 + 0xfc))) &&
       ((local_c8 = *(float *)(local_28 + 0x80), *(float *)(local_28 + 0x134) <= local_c8 &&
        (local_c8 < *(float *)(local_28 + 0x13c))))) {
      ImVec2::ImVec2(*(float *)(local_28 + 0xac),local_c8,&IStack_d0);
      ImVec2::ImVec2(*(float *)(local_28 + 0xb0),local_c8,&IStack_d8);
      ImDrawList::AddLine(1.0,pIVar1,&IStack_d0.field0_0x0,&IStack_d8.field0_0x0,
                          *(uint *)(local_28 + 0xa8));
    }
    ImDrawList::PopClipRect(local_38);
  }
  return;
}

// ===== ImGui::TableMergeDrawChannels @ 00083328 =====
/* ImGui::TableMergeDrawChannels(ImGuiTable*) */

void ImGui::TableMergeDrawChannels
               (undefined1 param_1_00 [16],float param_2,undefined8 param_3,undefined4 param_4,
               long param_5)

{
  ushort uVar1;
  undefined8 uVar2;
  MergeGroup *pMVar3;
  bool bVar4;
  long lVar5;
  float *pfVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint local_210;
  uint local_1e0;
  MergeGroup *local_1c8;
  uint local_1b4;
  ImRect aIStack_1a0 [16];
  int *local_190;
  uint local_188;
  int local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  MergeGroup *local_170;
  int local_168;
  uint local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  int local_14c;
  undefined8 *local_148;
  undefined4 local_13c;
  ImRect aIStack_138 [16];
  undefined8 local_128;
  undefined8 uStack_120;
  MergeGroup *local_118;
  uint local_110;
  float local_10c;
  int *local_108;
  uint local_fc;
  int local_f8;
  int local_f4;
  uint *local_f0;
  uint local_e4;
  uint *local_e0;
  int local_d4;
  int local_d0;
  int local_cc;
  uint local_c8;
  byte local_c2;
  byte local_c1;
  int *local_c0;
  long local_b8;
  long local_b0;
  MergeGroup aMStack_a8 [8];
  undefined8 uStack_a0;
  int aiStack_98 [2];
  long alStack_90 [13];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_b8 = _GImGui;
  local_c0 = *(int **)(param_5 + 0x1a0);
  local_c1 = 0 < *(short *)(param_5 + 0x228);
  local_c2 = 0 < *(short *)(param_5 + 0x22c);
  local_b0 = param_5;
  if (*local_c0 != 0) {
    ___assert_rtn("TableMergeDrawChannels","imgui_tables.cpp",0x9a5,"splitter->_Current == 0");
  }
  local_c8 = 0;
  local_1c8 = aMStack_a8;
  do {
    TableMergeDrawChannels(ImGuiTable*)::MergeGroup::MergeGroup(local_1c8);
    local_1c8 = local_1c8 + 0x20;
  } while (local_1c8 != (MergeGroup *)&local_28);
  local_cc = *(int *)(local_b0 + 0x6c) * 2 + 4;
  local_d0 = ImBitArrayGetStorageSizeInBytes(local_cc);
  ImVector<char>::reserve((int)local_b8 + 0x61e8);
  _bzero(*(void **)(local_b8 + 0x61f0),(long)(local_d0 * 5));
  for (local_d4 = 0; local_d4 < 4; local_d4 = local_d4 + 1) {
    alStack_90[(long)local_d4 * 4] = *(long *)(local_b8 + 0x61f0) + (long)(local_d0 * local_d4);
  }
  local_e0 = (uint *)(*(long *)(local_b8 + 0x61f0) + (long)(local_d0 << 2));
  local_e4 = 0;
  do {
    if (*(int *)(local_b0 + 0x6c) <= (int)local_e4) {
      if (local_c8 != 0) {
        local_13c = 2;
        ImVector<ImDrawChannel>::resize((int)local_b8 + 0x4e40);
        local_148 = *(undefined8 **)(local_b8 + 0x4e48);
        ImBitArraySetBitRange(local_e0,2,local_c0[1]);
        ImBitArrayClearBit(local_e0,(uint)*(ushort *)(local_b0 + 0x234));
        bVar4 = true;
        if ((local_c1 & 1) != 0) {
          bVar4 = *(short *)(local_b0 + 0x234) != 1;
        }
        if (!bVar4) {
          ___assert_rtn("TableMergeDrawChannels","imgui_tables.cpp",0xa07,
                        "has_freeze_v == false || table->Bg2DrawChannelUnfrozen != TABLE_DRAW_CHANNEL_BG2_FROZEN"
                       );
        }
        local_14c = 3;
        if ((local_c1 & 1) == 0) {
          local_14c = 2;
        }
        local_14c = local_c0[1] - local_14c;
        uStack_158 = *(undefined8 *)(local_b0 + 0x168);
        local_160 = *(undefined8 *)(local_b0 + 0x160);
        for (local_164 = 0; (int)local_164 < 4; local_164 = local_164 + 1) {
          local_168 = aiStack_98[(long)(int)local_164 * 8];
          if (local_168 != 0) {
            local_170 = aMStack_a8 + (long)(int)local_164 * 0x20;
            uStack_178 = (&uStack_a0)[(long)(int)local_164 * 4];
            local_180 = *(undefined8 *)local_170;
            if (((local_164 & 1) == 0) || ((local_c2 & 1) == 0)) {
              param_2 = (float)local_160;
              fVar10 = ImMin<float>((float)local_180,(float)local_160);
              local_180 = CONCAT44(local_180._4_4_,fVar10);
            }
            if (((local_164 >> 1 & 1) == 0) || ((local_c1 & 1) == 0)) {
              param_2 = local_160._4_4_;
              fVar10 = ImMin<float>(local_180._4_4_,local_160._4_4_);
              local_180 = CONCAT44(fVar10,(float)local_180);
            }
            if ((local_164 & 1) != 0) {
              param_2 = (float)uStack_158;
              fVar10 = ImMax<float>((float)uStack_178,(float)uStack_158);
              uStack_178 = CONCAT44(uStack_178._4_4_,fVar10);
            }
            if (((local_164 >> 1 & 1) != 0) && ((*(uint *)(local_b0 + 4) >> 0x11 & 1) == 0)) {
              param_2 = uStack_158._4_4_;
              fVar10 = ImMax<float>(uStack_178._4_4_,uStack_158._4_4_);
              uStack_178 = CONCAT44(fVar10,(float)uStack_178);
            }
            local_14c = local_14c - *(int *)(local_170 + 0x10);
            for (local_184 = 0; local_184 < local_d0 >> 2; local_184 = local_184 + 1) {
              local_e0[local_184] =
                   local_e0[local_184] &
                   (*(uint *)(*(long *)(local_170 + 0x18) + (long)local_184 * 4) ^ 0xffffffff);
            }
            for (local_188 = 0; (int)local_188 < local_c0[1] && local_168 != 0;
                local_188 = local_188 + 1) {
              iVar9 = (int)local_188 >> 5;
              if ((*(uint *)(*(long *)(local_170 + 0x18) + (long)iVar9 * 4) &
                  1 << (ulong)(local_188 & 0x1f)) != 0) {
                *(uint *)(*(long *)(local_170 + 0x18) + (long)iVar9 * 4) =
                     *(uint *)(*(long *)(local_170 + 0x18) + (long)iVar9 * 4) &
                     (1 << (ulong)(local_188 & 0x1f) ^ 0xffffffffU);
                local_168 = local_168 + -1;
                local_190 = (int *)ImVector<ImDrawChannel>::operator[]((int)local_c0 + 8);
                local_210 = 0;
                fVar10 = param_2;
                uVar13 = param_4;
                if (*local_190 == 1) {
                  pfVar6 = (float *)ImVector<ImDrawCmd>::operator[]((int)local_190);
                  ImRect::ImRect(aIStack_1a0,pfVar6);
                  local_210 = ImRect::Contains((ImRect *)&local_180);
                  fVar10 = param_2;
                  uVar13 = param_4;
                }
                if ((local_210 & 1) == 0) {
                  ___assert_rtn("TableMergeDrawChannels","imgui_tables.cpp",0xa30,
                                "channel->_CmdBuffer.Size == 1 && merge_clip_rect.Contains(ImRect(channel->_CmdBuffer[0].ClipRect))"
                               );
                }
                uVar11 = ImRect::ToVec4();
                uVar12 = (undefined4)param_3;
                param_2 = fVar10;
                param_4 = uVar13;
                puVar7 = (undefined8 *)ImVector<ImDrawCmd>::operator[]((int)local_190);
                puVar7[1] = CONCAT44(uVar13,uVar12);
                *puVar7 = CONCAT44(fVar10,uVar11);
                uVar2 = *(undefined8 *)local_190;
                local_148[1] = *(undefined8 *)(local_190 + 2);
                *local_148 = uVar2;
                uVar2 = *(undefined8 *)(local_190 + 4);
                local_148[3] = *(undefined8 *)(local_190 + 6);
                local_148[2] = uVar2;
                local_148 = local_148 + 4;
              }
            }
          }
          puVar7 = local_148;
          if ((local_164 == 1) && ((local_c1 & 1) != 0)) {
            local_148 = local_148 + 4;
            puVar8 = (undefined8 *)ImVector<ImDrawChannel>::operator[]((int)local_c0 + 8);
            uVar2 = *puVar8;
            puVar7[1] = puVar8[1];
            *puVar7 = uVar2;
            uVar2 = puVar8[2];
            puVar7[3] = puVar8[3];
            puVar7[2] = uVar2;
          }
        }
        for (local_1b4 = 0; (int)local_1b4 < local_c0[1] && local_14c != 0;
            local_1b4 = local_1b4 + 1) {
          if ((local_e0[(int)local_1b4 >> 5] & 1 << (ulong)(local_1b4 & 0x1f)) != 0) {
            puVar7 = (undefined8 *)ImVector<ImDrawChannel>::operator[]((int)local_c0 + 8);
            uVar2 = *puVar7;
            local_148[1] = puVar7[1];
            *local_148 = uVar2;
            uVar2 = puVar7[2];
            local_148[3] = puVar7[3];
            local_148[2] = uVar2;
            local_14c = local_14c + -1;
            local_148 = local_148 + 4;
          }
        }
        if (local_148 !=
            (undefined8 *)(*(long *)(local_b8 + 0x4e48) + (long)*(int *)(local_b8 + 0x4e40) * 0x20))
        {
          ___assert_rtn("TableMergeDrawChannels","imgui_tables.cpp",0xa44,
                        "dst_tmp == g.DrawChannelsTempMergeBuffer.Data + g.DrawChannelsTempMergeBuffer.Size"
                       );
        }
        _memcpy((void *)(*(long *)(local_c0 + 4) + 0x40),*(void **)(local_b8 + 0x4e48),
                (long)(local_c0[1] + -2) << 5);
      }
      if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
        ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
      }
      return;
    }
    if ((*(uint *)(*(long *)(local_b0 + 0x58) + (long)((int)local_e4 >> 5) * 4) &
        1 << (ulong)(local_e4 & 0x1f)) != 0) {
      local_f0 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_b0 + 0x18);
      local_f4 = 2;
      if ((local_c1 & 1) == 0) {
        local_f4 = 1;
      }
      for (local_f8 = 0; local_f8 < local_f4; local_f8 = local_f8 + 1) {
        if (local_f8 == 0) {
          uVar1 = *(ushort *)((long)local_f0 + 0x5e);
        }
        else {
          uVar1 = (ushort)local_f0[0x18];
        }
        local_1e0 = (uint)uVar1;
        local_fc = local_1e0;
        local_108 = (int *)ImVector<ImDrawChannel>::operator[]((int)local_c0 + 8);
        if (((0 < *local_108) && (lVar5 = ImVector<ImDrawCmd>::back(), *(int *)(lVar5 + 0x20) == 0))
           && (lVar5 = ImVector<ImDrawCmd>::back(), *(long *)(lVar5 + 0x28) == 0)) {
          ImVector<ImDrawCmd>::pop_back();
        }
        if (*local_108 == 1) {
          if ((*local_f0 >> 8 & 1) == 0) {
            if ((local_c1 & 1) == 0) {
              local_10c = ImMax<float>((float)local_f0[0x11],(float)local_f0[0x12]);
            }
            else if (local_f8 == 0) {
              local_10c = ImMax<float>((float)local_f0[0x10],(float)local_f0[0x12]);
            }
            else {
              local_10c = (float)local_f0[0x11];
            }
            param_2 = (float)local_f0[10];
            if (param_2 < local_10c) goto LAB_00083840;
          }
          bVar4 = false;
          if ((local_c2 & 1) != 0) {
            bVar4 = (int)local_e4 < (int)*(short *)(local_b0 + 0x22c);
          }
          iVar9 = 0;
          if ((local_c1 & 1) == 0 || local_f8 != 0) {
            iVar9 = 2;
          }
          local_110 = (uint)!bVar4 + iVar9;
          if (local_cc <= (int)local_fc) {
            ___assert_rtn("TableMergeDrawChannels","imgui_tables.cpp",0x9dd,
                          "channel_no < max_draw_channels");
          }
          local_118 = aMStack_a8 + (long)(int)local_110 * 0x20;
          if (aiStack_98[(long)(int)local_110 * 8] == 0) {
            param_2 = 3.4028235e+38;
            param_4 = 0xff7fffff;
            param_3 = 0xff7fffff;
            ImRect::ImRect(3.4028235e+38,3.4028235e+38,-3.4028235e+38,-3.4028235e+38,
                           (ImRect *)&local_128);
            *(undefined8 *)(local_118 + 8) = uStack_120;
            *(undefined8 *)local_118 = local_128;
          }
          ImBitArraySetBit(*(uint **)(local_118 + 0x18),local_fc);
          pMVar3 = local_118;
          *(int *)(local_118 + 0x10) = *(int *)(local_118 + 0x10) + 1;
          pfVar6 = (float *)ImVector<ImDrawCmd>::operator[]((int)local_108);
          ImRect::ImRect(aIStack_138,pfVar6);
          ImRect::Add((ImRect *)pMVar3);
          local_c8 = local_c8 | 1 << (ulong)(local_110 & 0x1f);
        }
LAB_00083840:
      }
      *(undefined2 *)(local_f0 + 0x17) = 0xffff;
    }
    local_e4 = local_e4 + 1;
  } while( true );
}

// ===== ImGui::TableSaveSettings @ 00083e58 =====
/* ImGui::TableSaveSettings(ImGuiTable*) */

void ImGui::TableSaveSettings(int *param_1)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int local_50;
  float local_4c;
  int local_40;
  float *local_38;
  uint *local_30;
  int *local_28;
  
  *(undefined1 *)((long)param_1 + 0x23e) = 0;
  lVar2 = _GImGui;
  if (((uint)param_1[1] >> 4 & 1) == 0) {
    local_28 = TableGetBoundSettings(param_1);
    if (local_28 == (int *)0x0) {
      local_28 = TableSettingsCreate(*param_1,param_1[0x1b]);
      iVar3 = ImChunkStream<ImGuiTableSettings>::offset_from_ptr
                        ((ImGuiTableSettings *)(lVar2 + 0x5f60));
      param_1[0x19] = iVar3;
    }
    *(short *)(local_28 + 3) = (short)param_1[0x1b];
    if (*local_28 != *param_1) {
      ___assert_rtn("TableSaveSettings","imgui_tables.cpp",0xdb1,"settings->ID == table->ID");
    }
    bVar1 = false;
    if ((int)(short)local_28[3] == param_1[0x1b]) {
      bVar1 = (short)local_28[3] <= *(short *)((long)local_28 + 0xe);
    }
    if (!bVar1) {
      ___assert_rtn("TableSaveSettings","imgui_tables.cpp",0xdb2,
                    "settings->ColumnsCount == table->ColumnsCount && settings->ColumnsCountMax >= settings->ColumnsCount"
                   );
    }
    local_30 = *(uint **)(param_1 + 6);
    local_38 = (float *)ImGuiTableSettings::GetColumnSettings();
    bVar1 = false;
    local_28[1] = 0;
    for (local_40 = 0; local_40 < param_1[0x1b]; local_40 = local_40 + 1) {
      if ((*local_30 >> 3 & 1) == 0) {
        local_4c = (float)local_30[4];
      }
      else {
        local_4c = (float)local_30[6];
      }
      *local_38 = local_4c;
      *(short *)(local_38 + 2) = (short)local_40;
      *(undefined2 *)((long)local_38 + 10) = *(undefined2 *)((long)local_30 + 0x52);
      *(undefined2 *)(local_38 + 3) = *(undefined2 *)((long)local_30 + 0x5a);
      *(byte *)((long)local_38 + 0xe) =
           *(byte *)((long)local_38 + 0xe) & 0xfc | *(byte *)((long)local_30 + 0x6d) & 3;
      *(byte *)((long)local_38 + 0xe) =
           *(byte *)((long)local_38 + 0xe) & 0xfb | (*(byte *)((long)local_30 + 99) & 1) << 2;
      *(byte *)((long)local_38 + 0xe) =
           *(byte *)((long)local_38 + 0xe) & 0xf7 | ((*local_30 & 8) != 0) << 3;
      if ((*local_30 >> 3 & 1) == 0) {
        bVar1 = true;
      }
      if (local_4c != (float)local_30[7]) {
        local_28[1] = local_28[1] | 1;
      }
      if (*(short *)((long)local_30 + 0x52) != local_40) {
        local_28[1] = local_28[1] | 2;
      }
      if (*(short *)((long)local_30 + 0x5a) != -1) {
        local_28[1] = local_28[1] | 8;
      }
      if ((bool)(*(byte *)((long)local_30 + 99) & 1) != ((*local_30 & 2) == 0)) {
        local_28[1] = local_28[1] | 4;
      }
      local_30 = local_30 + 0x1c;
      local_38 = local_38 + 4;
    }
    local_28[1] = local_28[1] & param_1[1];
    if (bVar1) {
      local_50 = param_1[0x39];
    }
    else {
      local_50 = 0;
    }
    local_28[2] = local_50;
    MarkIniSettingsDirty();
  }
  return;
}

// ===== ImGui::TableSetupColumn @ 0008423c =====
/* ImGui::TableSetupColumn(char const*, int, float, unsigned int) */

void ImGui::TableSetupColumn(float param_1,char *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined2 uVar2;
  uint *puVar3;
  size_t sVar4;
  byte bVar5;
  long lVar6;
  float local_58;
  uint local_1c;
  
  lVar6 = *(long *)(&DAT_00004de8 + _GImGui);
  if (lVar6 == 0) {
    ___assert_rtn("TableSetupColumn","imgui_tables.cpp",0x5e6,
                  "table != __null && \"Need to call TableSetupColumn() after BeginTable()!\"");
  }
  if ((*(byte *)(lVar6 + 0x236) & 1) != 0) {
    ___assert_rtn("TableSetupColumn","imgui_tables.cpp",0x5e7,
                  "table->IsLayoutLocked == false && \"Need to call call TableSetupColumn() before first row!\""
                 );
  }
  if ((param_3 & 0xf000000) != 0) {
    ___assert_rtn("TableSetupColumn","imgui_tables.cpp",0x5e8,
                  "(flags & ImGuiTableColumnFlags_StatusMask_) == 0 && \"Illegal to pass StatusMask values to TableSetupColumn()\""
                 );
  }
  if ((int)*(short *)(lVar6 + 0x206) < *(int *)(lVar6 + 0x6c)) {
    puVar3 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)lVar6 + 0x18);
    *(short *)(lVar6 + 0x206) = *(short *)(lVar6 + 0x206) + 1;
    if (((((*(byte *)(lVar6 + 0x243) & 1) != 0) && ((param_3 & 0x18) == 0)) &&
        ((param_3 >> 0x18 & 1) == 0)) && (0.0 < param_1)) {
      ___assert_rtn("TableSetupColumn","imgui_tables.cpp",0x5f5,
                    "init_width_or_weight <= 0.0f && \"Can only specify width/weight if sizing policy is set explicitly in either Table or Column.\""
                   );
    }
    local_1c = param_3;
    if ((((param_3 & 0x18) == 0) && (0.0 < param_1)) &&
       (((*(uint *)(lVar6 + 4) & 0xe000) == 0x2000 || ((*(uint *)(lVar6 + 4) & 0xe000) == 0x4000))))
    {
      local_1c = param_3 | 0x10;
    }
    if ((local_1c >> 0x12 & 1) != 0) {
      local_1c = local_1c | 0x1000;
      *(short *)(lVar6 + 0x208) = *(short *)(lVar6 + 0x208) + 1;
    }
    TableSetupColumnFlags(lVar6,puVar3,local_1c);
    puVar3[0xc] = param_4;
    uVar1 = *puVar3;
    puVar3[7] = (uint)param_1;
    if ((*(byte *)(lVar6 + 0x238) & 1) != 0) {
      if (((float)puVar3[4] < 0.0) && ((float)puVar3[6] < 0.0)) {
        if (((uVar1 >> 4 & 1) != 0) && (0.0 < param_1)) {
          puVar3[4] = (uint)param_1;
        }
        if ((uVar1 >> 3 & 1) != 0) {
          local_58 = param_1;
          if (param_1 <= 0.0) {
            local_58 = -1.0;
          }
          puVar3[6] = (uint)local_58;
        }
        if (0.0 < param_1) {
          *(undefined1 *)((long)puVar3 + 0x6b) = 0;
        }
      }
      if (((uVar1 >> 1 & 1) != 0) && ((*(uint *)(lVar6 + 0x60) >> 2 & 1) == 0)) {
        *(undefined1 *)(puVar3 + 0x19) = 0;
        *(undefined1 *)((long)puVar3 + 99) = 0;
      }
      if (((uVar1 >> 2 & 1) != 0) && ((*(uint *)(lVar6 + 0x60) >> 3 & 1) == 0)) {
        *(undefined2 *)((long)puVar3 + 0x5a) = 0;
        bVar5 = 2;
        if ((*puVar3 & 0x8000) == 0) {
          bVar5 = 1;
        }
        *(byte *)((long)puVar3 + 0x6d) = *(byte *)((long)puVar3 + 0x6d) & 0xfc | bVar5;
      }
    }
    *(undefined2 *)(puVar3 + 0x14) = 0xffff;
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      uVar2 = ImGuiTextBuffer::size();
      *(undefined2 *)(puVar3 + 0x14) = uVar2;
      sVar4 = _strlen(param_2);
      ImGuiTextBuffer::append((ImGuiTextBuffer *)(lVar6 + 400),param_2,(long)(param_2 + sVar4 + 1));
    }
  }
  else if (*(int *)(lVar6 + 0x6c) <= (int)*(short *)(lVar6 + 0x206)) {
    ___assert_rtn("TableSetupColumn","imgui_tables.cpp",0x5eb,
                  "(table->DeclColumnsCount < table->ColumnsCount) && \"Called TableSetupColumn() too many times!\""
                 );
  }
  return;
}

// ===== ImGui::TableSetupScrollFreeze @ 00084738 =====
/* ImGui::TableSetupScrollFreeze(int, int) */

void ImGui::TableSetupScrollFreeze(uint param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  short *psVar3;
  long lVar4;
  long lVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  long lVar8;
  int local_2c;
  
  lVar8 = *(long *)(&DAT_00004de8 + _GImGui);
  if (lVar8 == 0) {
    ___assert_rtn("TableSetupScrollFreeze","imgui_tables.cpp",0x62f,
                  "table != __null && \"Need to call TableSetupColumn() after BeginTable()!\"");
  }
  if ((*(byte *)(lVar8 + 0x236) & 1) != 0) {
    ___assert_rtn("TableSetupScrollFreeze","imgui_tables.cpp",0x630,
                  "table->IsLayoutLocked == false && \"Need to call TableSetupColumn() before first row!\""
                 );
  }
  if (0x1ff < param_1) {
    ___assert_rtn("TableSetupScrollFreeze","imgui_tables.cpp",0x631,"columns >= 0 && columns < 512")
    ;
  }
  if (param_2 < 0x80) {
    if ((*(uint *)(lVar8 + 4) >> 0x18 & 1) == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = ImMin<int>(param_1,*(int *)(lVar8 + 0x6c));
      uVar1 = (undefined2)iVar2;
    }
    *(undefined2 *)(lVar8 + 0x22a) = uVar1;
    if (*(float *)(*(long *)(lVar8 + 0x188) + 0x8c) == 0.0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(lVar8 + 0x22a);
    }
    *(undefined2 *)(lVar8 + 0x22c) = uVar1;
    if ((*(uint *)(lVar8 + 4) >> 0x19 & 1) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (undefined2)param_2;
    }
    *(undefined2 *)(lVar8 + 0x226) = uVar1;
    if (*(float *)(*(long *)(lVar8 + 0x188) + 0x90) == 0.0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(lVar8 + 0x226);
    }
    *(undefined2 *)(lVar8 + 0x228) = uVar1;
    *(bool *)(lVar8 + 0x242) = *(short *)(lVar8 + 0x228) == 0;
    for (local_2c = 0; local_2c < *(short *)(lVar8 + 0x22a); local_2c = local_2c + 1) {
      iVar2 = (int)lVar8;
      psVar3 = (short *)ImSpan<short>::operator[](iVar2 + 0x28);
      if ((*psVar3 != local_2c) && ((int)*(short *)(lVar8 + 0x22a) <= (int)*psVar3)) {
        ImSpan<short>::operator[](iVar2 + 0x28);
        lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
        ImSpan<short>::operator[](iVar2 + 0x28);
        lVar5 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
        ImSwap<short>((undefined2 *)(lVar4 + 0x52),(undefined2 *)(lVar5 + 0x52));
        puVar6 = (undefined2 *)ImSpan<short>::operator[](iVar2 + 0x28);
        puVar7 = (undefined2 *)ImSpan<short>::operator[](iVar2 + 0x28);
        ImSwap<short>(puVar6,puVar7);
      }
    }
    return;
  }
  ___assert_rtn("TableSetupScrollFreeze","imgui_tables.cpp",0x632,"rows >= 0 && rows < 128");
}

// ===== ImMin<int> @ 00084af8 =====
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

// ===== ImSwap<short> @ 00084b3c =====
/* void ImSwap<short>(short&, short&) */

void ImSwap<short>(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}

// ===== ImGui::TableGetColumnCount @ 00084b78 =====
/* ImGui::TableGetColumnCount() */

undefined4 ImGui::TableGetColumnCount(void)

{
  undefined4 local_14;
  
  if (*(long *)(&DAT_00004de8 + _GImGui) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = *(undefined4 *)(*(long *)(&DAT_00004de8 + _GImGui) + 0x6c);
  }
  return local_14;
}

// ===== ImGui::TableGetColumnName @ 00084bcc =====
/* ImGui::TableGetColumnName(int) */

char * ImGui::TableGetColumnName(int param_1)

{
  long lVar1;
  int local_1c;
  char *local_18;
  
  lVar1 = *(long *)(&DAT_00004de8 + _GImGui);
  if (lVar1 == 0) {
    local_18 = (char *)0x0;
  }
  else {
    local_1c = param_1;
    if (param_1 < 0) {
      local_1c = *(int *)(lVar1 + 0x74);
    }
    local_18 = TableGetColumnName(lVar1,local_1c);
  }
  return local_18;
}

// ===== ImGui::TableGetColumnName @ 00084c4c =====
/* ImGui::TableGetColumnName(ImGuiTable const*, int) */

char * ImGui::TableGetColumnName(long param_1,int param_2)

{
  long lVar1;
  char *local_18;
  
  if (((*(byte *)(param_1 + 0x236) & 1) == 0) && (*(short *)(param_1 + 0x206) <= param_2)) {
    local_18 = "";
  }
  else {
    lVar1 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
    if (*(short *)(lVar1 + 0x50) == -1) {
      local_18 = "";
    }
    else {
      local_18 = (char *)ImVector<char>::operator[]((int)param_1 + 400);
    }
  }
  return local_18;
}

// ===== ImSpan<ImGuiTableColumn>::operator[] @ 00084cfc =====
/* ImSpan<ImGuiTableColumn>::operator[](int) const */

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
    ___assert_rtn("operator[]","imgui_internal.h",0x274,"p >= Data && p < DataEnd");
  }
  return uVar1;
}

// ===== ImVector<char>::operator[] @ 00084da8 =====
/* ImVector<char>::operator[](int) const */

long __thiscall ImVector<char>::operator[](ImVector<char> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x786,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1;
}

// ===== ImGui::TableSetColumnEnabled @ 00084e40 =====
/* ImGui::TableSetColumnEnabled(int, bool) */

void ImGui::TableSetColumnEnabled(int param_1,byte param_2)

{
  bool bVar1;
  long lVar2;
  int local_14;
  
  lVar2 = *(long *)(&DAT_00004de8 + _GImGui);
  if (lVar2 == 0) {
    ___assert_rtn("TableSetColumnEnabled","imgui_tables.cpp",0x67c,"table != __null");
  }
  if (lVar2 != 0) {
    if ((*(uint *)(lVar2 + 4) >> 2 & 1) == 0) {
      ___assert_rtn("TableSetColumnEnabled","imgui_tables.cpp",0x67f,
                    "table->Flags & ImGuiTableFlags_Hideable");
    }
    local_14 = param_1;
    if (param_1 < 0) {
      local_14 = *(int *)(lVar2 + 0x74);
    }
    bVar1 = false;
    if (-1 < local_14) {
      bVar1 = local_14 < *(int *)(lVar2 + 0x6c);
    }
    if (!bVar1) {
      ___assert_rtn("TableSetColumnEnabled","imgui_tables.cpp",0x682,
                    "column_n >= 0 && column_n < table->ColumnsCount");
    }
    lVar2 = ImSpan<ImGuiTableColumn>::operator[]((int)lVar2 + 0x18);
    *(byte *)(lVar2 + 100) = param_2 & 1;
  }
  return;
}

// ===== ImGui::TableGetColumnFlags @ 00084f94 =====
/* ImGui::TableGetColumnFlags(int) */

undefined4 ImGui::TableGetColumnFlags(int param_1)

{
  undefined4 *puVar1;
  long lVar2;
  int local_18;
  undefined4 local_14;
  
  lVar2 = *(long *)(&DAT_00004de8 + _GImGui);
  if (lVar2 == 0) {
    local_14 = 0;
  }
  else {
    local_18 = param_1;
    if (param_1 < 0) {
      local_18 = *(int *)(lVar2 + 0x74);
    }
    if (local_18 == *(int *)(lVar2 + 0x6c)) {
      local_14 = 0x8000000;
      if (*(short *)(lVar2 + 0x20a) != local_18) {
        local_14 = 0;
      }
    }
    else {
      puVar1 = (undefined4 *)ImSpan<ImGuiTableColumn>::operator[]((int)lVar2 + 0x18);
      local_14 = *puVar1;
    }
  }
  return local_14;
}

// ===== ImGui::TableGetCellBgRect @ 00085058 =====
/* ImGui::TableGetCellBgRect(ImGuiTable const*, int) */

undefined4 ImGui::TableGetCellBgRect(long param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined4 local_20 [4];
  
  lVar1 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
  fVar2 = *(float *)(lVar1 + 0xc);
  fVar3 = ImMax<float>(*(float *)(lVar1 + 8),*(float *)(param_1 + 0x110));
  fVar2 = ImMin<float>(fVar2,*(float *)(param_1 + 0x118));
  ImRect::ImRect(fVar3,*(float *)(param_1 + 0x7c),fVar2,*(float *)(param_1 + 0x80),
                 (ImRect *)local_20);
  return local_20[0];
}

// ===== ImGui::TableGetInstanceID @ 000850fc =====
/* ImGui::TableGetInstanceID(ImGuiTable*, int) */

undefined4 ImGui::TableGetInstanceID(ImGuiTable *param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ImGui::TableGetInstanceData(param_1,param_2);
  return *puVar1;
}

// ===== ImGui::TableGetHoveredColumn @ 0008512c =====
/* ImGui::TableGetHoveredColumn() */

int ImGui::TableGetHoveredColumn(void)

{
  int local_4;
  
  if (*(long *)(&DAT_00004de8 + _GImGui) == 0) {
    local_4 = -1;
  }
  else {
    local_4 = (int)*(short *)(*(long *)(&DAT_00004de8 + _GImGui) + 0x20a);
  }
  return local_4;
}

// ===== ImGui::TableGetHoveredRow @ 00085180 =====
/* ImGui::TableGetHoveredRow() */

undefined4 ImGui::TableGetHoveredRow(void)

{
  long lVar1;
  ImGuiTable *pIVar2;
  undefined4 local_14;
  
  pIVar2 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  if (pIVar2 == (ImGuiTable *)0x0) {
    local_14 = 0xffffffff;
  }
  else {
    lVar1 = ImGui::TableGetInstanceData(pIVar2,(int)*(short *)(pIVar2 + 0x78));
    local_14 = *(undefined4 *)(lVar1 + 0x10);
  }
  return local_14;
}

// ===== ImGui::TableSetBgColor @ 000851f4 =====
/* ImGui::TableSetBgColor(int, unsigned int, int) */

void ImGui::TableSetBgColor(int param_1,int param_2,uint param_3)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  uint local_1c;
  int local_18;
  
  lVar3 = *(long *)(&DAT_00004de8 + _GImGui);
  if (param_1 == 0) {
    ___assert_rtn("TableSetBgColor","imgui_tables.cpp",0x6cc,"target != ImGuiTableBgTarget_None");
  }
  local_18 = param_2;
  if (param_2 == 0x1000000) {
    local_18 = 0;
  }
  if (param_1 - 1U < 2) {
    if (*(float *)(lVar3 + 0x7c) <= *(float *)(lVar3 + 300)) {
      if (param_3 != 0xffffffff) {
        ___assert_rtn("TableSetBgColor","imgui_tables.cpp",0x6e8,"column_n == -1");
      }
      *(int *)(lVar3 + 0x9c + (long)(int)(uint)(param_1 == 2) * 4) = local_18;
    }
  }
  else {
    if (param_1 != 3) {
      ___assert_rtn("TableSetBgColor","imgui_tables.cpp",0x6ee,"0");
    }
    if (*(float *)(lVar3 + 0x7c) <= *(float *)(lVar3 + 300)) {
      local_1c = param_3;
      if (param_3 == 0xffffffff) {
        local_1c = *(uint *)(lVar3 + 0x74);
      }
      if ((*(uint *)(*(long *)(lVar3 + 0x58) + (long)((int)local_1c >> 5) * 4) &
          1 << (ulong)(local_1c & 0x1f)) != 0) {
        if ((*(short *)(lVar3 + 0x22e) < 0) ||
           (lVar1 = ImSpan<ImGuiTableCellData>::operator[]((int)lVar3 + 0x38),
           (int)*(short *)(lVar1 + 4) != local_1c)) {
          *(short *)(lVar3 + 0x22e) = *(short *)(lVar3 + 0x22e) + 1;
        }
        piVar2 = (int *)ImSpan<ImGuiTableCellData>::operator[]((int)lVar3 + 0x38);
        *piVar2 = local_18;
        *(short *)(piVar2 + 1) = (short)local_1c;
      }
    }
  }
  return;
}

// ===== ImSpan<ImGuiTableCellData>::operator[] @ 0008543c =====
/* ImSpan<ImGuiTableCellData>::operator[](int) */

ulong __thiscall
ImSpan<ImGuiTableCellData>::operator[](ImSpan<ImGuiTableCellData> *this,int param_1)

{
  ulong uVar1;
  bool bVar2;
  
  uVar1 = *(long *)this + (long)param_1 * 8;
  bVar2 = false;
  if (*(ulong *)this <= uVar1) {
    bVar2 = uVar1 < *(ulong *)(this + 8);
  }
  if (!bVar2) {
    ___assert_rtn("operator[]","imgui_internal.h",0x273,"p >= Data && p < DataEnd");
  }
  return uVar1;
}

// ===== ImGui::TableGetRowIndex @ 000854e0 =====
/* ImGui::TableGetRowIndex() */

undefined4 ImGui::TableGetRowIndex(void)

{
  undefined4 local_4;
  
  if (*(long *)(&DAT_00004de8 + _GImGui) == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined4 *)(*(long *)(&DAT_00004de8 + _GImGui) + 0x70);
  }
  return local_4;
}

// ===== ImGui::TableNextRow @ 00085530 =====
/* ImGui::TableNextRow(int, float) */

void ImGui::TableNextRow(undefined1 param_1_00 [16],undefined4 param_2,float param_3,float param_4,
                        uint param_5)

{
  undefined1 auVar1 [16];
  long lVar2;
  ImGuiTable *pIVar3;
  float fVar4;
  float extraout_s0;
  float fVar5;
  undefined4 uVar6;
  undefined4 extraout_var;
  undefined8 uVar7;
  undefined8 extraout_var_00;
  
  lVar2 = _GImGui;
  fVar4 = param_1_00._0_4_;
  uVar6 = param_1_00._4_4_;
  uVar7 = param_1_00._8_8_;
  pIVar3 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  fVar5 = fVar4;
  if (((byte)pIVar3[0x236] & 1) == 0) {
    TableUpdateLayout(pIVar3);
    fVar5 = extraout_s0;
    uVar6 = extraout_var;
    uVar7 = extraout_var_00;
  }
  if (((byte)pIVar3[0x237] & 1) != 0) {
    auVar1._4_4_ = uVar6;
    auVar1._0_4_ = fVar5;
    auVar1._8_8_ = uVar7;
    TableEndRow(auVar1,param_2,param_3,param_4,pIVar3);
  }
  *(uint *)(pIVar3 + 0x94) =
       CONCAT22((short)*(undefined4 *)(pIVar3 + 0x94),*(undefined2 *)(pIVar3 + 0x94));
  *(uint *)(pIVar3 + 0x94) = *(uint *)(pIVar3 + 0x94) & 0xffff0000 | param_5 & 0xffff;
  *(undefined4 *)(pIVar3 + 0x88) = *(undefined4 *)(&DAT_00003950 + lVar2);
  *(float *)(pIVar3 + 0x84) = fVar4;
  TableBeginRow((long)pIVar3);
  *(float *)(pIVar3 + 0x80) = *(float *)(pIVar3 + 0x80) + *(float *)(pIVar3 + 0x88) * 2.0;
  fVar5 = ImMax<float>(*(float *)(pIVar3 + 0x80),*(float *)(pIVar3 + 0x7c) + fVar4);
  *(float *)(pIVar3 + 0x80) = fVar5;
  *(undefined1 *)(*(long *)(pIVar3 + 0x188) + 0xc3) = 1;
  return;
}

// ===== ImGui::TableBeginRow @ 00085654 =====
/* ImGui::TableBeginRow(ImGuiTable*) */

void ImGui::TableBeginRow(long param_1)

{
  uint uVar1;
  ImVec2 local_34;
  ImVec2 local_2c;
  undefined4 local_24;
  long local_20;
  long local_18;
  
  local_20 = *(long *)(param_1 + 0x188);
  local_18 = param_1;
  if ((*(byte *)(param_1 + 0x237) & 1) == 0) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xa0) = 0x1000000;
    *(undefined4 *)(param_1 + 0x9c) = 0x1000000;
    *(undefined2 *)(param_1 + 0x22e) = 0xffff;
    *(undefined1 *)(param_1 + 0x237) = 1;
    local_24 = *(undefined4 *)(param_1 + 0x80);
    if ((*(int *)(param_1 + 0x70) == 0) && (0 < *(short *)(param_1 + 0x228))) {
      local_24 = *(undefined4 *)(param_1 + 0xf4);
      *(undefined4 *)(local_20 + 0x114) = local_24;
    }
    *(undefined4 *)(param_1 + 0x80) = local_24;
    *(undefined4 *)(param_1 + 0x7c) = local_24;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(float *)(param_1 + 0x90) = *(float *)(local_20 + 0x154) - *(float *)(param_1 + 0xb4);
    *(undefined4 *)(local_20 + 0x14c) = 0;
    ImVec2::ImVec2(*(float *)(local_20 + 0x110),
                   *(float *)(local_20 + 0x114) + *(float *)(param_1 + 0x88),&local_2c);
    *(ImVec2 *)(local_20 + 0x118) = local_2c;
    ImVec2::ImVec2(0.0,0.0,&local_34);
    *(ImVec2 *)(local_20 + 0x138) = local_34;
    *(undefined8 *)(local_20 + 0x140) = *(undefined8 *)(local_20 + 0x138);
    *(undefined1 *)(local_20 + 0x151) = 0;
    *(undefined1 *)(local_20 + 0x150) = 0;
    *(undefined4 *)(local_20 + 300) = local_24;
    if ((*(uint *)(local_18 + 0x94) & 1) != 0) {
      uVar1 = GetColorU32(1.0,0x2a);
      TableSetBgColor(1,uVar1,0xffffffff);
      if (*(int *)(local_18 + 0x70) == 0) {
        *(undefined1 *)(local_18 + 0x23a) = 1;
      }
    }
    return;
  }
  ___assert_rtn("TableBeginRow","imgui_tables.cpp",0x723,"!table->IsInsideRow");
}

// ===== ImGui::TableEndCell @ 0008584c =====
/* ImGui::TableEndCell(ImGuiTable*) */

void ImGui::TableEndCell(undefined1 param_1_00 [16],undefined4 param_2,long param_3)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  undefined4 extraout_s0;
  float fVar4;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined8 local_38;
  undefined8 local_30;
  
  lVar2 = ImSpan<ImGuiTableColumn>::operator[]((int)param_3 + 0x18);
  lVar3 = *(long *)(param_3 + 0x188);
  if ((*(byte *)(lVar3 + 0x151) & 1) != 0) {
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    ErrorCheckUsingSetCursorPosToExtendParentBoundaries(auVar1,param_2);
  }
  if ((*(uint *)(param_3 + 0x94) & 1) == 0) {
    if ((*(byte *)(param_3 + 0x242) & 1) == 0) {
      local_38 = (float *)(lVar2 + 0x40);
    }
    else {
      local_38 = (float *)(lVar2 + 0x44);
    }
    local_30 = local_38;
  }
  else {
    local_30 = (float *)(lVar2 + 0x48);
  }
  fVar4 = ImMax<float>(*local_30,*(float *)(lVar3 + 0x128));
  *local_30 = fVar4;
  if ((*(byte *)(lVar2 + 0x62) & 1) != 0) {
    fVar4 = ImMax<float>(*(float *)(param_3 + 0x80),
                         *(float *)(lVar3 + 300) + *(float *)(param_3 + 0x88));
    *(float *)(param_3 + 0x80) = fVar4;
  }
  *(undefined4 *)(lVar2 + 0x3c) = *(undefined4 *)(lVar3 + 0x1cc);
  fVar4 = ImMax<float>(*(float *)(param_3 + 0x8c),*(float *)(lVar3 + 0x14c));
  *(float *)(param_3 + 0x8c) = fVar4;
  return;
}

// ===== ImGui::SetWindowClipRectBeforeSetChannel @ 00085984 =====
/* ImGui::SetWindowClipRectBeforeSetChannel(ImGuiWindow*, ImRect const&) */

void ImGui::SetWindowClipRectBeforeSetChannel
               (undefined1 param_1_00 [16],undefined4 param_2_00,undefined4 param_3,
               undefined4 param_4,long param_5,undefined8 *param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  
  uVar4 = ImRect::ToVec4();
  uVar2 = *param_6;
  *(undefined8 *)(param_5 + 0x250) = param_6[1];
  *(undefined8 *)(param_5 + 0x248) = uVar2;
  lVar3 = *(long *)(param_5 + 0x2a8);
  *(ulong *)(lVar3 + 0x90) = CONCAT44(param_4,param_3);
  *(ulong *)(lVar3 + 0x88) = CONCAT44(param_2_00,uVar4);
  puVar1 = (undefined8 *)
           (*(long *)(*(long *)(param_5 + 0x2a8) + 0x60) +
           (long)(*(int *)(*(long *)(param_5 + 0x2a8) + 0x58) + -1) * 0x10);
  puVar1[1] = CONCAT44(param_4,param_3);
  *puVar1 = CONCAT44(param_2_00,uVar4);
  return;
}

// ===== ImGui::TableGetColumnIndex @ 00085a04 =====
/* ImGui::TableGetColumnIndex() */

undefined4 ImGui::TableGetColumnIndex(void)

{
  undefined4 local_4;
  
  if (*(long *)(&DAT_00004de8 + _GImGui) == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined4 *)(*(long *)(&DAT_00004de8 + _GImGui) + 0x74);
  }
  return local_4;
}

// ===== ImGui::TableSetColumnIndex @ 00085a54 =====
/* ImGui::TableSetColumnIndex(int) */

byte ImGui::TableSetColumnIndex
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined4 param_3,
               undefined4 param_4,int param_5)

{
  undefined1 auVar1 [16];
  bool bVar2;
  long lVar3;
  undefined4 uVar4;
  undefined1 auVar5 [12];
  byte local_11;
  
  uVar4 = param_2._0_4_;
  auVar5 = param_2._4_12_;
  lVar3 = *(long *)(&DAT_00004de8 + _GImGui);
  if (lVar3 == 0) {
    local_11 = 0;
  }
  else {
    if (*(int *)(lVar3 + 0x74) != param_5) {
      if (*(int *)(lVar3 + 0x74) != -1) {
        param_1_00 = TableEndCell(param_1_00,uVar4,lVar3);
      }
      bVar2 = false;
      if (-1 < param_5) {
        bVar2 = *(int *)(lVar3 + 0x6c) != 0;
      }
      if (!bVar2) {
        ___assert_rtn("TableSetColumnIndex","imgui_tables.cpp",0x7ee,
                      "column_n >= 0 && table->ColumnsCount");
      }
      auVar1._4_12_ = auVar5;
      auVar1._0_4_ = uVar4;
      TableBeginCell(param_1_00,auVar1,param_3,param_4,lVar3,param_5);
    }
    lVar3 = ImSpan<ImGuiTableColumn>::operator[]((int)lVar3 + 0x18);
    local_11 = *(byte *)(lVar3 + 0x67) & 1;
  }
  return local_11;
}

// ===== ImGui::TableBeginCell @ 00085b7c =====
/* ImGui::TableBeginCell(ImGuiTable*, int) */

void ImGui::TableBeginCell
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined4 param_3,
               undefined4 param_4,long param_5,undefined4 param_6)

{
  long lVar1;
  uint *puVar2;
  long lVar3;
  uint uVar4;
  float fVar5;
  float local_3c;
  
  lVar1 = _GImGui;
  puVar2 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)param_5 + 0x18);
  lVar3 = *(long *)(param_5 + 0x188);
  *(undefined4 *)(param_5 + 0x74) = param_6;
  local_3c = (float)puVar2[0xd];
  if ((*puVar2 >> 0x10 & 1) != 0) {
    local_3c = local_3c + *(float *)(param_5 + 0x90);
  }
  *(float *)(lVar3 + 0x110) = local_3c;
  *(float *)(lVar3 + 0x114) = *(float *)(param_5 + 0x7c) + *(float *)(param_5 + 0x88);
  *(undefined4 *)(lVar3 + 0x128) = *(undefined4 *)(lVar3 + 0x110);
  fVar5 = *(float *)(lVar3 + 0x154);
  *(float *)(lVar3 + 0x158) = (local_3c - *(float *)(lVar3 + 0x28)) - fVar5;
  *(undefined4 *)(lVar3 + 0x118) = *(undefined4 *)(lVar3 + 0x110);
  *(undefined4 *)(lVar3 + 0x148) = *(undefined4 *)(param_5 + 0x8c);
  *(int *)(lVar3 + 0x168) = (int)*(char *)((long)puVar2 + 0x6a);
  *(undefined4 *)(lVar3 + 0x22c) = *(undefined4 *)(lVar3 + 0x114);
  *(uint *)(lVar3 + 0x228) = puVar2[0xd];
  *(uint *)(lVar3 + 0x230) = puVar2[0xe];
  uVar4 = puVar2[0xf];
  *(uint *)(lVar3 + 0x1cc) = uVar4;
  *(byte *)(lVar3 + 0xc3) = (byte)puVar2[0x1a] & 1;
  if ((puVar2[0x1a] & 1) != 0) {
    *(undefined4 *)(lVar1 + 0x4998) = 0;
    *(undefined4 *)(lVar1 + 0x49a0) = 0;
  }
  if ((*(uint *)(param_5 + 4) >> 0x14 & 1) == 0) {
    SetWindowClipRectBeforeSetChannel
              (ZEXT416(uVar4),fVar5,param_3,param_4,lVar3,(undefined8 *)(puVar2 + 8));
    ImDrawListSplitter::SetCurrentChannel
              (*(ImDrawListSplitter **)(param_5 + 0x1a0),*(ImDrawList **)(lVar3 + 0x2a8),
               (uint)(ushort)puVar2[0x17]);
  }
  else {
    ImDrawListSplitter::SetCurrentChannel
              (*(ImDrawListSplitter **)(param_5 + 0x1a0),*(ImDrawList **)(lVar3 + 0x2a8),2);
  }
  if (((*(byte *)(lVar1 + 0x5fc8) & 1) != 0) && ((puVar2[0x1a] & 1) == 0)) {
    LogRenderedText(lVar3 + 0x110,"|",(char *)0x0);
    *(undefined4 *)(lVar1 + 0x5ff8) = 0x7f7fffff;
  }
  return;
}

// ===== ImGui::TableNextColumn @ 00085dd4 =====
/* ImGui::TableNextColumn() */

byte ImGui::TableNextColumn
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  undefined4 uVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 uVar8;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 uVar9;
  undefined1 auVar10 [12];
  byte local_11;
  
  uVar9 = param_2._0_4_;
  auVar10 = param_2._4_12_;
  uVar6 = param_1._0_4_;
  uVar7 = param_1._4_4_;
  uVar8 = param_1._8_8_;
  lVar5 = *(long *)(&DAT_00004de8 + _GImGui);
  if (lVar5 == 0) {
    local_11 = 0;
  }
  else {
    if (((*(byte *)(lVar5 + 0x237) & 1) == 0) ||
       (*(int *)(lVar5 + 0x6c) <= *(int *)(lVar5 + 0x74) + 1)) {
      TableNextRow(ZEXT816(0),uVar9,param_3,param_4,0);
      auVar1._4_4_ = extraout_var_00;
      auVar1._0_4_ = extraout_s0_00;
      auVar1._8_8_ = extraout_var_02;
      auVar3._4_12_ = auVar10;
      auVar3._0_4_ = uVar9;
      TableBeginCell(auVar1,auVar3,param_3,param_4,lVar5,0);
    }
    else {
      if (*(int *)(lVar5 + 0x74) != -1) {
        TableEndCell(param_1,uVar9,lVar5);
        uVar6 = extraout_s0;
        uVar7 = extraout_var;
        uVar8 = extraout_var_01;
      }
      auVar2._4_4_ = uVar7;
      auVar2._0_4_ = uVar6;
      auVar2._8_8_ = uVar8;
      auVar4._4_12_ = auVar10;
      auVar4._0_4_ = uVar9;
      TableBeginCell(auVar2,auVar4,param_3,param_4,lVar5,*(int *)(lVar5 + 0x74) + 1);
    }
    lVar5 = ImSpan<ImGuiTableColumn>::operator[]((int)lVar5 + 0x18);
    local_11 = *(byte *)(lVar5 + 0x67) & 1;
  }
  return local_11;
}

// ===== ImGui::TableUpdateColumnsWeightFromWidth @ 00085ee0 =====
/* ImGui::TableUpdateColumnsWeightFromWidth(ImGuiTable*) */

void ImGui::TableUpdateColumnsWeightFromWidth(long param_1)

{
  bool bVar1;
  uint *puVar2;
  int local_34;
  int local_24;
  float local_20;
  float local_1c;
  
  bVar1 = false;
  if (*(short *)(param_1 + 0x220) != -1) {
    bVar1 = *(short *)(param_1 + 0x222) != -1;
  }
  if (!bVar1) {
    ___assert_rtn("TableUpdateColumnsWeightFromWidth","imgui_tables.cpp",0x90b,
                  "table->LeftMostStretchedColumn != -1 && table->RightMostStretchedColumn != -1");
  }
  local_1c = 0.0;
  local_20 = 0.0;
  for (local_24 = 0; local_24 < *(int *)(param_1 + 0x6c); local_24 = local_24 + 1) {
    puVar2 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
    if (((*(byte *)((long)puVar2 + 0x62) & 1) != 0) && ((*puVar2 >> 3 & 1) != 0)) {
      if ((float)puVar2[6] <= 0.0) {
        ___assert_rtn("TableUpdateColumnsWeightFromWidth","imgui_tables.cpp",0x915,
                      "column->StretchWeight > 0.0f");
      }
      local_1c = local_1c + (float)puVar2[6];
      local_20 = local_20 + (float)puVar2[4];
    }
  }
  if (local_1c <= 0.0 || local_20 <= 0.0) {
    ___assert_rtn("TableUpdateColumnsWeightFromWidth","imgui_tables.cpp",0x919,
                  "visible_weight > 0.0f && visible_width > 0.0f");
  }
  local_34 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x6c) <= local_34) {
      return;
    }
    puVar2 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
    if ((((*(byte *)((long)puVar2 + 0x62) & 1) != 0) && ((*puVar2 >> 3 & 1) != 0)) &&
       (puVar2[6] = (uint)(((float)puVar2[4] / local_20) * local_1c), (float)puVar2[6] <= 0.0))
    break;
    local_34 = local_34 + 1;
  }
  ___assert_rtn("TableUpdateColumnsWeightFromWidth","imgui_tables.cpp",0x922,
                "column->StretchWeight > 0.0f");
}

// ===== ImGui::TableSetColumnWidthAutoAll @ 00086158 =====
/* ImGui::TableSetColumnWidthAutoAll(ImGuiTable*) */

void ImGui::TableSetColumnWidthAutoAll(long param_1)

{
  uint *puVar1;
  int local_1c;
  
  for (local_1c = 0; local_1c < *(int *)(param_1 + 0x6c); local_1c = local_1c + 1) {
    puVar1 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
    if (((*(byte *)((long)puVar1 + 0x62) & 1) != 0) || ((*puVar1 >> 3 & 1) != 0)) {
      *(undefined1 *)(puVar1 + 0x1b) = 1;
      *(undefined1 *)((long)puVar1 + 0x6b) = 2;
    }
  }
  return;
}

// ===== ImGui::TablePushBackgroundChannel @ 000861f8 =====
/* ImGui::TablePushBackgroundChannel() */

void ImGui::TablePushBackgroundChannel
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar2 = *(long *)(_GImGui + 0x4008);
  lVar3 = *(long *)(&DAT_00004de8 + _GImGui);
  uVar4 = *(undefined8 *)*(undefined1 (*) [16])(lVar2 + 0x248);
  auVar1 = *(undefined1 (*) [16])(lVar2 + 0x248);
  *(undefined8 *)(lVar3 + 0x178) = *(undefined8 *)(lVar2 + 0x250);
  *(undefined8 *)(lVar3 + 0x170) = uVar4;
  SetWindowClipRectBeforeSetChannel
            (auVar1,param_2,param_3,param_4,lVar2,(undefined8 *)(lVar3 + 0x150));
  ImDrawListSplitter::SetCurrentChannel
            (*(ImDrawListSplitter **)(lVar3 + 0x1a0),*(ImDrawList **)(lVar2 + 0x2a8),
             (uint)*(ushort *)(lVar3 + 0x232));
  return;
}

// ===== ImGui::TablePopBackgroundChannel @ 00086278 =====
/* ImGui::TablePopBackgroundChannel() */

void ImGui::TablePopBackgroundChannel
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 extraout_q0 [16];
  
  lVar2 = *(long *)(_GImGui + 0x4008);
  lVar3 = *(long *)(&DAT_00004de8 + _GImGui);
  lVar1 = ImSpan<ImGuiTableColumn>::operator[]((int)lVar3 + 0x18);
  SetWindowClipRectBeforeSetChannel
            (extraout_q0,param_2,param_3,param_4,lVar2,(undefined8 *)(lVar3 + 0x170));
  ImDrawListSplitter::SetCurrentChannel
            (*(ImDrawListSplitter **)(lVar3 + 0x1a0),*(ImDrawList **)(lVar2 + 0x2a8),
             (uint)*(ushort *)(lVar1 + 0x5c));
  return;
}

// ===== ImGui::TableMergeDrawChannels(ImGuiTable*)::MergeGroup::MergeGroup @ 000862fc =====
/* MergeGroup() */

MergeGroup * __thiscall
ImGui::TableMergeDrawChannels(ImGuiTable*)::MergeGroup::MergeGroup(MergeGroup *this)

{
  MergeGroup(this);
  return this;
}

// ===== ImBitArraySetBitRange @ 00086328 =====
/* ImBitArraySetBitRange(unsigned int*, int, int) */

void ImBitArraySetBitRange(long param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 local_20;
  undefined4 local_c;
  
  uVar1 = param_3 - 1;
  for (local_c = param_2; (int)local_c <= (int)uVar1; local_c = local_c + 0x20 & 0xffffffe0) {
    if ((int)(local_c | 0x1f) < (int)uVar1) {
      local_20 = 0x1f;
    }
    else {
      local_20 = uVar1 & 0x1f;
    }
    *(uint *)(param_1 + (long)((int)local_c >> 5) * 4) =
         *(uint *)(param_1 + (long)((int)local_c >> 5) * 4) |
         (int)(1L << local_20 + 1) - 1U & ((int)(1L << (local_c & 0x1f)) - 1U ^ 0xffffffff);
  }
  return;
}

// ===== ImBitArrayClearBit @ 00086404 =====
/* ImBitArrayClearBit(unsigned int*, int) */

void ImBitArrayClearBit(long param_1,uint param_2)

{
  *(uint *)(param_1 + (long)((int)param_2 >> 5) * 4) =
       *(uint *)(param_1 + (long)((int)param_2 >> 5) * 4) &
       (1 << (ulong)(param_2 & 0x1f) ^ 0xffffffffU);
  return;
}

// ===== TableGetColumnBorderCol @ 00086448 =====
/* TableGetColumnBorderCol(ImGuiTable*, int, int) */

uint TableGetColumnBorderCol(long param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint local_14;
  
  bVar1 = false;
  if (*(short *)(param_1 + 0x212) == param_3) {
    bVar1 = *(short *)(param_1 + 0x7a) == *(short *)(param_1 + 0x78);
  }
  if ((bVar1) || (*(short *)(param_1 + 0x20c) == param_3)) {
    iVar2 = 0x1d;
    if (!bVar1) {
      iVar2 = 0x1c;
    }
    local_14 = ImGui::GetColorU32(1.0,iVar2);
  }
  else if (((int)*(short *)(param_1 + 0x22c) == param_2 + 1) ||
          ((*(uint *)(param_1 + 4) & 0x1800) != 0)) {
    local_14 = *(uint *)(param_1 + 0xa4);
  }
  else {
    local_14 = *(uint *)(param_1 + 0xa8);
  }
  return local_14;
}

// ===== ImGui::TableGetSortSpecs @ 00086574 =====
/* ImGui::TableGetSortSpecs() */

ImGuiTable * ImGui::TableGetSortSpecs(void)

{
  ImGuiTable *local_18;
  
  local_18 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  if (local_18 == (ImGuiTable *)0x0) {
    ___assert_rtn("TableGetSortSpecs","imgui_tables.cpp",0xabe,"table != __null");
  }
  if ((*(uint *)(local_18 + 4) >> 3 & 1) == 0) {
    local_18 = (ImGuiTable *)0x0;
  }
  else {
    if (((byte)local_18[0x236] & 1) == 0) {
      TableUpdateLayout(local_18);
    }
    TableSortSpecsBuild((long)local_18);
    local_18 = local_18 + 0x1f0;
  }
  return local_18;
}

// ===== ImGui::TableFixColumnSortDirection @ 00086628 =====
/* ImGui::TableFixColumnSortDirection(ImGuiTable*, ImGuiTableColumn*) */

void ImGui::TableFixColumnSortDirection(long param_1,long param_2)

{
  uint uVar1;
  
  if ((*(short *)(param_2 + 0x5a) != -1) &&
     ((1 << (ulong)(*(byte *)(param_2 + 0x6d) & 3) & (uint)(*(byte *)(param_2 + 0x6d) >> 4)) == 0))
  {
    uVar1 = TableGetColumnAvailSortDirection(param_2,0);
    *(byte *)(param_2 + 0x6d) = *(byte *)(param_2 + 0x6d) & 0xfc | (byte)uVar1 & 3;
    *(undefined1 *)(param_1 + 0x239) = 1;
  }
  return;
}

// ===== TableGetColumnAvailSortDirection @ 000866bc =====
/* TableGetColumnAvailSortDirection(ImGuiTableColumn*, int) */

uint TableGetColumnAvailSortDirection(long param_1,uint param_2)

{
  if ((int)(*(byte *)(param_1 + 0x6d) >> 2 & 3) <= (int)param_2) {
    ___assert_rtn("TableGetColumnAvailSortDirection","imgui_tables.cpp",0xacd,
                  "n < column->SortDirectionsAvailCount");
  }
  return (int)(uint)*(byte *)(param_1 + 0x6e) >> ((param_2 & 0xf) << 1) & 3;
}

// ===== ImGui::TableGetColumnNextSortDirection @ 00086738 =====
/* ImGui::TableGetColumnNextSortDirection(ImGuiTableColumn*) */

uint ImGui::TableGetColumnNextSortDirection(long param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint local_24;
  uint local_14;
  
  if ((*(byte *)(param_1 + 0x6d) >> 2 & 3) == 0) {
    ___assert_rtn("TableGetColumnNextSortDirection","imgui_tables.cpp",0xae0,
                  "column->SortDirectionsAvailCount > 0");
  }
  if (*(short *)(param_1 + 0x5a) == -1) {
    local_14 = TableGetColumnAvailSortDirection(param_1,0);
  }
  else {
    local_24 = 0;
    while( true ) {
      if (2 < (int)local_24) {
        ___assert_rtn("TableGetColumnNextSortDirection","imgui_tables.cpp",0xae6,"0");
      }
      bVar1 = *(byte *)(param_1 + 0x6d);
      uVar3 = TableGetColumnAvailSortDirection(param_1,local_24);
      if ((bVar1 & 3) == uVar3) break;
      local_24 = local_24 + 1;
    }
    bVar1 = *(byte *)(param_1 + 0x6d) >> 2;
    uVar3 = bVar1 & 3;
    iVar2 = 0;
    if ((bVar1 & 3) != 0) {
      iVar2 = (int)(local_24 + 1) / (int)uVar3;
    }
    local_14 = TableGetColumnAvailSortDirection(param_1,(local_24 + 1) - iVar2 * uVar3);
  }
  return local_14;
}

// ===== ImGui::TableSetColumnSortDirection @ 00086868 =====
/* ImGui::TableSetColumnSortDirection(int, int, bool) */

void ImGui::TableSetColumnSortDirection(undefined8 param_1,int param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  short local_58;
  int local_44;
  int local_38;
  short local_32;
  byte local_19;
  
  lVar5 = *(long *)(&DAT_00004de8 + _GImGui);
  local_19 = param_3;
  if ((*(uint *)(lVar5 + 4) >> 0x1a & 1) == 0) {
    local_19 = 0;
  }
  if (((*(uint *)(lVar5 + 4) >> 0x1b & 1) == 0) && (param_2 == 0)) {
    ___assert_rtn("TableSetColumnSortDirection","imgui_tables.cpp",0xaf4,
                  "sort_direction != ImGuiSortDirection_None");
  }
  local_32 = 0;
  iVar1 = (int)lVar5;
  if ((local_19 & 1) != 0) {
    for (local_38 = 0; local_38 < *(int *)(lVar5 + 0x6c); local_38 = local_38 + 1) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      iVar2 = ImMax<short>(local_32,*(short *)(lVar3 + 0x5a));
      local_32 = (short)iVar2;
    }
  }
  lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
  *(byte *)(lVar3 + 0x6d) = *(byte *)(lVar3 + 0x6d) & 0xfc | (byte)param_2 & 3;
  if ((*(byte *)(lVar3 + 0x6d) & 3) == 0) {
    *(undefined2 *)(lVar3 + 0x5a) = 0xffff;
  }
  else if ((*(short *)(lVar3 + 0x5a) == -1) || ((local_19 & 1) == 0)) {
    if ((local_19 & 1) == 0) {
      local_58 = 0;
    }
    else {
      local_58 = local_32 + 1;
    }
    *(short *)(lVar3 + 0x5a) = local_58;
  }
  for (local_44 = 0; local_44 < *(int *)(lVar5 + 0x6c); local_44 = local_44 + 1) {
    lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
    if ((lVar4 != lVar3) && ((local_19 & 1) == 0)) {
      *(undefined2 *)(lVar4 + 0x5a) = 0xffff;
    }
    TableFixColumnSortDirection(lVar5,lVar4);
  }
  *(undefined1 *)(lVar5 + 0x23e) = 1;
  *(undefined1 *)(lVar5 + 0x239) = 1;
  return;
}

// ===== ImMax<short> @ 00086ac4 =====
/* short ImMax<short>(short, short) */

int ImMax<short>(short param_1,short param_2)

{
  if (param_2 <= param_1) {
    param_2 = param_1;
  }
  return (int)param_2;
}

// ===== ImGui::TableSortSpecsSanitize @ 00086b0c =====
/* ImGui::TableSortSpecsSanitize(ImGuiTable*) */

void ImGui::TableSortSpecsSanitize(long param_1)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  int local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  ulong local_48;
  int local_2c;
  ulong local_28;
  uint local_1c;
  
  if ((*(uint *)(param_1 + 4) >> 3 & 1) == 0) {
    ___assert_rtn("TableSortSpecsSanitize","imgui_tables.cpp",0xb0f,
                  "table->Flags & ImGuiTableFlags_Sortable");
  }
  local_1c = 0;
  local_28 = 0;
  for (local_2c = 0; iVar2 = (int)param_1, local_2c < *(int *)(param_1 + 0x6c);
      local_2c = local_2c + 1) {
    lVar5 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
    if ((*(short *)(lVar5 + 0x5a) != -1) && ((*(byte *)(lVar5 + 0x62) & 1) == 0)) {
      *(undefined2 *)(lVar5 + 0x5a) = 0xffff;
    }
    if (*(short *)(lVar5 + 0x5a) != -1) {
      local_1c = local_1c + 1;
      local_28 = local_28 | 1L << ((long)*(short *)(lVar5 + 0x5a) & 0x3fU);
      if (0x3f < (int)local_1c) {
        ___assert_rtn("TableSortSpecsSanitize","imgui_tables.cpp",0xb1d,
                      "sort_order_count < (int)sizeof(sort_order_mask) * 8");
      }
    }
  }
  bVar3 = false;
  if (1 < (int)local_1c) {
    bVar3 = (*(uint *)(param_1 + 4) & 0x4000000) == 0;
  }
  if ((1L << ((ulong)local_1c & 0x3f) != local_28 + 1) || (bVar3)) {
    local_48 = 0;
    local_4c = 0;
LAB_00086cd0:
    if (local_4c < (int)local_1c) {
      local_50 = 0xffffffff;
      for (local_54 = 0; (int)local_54 < *(int *)(param_1 + 0x6c); local_54 = local_54 + 1) {
        if (((local_48 & 1L << ((long)(int)local_54 & 0x3fU)) == 0) &&
           (lVar5 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18),
           *(short *)(lVar5 + 0x5a) != -1)) {
          if (local_50 != 0xffffffff) {
            lVar5 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
            sVar1 = *(short *)(lVar5 + 0x5a);
            lVar5 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
            if (*(short *)(lVar5 + 0x5a) <= sVar1) goto LAB_00086da4;
          }
          local_50 = local_54;
        }
LAB_00086da4:
      }
      if (local_50 == 0xffffffff) {
        ___assert_rtn("TableSortSpecsSanitize","imgui_tables.cpp",0xb2e,
                      "column_with_smallest_sort_order != -1");
      }
      local_48 = local_48 | 1L << ((ulong)local_50 & 0x3f);
      lVar5 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
      *(short *)(lVar5 + 0x5a) = (short)local_4c;
      if (!bVar3) goto LAB_00086ea8;
      local_1c = 1;
      for (local_58 = 0; (int)local_58 < *(int *)(param_1 + 0x6c); local_58 = local_58 + 1) {
        if (local_58 != local_50) {
          lVar5 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
          *(undefined2 *)(lVar5 + 0x5a) = 0xffff;
        }
      }
    }
  }
  if ((local_1c == 0) && ((*(uint *)(param_1 + 4) >> 0x1b & 1) == 0)) {
    for (local_5c = 0; local_5c < *(int *)(param_1 + 0x6c); local_5c = local_5c + 1) {
      puVar6 = (uint *)ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
      if (((*(byte *)((long)puVar6 + 0x62) & 1) != 0) && ((*puVar6 >> 9 & 1) == 0)) {
        local_1c = 1;
        *(undefined2 *)((long)puVar6 + 0x5a) = 0;
        uVar4 = TableGetColumnAvailSortDirection((long)puVar6,0);
        *(byte *)((long)puVar6 + 0x6d) = *(byte *)((long)puVar6 + 0x6d) & 0xfc | (byte)uVar4 & 3;
        break;
      }
    }
  }
  *(short *)(param_1 + 0x200) = (short)local_1c;
  return;
LAB_00086ea8:
  local_4c = local_4c + 1;
  goto LAB_00086cd0;
}

// ===== ImVector<ImGuiTableColumnSortSpecs>::resize @ 00086f94 =====
/* ImVector<ImGuiTableColumnSortSpecs>::resize(int) */

void __thiscall
ImVector<ImGuiTableColumnSortSpecs>::resize(ImVector<ImGuiTableColumnSortSpecs> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiTableColumnSortSpecs>::_grow_capacity((int)this);
    ImVector<ImGuiTableColumnSortSpecs>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImGui::TableGetHeaderRowHeight @ 00086ff8 =====
/* ImGui::TableGetHeaderRowHeight() */

float ImGui::TableGetHeaderRowHeight(undefined1 param_1 [16],float param_2)

{
  long lVar1;
  uint *puVar2;
  byte *pbVar3;
  long lVar4;
  uint local_28;
  float local_24;
  
  lVar1 = _GImGui;
  lVar4 = *(long *)(&DAT_00004de8 + _GImGui);
  local_24 = *(float *)(&DAT_00003d40 + _GImGui);
  for (local_28 = 0; (int)local_28 < *(int *)(lVar4 + 0x6c); local_28 = local_28 + 1) {
    if (((*(uint *)(*(long *)(lVar4 + 0x50) + (long)((int)local_28 >> 5) * 4) &
         1 << (ulong)(local_28 & 0x1f)) != 0) &&
       (puVar2 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)lVar4 + 0x18),
       (*puVar2 >> 0xc & 1) == 0)) {
      pbVar3 = (byte *)TableGetColumnName(lVar4,local_28);
      CalcTextSize(-1.0,pbVar3,(byte *)0x0,0);
      local_24 = ImMax<float>(local_24,param_2);
    }
  }
  return local_24 + *(float *)(&DAT_00003950 + lVar1) * 2.0;
}

// ===== ImGui::TableGetHeaderAngledMaxLabelWidth @ 00087118 =====
/* ImGui::TableGetHeaderAngledMaxLabelWidth() */

float ImGui::TableGetHeaderAngledMaxLabelWidth(void)

{
  long lVar1;
  uint *puVar2;
  byte *pbVar3;
  long lVar4;
  float fVar5;
  uint local_28;
  float local_24;
  
  lVar1 = _GImGui;
  lVar4 = *(long *)(&DAT_00004de8 + _GImGui);
  local_24 = 0.0;
  for (local_28 = 0; (int)local_28 < *(int *)(lVar4 + 0x6c); local_28 = local_28 + 1) {
    if (((*(uint *)(*(long *)(lVar4 + 0x50) + (long)((int)local_28 >> 5) * 4) &
         1 << (ulong)(local_28 & 0x1f)) != 0) &&
       (puVar2 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)lVar4 + 0x18),
       (*puVar2 >> 0x12 & 1) != 0)) {
      pbVar3 = (byte *)TableGetColumnName(lVar4,local_28);
      fVar5 = CalcTextSize(-1.0,pbVar3,(byte *)0x0,1);
      local_24 = ImMax<float>(local_24,fVar5);
    }
  }
  return local_24 + *(float *)(&DAT_0000394c + lVar1) * 2.0;
}

// ===== ImGui::TableHeadersRow @ 00087234 =====
/* ImGui::TableHeadersRow() */

void ImGui::TableHeadersRow
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  ImGuiTable *pIVar9;
  undefined4 uVar10;
  undefined4 extraout_s0;
  float fVar11;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar12;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 uVar13;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  byte *local_58;
  int local_38;
  
  fVar14 = param_2._0_4_;
  uVar16 = param_2._4_4_;
  uVar17 = param_2._8_8_;
  uVar10 = param_1._0_4_;
  uVar12 = param_1._4_4_;
  uVar13 = param_1._8_8_;
  pIVar9 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  if (pIVar9 == (ImGuiTable *)0x0) {
    ___assert_rtn("TableHeadersRow","imgui_tables.cpp",0xb9e,
                  "table != __null && \"Need to call TableHeadersRow() after BeginTable()!\"");
  }
  if (((byte)pIVar9[0x236] & 1) == 0) {
    TableUpdateLayout(pIVar9);
    uVar10 = extraout_s0;
    uVar12 = extraout_var;
    uVar13 = extraout_var_04;
  }
  auVar1._4_4_ = uVar12;
  auVar1._0_4_ = uVar10;
  auVar1._8_8_ = uVar13;
  fVar11 = TableGetHeaderRowHeight(auVar1,fVar14);
  TableNextRow(ZEXT416((uint)fVar11),fVar14,param_3,param_4,1);
  GetCursorScreenPos();
  if (((byte)pIVar9[0x249] & 1) == 0) {
    fVar15 = fVar14;
    uVar7 = TableGetColumnCount();
    uVar10 = extraout_s0_00;
    uVar12 = extraout_var_00;
    uVar13 = extraout_var_05;
    for (local_38 = 0; local_38 < (int)uVar7; local_38 = local_38 + 1) {
      auVar2._4_4_ = uVar12;
      auVar2._0_4_ = uVar10;
      auVar2._8_8_ = uVar13;
      auVar4._4_4_ = uVar16;
      auVar4._0_4_ = fVar15;
      auVar4._8_8_ = uVar17;
      bVar5 = TableSetColumnIndex(auVar2,auVar4,param_3,param_4,local_38);
      uVar10 = extraout_s0_01;
      uVar12 = extraout_var_01;
      uVar13 = extraout_var_06;
      if ((bVar5 & 1) != 0) {
        uVar8 = TableGetColumnFlags(local_38);
        if ((uVar8 >> 0xc & 1) == 0) {
          local_58 = (byte *)TableGetColumnName(local_38);
        }
        else {
          local_58 = (byte *)0xd0589;
        }
        PushID(local_38);
        auVar3._4_4_ = extraout_var_02;
        auVar3._0_4_ = extraout_s0_02;
        auVar3._8_8_ = extraout_var_07;
        TableHeader(auVar3,fVar15,param_3,param_4,local_58);
        PopID();
        uVar10 = extraout_s0_03;
        uVar12 = extraout_var_03;
        uVar13 = extraout_var_08;
      }
    }
    GetMousePos();
    bVar6 = IsMouseReleased(1);
    if ((((bVar6) && (uVar8 = TableGetHoveredColumn(), uVar8 == uVar7)) && (fVar14 <= fVar15)) &&
       (fVar15 < fVar14 + fVar11)) {
      TableOpenContextMenu(ZEXT416((uint)fVar15),fVar14 + fVar11,fVar11,param_4,uVar7);
    }
  }
  return;
}

// ===== ImGui::TableHeader @ 00087418 =====
/* ImGui::TableHeader(char const*) */

void ImGui::TableHeader(undefined1 param_1_00 [16],float param_2,float param_3,float param_4,
                       byte *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  ImGui *this;
  ImDrawList *pIVar10;
  float fVar11;
  float fVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  uint *local_158;
  uint *local_150;
  int local_148;
  float local_120;
  ImVec2 IStack_f8;
  uint local_f0;
  ImVec2 local_ec;
  ImVec2 local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  uint *local_d0;
  uint *local_c8;
  uint local_c0;
  byte local_bc;
  byte local_bb;
  byte local_ba;
  byte local_b9;
  ImVec2 IStack_b8;
  ImVec2 aIStack_b0 [2];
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
  undefined8 local_68;
  float local_60;
  float local_5c;
  byte *local_58;
  uint *local_50;
  uint local_44;
  long local_40;
  ImGuiWindow *local_38;
  long local_30;
  byte *local_28;
  
  local_30 = _GImGui;
  local_38 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if (((byte)local_38[0xc3] & 1) == 0) {
    local_40 = *(long *)(&DAT_00004de8 + _GImGui);
    local_28 = param_5;
    if (local_40 == 0) {
      ___assert_rtn("TableHeader","imgui_tables.cpp",0xbcb,
                    "table != __null && \"Need to call TableHeader() after BeginTable()!\"");
    }
    if (*(int *)(local_40 + 0x74) == -1) {
      ___assert_rtn("TableHeader","imgui_tables.cpp",0xbcc,"table->CurrentColumn != -1");
    }
    local_44 = *(uint *)(local_40 + 0x74);
    local_50 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_40 + 0x18);
    if (local_28 == (byte *)0x0) {
      local_28 = (byte *)0xd0589;
    }
    local_58 = (byte *)FindRenderedTextEnd((char *)local_28,(char *)0x0);
    local_60 = CalcTextSize(-1.0,local_28,local_58,1);
    local_68 = *(undefined8 *)(local_38 + 0x110);
    local_5c = param_2;
    local_78 = (float)TableGetCellBgRect(local_40);
    local_74 = param_2;
    local_70 = param_3;
    local_6c = param_4;
    local_7c = ImMax<float>(local_5c,*(float *)(local_40 + 0x84) - *(float *)(local_40 + 0x88) * 2.0
                           );
    local_80 = 0.0;
    local_84 = 0.0;
    local_85 = 0;
    local_8c = 0;
    local_90 = 0x3f266666;
    if (((*(uint *)(local_40 + 4) >> 3 & 1) != 0) && ((*local_50 >> 9 & 1) == 0)) {
      uVar13 = 0x3f266666;
      local_80 = ImTrunc(*(float *)(&DAT_0000392c + local_30) +
                         *(float *)(&DAT_00003d40 + local_30) * 0.65);
      if (*(short *)((long)local_50 + 0x5a) != -1) {
        local_85 = 1;
      }
      if (0 < *(short *)((long)local_50 + 0x5a)) {
        ImFormatString((char *)&local_8c,4,"%d");
        fVar11 = *(float *)(&DAT_00003944 + local_30);
        local_98 = CalcTextSize(-1.0,(byte *)&local_8c,(byte *)0x0,0);
        local_84 = fVar11 + local_98;
        local_94 = uVar13;
      }
    }
    local_9c = (float)local_68 + local_60 + local_84 + local_80;
    fVar11 = (float)local_50[0x12];
    if ((local_85 & 1) == 0) {
      local_120 = ImMin<float>(local_9c,local_70);
    }
    else {
      local_120 = local_70;
    }
    fVar11 = ImMax<float>(fVar11,local_120);
    local_50[0x12] = (uint)fVar11;
    fVar11 = ImMax<float>((float)local_50[0x13],local_9c);
    local_50[0x13] = (uint)fVar11;
    local_a0 = ImGuiWindow::GetID(local_38,local_28,0);
    fVar15 = local_70;
    fVar14 = local_74;
    fVar11 = local_78;
    fVar12 = ImMax<float>(local_6c,local_74 + local_7c + *(float *)(&DAT_00003950 + local_30) * 2.0)
    ;
    ImRect::ImRect(fVar11,fVar14,fVar15,fVar12,(ImRect *)aIStack_b0);
    fVar11 = local_7c;
    ImVec2::ImVec2(0.0,local_7c,&IStack_b8);
    ItemSize(-1.0,&IStack_b8.field0_0x0);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_04;
    bVar6 = ItemAdd(auVar1,fVar11,fVar15,fVar12,(ImRect *)aIStack_b0,local_a0,(ImRect *)0x0,0);
    if ((bVar6 & 1) != 0) {
      local_b9 = (int)*(short *)(local_40 + 0x20e) == local_44;
      auVar2._4_4_ = extraout_var_00;
      auVar2._0_4_ = extraout_s0_00;
      auVar2._8_8_ = extraout_var_05;
      local_bc = ButtonBehavior(auVar2,fVar11,fVar15,fVar12,&aIStack_b0[0].field0_0x0,local_a0,
                                &local_ba,&local_bb,0x1000);
      if ((((local_bb & 1) == 0) && ((local_ba & 1) == 0)) && ((local_b9 & 1) == 0)) {
        if ((*(uint *)(local_40 + 0x94) & 1) == 0) {
          uVar8 = GetColorU32(1.0,0x2a);
          TableSetBgColor(3,uVar8,*(uint *)(local_40 + 0x74));
        }
      }
      else {
        if ((local_bb & 1) == 0) {
          local_148 = 0x19;
          if ((local_ba & 1) == 0) {
            local_148 = 0x18;
          }
        }
        else {
          local_148 = 0x1a;
        }
        local_c0 = GetColorU32(1.0,local_148);
        TableSetBgColor(3,local_c0,*(uint *)(local_40 + 0x74));
      }
      RenderNavHighlight(aIStack_b0,local_a0,10);
      if ((local_bb & 1) != 0) {
        *(short *)(local_40 + 0x216) = (short)local_44;
      }
      *(float *)(local_38 + 0x114) =
           *(float *)(local_38 + 0x114) - *(float *)(&DAT_00003940 + local_30) * 0.5;
      if ((((local_bb & 1) != 0) && ((*(uint *)(local_40 + 4) >> 1 & 1) != 0)) &&
         ((bVar7 = IsMouseDragging(-1.0,0), bVar7 && ((*(byte *)(local_30 + 0x4d20) & 1) == 0)))) {
        *(short *)(local_40 + 0x218) = (short)local_44;
        *(undefined2 *)(local_40 + 0x7a) = *(undefined2 *)(local_40 + 0x78);
        if ((*(float *)(local_30 + 0xe8) < 0.0) && (*(float *)(local_30 + 0xe48) < local_78)) {
          if (*(short *)((long)local_50 + 0x56) == -1) {
            local_150 = (uint *)0x0;
          }
          else {
            local_150 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_40 + 0x18);
          }
          local_c8 = local_150;
          if (((local_150 != (uint *)0x0) && (((*local_50 | *local_150) >> 6 & 1) == 0)) &&
             ((short)local_50[0x15] < *(short *)(local_40 + 0x22a) ==
              (short)local_150[0x15] < *(short *)(local_40 + 0x22a))) {
            *(undefined2 *)(local_40 + 0x21a) = 0xffff;
          }
        }
        if ((0.0 < *(float *)(local_30 + 0xe8)) && (local_70 < *(float *)(local_30 + 0xe48))) {
          if ((short)local_50[0x16] == -1) {
            local_158 = (uint *)0x0;
          }
          else {
            local_158 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_40 + 0x18);
          }
          local_d0 = local_158;
          if (((local_158 != (uint *)0x0) && (((*local_50 | *local_158) >> 6 & 1) == 0)) &&
             ((short)local_50[0x15] < *(short *)(local_40 + 0x22a) ==
              (short)local_158[0x15] < *(short *)(local_40 + 0x22a))) {
            *(undefined2 *)(local_40 + 0x21a) = 1;
          }
        }
      }
      local_d4 = ImMax<float>((local_70 - local_80) - local_84,(float)local_68);
      if (((*(uint *)(local_40 + 4) >> 3 & 1) != 0) && ((*local_50 >> 9 & 1) == 0)) {
        if (*(short *)((long)local_50 + 0x5a) != -1) {
          fVar14 = (local_70 - local_80) - local_84;
          fVar11 = local_84;
          local_d8 = ImMax<float>(local_78,fVar14);
          local_dc = local_68._4_4_;
          if (0 < *(short *)((long)local_50 + 0x5a)) {
            uVar8 = GetColorU32(0.7,0);
            auVar3._4_4_ = extraout_var_01;
            auVar3._0_4_ = extraout_s0_01;
            auVar3._8_8_ = extraout_var_06;
            PushStyleColor(auVar3,fVar14,fVar11,fVar12,0,uVar8);
            ImVec2::ImVec2(local_d8 + *(float *)(&DAT_00003944 + local_30),local_dc,&local_e4);
            RenderText(local_e4.field0_0x0,local_e4.field1_0x4,(ImGui *)&local_8c,(ImGui *)0x0,1);
            PopStyleColor(1);
            local_d8 = local_d8 + local_84;
          }
          this = *(ImGui **)(local_38 + 0x2a8);
          ImVec2::ImVec2(local_d8,local_dc,&local_ec);
          uVar9 = GetColorU32(1.0,0);
          uVar8 = 2;
          if ((*(byte *)((long)local_50 + 0x6d) & 3) != 1) {
            uVar8 = 3;
          }
          RenderArrow(local_ec.field0_0x0,local_ec.field1_0x4,0.65,this,uVar9,uVar8);
        }
        if (((local_bc & 1) != 0) && ((int)*(short *)(local_40 + 0x218) != local_44)) {
          local_f0 = TableGetColumnNextSortDirection((long)local_50);
          TableSetColumnSortDirection((ulong)local_44,local_f0,*(byte *)(local_30 + 0xe65) & 1);
        }
      }
      pIVar10 = *(ImDrawList **)(local_38 + 0x2a8);
      ImVec2::ImVec2(local_d4,local_68._4_4_ + local_7c + *(float *)(&DAT_00003930 + local_30),
                     &IStack_f8);
      RenderTextEllipsis(local_d4,local_d4,pIVar10,(float *)&local_68,&IStack_f8.field0_0x0,local_28
                         ,local_58,(undefined8 *)&local_60);
      fVar14 = local_d4 - (float)local_68;
      fVar11 = (float)local_68;
      if (((fVar14 < local_60) && ((local_ba & 1) != 0)) && (*(int *)(local_30 + 0x406c) == 0)) {
        SetItemTooltip(ZEXT416((uint)local_60),ZEXT416((uint)fVar14),(float)local_68,fVar12,"%.*s");
      }
      bVar7 = IsMouseReleased(1);
      if ((bVar7) &&
         (auVar4._4_4_ = extraout_var_02, auVar4._0_4_ = extraout_s0_02,
         auVar4._8_8_ = extraout_var_07, bVar6 = IsItemHovered(auVar4,fVar14,fVar11,fVar12,0),
         (bVar6 & 1) != 0)) {
        auVar5._4_4_ = extraout_var_03;
        auVar5._0_4_ = extraout_s0_03;
        auVar5._8_8_ = extraout_var_08;
        TableOpenContextMenu(auVar5,fVar14,fVar11,fVar12,local_44);
      }
    }
  }
  return;
}

// ===== ImGui::TableAngledHeadersRow @ 00087f48 =====
/* ImGui::TableAngledHeadersRow() */

void ImGui::TableAngledHeadersRow
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               float param_4)

{
  TableAngledHeadersRowEx(*(float *)(&DAT_00003988 + _GImGui),0.0,param_3,param_4);
  return;
}

