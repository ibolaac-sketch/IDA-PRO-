// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui_tables.cpp

// ===== ImGui::TableAngledHeadersRowEx @ 00087f80 =====
/* ImGui::TableAngledHeadersRowEx(float, float) */

void ImGui::TableAngledHeadersRowEx
               (float param_1,float param_2,undefined1 param_3 [16],float param_4)

{
  ImGuiTable *pIVar1;
  ImGuiTable *pIVar2;
  undefined8 *puVar3;
  float *pfVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ImVec2 *pIVar8;
  uint uVar9;
  long lVar10;
  short *psVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float local_28c;
  float local_27c;
  ImVec2 *local_1f0;
  float local_1b4;
  float local_1a4;
  float local_19c;
  float local_198;
  ImVec2 local_184;
  ImVec2 IStack_17c;
  float local_174;
  float local_170;
  float local_16c [2];
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  ImVec2 IStack_154;
  float local_14c;
  float local_148;
  ImVec2 IStack_144;
  float local_13c;
  float local_138;
  ImRect aIStack_134 [8];
  float local_12c [2];
  float local_124;
  byte *local_120;
  float local_118;
  float local_110;
  ImVec2 local_108;
  ImVec2 local_100;
  uint *local_f8;
  int local_ec;
  uint local_e8;
  int local_e4;
  float local_e0;
  int local_dc;
  long local_d8;
  uint local_cc;
  ImRect aIStack_c8 [12];
  float local_bc;
  ImVec2 IStack_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  ImVec2 IStack_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  ImVec2 IStack_8c;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  byte local_71;
  ImVec2 *local_70;
  long local_68;
  ImGuiTable *local_60;
  long local_58;
  float local_50;
  float local_4c;
  ImVec2 local_48;
  ImVec2 local_40;
  undefined8 local_38;
  float local_30 [2];
  ImVec2 local_28;
  
  local_28 = *(ImVec2 *)PTR____stack_chk_guard_000e8010;
  local_58 = _GImGui;
  local_60 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  local_68 = *(long *)(_GImGui + 0x4008);
  local_70 = *(ImVec2 **)(local_68 + 0x2a8);
  local_50 = param_2;
  local_4c = param_1;
  if (local_60 == (ImGuiTable *)0x0) {
    ___assert_rtn("TableAngledHeadersRowEx","imgui_tables.cpp",0xc5e,
                  "table != __null && \"Need to call TableHeadersRow() after BeginTable()!\"");
  }
  if (*(int *)(local_60 + 0x70) != -1) {
    ___assert_rtn("TableAngledHeadersRowEx","imgui_tables.cpp",0xc5f,
                  "table->CurrentRow == -1 && \"Must be first row\"");
  }
  if (param_2 == 0.0) {
    local_50 = TableGetHeaderAngledMaxLabelWidth();
  }
  local_71 = local_4c < 0.0;
  local_4c = local_4c - 1.5707964;
  local_78 = (float)_cosf(local_4c);
  local_7c = (float)_sinf(local_4c);
  if ((local_71 & 1) == 0) {
    local_198 = local_78;
  }
  else {
    local_198 = (float)_cosf(local_4c + 3.1415927);
  }
  local_80 = local_198;
  if ((local_71 & 1) == 0) {
    local_19c = local_7c;
  }
  else {
    local_19c = (float)_sinf(local_4c + 3.1415927);
  }
  local_84 = local_19c;
  ImVec2::ImVec2(local_78,local_7c,&IStack_8c);
  fVar15 = *(float *)(&DAT_00003d40 + local_58);
  local_90 = fVar15 + *(float *)(local_60 + 0x88) * 2.0;
  local_1a4 = local_90;
  if ((local_71 & 1) == 0) {
    local_1a4 = -local_90;
  }
  ImVec2::ImVec2(local_50,local_1a4,&IStack_a4);
  fVar16 = local_7c;
  local_9c = ImRotate(local_78,local_7c,&IStack_a4.field0_0x0);
  local_94 = ABS(fVar16);
  fVar12 = -local_7c;
  uVar13 = 0;
  uVar14 = 0;
  local_98 = fVar16;
  local_ac = operator*(local_94 / fVar12,&IStack_8c.field0_0x0);
  *(float *)(local_60 + 0xe8) = local_94;
  if (local_7c == 0.0) {
    local_1b4 = 0.0;
    fVar16 = fVar12;
  }
  else {
    uVar13 = 0;
    uVar14 = 0;
    local_1b4 = local_78 / local_7c;
    fVar16 = local_7c;
  }
  *(float *)(local_60 + 0xec) = local_1b4;
  local_a8 = fVar12;
  TableNextRow(ZEXT416((uint)local_94),fVar16,fVar15,param_4,1);
  auVar5._4_4_ = extraout_var;
  auVar5._0_4_ = extraout_s0;
  auVar5._8_8_ = extraout_var_01;
  auVar7._4_4_ = uVar13;
  auVar7._0_4_ = fVar16;
  auVar7._8_8_ = uVar14;
  TableNextColumn(auVar5,auVar7,fVar15,param_4);
  ImDrawListSplitter::SetCurrentChannel
            (*(ImDrawListSplitter **)(local_60 + 0x1a0),(ImDrawList *)local_70,0);
  fVar15 = *(float *)(local_60 + 0x130);
  local_b0 = fVar15;
  if (0 < *(short *)(local_60 + 0x22c)) {
    lVar10 = ImSpan<ImGuiTableColumn>::operator[]((int)local_60 + 0x18);
    local_b0 = ImMax<float>(fVar15,*(float *)(lVar10 + 0xc));
  }
  TableSetBgColor(1,0,0xffffffff);
  PushClipRect((float *)(local_60 + 0x130),(float *)(local_60 + 0x138),0);
  pIVar8 = local_70;
  pIVar1 = local_60 + 0x130;
  pIVar2 = local_60 + 0x138;
  uVar9 = GetColorU32(0.25,0x2a);
  ImDrawList::AddRectFilled(0.0,(ImDrawList *)pIVar8,(float *)pIVar1,(float *)pIVar2,uVar9,0);
  ImVec2::ImVec2(local_b0,*(float *)(local_60 + 0x134),&IStack_b8);
  PushClipRect(&IStack_b8.field0_0x0,(float *)(local_60 + 0x138),1);
  fVar15 = *(float *)(local_60 + 0x134);
  fVar16 = *(float *)(local_60 + 0x118);
  fVar12 = *(float *)(local_68 + 0x114) + local_94;
  ImRect::ImRect(*(float *)(local_60 + 0x110),fVar15,fVar16,fVar12,aIStack_c8);
  local_cc = GetID((byte *)"##AngledHeaders");
  auVar6._4_4_ = extraout_var_00;
  auVar6._0_4_ = extraout_s0_00;
  auVar6._8_8_ = extraout_var_02;
  ButtonBehavior(auVar6,fVar15,fVar16,fVar12,(float *)aIStack_c8,local_cc,(byte *)0x0,
                 (undefined1 *)0x0,0);
  KeepAliveID(local_cc);
  local_d8 = ImGui::TableGetInstanceData(local_60,(int)*(short *)(local_60 + 0x78));
  local_dc = (int)*(short *)(local_60 + 0x20e);
  if ((((local_dc == -1) && (*(short *)(local_60 + 0x20a) != -1)) &&
      (*(int *)(local_d8 + 0x10) == 0)) &&
     ((*(short *)(local_60 + 0x20c) == -1 &&
      (((*(int *)(local_58 + 0x406c) == 0 || (*(uint *)(local_58 + 0x406c) == local_cc)) ||
       ((((byte)local_60[0x245] & 1) != 0 || ((*(byte *)(local_58 + 0x4d20) & 1) != 0)))))))) {
    local_dc = (int)*(short *)(local_60 + 0x20a);
  }
  local_e0 = 0.0;
  for (local_e4 = 0; local_e4 < 2; local_e4 = local_e4 + 1) {
    for (local_e8 = 0; (int)local_e8 < *(int *)(local_60 + 0x6c); local_e8 = local_e8 + 1) {
      if ((*(uint *)(*(long *)(local_60 + 0x48) + (long)((int)local_e8 >> 5) * 4) &
          1 << (ulong)(local_e8 & 0x1f)) != 0) {
        psVar11 = (short *)ImSpan<short>::operator[]((int)local_60 + 0x28);
        local_ec = (int)*psVar11;
        local_f8 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_60 + 0x18);
        if ((*local_f8 >> 0x12 & 1) != 0) {
          local_1f0 = &local_48;
          do {
            ImVec2::ImVec2(local_1f0);
            local_1f0 = local_1f0 + 1;
          } while (local_1f0 != &local_28);
          ImVec2::ImVec2((float)local_f8[3],local_bc,&local_100);
          local_48 = local_100;
          fVar15 = local_bc;
          ImVec2::ImVec2((float)local_f8[2],local_bc,&local_108);
          local_40 = local_108;
          local_110 = operator+(&local_40.field0_0x0,&local_ac);
          local_38 = CONCAT44(fVar15,local_110);
          local_118 = operator+(&local_48.field0_0x0,&local_ac);
          pIVar8 = local_70;
          if (local_e4 == 0) {
            local_30[0] = local_118;
            GetColorU32(1.0,0x2a);
            ImDrawList::AddQuadFilled(pIVar8);
            pIVar8 = local_70;
            if (local_ec == local_dc) {
              GetColorU32(1.0,0x18);
              ImDrawList::AddQuadFilled(pIVar8);
            }
            local_e0 = ImMax<float>(local_e0,local_30[0]);
            local_120 = (byte *)TableGetColumnName((long)local_60,local_ec);
            local_124 = local_50 - *(float *)(local_60 + 0x88) * local_7c;
            puVar3 = (undefined8 *)(local_68 + 0x248);
            pfVar4 = (float *)(local_68 + 0x248);
            if ((local_71 & 1) == 0) {
              local_27c = *(float *)(local_60 + 0xc0);
            }
            else {
              local_27c = 0.0;
            }
            fVar15 = local_90 + *(float *)(local_60 + 0x88);
            ImVec2::ImVec2(local_124 + local_27c,fVar15,&IStack_144);
            local_13c = operator+(pfVar4,&IStack_144.field0_0x0);
            local_138 = fVar15;
            ImRect::ImRect(aIStack_134,puVar3,(undefined8 *)&local_13c);
            local_14c = CalcTextSize(-1.0,local_120,(byte *)0x0,1);
            local_148 = fVar15;
            if ((local_71 & 1) == 0) {
              local_28c = *(float *)(local_60 + 0xc0);
            }
            else {
              local_28c = ImMax<float>(0.0,(local_50 - local_14c) - *(float *)(local_60 + 0xc0));
            }
            fVar15 = *(float *)(local_60 + 0x88);
            ImVec2::ImVec2(local_28c,fVar15,&IStack_154);
            pIVar8 = local_70;
            local_158 = local_70[6].field1_0x4;
            local_160 = operator+((float *)aIStack_134,&IStack_154.field0_0x0);
            local_15c = fVar15;
            RenderTextEllipsis(local_12c[0],local_12c[0],(ImDrawList *)pIVar8,&local_160,local_12c,
                               local_120,(byte *)0x0,(undefined8 *)&local_14c);
            local_164 = local_70[6].field1_0x4;
            local_16c[0] = (float)ImRect::GetBL();
            fVar15 = local_bc;
            ImVec2::ImVec2((float)local_f8[0xd],local_bc,&IStack_17c);
            if ((local_71 & 1) == 0) {
              fVar15 = 0.0;
              ImVec2::ImVec2(local_90,0.0,&local_184);
            }
            else {
              local_184.field0_0x0 = operator*(local_124,&IStack_8c.field0_0x0);
            }
            local_174 = operator+(&IStack_17c.field0_0x0,&local_184.field0_0x0);
            local_170 = fVar15;
            ShadeVertsTransformPos
                      (local_80,local_84,(long)local_70,(int)local_158,(int)local_164,local_16c,
                       &local_174);
          }
          pIVar8 = local_70;
          if (local_e4 == 1) {
            uVar9 = TableGetColumnBorderCol((long)local_60,local_e8,local_ec);
            ImDrawList::AddLine(1.0,(ImDrawList *)pIVar8,&local_48.field0_0x0,local_30,uVar9);
          }
        }
      }
    }
  }
  PopClipRect();
  PopClipRect();
  fVar15 = local_e0;
  lVar10 = ImSpan<ImGuiTableColumn>::operator[]((int)local_60 + 0x18);
  fVar15 = ImMax<float>(0.0,fVar15 - *(float *)(lVar10 + 0xc));
  *(float *)(*(long *)(local_60 + 0x10) + 8) = fVar15;
  if (*(long *)PTR____stack_chk_guard_000e8010 - (long)local_28 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - (long)local_28);
}

// ===== ImRotate @ 00088ae4 =====
/* ImRotate(ImVec2 const&, float, float) */

float ImRotate(float param_1,float param_2,float *param_3)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_3 * param_1 - param_3[1] * param_2,param_3[1] * param_1 + param_2 * *param_3
                 ,&local_18);
  return local_18.field0_0x0;
}

// ===== operator* @ 00088b58 =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, float) */

float operator*(float param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_2 * param_1,param_2[1] * param_1,&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::TableSettingsCreate @ 00088ba8 =====
/* ImGui::TableSettingsCreate(unsigned int, int) */

undefined4 * ImGui::TableSettingsCreate(undefined4 param_1,int param_2)

{
  long lVar1;
  undefined4 *puVar2;
  
  lVar1 = _GImGui;
  TableSettingsCalcChunkSize(param_2);
  puVar2 = (undefined4 *)ImChunkStream<ImGuiTableSettings>::alloc_chunk(lVar1 + 0x5f60);
  TableSettingsInit(puVar2,param_1,(short)param_2,param_2);
  return puVar2;
}

// ===== ImChunkStream<ImGuiTableSettings>::alloc_chunk @ 00088c18 =====
/* ImChunkStream<ImGuiTableSettings>::alloc_chunk(unsigned long) */

long __thiscall
ImChunkStream<ImGuiTableSettings>::alloc_chunk(ImChunkStream<ImGuiTableSettings> *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  ImVector<char>::resize((int)this);
  *(uint *)(*(long *)(this + 8) + (long)iVar1) = param_1 + 7U & 0xfffffffc;
  return *(long *)(this + 8) + (long)iVar1 + 4;
}

// ===== TableSettingsCalcChunkSize @ 00088ca0 =====
/* TableSettingsCalcChunkSize(int) */

long TableSettingsCalcChunkSize(int param_1)

{
  return (long)param_1 * 0x10 + 0x14;
}

// ===== TableSettingsInit @ 00088cbc =====
/* TableSettingsInit(ImGuiTableSettings*, unsigned int, int, int) */

void TableSettingsInit(undefined4 *param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  ImGuiTableSettings *this;
  ImGuiTableColumnSettings *this_00;
  int local_44;
  
  this = operator_new();
  ImGuiTableSettings::ImGuiTableSettings(this);
  ImGuiTableSettings::GetColumnSettings();
  for (local_44 = 0; local_44 < param_4; local_44 = local_44 + 1) {
    this_00 = operator_new(local_44 - param_4);
    ImGuiTableColumnSettings::ImGuiTableColumnSettings(this_00);
  }
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 3) = param_3;
  *(short *)((long)param_1 + 0xe) = (short)param_4;
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}

// ===== ImGui::TableSettingsFindByID @ 00088ddc =====
/* ImGui::TableSettingsFindByID(unsigned int) */

int * ImGui::TableSettingsFindByID(int param_1)

{
  long lVar1;
  int *local_30;
  
  lVar1 = _GImGui;
  local_30 = (int *)ImChunkStream<ImGuiTableSettings>::begin();
  while( true ) {
    if (local_30 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*local_30 == param_1) break;
    local_30 = (int *)ImChunkStream<ImGuiTableSettings>::next_chunk
                                ((ImGuiTableSettings *)(lVar1 + 0x5f60));
  }
  return local_30;
}

// ===== ImGui::TableGetBoundSettings @ 00088e7c =====
/* ImGui::TableGetBoundSettings(ImGuiTable*) */

int * ImGui::TableGetBoundSettings(int *param_1)

{
  int *piVar1;
  
  if (param_1[0x19] != -1) {
    piVar1 = (int *)ImChunkStream<ImGuiTableSettings>::ptr_from_offset((int)_GImGui + 0x5f60);
    if (*piVar1 != *param_1) {
      ___assert_rtn("TableGetBoundSettings","imgui_tables.cpp",0xd8f,"settings->ID == table->ID");
    }
    if (param_1[0x1b] <= (int)*(short *)((long)piVar1 + 0xe)) {
      return piVar1;
    }
    *piVar1 = 0;
  }
  return (int *)0x0;
}

// ===== ImChunkStream<ImGuiTableSettings>::ptr_from_offset @ 00088f58 =====
/* ImChunkStream<ImGuiTableSettings>::ptr_from_offset(int) */

long __thiscall
ImChunkStream<ImGuiTableSettings>::ptr_from_offset
          (ImChunkStream<ImGuiTableSettings> *this,int param_1)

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

// ===== ImChunkStream<ImGuiTableSettings>::offset_from_ptr @ 00088ff4 =====
/* ImChunkStream<ImGuiTableSettings>::offset_from_ptr(ImGuiTableSettings const*) */

long __thiscall
ImChunkStream<ImGuiTableSettings>::offset_from_ptr
          (ImChunkStream<ImGuiTableSettings> *this,ulong param_1)

{
  bool bVar1;
  ulong uVar2;
  
  uVar2 = ImChunkStream<ImGuiTableSettings>::begin();
  bVar1 = false;
  if (uVar2 <= param_1) {
    uVar2 = ImChunkStream<ImGuiTableSettings>::end();
    bVar1 = param_1 < uVar2;
  }
  if (!bVar1) {
    ___assert_rtn("offset_from_ptr","imgui_internal.h",0x2cb,"p >= begin() && p < end()");
  }
  return param_1 - *(long *)(this + 8);
}

// ===== ImGuiTableSettings::GetColumnSettings @ 000890b0 =====
/* ImGuiTableSettings::GetColumnSettings() */

ImGuiTableSettings * __thiscall ImGuiTableSettings::GetColumnSettings(ImGuiTableSettings *this)

{
  return this + 0x14;
}

// ===== ImGui::TableSettingsAddSettingsHandler @ 000890c8 =====
/* ImGui::TableSettingsAddSettingsHandler() */

void ImGui::TableSettingsAddSettingsHandler(void)

{
  char *local_58;
  uint local_50;
  code *local_48;
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  
  ImGuiSettingsHandler::ImGuiSettingsHandler((ImGuiSettingsHandler *)&local_58);
  local_58 = "Table";
  local_50 = ImHashStr((byte *)"Table",0,0);
  local_48 = TableSettingsHandler_ClearAll;
  local_38 = TableSettingsHandler_ReadOpen;
  local_30 = TableSettingsHandler_ReadLine;
  local_28 = TableSettingsHandler_ApplyAll;
  local_20 = TableSettingsHandler_WriteAll;
  AddSettingsHandler((undefined8 *)&local_58);
  return;
}

// ===== TableSettingsHandler_ClearAll @ 00089154 =====
/* TableSettingsHandler_ClearAll(ImGuiContext*, ImGuiSettingsHandler*) */

void TableSettingsHandler_ClearAll(int param_1)

{
  int iVar1;
  long lVar2;
  undefined4 local_2c;
  
  local_2c = 0;
  while( true ) {
    iVar1 = ImPool<ImGuiTable>::GetMapSize();
    if (local_2c == iVar1) break;
    lVar2 = ImPool<ImGuiTable>::TryGetMapData(param_1 + 0x4e08);
    if (lVar2 != 0) {
      *(undefined4 *)(lVar2 + 100) = 0xffffffff;
    }
    local_2c = local_2c + 1;
  }
  ImChunkStream<ImGuiTableSettings>::clear();
  return;
}

// ===== TableSettingsHandler_ReadOpen @ 00089204 =====
/* TableSettingsHandler_ReadOpen(ImGuiContext*, ImGuiSettingsHandler*, char const*) */

int * TableSettingsHandler_ReadOpen(undefined8 param_1,undefined8 param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  int *local_18;
  
  iVar1 = _sscanf(param_3,"0x%08X,%d");
  if (iVar1 < 2) {
    local_18 = (int *)0x0;
  }
  else {
    piVar2 = ImGui::TableSettingsFindByID(0);
    if (piVar2 != (int *)0x0) {
      if (-1 < *(short *)((long)piVar2 + 0xe)) {
        TableSettingsInit(piVar2,0,0,(int)*(short *)((long)piVar2 + 0xe));
        return piVar2;
      }
      *piVar2 = 0;
    }
    local_18 = ImGui::TableSettingsCreate(0,0);
  }
  return local_18;
}

// ===== TableSettingsHandler_ReadLine @ 000892e0 =====
/* TableSettingsHandler_ReadLine(ImGuiContext*, ImGuiSettingsHandler*, void*, char const*) */

void TableSettingsHandler_ReadLine(undefined8 param_1,undefined8 param_2,long param_3,char *param_4)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  uchar local_49;
  float local_48;
  int local_44;
  int local_40;
  float local_3c;
  long local_38;
  char *local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_3c = 0.0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0.0;
  local_38 = param_3;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  iVar2 = _sscanf(param_4,"RefScale=%f",(double *)&local_3c);
  if (iVar2 == 1) {
    *(float *)(local_38 + 8) = local_3c;
  }
  else {
    iVar2 = _sscanf(local_30,"Column %d%n",&local_40,&local_44);
    if (((iVar2 == 1) && (-1 < local_40)) && (local_40 < *(short *)(local_38 + 0xc))) {
      local_30 = ImStrSkipBlank(local_30 + local_44);
      local_49 = '\0';
      lVar3 = ImGuiTableSettings::GetColumnSettings();
      pfVar1 = (float *)(lVar3 + (long)local_40 * 0x10);
      *(short *)(pfVar1 + 2) = (short)local_40;
      iVar2 = _sscanf(local_30,"UserID=0x%08X%n");
      if (iVar2 == 1) {
        local_30 = ImStrSkipBlank(local_30 + local_44);
        pfVar1[1] = local_48;
      }
      iVar2 = _sscanf(local_30,"Width=%d%n",(int *)&local_48,&local_44);
      if (iVar2 == 1) {
        local_30 = ImStrSkipBlank(local_30 + local_44);
        *pfVar1 = (float)(int)local_48;
        *(byte *)((long)pfVar1 + 0xe) = *(byte *)((long)pfVar1 + 0xe) & 0xf7;
        *(uint *)(local_38 + 4) = *(uint *)(local_38 + 4) | 1;
      }
      iVar2 = _sscanf(local_30,"Weight=%f%n",(double *)&local_3c,&local_44);
      if (iVar2 == 1) {
        local_30 = ImStrSkipBlank(local_30 + local_44);
        *pfVar1 = local_3c;
        *(byte *)((long)pfVar1 + 0xe) = *(byte *)((long)pfVar1 + 0xe) & 0xf7 | 8;
        *(uint *)(local_38 + 4) = *(uint *)(local_38 + 4) | 1;
      }
      iVar2 = _sscanf(local_30,"Visible=%d%n",(int *)&local_48,&local_44);
      if (iVar2 == 1) {
        local_30 = ImStrSkipBlank(local_30 + local_44);
        *(byte *)((long)pfVar1 + 0xe) =
             *(byte *)((long)pfVar1 + 0xe) & 0xfb | (byte)(((uint)local_48 & 1) << 2);
        *(uint *)(local_38 + 4) = *(uint *)(local_38 + 4) | 4;
      }
      iVar2 = _sscanf(local_30,"Order=%d%n",(int *)&local_48,&local_44);
      if (iVar2 == 1) {
        local_30 = ImStrSkipBlank(local_30 + local_44);
        *(short *)((long)pfVar1 + 10) = SUB42(local_48,0);
        *(uint *)(local_38 + 4) = *(uint *)(local_38 + 4) | 2;
      }
      iVar2 = _sscanf(local_30,"Sort=%d%c%n",(int *)&local_48,&local_49,&local_44);
      if (iVar2 == 2) {
        ImStrSkipBlank(local_30 + local_44);
        *(short *)(pfVar1 + 3) = SUB42(local_48,0);
        bVar4 = 2;
        if (local_49 != '^') {
          bVar4 = 1;
        }
        *(byte *)((long)pfVar1 + 0xe) = *(byte *)((long)pfVar1 + 0xe) & 0xfc | bVar4;
        *(uint *)(local_38 + 4) = *(uint *)(local_38 + 4) | 8;
      }
    }
  }
  return;
}

// ===== TableSettingsHandler_ApplyAll @ 000896b0 =====
/* TableSettingsHandler_ApplyAll(ImGuiContext*, ImGuiSettingsHandler*) */

void TableSettingsHandler_ApplyAll(int param_1)

{
  int iVar1;
  long lVar2;
  undefined4 local_2c;
  
  local_2c = 0;
  while( true ) {
    iVar1 = ImPool<ImGuiTable>::GetMapSize();
    if (local_2c == iVar1) break;
    lVar2 = ImPool<ImGuiTable>::TryGetMapData(param_1 + 0x4e08);
    if (lVar2 != 0) {
      *(undefined1 *)(lVar2 + 0x23d) = 1;
      *(undefined4 *)(lVar2 + 100) = 0xffffffff;
    }
    local_2c = local_2c + 1;
  }
  return;
}

// ===== TableSettingsHandler_WriteAll @ 0008975c =====
/* TableSettingsHandler_WriteAll(ImGuiContext*, ImGuiSettingsHandler*, ImGuiTextBuffer*) */

void TableSettingsHandler_WriteAll(long param_1,undefined8 param_2,ImGuiTextBuffer *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int local_4c;
  long local_48;
  int *local_38;
  
  local_38 = (int *)ImChunkStream<ImGuiTableSettings>::begin();
  while (local_38 != (int *)0x0) {
    if (*local_38 != 0) {
      bVar1 = (local_38[1] & 1U) != 0;
      bVar2 = (local_38[1] & 4U) != 0;
      bVar3 = (local_38[1] & 2U) != 0;
      bVar4 = (local_38[1] & 8U) != 0;
      if ((((bVar1) || (bVar2)) || (bVar3)) || (bVar4)) {
        ImGuiTextBuffer::size();
        ImGuiTextBuffer::reserve((int)param_3);
        ImGuiTextBuffer::appendf(param_3,"[%s][0x%08X,%d]\n");
        if ((float)local_38[2] != 0.0) {
          ImGuiTextBuffer::appendf(param_3,"RefScale=%g\n");
        }
        local_48 = ImGuiTableSettings::GetColumnSettings();
        for (local_4c = 0; local_4c < (short)local_38[3]; local_4c = local_4c + 1) {
          bVar5 = true;
          if (((*(int *)(local_48 + 4) == 0) && (bVar5 = true, !bVar1)) &&
             ((bVar5 = true, !bVar2 && ((bVar5 = true, !bVar3 && (bVar5 = false, bVar4)))))) {
            bVar5 = *(short *)(local_48 + 0xc) != -1;
          }
          if (bVar5) {
            ImGuiTextBuffer::appendf(param_3,"Column %-2d");
            if (*(int *)(local_48 + 4) != 0) {
              ImGuiTextBuffer::appendf(param_3," UserID=%08X");
            }
            if ((bVar1) && ((*(byte *)(local_48 + 0xe) >> 3 & 1) != 0)) {
              ImGuiTextBuffer::appendf(param_3," Weight=%.4f");
            }
            if ((bVar1) && ((*(byte *)(local_48 + 0xe) >> 3 & 1) == 0)) {
              ImGuiTextBuffer::appendf(param_3," Width=%d");
            }
            if (bVar2) {
              ImGuiTextBuffer::appendf(param_3," Visible=%d");
            }
            if (bVar3) {
              ImGuiTextBuffer::appendf(param_3," Order=%d");
            }
            if ((bVar4) && (*(short *)(local_48 + 0xc) != -1)) {
              ImGuiTextBuffer::appendf(param_3," Sort=%d%c");
            }
            ImGuiTextBuffer::append(param_3,"\n",0);
          }
          local_48 = local_48 + 0x10;
        }
        ImGuiTextBuffer::append(param_3,"\n",0);
      }
    }
    local_38 = (int *)ImChunkStream<ImGuiTableSettings>::next_chunk
                                ((ImGuiTableSettings *)(param_1 + 0x5f60));
  }
  return;
}

// ===== ImGui::TableRemove @ 00089bf0 =====
/* ImGui::TableRemove(ImGuiTable*) */

void ImGui::TableRemove(uint *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  
  lVar1 = _GImGui;
  ImPool<ImGuiTable>::GetIndex((ImGuiTable *)(_GImGui + 0x4e08));
  ImPool<ImGuiTable>::Remove((int)lVar1 + 0x4e08,(ImGuiTable *)(ulong)*param_1);
  puVar2 = (undefined4 *)ImVector<float>::operator[]((int)lVar1 + 0x4e30);
  *puVar2 = 0xbf800000;
  return;
}

// ===== ImPool<ImGuiTable>::Remove @ 00089c70 =====
/* ImPool<ImGuiTable>::Remove(unsigned int, ImGuiTable const*) */

void ImPool<ImGuiTable>::Remove(ImGuiTable *param_1,int param_2)

{
  ImPool<ImGuiTable>::GetIndex(param_1);
  ImPool<ImGuiTable>::Remove((uint)param_1,param_2);
  return;
}

// ===== ImGui::TableGcCompactTransientBuffers @ 00089cbc =====
/* ImGui::TableGcCompactTransientBuffers(ImGuiTable*) */

void ImGui::TableGcCompactTransientBuffers(long param_1)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  int local_24;
  
  lVar1 = _GImGui;
  if ((*(byte *)(param_1 + 0x248) & 1) != 0) {
    ___assert_rtn("TableGcCompactTransientBuffers","imgui_tables.cpp",0xea9,
                  "table->MemoryCompacted == false");
  }
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  ImVector<ImGuiTableColumnSortSpecs>::clear();
  *(undefined1 *)(param_1 + 0x239) = 1;
  ImGuiTextBuffer::clear();
  *(undefined1 *)(param_1 + 0x248) = 1;
  for (local_24 = 0; local_24 < *(int *)(param_1 + 0x6c); local_24 = local_24 + 1) {
    lVar2 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
    *(undefined2 *)(lVar2 + 0x50) = 0xffff;
  }
  ImPool<ImGuiTable>::GetIndex((ImGuiTable *)(lVar1 + 0x4e08));
  puVar3 = (undefined4 *)ImVector<float>::operator[]((int)lVar1 + 0x4e30);
  *puVar3 = 0xbf800000;
  return;
}

// ===== ImVector<ImGuiTableColumnSortSpecs>::clear @ 00089ddc =====
/* ImVector<ImGuiTableColumnSortSpecs>::clear() */

void __thiscall
ImVector<ImGuiTableColumnSortSpecs>::clear(ImVector<ImGuiTableColumnSortSpecs> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImGui::TableGcCompactTransientBuffers @ 00089e2c =====
/* ImGui::TableGcCompactTransientBuffers(ImGuiTableTempData*) */

void ImGui::TableGcCompactTransientBuffers(long param_1)

{
  ImDrawListSplitter::ClearFreeMemory((ImDrawListSplitter *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 4) = 0xbf800000;
  return;
}

// ===== ImGui::TableGcCompactSettings @ 00089e60 =====
/* ImGui::TableGcCompactSettings() */

void ImGui::TableGcCompactSettings(void)

{
  long lVar1;
  void *pvVar2;
  size_t sVar3;
  int *local_50;
  ImChunkStream<ImGuiTableSettings> aIStack_38 [16];
  int *local_28;
  int local_1c;
  long local_18;
  
  local_18 = _GImGui;
  local_1c = 0;
  local_28 = (int *)ImChunkStream<ImGuiTableSettings>::begin();
  while (local_28 != (int *)0x0) {
    if (*local_28 != 0) {
      lVar1 = TableSettingsCalcChunkSize((int)(short)local_28[3]);
      local_1c = local_1c + (int)lVar1;
    }
    local_28 = (int *)ImChunkStream<ImGuiTableSettings>::next_chunk
                                ((ImGuiTableSettings *)(local_18 + 0x5f60));
  }
  if (local_1c != *(int *)(local_18 + 0x5f60)) {
    ImChunkStream<ImGuiTableSettings>::ImChunkStream(aIStack_38);
    ImVector<char>::reserve((int)aIStack_38);
    local_50 = (int *)ImChunkStream<ImGuiTableSettings>::begin();
    while (local_50 != (int *)0x0) {
      if (*local_50 != 0) {
        TableSettingsCalcChunkSize((int)(short)local_50[3]);
        pvVar2 = (void *)ImChunkStream<ImGuiTableSettings>::alloc_chunk((ulong)aIStack_38);
        sVar3 = TableSettingsCalcChunkSize((int)(short)local_50[3]);
        _memcpy(pvVar2,local_50,sVar3);
      }
      local_50 = (int *)ImChunkStream<ImGuiTableSettings>::next_chunk
                                  ((ImGuiTableSettings *)(local_18 + 0x5f60));
    }
    ImChunkStream<ImGuiTableSettings>::swap((ImChunkStream *)(local_18 + 0x5f60));
    ImChunkStream<ImGuiTableSettings>::~ImChunkStream(aIStack_38);
  }
  return;
}

// ===== ImChunkStream<ImGuiTableSettings>::swap @ 0008a044 =====
/* ImChunkStream<ImGuiTableSettings>::swap(ImChunkStream<ImGuiTableSettings>&) */

void __thiscall ImChunkStream<ImGuiTableSettings>::swap(undefined8 param_1_00,ImVector *param_2)

{
  ImVector<char>::swap(param_2);
  return;
}

// ===== ImGui::DebugNodeTable @ 0008a070 =====
/* ImGui::DebugNodeTable(ImGuiTable*) */

void ImGui::DebugNodeTable
               (undefined1 param_1_00 [16],float param_2,undefined1 param_3 [16],float param_4,
               ImGuiTable *param_5)

{
  char *pcVar1;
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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  byte bVar19;
  bool bVar20;
  undefined8 *puVar21;
  ImDrawList *this;
  ImDrawList *extraout_x0;
  uint *puVar22;
  long lVar23;
  ImDrawList *this_00;
  undefined4 uVar24;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float fVar25;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 uVar26;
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
  undefined4 uVar27;
  undefined8 uVar28;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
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
  float fVar29;
  double dVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  double dVar33;
  double local_500;
  double local_4f8;
  char *local_4f0;
  char *local_4e8;
  char *local_4e0;
  char *local_4d8;
  ulong local_4d0;
  ulong local_4c8;
  ulong local_4c0;
  ulong local_4b8;
  ulong local_4b0;
  ulong local_4a8;
  ulong local_4a0;
  double local_498;
  double local_490;
  double local_488;
  double local_480;
  double local_478;
  double local_470;
  double local_468;
  double local_460;
  double local_458;
  double local_450;
  double local_448;
  double local_440;
  double local_438;
  double local_430;
  double local_428;
  ulong local_420;
  char *local_418;
  ulong local_410;
  ulong local_408;
  char *local_400;
  char *local_3f8;
  char *local_3f0;
  ImRect *local_3e0;
  undefined1 *local_3d8;
  byte *local_3d0;
  ImVec2 *local_3c8;
  uint local_3bc;
  char *local_3b8;
  double local_3b0;
  double local_3a8;
  double local_3a0;
  double local_398;
  double local_390;
  double local_388;
  double local_380;
  double local_378;
  double local_370;
  double local_368;
  double local_360;
  uint local_358;
  float local_354;
  double local_350;
  uint local_344;
  char *local_340;
  char *local_338;
  char *local_330;
  char *local_328;
  uint local_31c;
  uint local_318;
  uint local_314;
  uint local_310;
  uint local_30c;
  uint local_308;
  uint local_304;
  double local_300;
  double local_2f8;
  double local_2f0;
  double local_2e8;
  double local_2e0;
  double local_2d8;
  double local_2d0;
  double local_2c8;
  ImDrawList *local_2c0;
  float *local_2b8;
  uint *local_2b0;
  ImRect aIStack_2a8 [16];
  ImVec2 IStack_298;
  char *local_290;
  uint *local_288;
  uint local_27c;
  int local_278;
  float local_274;
  long local_270;
  uint local_264;
  byte local_25d;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  byte local_24a;
  byte local_249;
  long local_248;
  ImGuiTable *local_240;
  byte abStack_238 [512];
  long local_38;
  
  uVar27 = param_3._0_4_;
  uVar31 = param_3._4_4_;
  uVar32 = param_3._8_8_;
  uVar24 = param_1_00._0_4_;
  uVar26 = param_1_00._4_4_;
  uVar28 = param_1_00._8_8_;
  local_38 = *(long *)PTR____stack_chk_guard_000e8010;
  local_248 = _GImGui;
  local_249 = *(int *)(&DAT_00003f60 + _GImGui) + -2 <= *(int *)(param_5 + 0x68);
  local_240 = param_5;
  if (!(bool)local_249) {
    puVar21 = (undefined8 *)GetStyleColorVec4(1);
    PushStyleColor(0,puVar21);
    uVar24 = extraout_s0;
    uVar26 = extraout_var;
    uVar28 = extraout_var_13;
  }
  local_500 = (double)(ulong)*(uint *)local_240;
  local_4f8 = (double)(ulong)*(uint *)(local_240 + 0x6c);
  local_4f0 = *(char **)(*(long *)(local_240 + 0x180) + 8);
  local_4e8 = "";
  if ((local_249 & 1) == 0) {
    local_4e8 = " *Inactive*";
  }
  auVar2._4_4_ = uVar26;
  auVar2._0_4_ = uVar24;
  auVar2._8_8_ = uVar28;
  local_24a = TreeNode(auVar2,param_2,(char *)local_240,"Table 0x%08X (%d columns, in \'%s\')%s");
  uVar24 = extraout_s0_00;
  uVar26 = extraout_var_00;
  uVar28 = extraout_var_14;
  if ((local_249 & 1) == 0) {
    PopStyleColor(1);
    uVar24 = extraout_s0_01;
    uVar26 = extraout_var_01;
    uVar28 = extraout_var_15;
  }
  auVar3._4_4_ = uVar26;
  auVar3._0_4_ = uVar24;
  auVar3._8_8_ = uVar28;
  bVar19 = IsItemHovered(auVar3,param_2,uVar27,param_4,0);
  if ((bVar19 & 1) != 0) {
    auVar4._4_4_ = extraout_var_02;
    auVar4._0_4_ = extraout_s0_02;
    auVar4._8_8_ = extraout_var_16;
    GetForegroundDrawList(auVar4,param_2);
    param_2 = 1.0;
    ImDrawList::AddRect(0.0,1.0,this,(float *)(local_240 + 0xf0),(float *)(local_240 + 0xf8),
                        0xff00ffff,0);
  }
  bVar20 = IsItemVisible();
  uVar24 = extraout_s0_03;
  uVar26 = extraout_var_03;
  uVar28 = extraout_var_17;
  if ((bVar20) && (*(short *)(local_240 + 0x20a) != -1)) {
    auVar5._4_4_ = extraout_var_03;
    auVar5._0_4_ = extraout_s0_03;
    auVar5._8_8_ = extraout_var_17;
    GetForegroundDrawList(auVar5,param_2);
    local_2c0 = extraout_x0;
    local_254 = (float)GetItemRectMin();
    local_2b8 = &local_254;
    local_250 = param_2;
    local_25c = (float)GetItemRectMax();
    fVar25 = 1.0;
    local_258 = param_2;
    ImDrawList::AddRect(0.0,1.0,local_2c0,local_2b8,&local_25c,0xff00ffff,0);
    param_2 = fVar25;
    uVar24 = extraout_s0_04;
    uVar26 = extraout_var_04;
    uVar28 = extraout_var_18;
  }
  if ((local_24a & 1) != 0) {
    if (0 < *(short *)(local_240 + 0x78)) {
      local_500 = (double)(ulong)((int)*(short *)(local_240 + 0x78) + 1);
      Text("** %d instances of same table! Some data below will refer to last instance.");
      uVar24 = extraout_s0_05;
      uVar26 = extraout_var_05;
      uVar28 = extraout_var_19;
    }
    if ((*(byte *)(local_248 + 0x78) & 1) != 0) {
      auVar6._4_4_ = uVar26;
      auVar6._0_4_ = uVar24;
      auVar6._8_8_ = uVar28;
      auVar18._4_4_ = uVar31;
      auVar18._0_4_ = uVar27;
      auVar18._8_8_ = uVar32;
      bVar19 = DebugBreakButton(auVar6,param_2,auVar18,param_4,(byte *)"**DebugBreak**",
                                "in BeginTable()");
      if ((bVar19 & 1) != 0) {
        *(uint *)(local_248 + 0x4df0) = *(uint *)local_240;
      }
      SameLine(0.0,-1.0);
    }
    local_25d = SmallButton((byte *)"Clear settings");
    local_2e0 = (double)*(float *)(local_240 + 0xf0);
    local_2d8 = (double)*(float *)(local_240 + 0xf4);
    fVar25 = (float)ImRect::GetWidth();
    local_2d0 = (double)fVar25;
    fVar25 = (float)ImRect::GetHeight();
    local_2c8 = (double)fVar25;
    local_4e0 = DebugNodeTableGetSizingPolicyDesc(*(uint *)(local_240 + 4));
    local_500 = local_2e0;
    local_4f8 = local_2d8;
    local_4f0 = (char *)local_2d0;
    local_4e8 = (char *)local_2c8;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = local_2c8;
    BulletText(auVar7,SUB84(local_2d0,0),SUB84(local_2d8,0),SUB84(local_2e0,0),
               "OuterRect: Pos: (%.1f,%.1f) Size: (%.1f,%.1f) Sizing: \'%s\'");
    local_500 = (double)*(float *)(local_240 + 0xd0);
    local_4f8 = (double)*(float *)(local_240 + 0xd4);
    local_4f0 = (char *)(double)*(float *)(local_240 + 0xcc);
    local_4e8 = " (auto)";
    if (*(float *)(local_240 + 0xcc) != 0.0) {
      local_4e8 = "";
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = local_4f0;
    BulletText(auVar8,SUB84(local_4f8,0),SUB84(local_500,0),*(float *)(local_240 + 0xcc),
               "ColumnsGivenWidth: %.1f, ColumnsAutoFitWidth: %.1f, InnerWidth: %.1f%s");
    dVar33 = (double)*(float *)(local_240 + 0xc0);
    local_4f8 = (double)*(float *)(local_240 + 0xc4);
    fVar25 = SUB84(local_4f8,0);
    dVar30 = (double)*(float *)(local_240 + 200);
    local_4e8 = (char *)(double)*(float *)(local_240 + 0xbc);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = local_4e8;
    local_500 = dVar33;
    local_4f0 = (char *)dVar30;
    BulletText(auVar9,SUB84(dVar30,0),fVar25,SUB84(dVar33,0),
               "CellPaddingX: %.1f, CellSpacingX: %.1f/%.1f, OuterPaddingX: %.1f");
    local_500 = (double)(long)*(short *)(local_240 + 0x20a);
    local_4f8 = (double)(long)*(short *)(local_240 + 0x20c);
    auVar10._4_4_ = extraout_var_06;
    auVar10._0_4_ = extraout_s0_06;
    auVar10._8_8_ = extraout_var_20;
    BulletText(auVar10,SUB84(dVar30,0),fVar25,SUB84(dVar33,0),
               "HoveredColumnBody: %d, HoveredColumnBorder: %d");
    local_500 = (double)(long)*(short *)(local_240 + 0x212);
    local_4f8 = (double)(long)*(short *)(local_240 + 0x218);
    local_4f0 = (char *)(long)*(short *)(local_240 + 0x216);
    auVar11._4_4_ = extraout_var_07;
    auVar11._0_4_ = extraout_s0_07;
    auVar11._8_8_ = extraout_var_21;
    BulletText(auVar11,SUB84(dVar30,0),fVar25,SUB84(dVar33,0),
               "ResizedColumn: %d, ReorderColumn: %d, HeldHeaderColumn: %d");
    for (local_264 = 0; (int)local_264 < *(short *)(local_240 + 0x78) + 1; local_264 = local_264 + 1
        ) {
      local_270 = ImGui::TableGetInstanceData(local_240,local_264);
      local_500 = (double)(ulong)local_264;
      local_4f8 = (double)(ulong)*(uint *)(local_270 + 0x10);
      local_4f0 = (char *)(double)*(float *)(local_270 + 4);
      auVar17._8_8_ = 0;
      auVar17._0_8_ = local_4f0;
      BulletText(auVar17,SUB84(dVar30,0),fVar25,SUB84(dVar33,0),
                 "Instance %d: HoveredRow: %d, LastOuterHeight: %.2f");
    }
    local_274 = 0.0;
    for (local_278 = 0; local_278 < (int)*(uint *)(local_240 + 0x6c); local_278 = local_278 + 1) {
      puVar22 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_240 + 0x18);
      if ((*puVar22 >> 3 & 1) != 0) {
        lVar23 = ImSpan<ImGuiTableColumn>::operator[]((int)local_240 + 0x18);
        dVar30 = (double)(ulong)(uint)*(float *)(lVar23 + 0x18);
        local_274 = local_274 + *(float *)(lVar23 + 0x18);
      }
    }
    local_27c = 0;
    while( true ) {
      uVar24 = SUB84(dVar33,0);
      fVar29 = SUB84(dVar30,0);
      if ((int)*(uint *)(local_240 + 0x6c) <= (int)local_27c) break;
      local_288 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_240 + 0x18);
      local_4f0 = TableGetColumnName((long)local_240,local_27c);
      local_500 = (double)(ulong)local_27c;
      local_344 = (uint)*(short *)((long)local_288 + 0x52);
      local_4e8 = (char *)(double)((float)local_288[2] - *(float *)(local_240 + 0x110));
      local_4e0 = (char *)(double)((float)local_288[3] - *(float *)(local_240 + 0x110));
      local_4d8 = " (Frozen)";
      if ((int)*(short *)(local_240 + 0x22a) <= (int)local_27c) {
        local_4d8 = "";
      }
      local_31c = (uint)*(byte *)((long)local_288 + 0x62);
      local_318 = (uint)*(byte *)((long)local_288 + 0x65);
      local_314 = (uint)*(byte *)((long)local_288 + 0x66);
      local_310 = (uint)*(byte *)((long)local_288 + 0x67);
      local_30c = (uint)(byte)local_288[0x1a];
      local_308 = (uint)*(ushort *)((long)local_288 + 0x5e);
      local_304 = (uint)(ushort)local_288[0x18];
      local_498 = (double)(float)local_288[1];
      local_490 = (double)(float)local_288[4];
      local_488 = (double)(float)local_288[5];
      local_480 = (double)(float)local_288[6];
      if ((float)local_288[6] <= 0.0) {
        local_354 = 0.0;
      }
      else {
        local_354 = ((float)local_288[6] / local_274) * 100.0;
      }
      local_478 = (double)local_354;
      local_470 = (double)(float)local_288[2];
      local_468 = (double)(float)local_288[3];
      local_460 = (double)((float)local_288[3] - (float)local_288[2]);
      local_458 = (double)(float)local_288[8];
      local_450 = (double)(float)local_288[10];
      local_448 = (double)((float)local_288[10] - (float)local_288[8]);
      dVar33 = (double)((float)local_288[0x10] - (float)local_288[0xd]);
      local_438 = (double)((float)local_288[0x11] - (float)local_288[0xd]);
      local_430 = (double)((float)local_288[0x12] - (float)local_288[0xd]);
      local_428 = (double)((float)local_288[0x13] - (float)local_288[0xd]);
      local_358 = (uint)*(short *)((long)local_288 + 0x5a);
      if ((*(byte *)((long)local_288 + 0x6d) & 3) == 1) {
        local_3b8 = " (Asc)";
      }
      else {
        local_3b8 = " (Des)";
        if ((*(byte *)((long)local_288 + 0x6d) & 3) != 2) {
          local_3b8 = "";
        }
      }
      local_420 = (ulong)local_358;
      fVar25 = SUB84(local_438,0);
      local_4a0 = (ulong)local_304;
      local_4a8 = (ulong)local_308;
      local_4f8 = (double)(ulong)local_344;
      local_410 = (ulong)local_288[0xc];
      local_408 = (ulong)*local_288;
      local_3bc = 0;
      pcVar1 = "";
      local_400 = "WidthStretch ";
      if ((*local_288 & 8) == 0) {
        local_400 = pcVar1;
      }
      local_3f8 = "WidthFixed ";
      if ((*local_288 & 0x10) == 0) {
        local_3f8 = pcVar1;
      }
      local_3f0 = "NoResize ";
      if ((*local_288 & 0x20) == 0) {
        local_3f0 = pcVar1;
      }
      local_4d0 = (ulong)local_31c & 1;
      local_4c8 = (ulong)local_318 & 1;
      local_4c0 = (ulong)local_314 & 1;
      local_4b8 = (ulong)local_310 & 1;
      local_4b0 = (ulong)local_30c & 1;
      local_418 = local_3b8;
      local_3d0 = abStack_238;
      local_440 = dVar33;
      local_3d8 = (undefined1 *)&local_500;
      local_3b0 = local_478;
      local_3a8 = local_470;
      local_3a0 = local_468;
      local_398 = local_460;
      local_390 = local_458;
      local_388 = local_450;
      local_380 = local_448;
      local_378 = dVar33;
      local_370 = local_438;
      local_368 = local_430;
      local_360 = local_428;
      local_350 = local_500;
      local_340 = local_4f0;
      local_338 = local_4e8;
      local_330 = local_4e0;
      local_328 = local_4d8;
      local_300 = local_498;
      local_2f8 = local_490;
      local_2f0 = local_488;
      local_2e8 = local_480;
      local_290 = local_4f0;
      ImFormatString((char *)local_3d0,0x200,
                     "Column %d order %d \'%s\': offset %+.2f to %+.2f%s\nEnabled: %d, VisibleX/Y: %d/%d, RequestOutput: %d, SkipItems: %d, DrawChannels: %d,%d\nWidthGiven: %.1f, Request/Auto: %.1f/%.1f, StretchWeight: %.3f (%.1f%%)\nMinX: %.1f, MaxX: %.1f (%+.1f), ClipRect: %.1f to %.1f (+%.1f)\nContentWidth: %.1f,%.1f, HeadersUsed/Ideal %.1f/%.1f\nSort: %d%s, UserID: 0x%08X, Flags: 0x%04X: %s%s%s.."
                    );
      Bullet();
      local_3c8 = &IStack_298;
      dVar30 = 0.0;
      ImVec2::ImVec2(0.0,0.0,local_3c8);
      auVar14._4_4_ = extraout_var_08;
      auVar14._0_4_ = extraout_s0_08;
      auVar14._8_8_ = extraout_var_22;
      Selectable(auVar14,SUB84(dVar30,0),local_3d0,(byte)local_3bc & 1,local_3bc,
                 &local_3c8->field0_0x0);
      auVar15._4_4_ = extraout_var_09;
      auVar15._0_4_ = extraout_s0_09;
      auVar15._8_8_ = extraout_var_23;
      bVar19 = IsItemHovered(auVar15,SUB84(dVar30,0),fVar25,SUB84(dVar33,0),local_3bc);
      if ((bVar19 & 1) != 0) {
        fVar29 = *(float *)(local_240 + 0xf4);
        fVar25 = (float)local_288[3];
        dVar33 = (double)(ulong)(uint)*(float *)(local_240 + 0xfc);
        local_3e0 = aIStack_2a8;
        ImRect::ImRect((float)local_288[2],fVar29,fVar25,*(float *)(local_240 + 0xfc),local_3e0);
        auVar16._4_4_ = extraout_var_10;
        auVar16._0_4_ = extraout_s0_10;
        auVar16._8_8_ = extraout_var_24;
        GetForegroundDrawList(auVar16,fVar29);
        dVar30 = 5.26354424712089e-315;
        ImDrawList::AddRect(0.0,1.0,this_00,(float *)local_3e0,(float *)(local_3e0 + 8),0xff00ffff,0
                           );
      }
      local_27c = local_27c + 1;
    }
    local_2b0 = (uint *)TableGetBoundSettings((int *)local_240);
    uVar26 = extraout_s0_11;
    uVar27 = extraout_var_11;
    uVar28 = extraout_var_25;
    if (local_2b0 != (uint *)0x0) {
      auVar12._4_4_ = extraout_var_11;
      auVar12._0_4_ = extraout_s0_11;
      auVar12._8_8_ = extraout_var_25;
      DebugNodeTableSettings(auVar12,fVar29,fVar25,uVar24,local_2b0);
      uVar26 = extraout_s0_12;
      uVar27 = extraout_var_12;
      uVar28 = extraout_var_26;
    }
    if ((local_25d & 1) != 0) {
      local_240[0x240] = (ImGuiTable)0x1;
    }
    auVar13._4_4_ = uVar27;
    auVar13._0_4_ = uVar26;
    auVar13._8_8_ = uVar28;
    TreePop(auVar13,fVar29,fVar25,uVar24);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_38 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_38);
  }
  return;
}

// ===== DebugNodeTableGetSizingPolicyDesc @ 0008ab34 =====
/* DebugNodeTableGetSizingPolicyDesc(int) */

char * DebugNodeTableGetSizingPolicyDesc(uint param_1)

{
  uint uVar1;
  char *local_8;
  
  uVar1 = param_1 & 0xe000;
  if (uVar1 == 0x2000) {
    local_8 = "FixedFit";
  }
  else if (uVar1 == 0x4000) {
    local_8 = "FixedSame";
  }
  else if (uVar1 == 0x6000) {
    local_8 = "StretchProp";
  }
  else if (uVar1 == 0x8000) {
    local_8 = "StretchSame";
  }
  else {
    local_8 = "N/A";
  }
  return local_8;
}

// ===== ImGui::DebugNodeTableSettings @ 0008abe4 =====
/* ImGui::DebugNodeTableSettings(ImGuiTableSettings*) */

void ImGui::DebugNodeTableSettings
               (undefined1 param_1_00 [16],float param_2,float param_3,undefined4 param_4,
               uint *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
  long lVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar7;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar8;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar9;
  undefined8 extraout_var_06;
  ulong local_b0;
  ulong local_a8;
  ulong local_a0;
  char *local_98;
  ulong local_90;
  char *local_88;
  double local_80;
  ulong local_78;
  undefined1 *local_70;
  char *local_68;
  char *local_60;
  uint local_54;
  char *local_50;
  char *local_48;
  ulong local_40;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  float *local_28;
  uint local_1c;
  uint *local_18;
  
  local_b0 = (ulong)*param_5;
  local_a8 = (ulong)(short)param_5[3];
  local_18 = param_5;
  bVar5 = TreeNode(param_1_00,param_2,(char *)(ulong)*param_5,"Settings 0x%08X (%d columns)");
  if ((bVar5 & 1) != 0) {
    local_b0 = (ulong)local_18[1];
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_03;
    BulletText(auVar1,param_2,param_3,param_4,"SaveFlags: 0x%08X");
    local_b0 = (ulong)(short)local_18[3];
    local_a8 = (ulong)*(short *)((long)local_18 + 0xe);
    auVar2._4_4_ = extraout_var_00;
    auVar2._0_4_ = extraout_s0_00;
    auVar2._8_8_ = extraout_var_04;
    BulletText(auVar2,param_2,param_3,param_4,"ColumnsCount: %d (max %d)");
    uVar7 = extraout_s0_01;
    uVar8 = extraout_var_01;
    uVar9 = extraout_var_05;
    for (local_1c = 0; (int)local_1c < (int)(short)local_18[3]; local_1c = local_1c + 1) {
      lVar6 = ImGuiTableSettings::GetColumnSettings();
      local_28 = (float *)(lVar6 + (long)(int)local_1c * 0x10);
      if (*(short *)(local_28 + 3) == -1) {
        local_30 = 0;
      }
      else {
        local_30 = *(byte *)((long)local_28 + 0xe) & 3;
      }
      local_2c = local_30;
      local_b0 = (ulong)local_1c;
      local_38 = (uint)*(short *)((long)local_28 + 10);
      local_34 = (uint)*(short *)(local_28 + 3);
      if (local_30 == 1) {
        local_48 = "Asc";
      }
      else {
        if (local_30 == 2) {
          local_50 = "Des";
        }
        else {
          local_50 = "---";
        }
        local_48 = local_50;
      }
      local_60 = local_48;
      local_54 = *(byte *)((long)local_28 + 0xe) >> 2 & 1;
      if ((*(byte *)((long)local_28 + 0xe) >> 3 & 1) == 0) {
        local_68 = "Width ";
      }
      else {
        local_68 = "Weight";
      }
      local_90 = (ulong)local_54;
      local_a0 = (ulong)local_34;
      local_a8 = (ulong)local_38;
      local_80 = (double)*local_28;
      local_78 = (ulong)(uint)local_28[1];
      local_98 = local_48;
      local_88 = local_68;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = local_80;
      local_70 = (undefined1 *)&local_b0;
      local_40 = local_b0;
      BulletText(auVar4,param_2,param_3,param_4,
                 "Column %d Order %d SortOrder %d %s Vis %d %s %7.3f UserID 0x%08X");
      uVar7 = extraout_s0_02;
      uVar8 = extraout_var_02;
      uVar9 = extraout_var_06;
    }
    auVar3._4_4_ = uVar8;
    auVar3._0_4_ = uVar7;
    auVar3._8_8_ = uVar9;
    TreePop(auVar3,param_2,param_3,param_4);
  }
  return;
}

// ===== ImGui::GetColumnIndex @ 0008ae54 =====
/* ImGui::GetColumnIndex() */

undefined4 ImGui::GetColumnIndex(void)

{
  long lVar1;
  undefined4 local_1c;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  if (*(long *)(lVar1 + 0x1b8) == 0) {
    local_1c = 0;
  }
  else {
    local_1c = *(undefined4 *)(*(long *)(lVar1 + 0x1b8) + 0xc);
  }
  return local_1c;
}

// ===== ImGui::GetColumnsCount @ 0008aea8 =====
/* ImGui::GetColumnsCount() */

undefined4 ImGui::GetColumnsCount(void)

{
  long lVar1;
  undefined4 local_1c;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  if (*(long *)(lVar1 + 0x1b8) == 0) {
    local_1c = 1;
  }
  else {
    local_1c = *(undefined4 *)(*(long *)(lVar1 + 0x1b8) + 0x10);
  }
  return local_1c;
}

// ===== ImGui::GetColumnOffsetFromNorm @ 0008aefc =====
/* ImGui::GetColumnOffsetFromNorm(ImGuiOldColumns const*, float) */

float ImGui::GetColumnOffsetFromNorm(float param_1,long param_2)

{
  return param_1 * (*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x14));
}

// ===== ImGui::GetColumnNormFromOffset @ 0008af2c =====
/* ImGui::GetColumnNormFromOffset(ImGuiOldColumns const*, float) */

float ImGui::GetColumnNormFromOffset(float param_1,long param_2)

{
  return param_1 / (*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x14));
}

// ===== ImGui::GetColumnOffset @ 0008af5c =====
/* ImGui::GetColumnOffset(int) */

float ImGui::GetColumnOffset(int param_1)

{
  long lVar1;
  float *pfVar2;
  int local_18;
  float local_14;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  lVar1 = *(long *)(lVar1 + 0x1b8);
  if (lVar1 == 0) {
    local_14 = 0.0;
  }
  else {
    local_18 = param_1;
    if (param_1 < 0) {
      local_18 = *(int *)(lVar1 + 0xc);
    }
    if (*(int *)(lVar1 + 0x60) <= local_18) {
      ___assert_rtn("GetColumnOffset","imgui_tables.cpp",0xf99,
                    "column_index < columns->Columns.Size");
    }
    pfVar2 = (float *)ImVector<ImGuiOldColumnData>::operator[]((int)lVar1 + 0x60);
    local_14 = ImLerp<float>(*(float *)(lVar1 + 0x14),*(float *)(lVar1 + 0x18),*pfVar2);
  }
  return local_14;
}

// ===== ImVector<ImGuiOldColumnData>::operator[] @ 0008b040 =====
/* ImVector<ImGuiOldColumnData>::operator[](int) */

long __thiscall
ImVector<ImGuiOldColumnData>::operator[](ImVector<ImGuiOldColumnData> *this,int param_1)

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

// ===== ImLerp<float> @ 0008b0e0 =====
/* float ImLerp<float>(float, float, float) */

float ImLerp<float>(float param_1,float param_2,float param_3)

{
  return param_1 + param_3 * (param_2 - param_1);
}

// ===== ImGui::GetColumnWidth @ 0008b110 =====
/* ImGui::GetColumnWidth(int) */

float ImGui::GetColumnWidth(undefined1 param_1 [16],undefined4 param_2)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  float local_14;
  
  lVar2 = *(long *)(*(long *)(_GImGui + 0x4008) + 0x1b8);
  if (lVar2 == 0) {
    local_14 = GetContentRegionAvail(param_1,param_2);
  }
  else {
    pfVar1 = (float *)ImVector<ImGuiOldColumnData>::operator[]((int)lVar2 + 0x60);
    fVar3 = *pfVar1;
    pfVar1 = (float *)ImVector<ImGuiOldColumnData>::operator[]((int)lVar2 + 0x60);
    local_14 = GetColumnOffsetFromNorm(fVar3 - *pfVar1,lVar2);
  }
  return local_14;
}

// ===== ImGui::SetColumnOffset @ 0008b1ec =====
/* ImGui::SetColumnOffset(int, float) */

void ImGui::SetColumnOffset(float param_1,uint param_2)

{
  bool bVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float local_40;
  float local_18;
  uint local_14;
  
  lVar2 = _GImGui;
  lVar4 = *(long *)(*(long *)(_GImGui + 0x4008) + 0x1b8);
  if (lVar4 == 0) {
    ___assert_rtn("SetColumnOffset","imgui_tables.cpp",0xfbf,"columns != __null");
  }
  local_14 = param_2;
  if ((int)param_2 < 0) {
    local_14 = *(uint *)(lVar4 + 0xc);
  }
  if (*(int *)(lVar4 + 0x60) <= (int)local_14) {
    ___assert_rtn("SetColumnOffset","imgui_tables.cpp",0xfc3,"column_index < columns->Columns.Size")
    ;
  }
  bVar1 = false;
  if ((*(uint *)(lVar4 + 4) >> 2 & 1) == 0) {
    bVar1 = (int)local_14 < *(int *)(lVar4 + 0x10) + -1;
  }
  if (bVar1) {
    local_40 = (float)GetColumnWidthEx(lVar4,(ulong)local_14,*(byte *)(lVar4 + 9) & 1);
  }
  else {
    local_40 = 0.0;
  }
  local_18 = param_1;
  if ((*(uint *)(lVar4 + 4) >> 3 & 1) == 0) {
    local_18 = ImMin<float>(param_1,*(float *)(lVar4 + 0x18) -
                                    (float)(int)(*(int *)(lVar4 + 0x10) - local_14) *
                                    *(float *)(&DAT_00003960 + lVar2));
  }
  fVar5 = GetColumnNormFromOffset(local_18 - *(float *)(lVar4 + 0x14),lVar4);
  pfVar3 = (float *)ImVector<ImGuiOldColumnData>::operator[]((int)lVar4 + 0x60);
  *pfVar3 = fVar5;
  if (bVar1) {
    fVar5 = ImMax<float>(*(float *)(&DAT_00003960 + lVar2),local_40);
    SetColumnOffset(local_18 + fVar5,local_14 + 1);
  }
  return;
}

// ===== GetColumnWidthEx @ 0008b408 =====
/* GetColumnWidthEx(ImGuiOldColumns*, int, bool) */

void GetColumnWidthEx(long param_1,undefined8 param_2,byte param_3)

{
  int iVar1;
  long lVar2;
  float *pfVar3;
  float local_24;
  
  iVar1 = (int)param_1;
  if ((param_3 & 1) == 0) {
    pfVar3 = (float *)ImVector<ImGuiOldColumnData>::operator[](iVar1 + 0x60);
    local_24 = *pfVar3;
    pfVar3 = (float *)ImVector<ImGuiOldColumnData>::operator[](iVar1 + 0x60);
    local_24 = local_24 - *pfVar3;
  }
  else {
    lVar2 = ImVector<ImGuiOldColumnData>::operator[](iVar1 + 0x60);
    local_24 = *(float *)(lVar2 + 4);
    lVar2 = ImVector<ImGuiOldColumnData>::operator[](iVar1 + 0x60);
    local_24 = local_24 - *(float *)(lVar2 + 4);
  }
  ImGui::GetColumnOffsetFromNorm(local_24,param_1);
  return;
}

// ===== ImGui::SetColumnWidth @ 0008b4e0 =====
/* ImGui::SetColumnWidth(int, float) */

void ImGui::SetColumnWidth(float param_1,int param_2)

{
  long lVar1;
  float fVar2;
  int local_14;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  if (*(long *)(lVar1 + 0x1b8) == 0) {
    ___assert_rtn("SetColumnWidth","imgui_tables.cpp",0xfd4,"columns != __null");
  }
  local_14 = param_2;
  if (param_2 < 0) {
    local_14 = *(int *)(*(long *)(lVar1 + 0x1b8) + 0xc);
  }
  fVar2 = GetColumnOffset(local_14);
  SetColumnOffset(fVar2 + param_1,local_14 + 1);
  return;
}

// ===== ImGui::PushColumnClipRect @ 0008b584 =====
/* ImGui::PushColumnClipRect(int) */

void ImGui::PushColumnClipRect(void)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  lVar1 = ImVector<ImGuiOldColumnData>::operator[]((int)*(undefined8 *)(lVar1 + 0x1b8) + 0x60);
  PushClipRect((float *)(lVar1 + 0xc),(float *)(lVar1 + 0x14),0);
  return;
}

// ===== ImGui::PushColumnsBackground @ 0008b600 =====
/* ImGui::PushColumnsBackground() */

void ImGui::PushColumnsBackground
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar2 = ImGui::GetCurrentWindowRead();
  lVar3 = *(long *)(lVar2 + 0x1b8);
  if (*(int *)(lVar3 + 0x10) != 1) {
    uVar4 = *(undefined8 *)*(undefined1 (*) [16])(lVar2 + 0x248);
    auVar1 = *(undefined1 (*) [16])(lVar2 + 0x248);
    *(undefined8 *)(lVar3 + 0x44) = *(undefined8 *)(lVar2 + 0x250);
    *(undefined8 *)(lVar3 + 0x3c) = uVar4;
    SetWindowClipRectBeforeSetChannel
              (auVar1,param_2,param_3,param_4,lVar2,(undefined8 *)(lVar3 + 0x2c));
    ImDrawListSplitter::SetCurrentChannel
              ((ImDrawListSplitter *)(lVar3 + 0x70),*(ImDrawList **)(lVar2 + 0x2a8),0);
  }
  return;
}

// ===== ImGui::PopColumnsBackground @ 0008b684 =====
/* ImGui::PopColumnsBackground() */

void ImGui::PopColumnsBackground
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  long lVar2;
  undefined1 extraout_q0 [16];
  
  lVar1 = ImGui::GetCurrentWindowRead();
  lVar2 = *(long *)(lVar1 + 0x1b8);
  if (*(int *)(lVar2 + 0x10) != 1) {
    SetWindowClipRectBeforeSetChannel
              (extraout_q0,param_2,param_3,param_4,lVar1,(undefined8 *)(lVar2 + 0x3c));
    ImDrawListSplitter::SetCurrentChannel
              ((ImDrawListSplitter *)(lVar2 + 0x70),*(ImDrawList **)(lVar1 + 0x2a8),
               *(int *)(lVar2 + 0xc) + 1);
  }
  return;
}

// ===== ImGui::FindOrCreateColumns @ 0008b6fc =====
/* ImGui::FindOrCreateColumns(ImGuiWindow*, unsigned int) */

int * ImGui::FindOrCreateColumns(long param_1,int param_2)

{
  ImGuiOldColumns *pIVar1;
  int *piVar2;
  ImGuiOldColumns aIStack_b0 [136];
  int local_28;
  int local_24;
  long local_20;
  
  local_28 = 0;
  local_24 = param_2;
  local_20 = param_1;
  while( true ) {
    if (*(int *)(local_20 + 0x290) <= local_28) {
      pIVar1 = (ImGuiOldColumns *)(local_20 + 0x290);
      ImGuiOldColumns::ImGuiOldColumns(aIStack_b0);
      ImVector<ImGuiOldColumns>::push_back(pIVar1);
      ImGuiOldColumns::~ImGuiOldColumns(aIStack_b0);
      piVar2 = (int *)ImVector<ImGuiOldColumns>::back();
      *piVar2 = local_24;
      return piVar2;
    }
    piVar2 = (int *)ImVector<ImGuiOldColumns>::operator[]((int)local_20 + 0x290);
    if (*piVar2 == local_24) break;
    local_28 = local_28 + 1;
  }
  piVar2 = (int *)ImVector<ImGuiOldColumns>::operator[]((int)local_20 + 0x290);
  return piVar2;
}

// ===== ImVector<ImGuiOldColumns>::operator[] @ 0008b808 =====
/* ImVector<ImGuiOldColumns>::operator[](int) */

long __thiscall ImVector<ImGuiOldColumns>::operator[](ImVector<ImGuiOldColumns> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x88;
}

// ===== ImVector<ImGuiOldColumns>::push_back @ 0008b8a8 =====
/* ImVector<ImGuiOldColumns>::push_back(ImGuiOldColumns const&) */

void __thiscall ImVector<ImGuiOldColumns>::push_back(ImVector<ImGuiOldColumns> *this,void *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiOldColumns>::_grow_capacity((int)this);
    ImVector<ImGuiOldColumns>::reserve((int)this);
  }
  _memcpy((void *)(*(long *)(this + 8) + (long)*(int *)this * 0x88),param_1,0x88);
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== ImGuiOldColumns::ImGuiOldColumns @ 0008b938 =====
/* ImGuiOldColumns::ImGuiOldColumns() */

ImGuiOldColumns * __thiscall ImGuiOldColumns::ImGuiOldColumns(ImGuiOldColumns *this)

{
  ImGuiOldColumns(this);
  return this;
}

// ===== ImVector<ImGuiOldColumns>::back @ 0008b964 =====
/* ImVector<ImGuiOldColumns>::back() */

long __thiscall ImVector<ImGuiOldColumns>::back(ImVector<ImGuiOldColumns> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x88;
}

// ===== ImGui::GetColumnsID @ 0008b9d4 =====
/* ImGui::GetColumnsID(char const*, int) */

uint ImGui::GetColumnsID(byte *param_1,int param_2)

{
  uint uVar1;
  ImGuiWindow *this;
  byte *local_40;
  int local_30;
  
  this = (ImGuiWindow *)ImGui::GetCurrentWindow();
  local_30 = param_2;
  if (param_1 != (byte *)0x0) {
    local_30 = 0;
  }
  PushID(local_30 + 0x11223347);
  local_40 = param_1;
  if (param_1 == (byte *)0x0) {
    local_40 = (byte *)0xda467;
  }
  uVar1 = ImGuiWindow::GetID(this,local_40,0);
  PopID();
  return uVar1;
}

// ===== ImGui::BeginColumns @ 0008ba80 =====
/* ImGui::BeginColumns(char const*, int, int) */

void ImGui::BeginColumns(byte *param_1,uint param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  float local_84;
  long local_80;
  int local_74;
  float local_70 [7];
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  uint *local_40;
  uint local_34;
  long local_30;
  long local_28;
  uint local_20;
  uint local_1c;
  byte *local_18;
  
  local_28 = _GImGui;
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  local_30 = ImGui::GetCurrentWindow();
  if ((int)local_1c < 1) {
    ___assert_rtn("BeginColumns","imgui_tables.cpp",0x101f,"columns_count >= 1");
  }
  if (*(long *)(local_30 + 0x1b8) == 0) {
    local_34 = GetColumnsID(local_18,local_1c);
    local_40 = (uint *)FindOrCreateColumns(local_30,local_34);
    if (*local_40 == local_34) {
      local_40[3] = 0;
      local_40[4] = local_1c;
      local_40[1] = local_20;
      *(uint **)(local_30 + 0x1b8) = local_40;
      *(undefined1 *)(local_30 + 0x170) = 0;
      local_40[9] = *(uint *)(local_30 + 0x114);
      local_40[10] = *(uint *)(local_30 + 0x128);
      uVar4 = *(undefined8 *)(local_30 + 0x248);
      *(undefined8 *)(local_40 + 0xd) = *(undefined8 *)(local_30 + 0x250);
      *(undefined8 *)(local_40 + 0xb) = uVar4;
      uVar4 = *(undefined8 *)(local_30 + 0x238);
      *(undefined8 *)(local_40 + 0x15) = *(undefined8 *)(local_30 + 0x240);
      *(undefined8 *)(local_40 + 0x13) = uVar4;
      *(undefined8 *)(local_30 + 0x240) = *(undefined8 *)(local_30 + 0x230);
      *(undefined8 *)(local_30 + 0x238) = *(undefined8 *)(local_30 + 0x228);
      local_44 = *(float *)(&DAT_0000393c + local_28);
      fVar1 = ImMax<float>(*(float *)(local_30 + 0x58) * 0.5,*(float *)(local_30 + 100));
      local_48 = ImTrunc(fVar1);
      fVar1 = *(float *)(local_30 + 0x230) + local_44;
      local_4c = ImMax<float>(local_44 - *(float *)(local_30 + 0x58),0.0);
      local_4c = fVar1 - local_4c;
      local_50 = *(float *)(local_30 + 0x230) + local_48;
      fVar1 = *(float *)(local_30 + 0x154) - local_44;
      fVar2 = ImMax<float>(local_44 - *(float *)(local_30 + 0x58),0.0);
      local_40[5] = (uint)(fVar1 + fVar2);
      fVar1 = ImMin<float>(local_4c,local_50);
      fVar1 = ImMax<float>(fVar1 - *(float *)(local_30 + 0x28),(float)local_40[5] + 1.0);
      local_40[6] = (uint)fVar1;
      uVar3 = *(uint *)(local_30 + 0x114);
      local_40[8] = uVar3;
      local_40[7] = uVar3;
      if ((local_40[0x18] != 0) && (local_40[0x18] != local_1c + 1)) {
        ImVector<ImGuiOldColumnData>::resize((int)local_40 + 0x60);
      }
      *(bool *)(local_40 + 2) = local_40[0x18] == 0;
      if (local_40[0x18] == 0) {
        ImVector<ImGuiOldColumnData>::reserve((int)local_40 + 0x60);
        for (local_54 = 0; local_54 < (int)(local_1c + 1); local_54 = local_54 + 1) {
          ImGuiOldColumnData::ImGuiOldColumnData((ImGuiOldColumnData *)local_70);
          local_70[0] = (float)local_54 / (float)(int)local_1c;
          ImVector<ImGuiOldColumnData>::push_back((ImGuiOldColumnData *)(local_40 + 0x18));
        }
      }
      for (local_74 = 0; local_74 < (int)local_1c; local_74 = local_74 + 1) {
        local_80 = ImVector<ImGuiOldColumnData>::operator[]((int)local_40 + 0x60);
        fVar1 = *(float *)(local_30 + 0x28);
        fVar2 = GetColumnOffset(local_74);
        local_84 = (float)(int)(fVar1 + fVar2 + 0.5);
        fVar1 = *(float *)(local_30 + 0x28);
        fVar2 = GetColumnOffset(local_74 + 1);
        local_88 = (float)(int)(((fVar1 + fVar2) - 1.0) + 0.5);
        ImRect::ImRect(local_84,-3.4028235e+38,local_88,3.4028235e+38,(ImRect *)&local_98);
        *(undefined8 *)(local_80 + 0x14) = uStack_90;
        *(undefined8 *)(local_80 + 0xc) = local_98;
        ImRect::ClipWithFull((ImRect *)(local_80 + 0xc));
      }
      if (1 < (int)local_40[4]) {
        ImDrawListSplitter::Split
                  ((ImDrawListSplitter *)(local_40 + 0x1c),*(undefined8 *)(local_30 + 0x2a8),
                   local_40[4] + 1);
        ImDrawListSplitter::SetCurrentChannel
                  ((ImDrawListSplitter *)(local_40 + 0x1c),*(ImDrawList **)(local_30 + 0x2a8),1);
        PushColumnClipRect();
      }
      fVar1 = GetColumnOffset(local_40[3]);
      fVar2 = GetColumnOffset(local_40[3] + 1);
      PushItemWidth((fVar2 - fVar1) * 0.65);
      fVar1 = ImMax<float>(local_44 - *(float *)(local_30 + 0x58),0.0);
      *(float *)(local_30 + 0x158) = fVar1;
      *(float *)(local_30 + 0x110) =
           (float)(int)(*(float *)(local_30 + 0x28) + *(float *)(local_30 + 0x154) +
                       *(float *)(local_30 + 0x158));
      *(float *)(local_30 + 0x230) = (*(float *)(local_30 + 0x28) + fVar2) - local_44;
      *(undefined4 *)(local_30 + 0x234) = *(undefined4 *)(local_30 + 0x264);
      return;
    }
    ___assert_rtn("BeginColumns","imgui_tables.cpp",0x1025,"columns->ID == id");
  }
  ___assert_rtn("BeginColumns","imgui_tables.cpp",0x1020,"window->DC.CurrentColumns == __null");
}

// ===== ImVector<ImGuiOldColumnData>::resize @ 0008c040 =====
/* ImVector<ImGuiOldColumnData>::resize(int) */

void __thiscall ImVector<ImGuiOldColumnData>::resize(ImVector<ImGuiOldColumnData> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiOldColumnData>::_grow_capacity((int)this);
    ImVector<ImGuiOldColumnData>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImGuiOldColumnData>::reserve @ 0008c0a4 =====
/* ImVector<ImGuiOldColumnData>::reserve(int) */

void __thiscall
ImVector<ImGuiOldColumnData>::reserve(ImVector<ImGuiOldColumnData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x1c);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x1c);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImGuiOldColumnData::ImGuiOldColumnData @ 0008c14c =====
/* ImGuiOldColumnData::ImGuiOldColumnData() */

ImGuiOldColumnData * __thiscall ImGuiOldColumnData::ImGuiOldColumnData(ImGuiOldColumnData *this)

{
  ImGuiOldColumnData(this);
  return this;
}

// ===== ImVector<ImGuiOldColumnData>::push_back @ 0008c178 =====
/* ImVector<ImGuiOldColumnData>::push_back(ImGuiOldColumnData const&) */

void __thiscall
ImVector<ImGuiOldColumnData>::push_back(ImVector<ImGuiOldColumnData> *this,undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiOldColumnData>::_grow_capacity((int)this);
    ImVector<ImGuiOldColumnData>::reserve((int)this);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x1c);
  uVar2 = *param_1;
  puVar1[1] = param_1[1];
  *puVar1 = uVar2;
  uVar2 = *(undefined8 *)((long)param_1 + 0xc);
  *(undefined8 *)((long)puVar1 + 0x14) = *(undefined8 *)((long)param_1 + 0x14);
  *(undefined8 *)((long)puVar1 + 0xc) = uVar2;
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== ImGui::NextColumn @ 0008c20c =====
/* ImGui::NextColumn() */

void ImGui::NextColumn(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,
                      undefined4 param_4)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined4 extraout_s0;
  float fVar3;
  float fVar4;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  ImVec2 local_3c;
  float local_34;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_18 = ImGui::GetCurrentWindow();
  if (((*(byte *)(local_18 + 0xc3) & 1) == 0) && (*(long *)(local_18 + 0x1b8) != 0)) {
    local_20 = _GImGui;
    local_28 = *(long *)(local_18 + 0x1b8);
    if (*(int *)(local_28 + 0x10) == 1) {
      *(float *)(local_18 + 0x110) =
           (float)(int)(*(float *)(local_18 + 0x28) + *(float *)(local_18 + 0x154) +
                       *(float *)(local_18 + 0x158));
      if (*(int *)(local_28 + 0xc) != 0) {
        ___assert_rtn("NextColumn","imgui_tables.cpp",0x1075,"columns->Current == 0");
      }
    }
    else {
      iVar1 = *(int *)(local_28 + 0xc) + 1;
      *(int *)(local_28 + 0xc) = iVar1;
      if (iVar1 == *(int *)(local_28 + 0x10)) {
        *(undefined4 *)(local_28 + 0xc) = 0;
      }
      PopItemWidth();
      local_30 = ImVector<ImGuiOldColumnData>::operator[]((int)local_28 + 0x60);
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_00;
      SetWindowClipRectBeforeSetChannel
                (auVar2,param_2,param_3,param_4,local_18,(undefined8 *)(local_30 + 0xc));
      ImDrawListSplitter::SetCurrentChannel
                ((ImDrawListSplitter *)(local_28 + 0x70),*(ImDrawList **)(local_18 + 0x2a8),
                 *(int *)(local_28 + 0xc) + 1);
      local_34 = *(float *)(&DAT_0000393c + local_20);
      fVar3 = ImMax<float>(*(float *)(local_28 + 0x20),*(float *)(local_18 + 0x114));
      *(float *)(local_28 + 0x20) = fVar3;
      if (*(int *)(local_28 + 0xc) < 1) {
        fVar3 = ImMax<float>(local_34 - *(float *)(local_18 + 0x58),0.0);
        *(float *)(local_18 + 0x158) = fVar3;
        *(undefined1 *)(local_18 + 0x150) = 0;
        *(undefined4 *)(local_28 + 0x1c) = *(undefined4 *)(local_28 + 0x20);
      }
      else {
        fVar3 = GetColumnOffset(*(int *)(local_28 + 0xc));
        *(float *)(local_18 + 0x158) = (fVar3 - *(float *)(local_18 + 0x154)) + local_34;
      }
      *(float *)(local_18 + 0x110) =
           (float)(int)(*(float *)(local_18 + 0x28) + *(float *)(local_18 + 0x154) +
                       *(float *)(local_18 + 0x158));
      *(undefined4 *)(local_18 + 0x114) = *(undefined4 *)(local_28 + 0x1c);
      ImVec2::ImVec2(0.0,0.0,&local_3c);
      *(ImVec2 *)(local_18 + 0x138) = local_3c;
      *(undefined4 *)(local_18 + 0x148) = 0;
      fVar3 = GetColumnOffset(*(int *)(local_28 + 0xc));
      fVar4 = GetColumnOffset(*(int *)(local_28 + 0xc) + 1);
      PushItemWidth((fVar4 - fVar3) * 0.65);
      *(float *)(local_18 + 0x230) = (*(float *)(local_18 + 0x28) + fVar4) - local_34;
    }
  }
  return;
}

// ===== ImGui::EndColumns @ 0008c4e4 =====
/* ImGui::EndColumns() */

void ImGui::EndColumns(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  byte bVar4;
  undefined4 *puVar5;
  long lVar6;
  ImDrawList *this;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar8;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  int local_bc;
  int local_94;
  ImVec2 IStack_90;
  ImVec2 IStack_88;
  float local_80;
  uint local_7c;
  byte local_76;
  byte local_75;
  ImVec2 IStack_74;
  ImVec2 IStack_6c;
  ImRect aIStack_64 [16];
  undefined4 local_54;
  int local_50;
  float local_4c;
  long local_48;
  uint local_40;
  uint local_3c;
  float local_38;
  float local_34;
  byte local_2d;
  uint local_2c;
  int *local_28;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = ImGui::GetCurrentWindow();
  local_28 = *(int **)(local_20 + 0x1b8);
  if (local_28 != (int *)0x0) {
    PopItemWidth();
    if (1 < local_28[4]) {
      PopClipRect();
      ImDrawListSplitter::Merge
                ((ImDrawListSplitter *)(local_28 + 0x1c),*(ImDrawList **)(local_20 + 0x2a8));
    }
    local_2c = local_28[1];
    fVar7 = ImMax<float>((float)local_28[8],*(float *)(local_20 + 0x114));
    local_28[8] = (int)fVar7;
    *(int *)(local_20 + 0x114) = local_28[8];
    if ((local_2c >> 4 & 1) == 0) {
      *(int *)(local_20 + 0x128) = local_28[10];
    }
    local_2d = 0;
    if (((local_2c & 1) == 0) && ((*(byte *)(local_20 + 0xc3) & 1) == 0)) {
      local_34 = ImMax<float>((float)local_28[9],*(float *)(local_20 + 0x24c));
      local_38 = ImMin<float>(*(float *)(local_20 + 0x114),*(float *)(local_20 + 0x254));
      local_3c = 0xffffffff;
      for (local_40 = 1; (int)local_40 < local_28[4]; local_40 = local_40 + 1) {
        local_48 = ImVector<ImGuiOldColumnData>::operator[]((int)local_28 + 0x60);
        fVar7 = *(float *)(local_20 + 0x28);
        local_4c = GetColumnOffset(local_40);
        local_4c = fVar7 + local_4c;
        local_50 = *local_28 + local_40;
        local_54 = 0x40800000;
        ImVec2::ImVec2(local_4c - 4.0,local_34,&IStack_6c);
        fVar7 = local_38;
        ImVec2::ImVec2(local_4c + 4.0,local_38,&IStack_74);
        ImRect::ImRect(aIStack_64,&IStack_6c,&IStack_74);
        auVar1._4_4_ = extraout_var;
        auVar1._0_4_ = extraout_s0;
        auVar1._8_8_ = extraout_var_01;
        bVar4 = ItemAdd(auVar1,fVar7,param_3,param_4,aIStack_64,local_50,(ImRect *)0x0,8);
        if ((bVar4 & 1) != 0) {
          local_75 = 0;
          local_76 = 0;
          if ((local_2c >> 1 & 1) == 0) {
            auVar2._4_4_ = extraout_var_00;
            auVar2._0_4_ = extraout_s0_00;
            auVar2._8_8_ = extraout_var_02;
            ButtonBehavior(auVar2,fVar7,param_3,param_4,(float *)aIStack_64,local_50,&local_75,
                           &local_76,0);
            if (((local_75 & 1) != 0) || ((local_76 & 1) != 0)) {
              *(undefined4 *)(local_18 + 0x4eb8) = 4;
            }
            if (((local_76 & 1) != 0) && ((*(uint *)(local_48 + 8) >> 1 & 1) == 0)) {
              local_3c = local_40;
            }
          }
          if ((local_76 & 1) == 0) {
            local_bc = 0x1c;
            if ((local_75 & 1) == 0) {
              local_bc = 0x1b;
            }
          }
          else {
            local_bc = 0x1d;
          }
          local_7c = GetColorU32(1.0,local_bc);
          param_3 = 1.0;
          local_80 = (float)(int)local_4c;
          this = *(ImDrawList **)(local_20 + 0x2a8);
          ImVec2::ImVec2(local_80,local_34 + 1.0,&IStack_88);
          ImVec2::ImVec2(local_80,local_38,&IStack_90);
          ImDrawList::AddLine(1.0,this,&IStack_88.field0_0x0,&IStack_90.field0_0x0,local_7c);
        }
      }
      if (local_3c != 0xffffffff) {
        if ((*(byte *)((long)local_28 + 9) & 1) == 0) {
          for (local_94 = 0; local_94 < local_28[4] + 1; local_94 = local_94 + 1) {
            puVar5 = (undefined4 *)ImVector<ImGuiOldColumnData>::operator[]((int)local_28 + 0x60);
            uVar8 = *puVar5;
            lVar6 = ImVector<ImGuiOldColumnData>::operator[]((int)local_28 + 0x60);
            *(undefined4 *)(lVar6 + 4) = uVar8;
          }
        }
        local_2d = 1;
        *(undefined1 *)((long)local_28 + 9) = 1;
        fVar7 = GetDraggedColumnOffset(local_28,local_3c);
        SetColumnOffset(fVar7,local_3c);
      }
    }
    *(byte *)((long)local_28 + 9) = local_2d & 1;
    *(undefined8 *)(local_20 + 0x230) = *(undefined8 *)(local_20 + 0x240);
    *(undefined8 *)(local_20 + 0x228) = *(undefined8 *)(local_20 + 0x238);
    uVar3 = *(undefined8 *)(local_28 + 0x13);
    *(undefined8 *)(local_20 + 0x240) = *(undefined8 *)(local_28 + 0x15);
    *(undefined8 *)(local_20 + 0x238) = uVar3;
    *(undefined8 *)(local_20 + 0x1b8) = 0;
    *(undefined4 *)(local_20 + 0x158) = 0;
    *(float *)(local_20 + 0x110) =
         (float)(int)(*(float *)(local_20 + 0x28) + *(float *)(local_20 + 0x154) +
                     *(float *)(local_20 + 0x158));
    NavUpdateCurrentWindowIsScrollPushableX();
    return;
  }
  ___assert_rtn("EndColumns","imgui_tables.cpp",0x10a6,"columns != __null");
}

// ===== GetDraggedColumnOffset @ 0008c9a4 =====
/* GetDraggedColumnOffset(ImGuiOldColumns*, int) */

float GetDraggedColumnOffset(int *param_1,int param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_34;
  
  lVar1 = _GImGui;
  if (param_2 < 1) {
    ___assert_rtn("GetDraggedColumnOffset","imgui_tables.cpp",0xf85,"column_index > 0");
  }
  if (*(int *)(_GImGui + 0x406c) != *param_1 + param_2) {
    ___assert_rtn("GetDraggedColumnOffset","imgui_tables.cpp",0xf86,
                  "g.ActiveId == columns->ID + ImGuiID(column_index)");
  }
  fVar2 = *(float *)(_GImGui + 0xe48);
  fVar4 = *(float *)(_GImGui + 0x4080);
  fVar5 = *(float *)(*(long *)(_GImGui + 0x4008) + 0x28);
  fVar3 = ImGui::GetColumnOffset(param_2 + -1);
  local_34 = ImMax<float>(((fVar2 - fVar4) + 4.0) - fVar5,fVar3 + *(float *)(&DAT_00003960 + lVar1))
  ;
  if (((uint)param_1[1] >> 2 & 1) != 0) {
    fVar2 = ImGui::GetColumnOffset(param_2 + 1);
    local_34 = ImMin<float>(local_34,fVar2 - *(float *)(&DAT_00003960 + lVar1));
  }
  return local_34;
}

// ===== ImGui::Columns @ 0008cb08 =====
/* ImGui::Columns(int, char const*, bool) */

void ImGui::Columns(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
                   float param_4,uint param_5,byte *param_6,byte param_7)

{
  long lVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  
  lVar1 = ImGui::GetCurrentWindow();
  if (0 < (int)param_5) {
    uVar2 = (uint)((param_7 & 1) == 0);
    lVar1 = *(long *)(lVar1 + 0x1b8);
    if (((lVar1 == 0) || (*(uint *)(lVar1 + 0x10) != param_5)) || (*(uint *)(lVar1 + 4) != uVar2)) {
      if (lVar1 != 0) {
        EndColumns(extraout_q0,param_2_00,param_3_00,param_4);
      }
      if (param_5 != 1) {
        BeginColumns(param_6,param_5,uVar2);
      }
    }
    return;
  }
  ___assert_rtn("Columns","imgui_tables.cpp",0x10f0,"columns_count >= 1");
}

// ===== ImGuiTableTempData::ImGuiTableTempData @ 0008cc00 =====
/* ImGuiTableTempData::ImGuiTableTempData() */

void __thiscall ImGuiTableTempData::ImGuiTableTempData(ImGuiTableTempData *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 0xc));
  ImDrawListSplitter::ImDrawListSplitter((ImDrawListSplitter *)(this + 0x18));
  ImRect::ImRect((ImRect *)(this + 0x30));
  ImRect::ImRect((ImRect *)(this + 0x40));
  ImVec2::ImVec2((ImVec2 *)(this + 0x50));
  ImVec2::ImVec2((ImVec2 *)(this + 0x58));
  ImVec2::ImVec2((ImVec2 *)(this + 0x60));
  ImVec1::ImVec1((ImVec1 *)(this + 0x68));
  _memset(this,0,0x78);
  *(undefined4 *)(this + 4) = 0xbf800000;
  return;
}

// ===== ImGuiTableInstanceData::ImGuiTableInstanceData @ 0008ccd8 =====
/* ImGuiTableInstanceData::ImGuiTableInstanceData() */

void __thiscall ImGuiTableInstanceData::ImGuiTableInstanceData(ImGuiTableInstanceData *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  return;
}

// ===== ImMax @ 0008cd0c =====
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

// ===== ImMin @ 0008cdc4 =====
/* ImMin(ImVec2 const&, ImVec2 const&) */

float ImMin(float *param_1,float *param_2)

{
  float local_34;
  float local_2c;
  ImVec2 local_18;
  
  if (*param_2 <= *param_1) {
    local_2c = *param_2;
  }
  else {
    local_2c = *param_1;
  }
  if (param_2[1] <= param_1[1]) {
    local_34 = param_2[1];
  }
  else {
    local_34 = param_1[1];
  }
  ImVec2::ImVec2(local_2c,local_34,&local_18);
  return local_18.field0_0x0;
}

// ===== ImClamp @ 0008ce7c =====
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

// ===== ImGuiTableColumn::ImGuiTableColumn @ 0008cf9c =====
/* ImGuiTableColumn::ImGuiTableColumn() */

void __thiscall ImGuiTableColumn::ImGuiTableColumn(ImGuiTableColumn *this)

{
  ImRect::ImRect((ImRect *)(this + 0x20));
  _memset(this,0,0x70);
  *(undefined4 *)(this + 0x10) = 0xbf800000;
  *(undefined4 *)(this + 0x18) = 0xbf800000;
  *(undefined2 *)(this + 0x50) = 0xffff;
  *(undefined2 *)(this + 0x54) = 0xffff;
  *(undefined2 *)(this + 0x52) = 0xffff;
  *(undefined2 *)(this + 0x58) = 0xffff;
  *(undefined2 *)(this + 0x56) = 0xffff;
  *(undefined2 *)(this + 0x5a) = 0xffff;
  this[0x6d] = (ImGuiTableColumn)((byte)this[0x6d] & 0xfc);
  *(undefined2 *)(this + 0x60) = 0xff;
  *(undefined2 *)(this + 0x5e) = 0xff;
  *(undefined2 *)(this + 0x5c) = 0xff;
  return;
}

// ===== ImIsPowerOfTwo @ 0008d02c =====
/* ImIsPowerOfTwo(int) */

bool ImIsPowerOfTwo(uint param_1)

{
  return param_1 != 0 && (param_1 & param_1 - 1) == 0;
}

// ===== ImSpan<ImGuiTableColumn>::index_from_ptr @ 0008d074 =====
/* ImSpan<ImGuiTableColumn>::index_from_ptr(ImGuiTableColumn const*) const */

long __thiscall
ImSpan<ImGuiTableColumn>::index_from_ptr(ImSpan<ImGuiTableColumn> *this,ulong param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ulong *)this <= param_1) {
    bVar1 = param_1 < *(ulong *)(this + 8);
  }
  if (bVar1) {
    return (long)(param_1 - *(long *)this) / 0x70;
  }
  ___assert_rtn("index_from_ptr","imgui_internal.h",0x27c,"it >= Data && it < DataEnd");
}

// ===== ImGui::TableMergeDrawChannels(ImGuiTable*)::MergeGroup::MergeGroup @ 0008d128 =====
/* MergeGroup() */

void __thiscall ImGui::TableMergeDrawChannels(ImGuiTable*)::MergeGroup::MergeGroup(MergeGroup *this)

{
  ImRect::ImRect((ImRect *)this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}

// ===== ImGuiTableSettings::ImGuiTableSettings @ 0008d15c =====
/* ImGuiTableSettings::ImGuiTableSettings() */

ImGuiTableSettings * __thiscall ImGuiTableSettings::ImGuiTableSettings(ImGuiTableSettings *this)

{
  ImGuiTableSettings(this);
  return this;
}

// ===== ImGuiTableColumnSettings::ImGuiTableColumnSettings @ 0008d188 =====
/* ImGuiTableColumnSettings::ImGuiTableColumnSettings() */

ImGuiTableColumnSettings * __thiscall
ImGuiTableColumnSettings::ImGuiTableColumnSettings(ImGuiTableColumnSettings *this)

{
  ImGuiTableColumnSettings(this);
  return this;
}

// ===== ImGuiTableSettings::ImGuiTableSettings @ 0008d1b4 =====
/* ImGuiTableSettings::ImGuiTableSettings() */

void __thiscall ImGuiTableSettings::ImGuiTableSettings(ImGuiTableSettings *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}

// ===== ImGuiTableColumnSettings::ImGuiTableColumnSettings @ 0008d1d4 =====
/* ImGuiTableColumnSettings::ImGuiTableColumnSettings() */

void __thiscall ImGuiTableColumnSettings::ImGuiTableColumnSettings(ImGuiTableColumnSettings *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined2 *)(this + 8) = 0xffff;
  *(undefined2 *)(this + 0xc) = 0xffff;
  *(undefined2 *)(this + 10) = 0xffff;
  this[0xe] = (ImGuiTableColumnSettings)((byte)this[0xe] & 0xfc);
  this[0xe] = (ImGuiTableColumnSettings)((byte)this[0xe] & 0xfb | 4);
  this[0xe] = (ImGuiTableColumnSettings)((byte)this[0xe] & 0xf7);
  return;
}

// ===== ImChunkStream<ImGuiTableSettings>::clear @ 0008d238 =====
/* ImChunkStream<ImGuiTableSettings>::clear() */

void ImChunkStream<ImGuiTableSettings>::clear(void)

{
  ImVector<char>::clear();
  return;
}

// ===== ImGuiOldColumns::ImGuiOldColumns @ 0008d25c =====
/* ImGuiOldColumns::ImGuiOldColumns() */

ImGuiOldColumns * __thiscall ImGuiOldColumns::ImGuiOldColumns(ImGuiOldColumns *this)

{
  ImRect::ImRect((ImRect *)(this + 0x2c));
  ImRect::ImRect((ImRect *)(this + 0x3c));
  ImRect::ImRect((ImRect *)(this + 0x4c));
  ImVector<ImGuiOldColumnData>::ImVector((ImVector<ImGuiOldColumnData> *)(this + 0x60));
  ImDrawListSplitter::ImDrawListSplitter((ImDrawListSplitter *)(this + 0x70));
  _memset(this,0,0x88);
  return this;
}

// ===== ImVector<ImGuiOldColumnData>::ImVector @ 0008d2f4 =====
/* ImVector<ImGuiOldColumnData>::ImVector() */

ImVector<ImGuiOldColumnData> * __thiscall
ImVector<ImGuiOldColumnData>::ImVector(ImVector<ImGuiOldColumnData> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiOldColumnData>::ImVector @ 0008d320 =====
/* ImVector<ImGuiOldColumnData>::ImVector() */

void __thiscall ImVector<ImGuiOldColumnData>::ImVector(ImVector<ImGuiOldColumnData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImGuiOldColumnData::ImGuiOldColumnData @ 0008d340 =====
/* ImGuiOldColumnData::ImGuiOldColumnData() */

void __thiscall ImGuiOldColumnData::ImGuiOldColumnData(ImGuiOldColumnData *this)

{
  ImRect::ImRect((ImRect *)(this + 0xc));
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}

// ===== ImPool<ImGuiTable>::Add @ 0008d380 =====
/* ImPool<ImGuiTable>::Add() */

void __thiscall ImPool<ImGuiTable>::Add(ImPool<ImGuiTable> *this)

{
  int iVar1;
  undefined4 *puVar2;
  ImGuiTable *this_00;
  
  iVar1 = (int)this;
  if (*(int *)(this + 0x20) == *(int *)this) {
    ImVector<ImGuiTable>::resize(iVar1);
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  }
  else {
    puVar2 = (undefined4 *)ImVector<ImGuiTable>::operator[](iVar1);
    *(undefined4 *)(this + 0x20) = *puVar2;
  }
  ImVector<ImGuiTable>::operator[](iVar1);
  this_00 = operator_new();
  ImGuiTable::ImGuiTable(this_00);
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
  ImVector<ImGuiTable>::operator[](iVar1);
  return;
}

// ===== ImVector<ImGuiTable>::resize @ 0008d468 =====
/* ImVector<ImGuiTable>::resize(int) */

void __thiscall ImVector<ImGuiTable>::resize(ImVector<ImGuiTable> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiTable>::_grow_capacity((int)this);
    ImVector<ImGuiTable>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImGuiTable::ImGuiTable @ 0008d4cc =====
/* ImGuiTable::ImGuiTable() */

ImGuiTable * __thiscall ImGuiTable::ImGuiTable(ImGuiTable *this)

{
  ImGuiTable(this);
  return this;
}

// ===== ImVector<ImGuiTable>::reserve @ 0008d4f8 =====
/* ImVector<ImGuiTable>::reserve(int) */

void __thiscall ImVector<ImGuiTable>::reserve(ImVector<ImGuiTable> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x250);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x250);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiTable>::_grow_capacity @ 0008d5a0 =====
/* ImVector<ImGuiTable>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiTable>::_grow_capacity(ImVector<ImGuiTable> *this,int param_1)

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

// ===== ImGuiTable::ImGuiTable @ 0008d62c =====
/* ImGuiTable::ImGuiTable() */

void __thiscall ImGuiTable::ImGuiTable(ImGuiTable *this)

{
  ImSpan<ImGuiTableColumn>::ImSpan((ImSpan<ImGuiTableColumn> *)(this + 0x18));
  ImSpan<short>::ImSpan((ImSpan<short> *)(this + 0x28));
  ImSpan<ImGuiTableCellData>::ImSpan((ImSpan<ImGuiTableCellData> *)(this + 0x38));
  ImRect::ImRect((ImRect *)(this + 0xf0));
  ImRect::ImRect((ImRect *)(this + 0x100));
  ImRect::ImRect((ImRect *)(this + 0x110));
  ImRect::ImRect((ImRect *)(this + 0x120));
  ImRect::ImRect((ImRect *)(this + 0x130));
  ImRect::ImRect((ImRect *)(this + 0x140));
  ImRect::ImRect((ImRect *)(this + 0x150));
  ImRect::ImRect((ImRect *)(this + 0x160));
  ImRect::ImRect((ImRect *)(this + 0x170));
  ImGuiTextBuffer::ImGuiTextBuffer((ImGuiTextBuffer *)(this + 400));
  ImGuiTableInstanceData::ImGuiTableInstanceData((ImGuiTableInstanceData *)(this + 0x1a8));
  ImVector<ImGuiTableInstanceData>::ImVector((ImVector<ImGuiTableInstanceData> *)(this + 0x1c0));
  ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs((ImGuiTableColumnSortSpecs *)(this + 0x1d0));
  ImVector<ImGuiTableColumnSortSpecs>::ImVector
            ((ImVector<ImGuiTableColumnSortSpecs> *)(this + 0x1e0));
  ImGuiTableSortSpecs::ImGuiTableSortSpecs((ImGuiTableSortSpecs *)(this + 0x1f0));
  _bzero(this,0x250);
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  return;
}

// ===== ImSpan<ImGuiTableColumn>::ImSpan @ 0008d7b8 =====
/* ImSpan<ImGuiTableColumn>::ImSpan() */

ImSpan<ImGuiTableColumn> * __thiscall
ImSpan<ImGuiTableColumn>::ImSpan(ImSpan<ImGuiTableColumn> *this)

{
  ImSpan(this);
  return this;
}

// ===== ImSpan<short>::ImSpan @ 0008d7e4 =====
/* ImSpan<short>::ImSpan() */

ImSpan<short> * __thiscall ImSpan<short>::ImSpan(ImSpan<short> *this)

{
  ImSpan(this);
  return this;
}

// ===== ImSpan<ImGuiTableCellData>::ImSpan @ 0008d810 =====
/* ImSpan<ImGuiTableCellData>::ImSpan() */

ImSpan<ImGuiTableCellData> * __thiscall
ImSpan<ImGuiTableCellData>::ImSpan(ImSpan<ImGuiTableCellData> *this)

{
  ImSpan(this);
  return this;
}

// ===== ImVector<ImGuiTableInstanceData>::ImVector @ 0008d83c =====
/* ImVector<ImGuiTableInstanceData>::ImVector() */

ImVector<ImGuiTableInstanceData> * __thiscall
ImVector<ImGuiTableInstanceData>::ImVector(ImVector<ImGuiTableInstanceData> *this)

{
  ImVector(this);
  return this;
}

// ===== ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs @ 0008d868 =====
/* ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs() */

ImGuiTableColumnSortSpecs * __thiscall
ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs(ImGuiTableColumnSortSpecs *this)

{
  ImGuiTableColumnSortSpecs(this);
  return this;
}

// ===== ImVector<ImGuiTableColumnSortSpecs>::ImVector @ 0008d894 =====
/* ImVector<ImGuiTableColumnSortSpecs>::ImVector() */

ImVector<ImGuiTableColumnSortSpecs> * __thiscall
ImVector<ImGuiTableColumnSortSpecs>::ImVector(ImVector<ImGuiTableColumnSortSpecs> *this)

{
  ImVector(this);
  return this;
}

// ===== ImGuiTableSortSpecs::ImGuiTableSortSpecs @ 0008d8c0 =====
/* ImGuiTableSortSpecs::ImGuiTableSortSpecs() */

ImGuiTableSortSpecs * __thiscall ImGuiTableSortSpecs::ImGuiTableSortSpecs(ImGuiTableSortSpecs *this)

{
  ImGuiTableSortSpecs(this);
  return this;
}

// ===== ImSpan<ImGuiTableColumn>::ImSpan @ 0008d8ec =====
/* ImSpan<ImGuiTableColumn>::ImSpan() */

void __thiscall ImSpan<ImGuiTableColumn>::ImSpan(ImSpan<ImGuiTableColumn> *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  return;
}

// ===== ImSpan<short>::ImSpan @ 0008d908 =====
/* ImSpan<short>::ImSpan() */

void __thiscall ImSpan<short>::ImSpan(ImSpan<short> *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  return;
}

// ===== ImSpan<ImGuiTableCellData>::ImSpan @ 0008d924 =====
/* ImSpan<ImGuiTableCellData>::ImSpan() */

void __thiscall ImSpan<ImGuiTableCellData>::ImSpan(ImSpan<ImGuiTableCellData> *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  return;
}

// ===== ImVector<ImGuiTableInstanceData>::ImVector @ 0008d940 =====
/* ImVector<ImGuiTableInstanceData>::ImVector() */

void __thiscall ImVector<ImGuiTableInstanceData>::ImVector(ImVector<ImGuiTableInstanceData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs @ 0008d960 =====
/* ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs() */

void __thiscall
ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs(ImGuiTableColumnSortSpecs *this)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiTableColumnSortSpecs>::ImVector @ 0008d97c =====
/* ImVector<ImGuiTableColumnSortSpecs>::ImVector() */

void __thiscall
ImVector<ImGuiTableColumnSortSpecs>::ImVector(ImVector<ImGuiTableColumnSortSpecs> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImGuiTableSortSpecs::ImGuiTableSortSpecs @ 0008d99c =====
/* ImGuiTableSortSpecs::ImGuiTableSortSpecs() */

void __thiscall ImGuiTableSortSpecs::ImGuiTableSortSpecs(ImGuiTableSortSpecs *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiTableTempData>::reserve @ 0008d9b8 =====
/* ImVector<ImGuiTableTempData>::reserve(int) */

void __thiscall
ImVector<ImGuiTableTempData>::reserve(ImVector<ImGuiTableTempData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x78);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x78);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiTableTempData>::_grow_capacity @ 0008da60 =====
/* ImVector<ImGuiTableTempData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiTableTempData>::_grow_capacity(ImVector<ImGuiTableTempData> *this,int param_1)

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

// ===== ImVector<ImGuiTableInstanceData>::reserve @ 0008daec =====
/* ImVector<ImGuiTableInstanceData>::reserve(int) */

void __thiscall
ImVector<ImGuiTableInstanceData>::reserve(ImVector<ImGuiTableInstanceData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x18);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x18);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiTableInstanceData>::_grow_capacity @ 0008db94 =====
/* ImVector<ImGuiTableInstanceData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiTableInstanceData>::_grow_capacity(ImVector<ImGuiTableInstanceData> *this,int param_1)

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

// ===== ImSpanAllocator<6>::ImSpanAllocator @ 0008dc20 =====
/* ImSpanAllocator<6>::ImSpanAllocator() */

ImSpanAllocator<6> * __thiscall ImSpanAllocator<6>::ImSpanAllocator(ImSpanAllocator<6> *this)

{
  _memset(this,0,0x40);
  return this;
}

// ===== ImSpan<ImGuiTableColumn>::set @ 0008dc54 =====
/* ImSpan<ImGuiTableColumn>::set(ImGuiTableColumn*, ImGuiTableColumn*) */

void __thiscall
ImSpan<ImGuiTableColumn>::set(ImSpan<ImGuiTableColumn> *this,undefined8 param_1,undefined8 param_2)

{
  *(undefined8 *)this = param_1;
  *(undefined8 *)(this + 8) = param_2;
  return;
}

// ===== ImSpanAllocator<6>::GetSpanPtrEnd @ 0008dc80 =====
/* ImSpanAllocator<6>::GetSpanPtrEnd(int) */

long __thiscall ImSpanAllocator<6>::GetSpanPtrEnd(ImSpanAllocator<6> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if ((-1 < param_1) && (bVar1 = false, param_1 < 6)) {
    bVar1 = *(int *)(this + 0xc) == 6;
  }
  if (!bVar1) {
    ___assert_rtn("GetSpanPtrEnd","imgui_internal.h",0x290,
                  "n >= 0 && n < CHUNKS && CurrIdx == CHUNKS");
  }
  return *(long *)this + (long)*(int *)(this + (long)param_1 * 4 + 0x10) +
         (long)*(int *)(this + (long)param_1 * 4 + 0x28);
}

// ===== ImSpan<short>::set @ 0008dd44 =====
/* ImSpan<short>::set(short*, short*) */

void __thiscall ImSpan<short>::set(ImSpan<short> *this,undefined8 param_1,undefined8 param_2)

{
  *(undefined8 *)this = param_1;
  *(undefined8 *)(this + 8) = param_2;
  return;
}

// ===== ImSpan<ImGuiTableCellData>::set @ 0008dd70 =====
/* ImSpan<ImGuiTableCellData>::set(ImGuiTableCellData*, ImGuiTableCellData*) */

void __thiscall
ImSpan<ImGuiTableCellData>::set
          (ImSpan<ImGuiTableCellData> *this,undefined8 param_1,undefined8 param_2)

{
  *(undefined8 *)this = param_1;
  *(undefined8 *)(this + 8) = param_2;
  return;
}

// ===== ImVector<ImGuiTableColumnSortSpecs>::reserve @ 0008dd9c =====
/* ImVector<ImGuiTableColumnSortSpecs>::reserve(int) */

void __thiscall
ImVector<ImGuiTableColumnSortSpecs>::reserve(ImVector<ImGuiTableColumnSortSpecs> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0xc);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0xc);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiTableColumnSortSpecs>::_grow_capacity @ 0008de44 =====
/* ImVector<ImGuiTableColumnSortSpecs>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiTableColumnSortSpecs>::_grow_capacity
          (ImVector<ImGuiTableColumnSortSpecs> *this,int param_1)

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

// ===== ImPool<ImGuiTable>::Remove @ 0008ded0 =====
/* ImPool<ImGuiTable>::Remove(unsigned int, int) */

void __thiscall ImPool<ImGuiTable>::Remove(ImPool<ImGuiTable> *this,uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  ImGuiTable *this_00;
  undefined4 *puVar2;
  
  this_00 = (ImGuiTable *)ImVector<ImGuiTable>::operator[]((int)this);
  ImGuiTable::~ImGuiTable(this_00);
  uVar1 = *(undefined4 *)(this + 0x20);
  puVar2 = (undefined4 *)ImVector<ImGuiTable>::operator[]((int)this);
  *puVar2 = uVar1;
  *(undefined4 *)(this + 0x20) = param_2;
  ImGuiStorage::SetInt((ImGuiStorage *)(this + 0x10),param_1,0xffffffff);
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
  return;
}

// ===== ImVector<char>::swap @ 0008df50 =====
/* ImVector<char>::swap(ImVector<char>&) */

void __thiscall ImVector<char>::swap(ImVector<char> *this,undefined4 *param_1)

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

// ===== ImVector<ImGuiOldColumns>::reserve @ 0008dfc8 =====
/* ImVector<ImGuiOldColumns>::reserve(int) */

void __thiscall ImVector<ImGuiOldColumns>::reserve(ImVector<ImGuiOldColumns> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x88);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x88);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiOldColumns>::_grow_capacity @ 0008e070 =====
/* ImVector<ImGuiOldColumns>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiOldColumns>::_grow_capacity(ImVector<ImGuiOldColumns> *this,int param_1)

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

// ===== ImVector<ImGuiOldColumnData>::_grow_capacity @ 0008e0fc =====
/* ImVector<ImGuiOldColumnData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiOldColumnData>::_grow_capacity(ImVector<ImGuiOldColumnData> *this,int param_1)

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

