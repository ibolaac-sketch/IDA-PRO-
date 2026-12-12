// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui_widgets.cpp

// ===== ImGui::InputTextEx @ 000a4ab0 =====
/* ImGui::InputTextEx(char const*, char const*, char*, int, ImVec2 const&, int, int
   (*)(ImGuiInputTextCallbackData*), void*) */

byte ImGui::InputTextEx(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,byte *param_4,
                       byte *param_5,int param_6,undefined8 *param_7,uint param_8,undefined *param_9
                       ,undefined8 param_10)

{
  ImGuiWindow *pIVar1;
  ImGuiInputTextState IVar2;
  ushort uVar3;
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
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  ushort *puVar58;
  byte *pbVar59;
  byte *pbVar60;
  ImGui *pIVar61;
  bool bVar62;
  byte bVar63;
  short sVar64;
  int iVar65;
  uint uVar66;
  size_t sVar67;
  long lVar68;
  ulong uVar69;
  ushort *puVar70;
  ImDrawList *pIVar71;
  ImFont *pIVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 uVar76;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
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
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined4 extraout_var_22;
  undefined4 uVar77;
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  undefined8 extraout_var_35;
  undefined8 extraout_var_36;
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
  undefined8 extraout_var_39;
  undefined8 extraout_var_40;
  undefined8 extraout_var_41;
  undefined8 extraout_var_42;
  undefined8 extraout_var_43;
  undefined8 extraout_var_44;
  undefined8 extraout_var_45;
  undefined8 extraout_var_46;
  undefined8 extraout_var_47;
  undefined8 extraout_var_48;
  undefined8 extraout_var_49;
  undefined8 extraout_var_50;
  undefined8 extraout_var_51;
  undefined8 extraout_var_52;
  undefined8 extraout_var_53;
  undefined8 extraout_var_54;
  undefined8 uVar78;
  undefined8 extraout_var_55;
  undefined8 extraout_var_56;
  undefined8 extraout_var_57;
  undefined8 extraout_var_58;
  undefined8 extraout_var_59;
  undefined8 extraout_var_60;
  undefined8 extraout_var_61;
  undefined8 extraout_var_62;
  uint uVar79;
  undefined4 uVar80;
  undefined8 uVar81;
  ImVec4 *local_920;
  uint local_8c8;
  ImVec4 *local_8a8;
  byte *local_7e0;
  int local_7a0;
  int local_798;
  byte *local_790;
  byte *local_778;
  int local_75c;
  int local_710;
  int local_70c;
  uint local_6fc;
  uint local_6ec;
  uint local_6ac;
  uint local_69c;
  byte local_634;
  byte local_630;
  byte local_624;
  byte local_620;
  float local_5e0;
  uint local_5dc;
  byte *local_5d0;
  float local_598;
  float local_52c;
  float local_51c;
  ImVec2 local_4ec;
  ImVec2 IStack_4e4;
  float local_4dc;
  ImVec2 local_4d8;
  ImVec2 local_4d0;
  float local_4c8;
  float local_4c4;
  ImRect aIStack_4c0 [16];
  ImRect aIStack_4b0 [16];
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  byte local_485;
  float local_484;
  float local_480;
  float local_47c;
  ImRect aIStack_478 [16];
  ImRect aIStack_468 [16];
  ImVec2 IStack_458;
  float local_450;
  float local_44c;
  ImVec2 IStack_448;
  float local_440;
  float local_43c;
  ImRect aIStack_438 [8];
  float afStack_430 [2];
  float local_428;
  ushort *local_420;
  float local_414;
  undefined4 local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  uint local_3fc;
  ushort *local_3f8;
  ushort *local_3f0;
  ImVec2 local_3e4;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  ImVec2 local_3d0;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  undefined4 local_3bc;
  ushort *local_3b8;
  int local_3b0;
  uint local_3ac;
  ImVec2 local_3a8;
  ImVec2 local_3a0;
  ushort *local_398;
  byte *local_390;
  byte *local_388;
  undefined4 local_37c;
  ImVec2 local_378;
  float local_370;
  float fStack_36c;
  ImVec4 IStack_368;
  float local_358;
  undefined4 uStack_354;
  float local_350;
  float fStack_34c;
  long local_348;
  undefined4 local_340;
  uint local_33c;
  undefined8 local_338;
  byte *local_328;
  int local_320;
  int local_31c;
  byte local_305;
  int local_304;
  int local_300;
  int local_2fc;
  ushort *local_2f8;
  byte *local_2f0;
  long local_2e8;
  int local_2e0;
  uint local_2dc;
  undefined8 local_2d8;
  undefined4 local_2cc;
  byte *local_2c8;
  int local_2c0;
  int local_2bc;
  byte local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  undefined4 local_2a8;
  int local_2a4;
  undefined1 local_29d;
  int local_290 [2];
  ushort *local_288;
  ushort uStack_27e;
  int local_27c;
  byte *local_278;
  uint local_26c;
  byte *local_268;
  int local_25c;
  ushort *local_258;
  int local_24c;
  byte *local_248;
  byte *local_240;
  int local_234;
  int local_230;
  int local_22c;
  uint local_228;
  undefined1 local_223;
  byte local_222;
  byte local_221;
  byte local_220;
  byte local_21f;
  byte local_21e;
  byte local_21d;
  byte local_21c;
  byte local_21b;
  byte local_21a;
  byte local_219;
  undefined4 local_218;
  byte local_212;
  byte local_211;
  uint local_210;
  int local_20c;
  byte local_205;
  uint local_204;
  int local_200;
  byte local_1f9;
  uint local_1f8;
  byte local_1f2;
  char local_1f1;
  int local_1f0;
  float local_1ec;
  float local_1e8;
  int local_1e4;
  long local_1e0;
  long local_1d8;
  byte local_1ca;
  byte local_1c9;
  undefined8 local_1c8;
  byte local_1bd;
  byte local_1bc;
  bool local_1bb;
  byte local_1ba;
  byte local_1b9;
  undefined8 local_1b8;
  byte local_1a9;
  int local_1a8;
  byte local_1a3;
  byte local_1a2;
  byte local_1a1;
  float local_1a0;
  byte local_19a;
  byte local_199;
  byte local_198;
  byte local_197;
  byte local_196;
  byte local_195;
  byte local_194;
  byte local_193;
  byte local_192;
  byte local_191;
  ImGuiInputTextState *local_190;
  byte local_181;
  float local_180;
  uint local_17c;
  byte local_175;
  ImVec2 IStack_174;
  undefined4 local_16c;
  undefined8 local_168;
  ImGuiLastItemData aIStack_15c [4];
  undefined4 local_158;
  uint local_154;
  float local_110;
  float fStack_10c;
  ImGuiWindow *local_108;
  float local_100;
  float local_fc;
  ImRect aIStack_f8 [16];
  float local_e8 [2];
  ImVec2 local_e0;
  float local_d8;
  undefined4 uStack_d4;
  ImVec2 IStack_d0;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  uint local_b0;
  byte local_aa;
  undefined1 local_a9;
  undefined *local_a8;
  uint *local_a0;
  long local_98;
  ImGuiWindow *local_90;
  undefined8 local_88;
  code *local_80;
  uint local_74;
  undefined8 *local_70;
  int local_64;
  byte *local_60;
  byte *local_58;
  ImGui *local_50;
  byte local_41;
  int local_40;
  int iStack_3c;
  ushort *local_38;
  ushort *local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_88 = param_10;
  local_80 = (code *)param_9;
  local_74 = param_8;
  local_70 = param_7;
  local_64 = param_6;
  local_60 = param_5;
  local_58 = param_4;
  local_50 = param_3;
  local_90 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_90[0xc3] & 1) != 0) {
    local_41 = 0;
    goto LAB_000a99c0;
  }
  if (local_60 == (byte *)0x0 || local_64 < 0) {
    ___assert_rtn("InputTextEx","imgui_widgets.cpp",0xfef,"buf != __null && buf_size >= 0");
  }
  if ((local_74 >> 7 & 1) != 0 && (local_74 & 0x4000000) != 0) {
    ___assert_rtn("InputTextEx","imgui_widgets.cpp",0xff0,
                  "!((flags & ImGuiInputTextFlags_CallbackHistory) && (flags & ImGuiInputTextFlags_Multiline))"
                 );
  }
  if ((local_74 >> 6 & 1) != 0 && (local_74 & 0x400) != 0) {
    ___assert_rtn("InputTextEx","imgui_widgets.cpp",0xff1,
                  "!((flags & ImGuiInputTextFlags_CallbackCompletion) && (flags & ImGuiInputTextFlags_AllowTabInput))"
                 );
  }
  local_98 = _GImGui;
  local_a0 = (uint *)(_GImGui + 8);
  local_a8 = &DAT_000038f0 + _GImGui;
  local_a9 = 0;
  local_aa = (local_74 & 0x4000000) != 0;
  if ((bool)local_aa) {
    BeginGroup();
  }
  local_b0 = ImGuiWindow::GetID(local_90,(byte *)local_50,0);
  local_b8 = CalcTextSize(-1.0,(byte *)local_50,(byte *)0x0,1);
  fStack_c4 = (float)((ulong)*local_70 >> 0x20);
  local_c8 = (float)*local_70;
  local_b4 = param_2_00;
  fVar73 = CalcItemWidth();
  if ((local_aa & 1) == 0) {
    local_51c = local_b4;
  }
  else {
    local_51c = *(float *)(&DAT_00003d40 + local_98) * 8.0;
  }
  local_51c = local_51c + *(float *)(local_a8 + 0x40) * 2.0;
  local_c0 = CalcItemSize(local_c8,fStack_c4,fVar73,local_51c);
  if (local_b8 <= 0.0) {
    local_52c = 0.0;
  }
  else {
    local_52c = *(float *)(local_a8 + 0x54) + local_b8;
  }
  fStack_bc = fStack_c4;
  ImVec2::ImVec2(local_c0 + local_52c,fStack_c4,&IStack_d0);
  pIVar1 = local_90 + 0x110;
  fVar74 = operator+((float *)(local_90 + 0x110),&local_c0);
  local_e8[0] = fVar74;
  ImRect::ImRect((ImRect *)&local_e0,(undefined8 *)pIVar1,(undefined8 *)local_e8);
  fVar75 = operator+(&local_e0.field0_0x0,&IStack_d0.field0_0x0);
  local_100 = fVar75;
  local_fc = fVar74;
  ImRect::ImRect(aIStack_f8,&local_e0,(undefined8 *)&local_100);
  local_108 = local_90;
  fStack_10c = fStack_bc;
  local_110 = local_c0;
  ImGuiLastItemData::ImGuiLastItemData(aIStack_15c);
  if ((local_aa & 1) == 0) {
    ImGui::ItemSize(aIStack_f8,*(float *)(local_a8 + 0x40));
    fVar74 = extraout_s0_03;
    uVar80 = extraout_var_03;
    uVar81 = extraout_var_35;
    if (((local_74 >> 0x1c & 1) == 0) &&
       (auVar4._4_4_ = extraout_var_03, auVar4._0_4_ = extraout_s0_03,
       auVar4._8_8_ = extraout_var_35,
       bVar63 = ItemAdd(auVar4,fVar75,fVar73,local_51c,aIStack_f8,local_b0,(ImRect *)&local_e0,0x400
                       ), fVar74 = extraout_s0_04, uVar80 = extraout_var_04,
       uVar81 = extraout_var_36, (bVar63 & 1) == 0)) {
      local_41 = 0;
      goto LAB_000a99c0;
    }
  }
  else {
    local_168 = *(undefined8 *)(local_90 + 0x110);
    ImGui::ItemSize(aIStack_f8,*(float *)(local_a8 + 0x40));
    auVar5._4_4_ = extraout_var;
    auVar5._0_4_ = extraout_s0;
    auVar5._8_8_ = extraout_var_31;
    bVar63 = ItemAdd(auVar5,fVar75,fVar73,local_51c,aIStack_f8,local_b0,(ImRect *)&local_e0,0x400);
    if ((bVar63 & 1) == 0) {
      auVar34._4_4_ = extraout_var_00;
      auVar34._0_4_ = extraout_s0_00;
      auVar34._8_8_ = extraout_var_32;
      EndGroup(auVar34,fVar75,fVar73,local_51c);
      local_41 = 0;
      goto LAB_000a99c0;
    }
    _memcpy(aIStack_15c,(void *)(local_98 + 0x4998),0x4c);
    *(undefined8 *)(local_90 + 0x110) = local_168;
    if (((*(uint *)(&DAT_00004b18 + local_98) == local_b0) &&
        ((*(uint *)(local_98 + 0x4b24) >> 3 & 1) != 0)) && ((local_74 >> 10 & 1) != 0)) {
      *(undefined4 *)(&DAT_00004b18 + local_98) = 0;
    }
    local_16c = *(undefined4 *)(&DAT_00004b18 + local_98);
    if (*(uint *)(local_98 + 0x406c) == local_b0) {
      *(undefined4 *)(&DAT_00004b18 + local_98) = 0;
    }
    PushStyleColor(3,(undefined8 *)(local_a8 + 0x154));
    PushStyleVar(*(undefined4 *)(local_a8 + 0x44),7);
    PushStyleVar(*(undefined4 *)(local_a8 + 0x48),8);
    uVar79 = 0;
    ImVec2::ImVec2(0.0,0.0,&IStack_174);
    PushStyleVar(2,&IStack_174);
    pIVar61 = local_50;
    uVar66 = local_b0;
    fVar74 = (float)ImRect::GetSize();
    uVar80 = 0;
    uVar81 = 0;
    local_180 = fVar74;
    local_17c = uVar79;
    local_175 = BeginChildEx(ZEXT416(uVar79),fVar74,(long)pIVar61,uVar66,(undefined8 *)&local_180,1,
                             4);
    *(undefined4 *)(&DAT_00004b18 + local_98) = local_16c;
    PopStyleVar(3);
    PopStyleColor(1);
    if ((local_175 & 1) == 0) {
      auVar32._4_4_ = extraout_var_01;
      auVar32._0_4_ = extraout_s0_01;
      auVar32._8_8_ = extraout_var_33;
      auVar57._4_4_ = uVar80;
      auVar57._0_4_ = fVar74;
      auVar57._8_8_ = uVar81;
      EndChild(auVar32,auVar57,fVar73,local_51c);
      auVar33._4_4_ = extraout_var_02;
      auVar33._0_4_ = extraout_s0_02;
      auVar33._8_8_ = extraout_var_34;
      EndGroup(auVar33,fVar74,fVar73,local_51c);
      local_41 = 0;
      goto LAB_000a99c0;
    }
    local_108 = *(ImGuiWindow **)(local_98 + 0x4008);
    *(ushort *)(local_108 + 0x16e) =
         *(ushort *)(local_108 + 0x16e) |
         (ushort)(1 << (ulong)(*(uint *)(local_108 + 0x168) & 0x1f));
    operator+=((float *)(local_108 + 0x110),(float *)(local_a8 + 0x3c));
    fVar75 = *(float *)(local_108 + 0xb4);
    fVar74 = local_110 - fVar75;
    uVar80 = 0;
    uVar81 = 0;
    local_110 = fVar74;
  }
  auVar6._4_4_ = uVar80;
  auVar6._0_4_ = fVar74;
  auVar6._8_8_ = uVar81;
  local_181 = ItemHoverable(auVar6,fVar75,&local_e0.field0_0x0,local_b0,*(uint *)(local_98 + 0x499c)
                           );
  if ((local_181 & 1) != 0) {
    *(undefined4 *)(local_98 + 0x4eb8) = 1;
  }
  local_190 = (ImGuiInputTextState *)ImGui::GetInputTextState(local_b0);
  if ((*(uint *)(local_98 + 0x499c) >> 7 & 1) != 0) {
    local_74 = local_74 | 0x4000;
  }
  local_191 = (local_74 & 0x4000) != 0;
  local_192 = (local_74 & 0x8000) != 0;
  local_193 = (local_74 & 0x10000) == 0;
  local_194 = (local_74 & 0x40000) != 0;
  if (((bool)local_194) && (local_80 == (code *)0x0)) {
    ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1046,"callback != __null");
  }
  local_195 = false;
  if (((*(uint *)(local_98 + 0x406c) != local_b0) &&
      (local_195 = false, *(uint *)(&DAT_00004b18 + local_98) == local_b0)) &&
     (local_195 = true, (*(uint *)(local_98 + 0x4b24) & 1) == 0)) {
    local_195 = *(int *)(local_98 + 0x4b3c) == 2;
  }
  local_196 = 0;
  if ((local_181 & 1) != 0) {
    local_196 = (byte)local_a0[0xe18];
  }
  local_196 = local_196 & 1;
  local_197 = false;
  if ((((local_aa & 1) != 0) && (local_197 = false, local_190 != (ImGuiInputTextState *)0x0)) &&
     (local_197 = false, *(int *)(local_98 + 0x406c) == 0)) {
    uVar66 = *(uint *)(local_98 + 0x4098);
    uVar79 = GetWindowScrollbarID(local_108,1);
    local_197 = uVar66 == uVar79;
  }
  local_198 = false;
  if (((local_aa & 1) != 0) && (local_198 = false, local_190 != (ImGuiInputTextState *)0x0)) {
    uVar66 = *(uint *)(local_98 + 0x406c);
    uVar79 = GetWindowScrollbarID(local_108,1);
    local_198 = uVar66 == uVar79;
  }
  local_199 = 0;
  local_19a = 0;
  if ((local_aa & 1) == 0) {
    local_598 = 3.4028235e+38;
  }
  else {
    local_598 = *(float *)(local_108 + 0x90);
  }
  local_1a0 = local_598;
  local_1a1 = false;
  if (local_190 != (ImGuiInputTextState *)0x0) {
    local_1a1 = local_190[0x6b] != (ImGuiInputTextState)((local_aa ^ 1) & 1);
  }
  bVar63 = 1;
  if (((local_196 & 1) == 0) && (bVar63 = 1, (local_197 & 1) == 0)) {
    bVar63 = local_195;
  }
  local_1a2 = bVar63 & 1;
  local_1a3 = true;
  if ((bVar63 & 1) == 0) {
    local_1a3 = local_198;
  }
  if ((((bool)local_1a3 != false) && (*(uint *)(local_98 + 0x406c) != local_b0)) ||
     ((bool)local_1a1 != false)) {
    local_190 = (ImGuiInputTextState *)(local_98 + 0x4ec8);
    ImGuiInputTextState::CursorAnimReset();
    InputTextDeactivateHook(*(int *)(local_190 + 8));
    sVar67 = _strlen((char *)local_60);
    local_1a8 = (int)sVar67;
    ImVector<char>::resize((int)local_190 + 0x38);
    _memcpy(*(void **)(local_190 + 0x40),local_60,(long)(local_1a8 + 1));
    bVar63 = 0;
    if (*(uint *)(local_190 + 8) == local_b0) {
      bVar63 = local_1a1 ^ 1;
    }
    local_1a9 = bVar63 & 1;
    if (((bVar63 & 1) != 0) &&
       ((*(int *)(local_190 + 0x10) != local_1a8 ||
        ((((byte)local_190[0x48] & 1) != 0 &&
         (iVar65 = _strncmp(*(char **)(local_190 + 0x30),(char *)local_60,(long)local_1a8),
         iVar65 != 0)))))) {
      local_1a9 = 0;
    }
    local_1b8 = 0;
    *(uint *)(local_190 + 8) = local_b0;
    ImVector<unsigned_short>::resize((int)local_190 + 0x18);
    ImVector<char>::resize((int)local_190 + 0x28);
    local_190[0x48] = (ImGuiInputTextState)0x0;
    lVar68 = ImTextStrFromUtf8(*(undefined2 **)(local_190 + 0x20),local_64,local_60,(byte *)0x0,
                               &local_1b8);
    *(int *)(local_190 + 0xc) = (int)lVar68;
    *(int *)(local_190 + 0x10) = (int)local_1b8 - (int)local_60;
    if ((local_1a9 & 1) == 0) {
      *(undefined4 *)(local_190 + 0x50) = 0;
      ImStb::stb_textedit_initialize_state((undefined4 *)(local_190 + 0x54),(local_aa ^ 1) & 1);
    }
    else {
      ImGuiInputTextState::CursorClamp();
    }
    if ((local_aa & 1) == 0) {
      if ((local_74 >> 4 & 1) != 0) {
        local_19a = 1;
      }
      if (((local_195 & 1) != 0) &&
         (((local_1a9 & 1) == 0 || ((*(uint *)(local_98 + 0x4b24) >> 2 & 1) == 0)))) {
        local_19a = 1;
      }
      if (((local_196 & 1) != 0) && ((local_a0[0x397] & 1) != 0)) {
        local_19a = 1;
      }
    }
    if ((local_74 >> 0xd & 1) != 0) {
      local_190[0x60] = (ImGuiInputTextState)0x1;
    }
  }
  local_1b9 = *(byte *)((long)local_a0 + 0x51) & 1;
  if ((*(uint *)(local_98 + 0x406c) != local_b0) && ((local_1a2 & 1) != 0)) {
    bVar62 = false;
    if (local_190 != (ImGuiInputTextState *)0x0) {
      bVar62 = *(uint *)(local_190 + 8) == local_b0;
    }
    if (!bVar62) {
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1090,"state && state->ID == id");
    }
    SetActiveID(local_b0,local_90);
    auVar7._4_4_ = extraout_var_05;
    auVar7._0_4_ = extraout_s0_05;
    auVar7._8_8_ = extraout_var_37;
    SetFocusID(auVar7,fVar75,fVar73,local_51c,local_b0,local_90);
    FocusWindow((long)local_90,0);
  }
  if (*(uint *)(local_98 + 0x406c) == local_b0) {
    if ((local_196 & 1) != 0) {
      SetKeyOwner(0x28f,local_b0,0);
    }
    *(uint *)(local_98 + 0x4958) = *(uint *)(local_98 + 0x4958) | 3;
    if (((local_aa & 1) != 0) || ((local_74 >> 7 & 1) != 0)) {
      *(uint *)(local_98 + 0x4958) = *(uint *)(local_98 + 0x4958) | 0xc;
    }
    SetKeyOwner(0x207,local_b0,0);
    SetKeyOwner(0x208,local_b0,0);
    if ((local_aa & 1) != 0) {
      SetKeyOwner(0x205,local_b0,0);
      SetKeyOwner(0x206,local_b0,0);
    }
    if ((local_1b9 & 1) != 0) {
      SetKeyOwner(0x4000,local_b0,0);
    }
    if ((local_74 & 0x440) != 0) {
      SetShortcutRouting(0x200,local_b0,0);
    }
  }
  if ((*(uint *)(local_98 + 0x406c) == local_b0) && (local_190 == (ImGuiInputTextState *)0x0)) {
    ClearActiveID();
  }
  if ((((*(uint *)(local_98 + 0x406c) == local_b0) && ((local_a0[0xe18] & 1) != 0)) &&
      ((local_1a3 & 1) == 0)) && ((local_1a2 & 1) == 0)) {
    local_199 = 1;
  }
  local_1ba = 1;
  if ((*(uint *)(local_98 + 0x406c) != local_b0) &&
     (local_1ba = 0, local_190 != (ImGuiInputTextState *)0x0)) {
    local_1ba = local_198;
  }
  local_1ba = local_1ba & 1;
  bVar63 = 0;
  if ((local_190 != (ImGuiInputTextState *)0x0) &&
     ((uVar69 = ImGuiInputTextState::HasSelection(), (uVar69 & 1) != 0 ||
      (bVar63 = 0, (local_19a & 1) != 0)))) {
    bVar63 = local_1ba;
  }
  local_1bb = (bool)(bVar63 & 1);
  local_1bc = 0;
  local_1bd = 0;
  if ((((local_191 & 1) != 0) && (local_190 != (ImGuiInputTextState *)0x0)) &&
     (((local_1ba & 1) != 0 || ((bVar63 & 1) != 0)))) {
    local_1c8 = 0;
    ImVector<unsigned_short>::resize((int)local_190 + 0x18);
    lVar68 = ImTextStrFromUtf8(*(undefined2 **)(local_190 + 0x20),*(int *)(local_190 + 0x18),
                               local_60,(byte *)0x0,&local_1c8);
    *(int *)(local_190 + 0xc) = (int)lVar68;
    *(int *)(local_190 + 0x10) = (int)local_1c8 - (int)local_60;
    ImGuiInputTextState::CursorClamp();
    bVar63 = ImGuiInputTextState::HasSelection();
    local_1bb = (local_1bb & 1U & bVar63) != 0;
  }
  if (((((local_1ba & 1) != 0) || (local_1bb != false)) ||
      (IVar2 = (ImGuiInputTextState)0x0, *(uint *)(local_98 + 0x406c) == local_b0)) &&
     ((IVar2 = (ImGuiInputTextState)0x0, (local_191 & 1) == 0 &&
      (IVar2 = (ImGuiInputTextState)0x0, local_190 != (ImGuiInputTextState *)0x0)))) {
    IVar2 = local_190[0x48];
  }
  local_1c9 = (byte)IVar2 & 1;
  local_1ca = false;
  if (local_58 != (byte *)0x0) {
    if (((byte)IVar2 & 1) == 0) {
      local_5d0 = local_60;
    }
    else {
      local_5d0 = *(byte **)(local_190 + 0x30);
    }
    local_1ca = *local_5d0 == 0;
  }
  if (((local_192 & 1) != 0) && ((bool)local_1ca == false)) {
    local_1d8 = ImFont::FindGlyph(*(ImFont **)(&DAT_00003d38 + local_98),0x2a);
    local_1e0 = local_98 + 0x5d70;
    *(undefined4 *)(local_98 + 0x5d84) = *(undefined4 *)(*(long *)(&DAT_00003d38 + local_98) + 0x14)
    ;
    *(undefined4 *)(local_98 + 0x5dd4) = *(undefined4 *)(*(long *)(&DAT_00003d38 + local_98) + 100);
    *(undefined4 *)(&DAT_00005dd8 + local_98) =
         *(undefined4 *)(*(long *)(&DAT_00003d38 + local_98) + 0x68);
    *(undefined4 *)(&DAT_00005ddc + local_98) =
         *(undefined4 *)(*(long *)(&DAT_00003d38 + local_98) + 0x6c);
    *(undefined8 *)(local_98 + 0x5db0) = *(undefined8 *)(*(long *)(&DAT_00003d38 + local_98) + 0x40)
    ;
    *(long *)(local_98 + 0x5da8) = local_1d8;
    *(undefined4 *)(local_98 + 0x5d80) = *(undefined4 *)(local_1d8 + 4);
    uVar69 = ImVector<ImFontGlyph>::empty();
    local_5dc = 0;
    if ((uVar69 & 1) != 0) {
      uVar69 = ImVector<float>::empty();
      local_5dc = 0;
      if ((uVar69 & 1) != 0) {
        local_5dc = ImVector<unsigned_short>::empty();
      }
    }
    if ((local_5dc & 1) == 0) {
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x10d4,
                    "password_font->Glyphs.empty() && password_font->IndexAdvanceX.empty() && password_font->IndexLookup.empty()"
                   );
    }
    PushFont(local_1e0);
  }
  local_1e4 = 0;
  if (*(uint *)(local_98 + 0x406c) == local_b0) {
    if (local_190 == (ImGuiInputTextState *)0x0) {
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x10dc,"state != __null");
    }
    local_1e4 = *(int *)(local_190 + 0x10);
    local_190[0xe86] = (ImGuiInputTextState)0x0;
    *(int *)(local_190 + 0x4c) = local_64;
    *(uint *)(local_190 + 0xe88) = local_74;
    *(byte *)(local_98 + 0x4079) = ((byte)local_a0[0x392] ^ 1) & 1;
    local_1e8 = (((float)local_a0[0x390] - local_e0.field0_0x0) - *(float *)(local_a8 + 0x3c)) +
                *(float *)(local_190 + 0x50);
    if ((local_aa & 1) == 0) {
      fVar73 = 0.5;
      local_5e0 = *(float *)(&DAT_00003d40 + local_98) * 0.5;
    }
    else {
      fVar73 = *(float *)(local_108 + 0x114);
      local_5e0 = (float)local_a0[0x391] - fVar73;
    }
    uVar81 = 0;
    uVar80 = 0;
    local_1ec = local_5e0;
    if ((local_19a & 1) == 0) {
      if ((((local_181 & 1) == 0) || (*(ushort *)((long)local_a0 + 0x386a) < 2)) ||
         ((*(byte *)((long)local_a0 + 0xe5d) & 1) != 0)) {
        if (((local_a0[0xe18] & 1) == 0) || (((byte)local_190[0xe85] & 1) != 0)) {
          if ((((local_a0[0x392] & 1) != 0) && (((byte)local_190[0xe85] & 1) == 0)) &&
             (((float)local_a0[0x38] != 0.0 || ((float)local_a0[0x39] != 0.0)))) {
            uVar80 = 0;
            uVar81 = 0;
            ImStb::stb_textedit_drag
                      (ZEXT416((uint)local_1e8),local_5e0,(long *)local_190,
                       (int *)(local_190 + 0x54));
            ImGuiInputTextState::CursorAnimReset();
            local_190[0xe84] = (ImGuiInputTextState)0x1;
            fVar73 = local_5e0;
          }
        }
        else if ((local_181 & 1) != 0) {
          if ((*(byte *)((long)local_a0 + 0xe5d) & 1) == 0) {
            uVar80 = 0;
            uVar81 = 0;
            ImStb::stb_textedit_click
                      (ZEXT416((uint)local_1e8),local_5e0,(long *)local_190,
                       (int *)(local_190 + 0x54));
          }
          else {
            uVar80 = 0;
            uVar81 = 0;
            ImStb::stb_textedit_drag
                      (ZEXT416((uint)local_1e8),local_5e0,(long *)local_190,
                       (int *)(local_190 + 0x54));
          }
          ImGuiInputTextState::CursorAnimReset();
          fVar73 = local_5e0;
        }
      }
      else {
        uVar80 = 0;
        uVar81 = 0;
        ImStb::stb_textedit_click
                  (ZEXT416((uint)local_1e8),local_5e0,(long *)local_190,(int *)(local_190 + 0x54));
        local_1f0 = *(ushort *)((long)local_a0 + 0x386a) - 2;
        if (local_1f0 % 2 == 0) {
          local_1f1 = true;
          uVar76 = extraout_s0_06;
          uVar77 = extraout_var_06;
          uVar78 = extraout_var_38;
          if (*(int *)(local_190 + 0x54) != 0) {
            sVar64 = ImStb::STB_TEXTEDIT_GETCHAR((long)local_190,*(int *)(local_190 + 0x54) + -1);
            local_1f1 = sVar64 == 10;
            uVar76 = extraout_s0_07;
            uVar77 = extraout_var_07;
            uVar78 = extraout_var_39;
          }
          if ((*(int *)(local_190 + 0x58) != *(int *)(local_190 + 0x5c)) ||
             ((bool)local_1f1 == false)) {
            auVar11._4_4_ = uVar77;
            auVar11._0_4_ = uVar76;
            auVar11._8_8_ = uVar78;
            auVar38._4_4_ = uVar80;
            auVar38._0_4_ = local_5e0;
            auVar38._8_8_ = uVar81;
            ImGuiInputTextState::OnKeyPressed(auVar11,auVar38,local_190,0x20000c);
          }
          if (*(int *)(local_190 + 0x58) == *(int *)(local_190 + 0x5c)) {
            ImStb::stb_textedit_prep_selection_at_cursor((undefined4 *)(local_190 + 0x54));
          }
          iVar65 = ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_MAC((long)local_190,*(int *)(local_190 + 0x54))
          ;
          *(int *)(local_190 + 0x54) = iVar65;
          *(undefined4 *)(local_190 + 0x5c) = *(undefined4 *)(local_190 + 0x54);
          ImStb::stb_textedit_clamp((long)local_190,(int *)(local_190 + 0x54));
        }
        else {
          sVar64 = ImStb::STB_TEXTEDIT_GETCHAR((long)local_190,*(int *)(local_190 + 0x54));
          local_1f2 = sVar64 == 10;
          auVar8._4_4_ = extraout_var_08;
          auVar8._0_4_ = extraout_s0_08;
          auVar8._8_8_ = extraout_var_40;
          auVar35._4_4_ = uVar80;
          auVar35._0_4_ = local_5e0;
          auVar35._8_8_ = uVar81;
          ImGuiInputTextState::OnKeyPressed(auVar8,auVar35,local_190,0x200004);
          auVar9._4_4_ = extraout_var_09;
          auVar9._0_4_ = extraout_s0_09;
          auVar9._8_8_ = extraout_var_41;
          auVar36._4_4_ = uVar80;
          auVar36._0_4_ = local_5e0;
          auVar36._8_8_ = uVar81;
          ImGuiInputTextState::OnKeyPressed(auVar9,auVar36,local_190,0x600005);
          auVar10._4_4_ = extraout_var_10;
          auVar10._0_4_ = extraout_s0_10;
          auVar10._8_8_ = extraout_var_42;
          auVar37._4_4_ = uVar80;
          auVar37._0_4_ = local_5e0;
          auVar37._8_8_ = uVar81;
          ImGuiInputTextState::OnKeyPressed(auVar10,auVar37,local_190,0x600001);
          if (((local_1f2 & 1) == 0) && ((local_aa & 1) != 0)) {
            ImSwap<int>((undefined4 *)(local_190 + 0x58),(undefined4 *)(local_190 + 0x5c));
            *(undefined4 *)(local_190 + 0x54) = *(undefined4 *)(local_190 + 0x5c);
          }
          local_190[0xe84] = (ImGuiInputTextState)0x0;
        }
        ImGuiInputTextState::CursorAnimReset();
        fVar73 = local_5e0;
      }
    }
    else {
      ImGuiInputTextState::SelectAll();
      local_190[0xe85] = (ImGuiInputTextState)0x1;
    }
    if ((((byte)local_190[0xe85] & 1) != 0) && ((local_a0[0x392] & 1) == 0)) {
      local_190[0xe85] = (ImGuiInputTextState)0x0;
    }
    if ((((local_74 >> 10 & 1) != 0) && (bVar63 = Shortcut(0x200,local_b0,1), (bVar63 & 1) != 0)) &&
       ((local_191 & 1) == 0)) {
      local_1f8 = 9;
      bVar63 = InputTextFilterCharacter(local_98,&local_1f8,local_74,local_80,local_88,2);
      if ((bVar63 & 1) != 0) {
        auVar12._4_4_ = extraout_var_11;
        auVar12._0_4_ = extraout_s0_11;
        auVar12._8_8_ = extraout_var_43;
        auVar39._4_4_ = uVar80;
        auVar39._0_4_ = fVar73;
        auVar39._8_8_ = uVar81;
        ImGuiInputTextState::OnKeyPressed(auVar12,auVar39,local_190,local_1f8);
      }
    }
    if ((((local_a0[0x397] & 1) == 0) || (bVar63 = 1, (*(byte *)((long)local_a0 + 0xe5e) & 1) != 0))
       && (bVar63 = 0, (local_1b9 & 1) != 0)) {
      bVar63 = *(byte *)((long)local_a0 + 0xe5f);
    }
    local_1f9 = bVar63 & 1;
    if (0 < (int)local_a0[0xe36]) {
      if ((((bVar63 & 1) == 0) && ((local_191 & 1) == 0)) && ((local_195 & 1) == 0)) {
        for (local_200 = 0; local_200 < (int)local_a0[0xe36]; local_200 = local_200 + 1) {
          puVar70 = (ushort *)ImVector<unsigned_short>::operator[]((int)local_a0 + 0x38d8);
          local_204 = (uint)*puVar70;
          if ((local_204 != 9) &&
             (bVar63 = InputTextFilterCharacter(local_98,&local_204,local_74,local_80,local_88,2),
             (bVar63 & 1) != 0)) {
            auVar31._4_4_ = extraout_var_12;
            auVar31._0_4_ = extraout_s0_12;
            auVar31._8_8_ = extraout_var_44;
            auVar56._4_4_ = uVar80;
            auVar56._0_4_ = fVar73;
            auVar56._8_8_ = uVar81;
            ImGuiInputTextState::OnKeyPressed(auVar31,auVar56,local_190,local_204);
          }
        }
      }
      ImVector<unsigned_short>::resize((int)local_a0 + 0x38d8);
    }
  }
  local_205 = 0;
  if (((*(uint *)(local_98 + 0x406c) == local_b0) && ((*(byte *)(local_98 + 0x4078) & 1) == 0)) &&
     ((local_199 & 1) == 0)) {
    if (local_190 == (ImGuiInputTextState *)0x0) {
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1148,"state != __null");
    }
    fVar73 = *(float *)(&DAT_00003d40 + local_98);
    uVar80 = 0;
    uVar81 = 0;
    local_20c = ImMax<int>((int)((fStack_10c - *(float *)(local_a8 + 0x40)) / fVar73),1);
    *(int *)(local_190 + 100) = local_20c;
    local_210 = 0x400000;
    if ((*(byte *)((long)local_a0 + 0xe5d) & 1) == 0) {
      local_210 = 0;
    }
    if ((local_1b9 & 1) == 0) {
      local_211 = (byte)local_a0[0x397];
    }
    else {
      local_211 = *(byte *)((long)local_a0 + 0xe5e);
    }
    local_211 = local_211 & 1;
    local_212 = 0;
    if ((((local_1b9 & 1) != 0) && (local_212 = 0, (*(byte *)((long)local_a0 + 0xe5f) & 1) != 0)) &&
       (local_212 = 0, (local_a0[0x397] & 1) == 0)) {
      local_212 = *(byte *)((long)local_a0 + 0xe5e) ^ 1;
    }
    local_212 = local_212 & 1;
    local_218 = 1;
    bVar63 = Shortcut(0xa39,local_b0,1);
    if ((bVar63 & 1) == 0) {
      bVar63 = Shortcut(0x220a,local_b0,1);
      local_620 = 0;
      if ((bVar63 & 1) != 0) goto LAB_000a696c;
    }
    else {
LAB_000a696c:
      local_620 = 0;
      if (((local_191 & 1) == 0) && (local_620 = 0, (local_192 & 1) == 0)) {
        local_624 = 1;
        if ((local_aa & 1) != 0) {
          local_624 = ImGuiInputTextState::HasSelection();
        }
        local_620 = local_624;
      }
    }
    local_219 = local_620 & 1;
    bVar63 = Shortcut(0xa24,local_b0,0);
    if ((bVar63 & 1) == 0) {
      bVar63 = Shortcut(0x1209,local_b0,0);
      local_630 = 0;
      if ((bVar63 & 1) != 0) goto LAB_000a6a24;
    }
    else {
LAB_000a6a24:
      local_630 = 0;
      if ((local_192 & 1) == 0) {
        local_634 = 1;
        if ((local_aa & 1) != 0) {
          local_634 = ImGuiInputTextState::HasSelection();
        }
        local_630 = local_634;
      }
    }
    local_21a = local_630 & 1;
    bVar63 = Shortcut(0xa37,local_b0,1);
    if ((bVar63 & 1) == 0) {
      bVar63 = Shortcut(0x2209,local_b0,1);
      local_21b = 0;
      if ((bVar63 & 1) != 0) goto LAB_000a6ac8;
    }
    else {
LAB_000a6ac8:
      local_21b = local_191 ^ 1;
    }
    local_21b = local_21b & 1;
    bVar63 = Shortcut(0xa3b,local_b0,1);
    local_21c = 0;
    if (((bVar63 & 1) != 0) && (local_21c = 0, (local_191 & 1) == 0)) {
      local_21c = local_193;
    }
    local_21c = local_21c & 1;
    bVar63 = Shortcut(0xa3a,local_b0,1);
    if ((bVar63 & 1) == 0) {
      local_21d = 0;
      if ((local_1b9 & 1) != 0) {
        bVar63 = Shortcut(0x2a3b,local_b0,1);
        local_21d = 0;
        if ((bVar63 & 1) != 0) goto LAB_000a6ba0;
      }
    }
    else {
LAB_000a6ba0:
      local_21d = 0;
      if ((local_191 & 1) == 0) {
        local_21d = local_193;
      }
    }
    local_21d = local_21d & 1;
    local_21e = Shortcut(0xa22,local_b0,0);
    local_21f = false;
    if ((*local_a0 >> 1 & 1) != 0) {
      local_21f = (local_a0[1] & 1) != 0;
    }
    bVar63 = IsKeyPressed(0x20d,1);
    local_220 = 1;
    if ((bVar63 & 1) == 0) {
      local_220 = IsKeyPressed(0x273,1);
    }
    local_220 = local_220 & 1;
    local_221 = 0;
    if ((local_21f & 1) != 0) {
      bVar63 = IsKeyPressed(0x27c,0);
      local_221 = 1;
      if ((bVar63 & 1) == 0) {
        local_221 = IsKeyPressed(0x27b,0);
      }
    }
    local_221 = local_221 & 1;
    bVar63 = Shortcut(0x20e,local_b0,1);
    local_222 = 1;
    if (((bVar63 & 1) == 0) && (local_222 = 0, (local_21f & 1) != 0)) {
      local_222 = Shortcut(0x27a,local_b0,1);
    }
    local_222 = local_222 & 1;
    bVar63 = IsKeyPressed(0x201,1);
    if ((bVar63 & 1) == 0) {
      bVar63 = IsKeyPressed(0x202,1);
      if ((bVar63 & 1) == 0) {
        bVar63 = IsKeyPressed(0x203,1);
        pIVar1 = local_108;
        if (((bVar63 & 1) == 0) || ((local_aa & 1) == 0)) {
          bVar63 = IsKeyPressed(0x204,1);
          pIVar1 = local_108;
          if (((bVar63 & 1) == 0) || ((local_aa & 1) == 0)) {
            bVar63 = IsKeyPressed(0x205,1);
            if (((bVar63 & 1) == 0) || ((local_aa & 1) == 0)) {
              bVar63 = IsKeyPressed(0x206,1);
              if (((bVar63 & 1) == 0) || ((local_aa & 1) == 0)) {
                bVar63 = IsKeyPressed(0x207,1);
                if ((bVar63 & 1) == 0) {
                  bVar63 = IsKeyPressed(0x208,1);
                  if ((bVar63 & 1) == 0) {
                    bVar63 = IsKeyPressed(0x20a,1);
                    if ((((bVar63 & 1) == 0) || ((local_191 & 1) != 0)) || ((local_219 & 1) != 0)) {
                      bVar63 = IsKeyPressed(0x20b,1);
                      if (((bVar63 & 1) == 0) || ((local_191 & 1) != 0)) {
                        if (((local_220 & 1) == 0) && ((local_221 & 1) == 0)) {
                          if ((local_222 & 1) == 0) {
                            if (((local_21c & 1) == 0) && ((local_21d & 1) == 0)) {
                              if ((local_21e & 1) == 0) {
                                if (((local_219 & 1) == 0) && ((local_21a & 1) == 0)) {
                                  if (((local_21b & 1) != 0) &&
                                     (local_248 = (byte *)GetClipboardText(),
                                     local_248 != (byte *)0x0)) {
                                    sVar67 = _strlen((char *)local_248);
                                    local_24c = (int)sVar67;
                                    local_258 = (ushort *)MemAlloc((long)(local_24c + 1) << 1);
                                    local_25c = 0;
                                    local_268 = local_248;
                                    while (*local_268 != 0) {
                                      iVar65 = ImTextCharFromUtf8(&local_26c,local_268,(byte *)0x0);
                                      local_268 = local_268 + iVar65;
                                      bVar63 = InputTextFilterCharacter
                                                         (local_98,&local_26c,local_74,local_80,
                                                          local_88,4);
                                      if ((bVar63 & 1) != 0) {
                                        lVar68 = (long)local_25c;
                                        local_25c = local_25c + 1;
                                        local_258[lVar68] = (ushort)local_26c;
                                      }
                                    }
                                    local_258[local_25c] = 0;
                                    if (0 < local_25c) {
                                      ImStb::stb_textedit_paste
                                                ((long)local_190,(int *)(local_190 + 0x54),local_258
                                                 ,local_25c);
                                      local_190[0xe84] = (ImGuiInputTextState)0x1;
                                    }
                                    MemFree((long)local_258);
                                  }
                                }
                                else {
                                  if (*(long *)(local_a0 + 0x2a) != 0) {
                                    uVar69 = ImGuiInputTextState::HasSelection();
                                    if ((uVar69 & 1) == 0) {
                                      local_70c = 0;
                                    }
                                    else {
                                      local_70c = ImMin<int>(*(int *)(local_190 + 0x58),
                                                             *(int *)(local_190 + 0x5c));
                                    }
                                    local_22c = local_70c;
                                    uVar69 = ImGuiInputTextState::HasSelection();
                                    if ((uVar69 & 1) == 0) {
                                      local_710 = *(int *)(local_190 + 0xc);
                                    }
                                    else {
                                      local_710 = ImMax<int>(*(int *)(local_190 + 0x58),
                                                             *(int *)(local_190 + 0x5c));
                                    }
                                    local_230 = local_710;
                                    local_234 = ImTextCountUtf8BytesFromStr
                                                          ((ushort *)
                                                           (*(long *)(local_190 + 0x20) +
                                                           (long)local_22c * 2),
                                                           (ushort *)
                                                           (*(long *)(local_190 + 0x20) +
                                                           (long)local_710 * 2));
                                    local_234 = local_234 + 1;
                                    local_240 = (byte *)MemAlloc((long)local_234);
                                    ImTextStrToUtf8(local_240,local_234,
                                                    (ushort *)
                                                    (*(long *)(local_190 + 0x20) +
                                                    (long)local_22c * 2),
                                                    (ushort *)
                                                    (*(long *)(local_190 + 0x20) +
                                                    (long)local_230 * 2));
                                    SetClipboardText(local_240);
                                    MemFree((long)local_240);
                                  }
                                  if ((local_219 & 1) != 0) {
                                    uVar69 = ImGuiInputTextState::HasSelection();
                                    if ((uVar69 & 1) == 0) {
                                      ImGuiInputTextState::SelectAll();
                                    }
                                    local_190[0xe84] = (ImGuiInputTextState)0x1;
                                    ImStb::stb_textedit_cut
                                              ((long)local_190,(int *)(local_190 + 0x54));
                                  }
                                }
                              }
                              else {
                                ImGuiInputTextState::SelectAll();
                                local_190[0xe84] = (ImGuiInputTextState)0x1;
                              }
                            }
                            else {
                              uVar66 = 0x20000a;
                              if ((local_21c & 1) == 0) {
                                uVar66 = 0x20000b;
                              }
                              auVar13._4_4_ = extraout_var_23;
                              auVar13._0_4_ = extraout_s0_23;
                              auVar13._8_8_ = extraout_var_55;
                              auVar40._4_4_ = uVar80;
                              auVar40._0_4_ = fVar73;
                              auVar40._8_8_ = uVar81;
                              ImGuiInputTextState::OnKeyPressed(auVar13,auVar40,local_190,uVar66);
                              ImGuiInputTextState::ClearSelection();
                            }
                          }
                          else if ((local_74 >> 0x14 & 1) == 0) {
                            local_205 = 1;
                            local_199 = 1;
                            local_1bb = false;
                            local_1ba = 0;
                          }
                          else if (*local_60 == 0) {
                            local_1bb = false;
                            local_1ba = 0;
                            local_199 = 1;
                          }
                          else {
                            local_205 = 1;
                          }
                        }
                        else {
                          local_223 = (local_74 & 0x800) != 0;
                          if (((((local_aa & 1) == 0) || ((local_221 & 1) != 0)) ||
                              (((bool)local_223 && ((local_a0[0x397] & 1) == 0)))) ||
                             ((!(bool)local_223 && ((local_a0[0x397] & 1) != 0)))) {
                            local_1bd = 1;
                            if (((local_a0[0x15] & 1) == 0) || ((local_aa & 1) != 0)) {
                              local_199 = 1;
                            }
                            else {
                              ImGuiInputTextState::SelectAll();
                            }
                          }
                          else if ((local_191 & 1) == 0) {
                            local_228 = 10;
                            bVar63 = InputTextFilterCharacter
                                               (local_98,&local_228,local_74,local_80,local_88,2);
                            if ((bVar63 & 1) != 0) {
                              auVar14._4_4_ = extraout_var_27;
                              auVar14._0_4_ = extraout_s0_27;
                              auVar14._8_8_ = extraout_var_59;
                              auVar41._4_4_ = uVar80;
                              auVar41._0_4_ = fVar73;
                              auVar41._8_8_ = uVar81;
                              ImGuiInputTextState::OnKeyPressed(auVar14,auVar41,local_190,local_228)
                              ;
                            }
                          }
                        }
                      }
                      else {
                        uVar69 = ImGuiInputTextState::HasSelection();
                        uVar76 = extraout_s0_24;
                        uVar77 = extraout_var_24;
                        uVar78 = extraout_var_56;
                        if ((uVar69 & 1) == 0) {
                          if ((local_211 & 1) == 0) {
                            if (((((local_1b9 & 1) != 0) &&
                                 ((*(byte *)((long)local_a0 + 0xe5f) & 1) != 0)) &&
                                ((*(byte *)((long)local_a0 + 0xe5e) & 1) == 0)) &&
                               ((local_a0[0x397] & 1) == 0)) {
                              auVar15._4_4_ = extraout_var_24;
                              auVar15._0_4_ = extraout_s0_24;
                              auVar15._8_8_ = extraout_var_56;
                              auVar42._4_4_ = uVar80;
                              auVar42._0_4_ = fVar73;
                              auVar42._8_8_ = uVar81;
                              ImGuiInputTextState::OnKeyPressed(auVar15,auVar42,local_190,0x600004);
                              uVar76 = extraout_s0_26;
                              uVar77 = extraout_var_26;
                              uVar78 = extraout_var_58;
                            }
                          }
                          else {
                            auVar16._4_4_ = extraout_var_24;
                            auVar16._0_4_ = extraout_s0_24;
                            auVar16._8_8_ = extraout_var_56;
                            auVar43._4_4_ = uVar80;
                            auVar43._0_4_ = fVar73;
                            auVar43._8_8_ = uVar81;
                            ImGuiInputTextState::OnKeyPressed(auVar16,auVar43,local_190,0x60000c);
                            uVar76 = extraout_s0_25;
                            uVar77 = extraout_var_25;
                            uVar78 = extraout_var_57;
                          }
                        }
                        auVar17._4_4_ = uVar77;
                        auVar17._0_4_ = uVar76;
                        auVar17._8_8_ = uVar78;
                        auVar44._4_4_ = uVar80;
                        auVar44._0_4_ = fVar73;
                        auVar44._8_8_ = uVar81;
                        ImGuiInputTextState::OnKeyPressed
                                  (auVar17,auVar44,local_190,local_210 | 0x200009);
                      }
                    }
                    else {
                      uVar69 = ImGuiInputTextState::HasSelection();
                      uVar76 = extraout_s0_21;
                      uVar77 = extraout_var_21;
                      uVar78 = extraout_var_53;
                      if (((uVar69 & 1) == 0) && ((local_211 & 1) != 0)) {
                        auVar18._4_4_ = extraout_var_21;
                        auVar18._0_4_ = extraout_s0_21;
                        auVar18._8_8_ = extraout_var_53;
                        auVar45._4_4_ = uVar80;
                        auVar45._0_4_ = fVar73;
                        auVar45._8_8_ = uVar81;
                        ImGuiInputTextState::OnKeyPressed(auVar18,auVar45,local_190,0x60000d);
                        uVar76 = extraout_s0_22;
                        uVar77 = extraout_var_22;
                        uVar78 = extraout_var_54;
                      }
                      auVar19._4_4_ = uVar77;
                      auVar19._0_4_ = uVar76;
                      auVar19._8_8_ = uVar78;
                      auVar46._4_4_ = uVar80;
                      auVar46._0_4_ = fVar73;
                      auVar46._8_8_ = uVar81;
                      ImGuiInputTextState::OnKeyPressed
                                (auVar19,auVar46,local_190,local_210 | 0x200008);
                    }
                  }
                  else {
                    if ((local_a0[0x397] & 1) == 0) {
                      local_6fc = local_210 | 0x200005;
                    }
                    else {
                      local_6fc = local_210 | 0x200007;
                    }
                    auVar20._4_4_ = extraout_var_20;
                    auVar20._0_4_ = extraout_s0_20;
                    auVar20._8_8_ = extraout_var_52;
                    auVar47._4_4_ = uVar80;
                    auVar47._0_4_ = fVar73;
                    auVar47._8_8_ = uVar81;
                    ImGuiInputTextState::OnKeyPressed(auVar20,auVar47,local_190,local_6fc);
                  }
                }
                else {
                  if ((local_a0[0x397] & 1) == 0) {
                    local_6ec = local_210 | 0x200004;
                  }
                  else {
                    local_6ec = local_210 | 0x200006;
                  }
                  auVar21._4_4_ = extraout_var_19;
                  auVar21._0_4_ = extraout_s0_19;
                  auVar21._8_8_ = extraout_var_51;
                  auVar48._4_4_ = uVar80;
                  auVar48._0_4_ = fVar73;
                  auVar48._8_8_ = uVar81;
                  ImGuiInputTextState::OnKeyPressed(auVar21,auVar48,local_190,local_6ec);
                }
              }
              else {
                auVar22._4_4_ = extraout_var_18;
                auVar22._0_4_ = extraout_s0_18;
                auVar22._8_8_ = extraout_var_50;
                auVar49._4_4_ = uVar80;
                auVar49._0_4_ = fVar73;
                auVar49._8_8_ = uVar81;
                ImGuiInputTextState::OnKeyPressed(auVar22,auVar49,local_190,local_210 | 0x20000f);
                local_1a0 = local_1a0 + *(float *)(&DAT_00003d40 + local_98) * (float)local_20c;
              }
            }
            else {
              auVar23._4_4_ = extraout_var_17;
              auVar23._0_4_ = extraout_s0_17;
              auVar23._8_8_ = extraout_var_49;
              auVar50._4_4_ = uVar80;
              auVar50._0_4_ = fVar73;
              auVar50._8_8_ = uVar81;
              ImGuiInputTextState::OnKeyPressed(auVar23,auVar50,local_190,local_210 | 0x20000e);
              local_1a0 = local_1a0 - *(float *)(&DAT_00003d40 + local_98) * (float)local_20c;
            }
          }
          else if ((local_a0[0x397] & 1) == 0) {
            uVar66 = 0x200007;
            if ((local_212 & 1) == 0) {
              uVar66 = 0x200003;
            }
            auVar24._4_4_ = extraout_var_16;
            auVar24._0_4_ = extraout_s0_16;
            auVar24._8_8_ = extraout_var_48;
            auVar51._4_4_ = uVar80;
            auVar51._0_4_ = fVar73;
            auVar51._8_8_ = uVar81;
            ImGuiInputTextState::OnKeyPressed(auVar24,auVar51,local_190,uVar66 | local_210);
          }
          else {
            fVar73 = *(float *)(local_108 + 0x90);
            fVar75 = *(float *)(&DAT_00003d40 + local_98);
            fVar74 = (float)GetScrollMaxY();
            fVar73 = ImMin<float>(fVar73 + fVar75,fVar74);
            SetScrollY(fVar73,(long)pIVar1);
          }
        }
        else if ((local_a0[0x397] & 1) == 0) {
          uVar66 = 0x200006;
          if ((local_212 & 1) == 0) {
            uVar66 = 0x200002;
          }
          auVar25._4_4_ = extraout_var_15;
          auVar25._0_4_ = extraout_s0_15;
          auVar25._8_8_ = extraout_var_47;
          auVar52._4_4_ = uVar80;
          auVar52._0_4_ = fVar73;
          auVar52._8_8_ = uVar81;
          ImGuiInputTextState::OnKeyPressed(auVar25,auVar52,local_190,uVar66 | local_210);
        }
        else {
          fVar73 = ImMax<float>(*(float *)(local_108 + 0x90) - *(float *)(&DAT_00003d40 + local_98),
                                0.0);
          SetScrollY(fVar73,(long)pIVar1);
        }
      }
      else {
        if ((local_212 & 1) == 0) {
          local_6ac = 0x20000d;
          if ((local_211 & 1) == 0) {
            local_6ac = 0x200001;
          }
        }
        else {
          local_6ac = 0x200005;
        }
        auVar26._4_4_ = extraout_var_14;
        auVar26._0_4_ = extraout_s0_14;
        auVar26._8_8_ = extraout_var_46;
        auVar53._4_4_ = uVar80;
        auVar53._0_4_ = fVar73;
        auVar53._8_8_ = uVar81;
        ImGuiInputTextState::OnKeyPressed(auVar26,auVar53,local_190,local_6ac | local_210);
      }
    }
    else {
      if ((local_212 & 1) == 0) {
        local_69c = 0x20000c;
        if ((local_211 & 1) == 0) {
          local_69c = 0x200000;
        }
      }
      else {
        local_69c = 0x200004;
      }
      auVar27._4_4_ = extraout_var_13;
      auVar27._0_4_ = extraout_s0_13;
      auVar27._8_8_ = extraout_var_45;
      auVar54._4_4_ = uVar80;
      auVar54._0_4_ = fVar73;
      auVar54._8_8_ = uVar81;
      ImGuiInputTextState::OnKeyPressed(auVar27,auVar54,local_190,local_69c | local_210);
    }
    uVar69 = ImGuiInputTextState::HasSelection();
    bVar63 = 0;
    if ((uVar69 & 1) != 0) {
      bVar63 = local_1ba;
    }
    local_1bb = (local_1bb & 1U) != 0 || (bVar63 & 1) != 0;
  }
  local_278 = (byte *)0x0;
  local_27c = 0;
  if (*(uint *)(local_98 + 0x406c) == local_b0) {
    if (local_190 == (ImGuiInputTextState *)0x0) {
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x11e8,"state != __null");
    }
    if (((local_205 & 1) != 0) && ((local_191 & 1) == 0)) {
      if ((local_74 >> 0x14 & 1) == 0) {
        iVar65 = _strcmp((char *)local_60,*(char **)(local_190 + 0x40));
        if (iVar65 != 0) {
          local_278 = *(byte **)(local_190 + 0x40);
          local_27c = *(int *)(local_190 + 0x38) + -1;
          local_1bc = 1;
          ImVector<unsigned_short>::ImVector((ImVector<unsigned_short> *)local_290);
          if (0 < local_27c) {
            ImTextCountCharsFromUtf8(local_278,local_278 + local_27c);
            ImVector<unsigned_short>::resize((int)local_290);
            ImTextStrFromUtf8(local_288,local_290[0],local_278,local_278 + local_27c,
                              (undefined8 *)0x0);
          }
          if (local_27c < 1) {
            local_75c = 0;
          }
          else {
            local_75c = local_290[0] + -1;
          }
          ImStb::stb_textedit_replace((long)local_190,(int *)(local_190 + 0x54),local_288,local_75c)
          ;
          ImVector<unsigned_short>::~ImVector((ImVector<unsigned_short> *)local_290);
        }
      }
      else {
        if (*local_60 == 0) {
          ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x11ee,"buf[0] != 0");
        }
        local_278 = (byte *)0xd0589;
        local_27c = 0;
        local_1bc = 1;
        ImStb::stb_textedit_replace((long)local_190,(int *)(local_190 + 0x54),&uStack_27e,0);
      }
    }
    if ((local_191 & 1) == 0) {
      local_190[0x48] = (ImGuiInputTextState)0x1;
      ImVector<char>::resize((int)local_190 + 0x28);
      ImTextStrToUtf8(*(byte **)(local_190 + 0x30),*(int *)(local_190 + 0x28),
                      *(ushort **)(local_190 + 0x20),(ushort *)0x0);
    }
    local_29d = true;
    if ((local_205 & 1) != 0) {
      local_29d = (local_1bd & 1) != 0 && (local_74 & 0x20) != 0;
    }
    if ((bool)local_29d != false) {
      if ((local_74 & 0x801c0) != 0) {
        if (local_80 == (code *)0x0) {
          ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x121f,"callback != __null");
        }
        local_2a4 = 0;
        local_2a8 = 0;
        if (((local_74 >> 6 & 1) == 0) || (bVar63 = Shortcut(0x200,local_b0,0), (bVar63 & 1) == 0))
        {
          if (((local_74 >> 7 & 1) == 0) || (bVar63 = IsKeyPressed(0x203,1), (bVar63 & 1) == 0)) {
            if (((local_74 >> 7 & 1) == 0) || (bVar63 = IsKeyPressed(0x204,1), (bVar63 & 1) == 0)) {
              if (((local_74 >> 0x13 & 1) == 0) || (((byte)local_190[0xe86] & 1) == 0)) {
                if ((local_74 >> 8 & 1) != 0) {
                  local_2a4 = 0x100;
                }
              }
              else {
                local_2a4 = 0x80000;
              }
            }
            else {
              local_2a4 = 0x80;
              local_2a8 = 0x204;
            }
          }
          else {
            local_2a4 = 0x80;
            local_2a8 = 0x203;
          }
        }
        else {
          local_2a4 = 0x40;
          local_2a8 = 0x200;
        }
        if (local_2a4 != 0) {
          ImGuiInputTextCallbackData::ImGuiInputTextCallbackData
                    ((ImGuiInputTextCallbackData *)&local_2e8);
          local_2e8 = local_98;
          local_2e0 = local_2a4;
          local_2dc = local_74;
          local_2d8 = local_88;
          if ((local_191 & 1) == 0) {
            local_778 = *(byte **)(local_190 + 0x30);
          }
          else {
            local_778 = local_60;
          }
          local_2f0 = local_778;
          local_2cc = local_2a8;
          local_2c8 = local_778;
          local_2c0 = *(int *)(local_190 + 0x10);
          local_2bc = *(int *)(local_190 + 0x4c);
          local_2b8 = 0;
          local_2f8 = *(ushort **)(local_190 + 0x20);
          local_2fc = ImTextCountUtf8BytesFromStr(local_2f8,local_2f8 + *(int *)(local_190 + 0x54));
          local_2b4 = local_2fc;
          local_300 = ImTextCountUtf8BytesFromStr(local_2f8,local_2f8 + *(int *)(local_190 + 0x58));
          local_2b0 = local_300;
          local_304 = ImTextCountUtf8BytesFromStr(local_2f8,local_2f8 + *(int *)(local_190 + 0x5c));
          local_2ac = local_304;
          (*local_80)(&local_2e8);
          if ((local_191 & 1) == 0) {
            local_790 = *(byte **)(local_190 + 0x30);
          }
          else {
            local_790 = local_60;
          }
          local_2f0 = local_790;
          if (local_2c8 != local_790) {
            ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1256,
                          "callback_data.Buf == callback_buf");
          }
          if (local_2bc != *(int *)(local_190 + 0x4c)) {
            ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1257,
                          "callback_data.BufSize == state->BufCapacityA");
          }
          if (local_2dc != local_74) {
            ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1258,"callback_data.Flags == flags");
          }
          local_305 = local_2b8 & 1;
          if ((local_2b4 != local_2fc) || (local_305 != 0)) {
            iVar65 = ImTextCountCharsFromUtf8(local_2c8,local_2c8 + local_2b4);
            *(int *)(local_190 + 0x54) = iVar65;
            local_190[0xe84] = (ImGuiInputTextState)0x1;
          }
          if ((local_2b0 != local_300) || ((local_305 & 1) != 0)) {
            if (local_2b0 == local_2b4) {
              local_798 = *(int *)(local_190 + 0x54);
            }
            else {
              local_798 = ImTextCountCharsFromUtf8(local_2c8,local_2c8 + local_2b0);
            }
            *(int *)(local_190 + 0x58) = local_798;
          }
          if ((local_2ac != local_304) || ((local_305 & 1) != 0)) {
            if (local_2ac == local_2b0) {
              local_7a0 = *(int *)(local_190 + 0x58);
            }
            else {
              local_7a0 = ImTextCountCharsFromUtf8(local_2c8,local_2c8 + local_2ac);
            }
            *(int *)(local_190 + 0x5c) = local_7a0;
          }
          iVar65 = local_2c0;
          if ((local_305 & 1) != 0) {
            if ((local_191 & 1) != 0) {
              ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x125f,"!is_readonly");
            }
            sVar67 = _strlen((char *)local_2c8);
            if (iVar65 != (int)sVar67) {
              ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1260,
                            "callback_data.BufTextLen == (int)strlen(callback_data.Buf)");
            }
            InputTextReconcileUndoStateAfterUserCallback((long)local_190,local_2c8,local_2c0);
            if ((local_1e4 < local_2c0) && ((local_194 & 1) != 0)) {
              ImVector<unsigned_short>::resize((int)local_190 + 0x18);
            }
            lVar68 = ImTextStrFromUtf8(*(undefined2 **)(local_190 + 0x20),*(int *)(local_190 + 0x18)
                                       ,local_2c8,(byte *)0x0,(undefined8 *)0x0);
            *(int *)(local_190 + 0xc) = (int)lVar68;
            *(int *)(local_190 + 0x10) = local_2c0;
            ImGuiInputTextState::CursorAnimReset();
          }
        }
      }
      if (((local_191 & 1) == 0) &&
         (iVar65 = _strcmp(*(char **)(local_190 + 0x30),(char *)local_60), iVar65 != 0)) {
        local_278 = *(byte **)(local_190 + 0x30);
        local_27c = *(int *)(local_190 + 0x10);
        local_1bc = 1;
      }
    }
  }
  if (*(uint *)(local_98 + 0x5d58) == local_b0) {
    if ((((*(uint *)(local_98 + 0x406c) != local_b0) &&
         (bVar63 = IsItemDeactivatedAfterEdit(), (bVar63 & 1) != 0)) && ((local_191 & 1) == 0)) &&
       (iVar65 = _strcmp(*(char **)(local_98 + 0x5d68),(char *)local_60), iVar65 != 0)) {
      local_278 = *(byte **)(local_98 + 0x5d68);
      local_27c = *(int *)(local_98 + 0x5d60) + -1;
      local_1bc = 1;
    }
    *(undefined4 *)(local_98 + 0x5d58) = 0;
  }
  if (local_278 != (byte *)0x0) {
    if (local_27c < 0) {
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1288,"apply_new_text_length >= 0");
    }
    if ((local_194 & 1) != 0) {
      ImGuiInputTextCallbackData::ImGuiInputTextCallbackData
                ((ImGuiInputTextCallbackData *)&local_348);
      local_348 = local_98;
      local_340 = 0x40000;
      local_33c = local_74;
      local_328 = local_60;
      local_320 = local_27c;
      local_31c = ImMax<int>(local_64,local_27c + 1);
      local_338 = local_88;
      (*local_80)((ImGuiInputTextCallbackData *)&local_348);
      local_60 = local_328;
      local_64 = local_31c;
      local_27c = ImMin<int>(local_320,local_31c + -1);
      if (local_64 < local_27c) {
        ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1297,"apply_new_text_length <= buf_size");
      }
    }
    pbVar60 = local_60;
    pbVar59 = local_278;
    iVar65 = ImMin<int>(local_27c + 1,local_64);
    ImStrncpy((char *)pbVar60,(char *)pbVar59,(long)iVar65);
  }
  if ((*(uint *)(local_98 + 0x406c) == local_b0) && ((local_199 & 1) != 0)) {
    ClearActiveID();
  }
  else if (*(uint *)(local_98 + 0x406c) == local_b0) {
    *(undefined4 *)(local_98 + 0x61e0) = 1;
  }
  if ((local_aa & 1) == 0) {
    RenderNavHighlight(&local_e0,local_b0,1);
    fStack_34c = local_e0.field1_0x4;
    local_350 = local_e0.field0_0x0;
    uStack_354 = uStack_d4;
    local_358 = local_d8;
    uVar66 = GetColorU32(1.0,7);
    RenderFrame(local_350,fStack_34c,local_358,uStack_354,*(float *)(local_a8 + 0x44),uVar66,1);
  }
  fVar74 = local_e0.field1_0x4 + fStack_10c;
  fVar73 = local_e0.field1_0x4;
  ImVec4::ImVec4(local_e0.field0_0x0,local_e0.field1_0x4,local_e0.field0_0x0 + local_110,fVar74,
                 &IStack_368);
  if ((local_aa & 1) == 0) {
    local_370 = operator+(&local_e0.field0_0x0,(float *)(local_a8 + 0x3c));
    fStack_36c = fVar73;
  }
  else {
    fStack_36c = (float)((ulong)*(undefined8 *)(local_108 + 0x110) >> 0x20);
    local_370 = (float)*(undefined8 *)(local_108 + 0x110);
  }
  uVar80 = 0;
  ImVec2::ImVec2(0.0,0.0,&local_378);
  pbVar59 = local_58;
  local_37c = 0x200000;
  if ((local_1c9 & 1) == 0) {
    local_7e0 = local_60;
  }
  else {
    local_7e0 = *(byte **)(local_190 + 0x30);
  }
  local_388 = local_7e0;
  local_390 = (byte *)0x0;
  if ((local_1ca & 1) != 0) {
    local_388 = local_58;
    sVar67 = _strlen((char *)local_58);
    local_390 = pbVar59 + sVar67;
  }
  fVar73 = local_110;
  pbVar59 = local_388;
  if (((local_1ba & 1) == 0) && ((local_1bb & 1U) == 0)) {
    if ((local_aa & 1) == 0) {
      if (((local_1ca & 1) == 0) && (*(uint *)(local_98 + 0x406c) == local_b0)) {
        local_390 = local_388 + *(int *)(local_190 + 0x10);
      }
      else if ((local_1ca & 1) == 0) {
        sVar67 = _strlen((char *)local_388);
        local_390 = pbVar59 + sVar67;
      }
    }
    else {
      iVar65 = InputTextCalcTextLenAndLineCount((char *)local_388,&local_390);
      ImVec2::ImVec2(fVar73,(float)iVar65 * *(float *)(&DAT_00003d40 + local_98),&local_4d8);
      local_378.field1_0x4 = local_4d8.field1_0x4;
      local_378.field0_0x0 = local_4d8.field0_0x0;
    }
    if (((local_aa & 1) != 0) || ((long)local_390 - (long)local_388 < 0x200000)) {
      local_4dc = (float)GetColorU32(1.0,(uint)((local_1ca & 1) != 0));
      if ((local_aa & 1) == 0) {
        local_920 = &IStack_368;
      }
      else {
        local_920 = (ImVec4 *)0x0;
      }
      ImDrawList::AddText(*(float *)(&DAT_00003d40 + local_98),0.0,
                          *(ImDrawList **)(local_108 + 0x2a8),*(ImFont **)(&DAT_00003d38 + local_98)
                          ,&local_370,local_4dc,local_388,local_390,&local_920->field0_0x0);
    }
  }
  else {
    if (local_190 == (ImGuiInputTextState *)0x0) {
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x12c1,"state != __null");
    }
    if ((local_1ca & 1) == 0) {
      local_390 = local_388 + *(int *)(local_190 + 0x10);
    }
    local_398 = *(ushort **)(local_190 + 0x20);
    ImVec2::ImVec2(&local_3a0);
    ImVec2::ImVec2(&local_3a8);
    puVar70 = local_398;
    local_38 = (ushort *)0x0;
    local_30 = (ushort *)0x0;
    iStack_3c = -1000;
    local_40 = -1000;
    bVar62 = (local_1ba & 1) != 0;
    if (bVar62) {
      local_38 = local_398 + *(int *)(local_190 + 0x54);
      local_40 = -1;
    }
    local_3ac = (uint)bVar62;
    if ((local_1bb & 1U) != 0) {
      iVar65 = ImMin<int>(*(int *)(local_190 + 0x58),*(int *)(local_190 + 0x5c));
      local_30 = puVar70 + iVar65;
      iStack_3c = -1;
      local_3ac = local_3ac + 1;
    }
    lVar68 = local_98;
    local_3ac = local_3ac + ((local_aa & 1) != 0);
    local_3b0 = 0;
    local_3b8 = local_398;
    while ((*local_3b8 != 0 &&
           ((*local_3b8 != 10 ||
            ((((local_3b0 = local_3b0 + 1, local_40 != -1 || (local_3b8 < local_38)) ||
              (local_3ac = local_3ac + -1, local_40 = local_3b0, 0 < (int)local_3ac)) &&
             (((iStack_3c != -1 || (local_3b8 < local_30)) ||
              (local_3ac = local_3ac + -1, iStack_3c = local_3b0, 0 < (int)local_3ac))))))))) {
      local_3b8 = local_3b8 + 1;
    }
    local_3b0 = local_3b0 + 1;
    if (local_40 == -1) {
      local_40 = local_3b0;
    }
    if (iStack_3c == -1) {
      iStack_3c = local_3b0;
    }
    puVar70 = (ushort *)ImStrbolW((ulong)local_38,(ulong)local_398);
    local_3c0 = InputTextCalcTextSizeW(lVar68,puVar70,local_38,(long *)0x0,(ImVec2 *)0x0,0);
    lVar68 = local_98;
    fVar73 = *(float *)(&DAT_00003d40 + local_98);
    local_3a0.field1_0x4 = (float)local_40 * fVar73;
    local_3bc = uVar80;
    local_3a0.field0_0x0 = local_3c0;
    if (-1 < iStack_3c) {
      puVar70 = (ushort *)ImStrbolW((ulong)local_30,(ulong)local_398);
      local_3c8 = InputTextCalcTextSizeW(lVar68,puVar70,local_30,(long *)0x0,(ImVec2 *)0x0,0);
      local_3a8.field1_0x4 = (float)iStack_3c * *(float *)(&DAT_00003d40 + local_98);
      local_3c4 = fVar73;
      local_3a8.field0_0x0 = local_3c8;
    }
    if ((local_aa & 1) != 0) {
      ImVec2::ImVec2(local_110,(float)local_3b0 * *(float *)(&DAT_00003d40 + local_98),&local_3d0);
      local_378.field1_0x4 = local_3d0.field1_0x4;
      local_378.field0_0x0 = local_3d0.field0_0x0;
    }
    if (((local_1ba & 1) != 0) && (((byte)local_190[0xe84] & 1) != 0)) {
      if ((local_74 >> 0xc & 1) == 0) {
        local_3d4 = local_110 * 0.25;
        local_3d8 = local_110 - *(float *)(local_a8 + 0x3c);
        if (*(float *)(local_190 + 0x50) <= local_3a0.field0_0x0) {
          if (*(float *)(local_190 + 0x50) <= local_3a0.field0_0x0 - local_3d8) {
            *(float *)(local_190 + 0x50) =
                 (float)(int)((local_3a0.field0_0x0 - local_3d8) + local_3d4);
          }
        }
        else {
          fVar73 = ImMax<float>(0.0,local_3a0.field0_0x0 - local_3d4);
          *(float *)(local_190 + 0x50) = (float)(int)fVar73;
        }
      }
      else {
        *(undefined4 *)(local_190 + 0x50) = 0;
      }
      if ((local_aa & 1) != 0) {
        if (local_1a0 <= local_3a0.field1_0x4 - *(float *)(&DAT_00003d40 + local_98)) {
          fVar74 = fStack_10c;
          if (local_1a0 <= local_3a0.field1_0x4 - (fStack_10c - *(float *)(local_a8 + 0x40) * 2.0))
          {
            local_1a0 = (local_3a0.field1_0x4 - fStack_10c) + *(float *)(local_a8 + 0x40) * 2.0;
          }
        }
        else {
          local_1a0 = ImMax<float>(0.0,local_3a0.field1_0x4 - *(float *)(&DAT_00003d40 + local_98));
        }
        local_3dc = ImMax<float>((local_378.field1_0x4 + *(float *)(local_a8 + 0x40) * 2.0) -
                                 fStack_10c,0.0);
        local_1a0 = ImClamp<float>(local_1a0,0.0,local_3dc);
        fStack_36c = fStack_36c + (*(float *)(local_108 + 0x90) - local_1a0);
        *(float *)(local_108 + 0x90) = local_1a0;
      }
      local_190[0xe84] = (ImGuiInputTextState)0x0;
    }
    fVar73 = 0.0;
    ImVec2::ImVec2(*(float *)(local_190 + 0x50),0.0,&local_3e4);
    puVar70 = local_398;
    if ((local_1bb & 1U) != 0) {
      iVar65 = ImMin<int>(*(int *)(local_190 + 0x58),*(int *)(local_190 + 0x5c));
      puVar58 = local_398;
      local_3f0 = puVar70 + iVar65;
      iVar65 = ImMax<int>(*(int *)(local_190 + 0x58),*(int *)(local_190 + 0x5c));
      local_3f8 = puVar58 + iVar65;
      fVar73 = 1.0;
      if ((local_1ba & 1) == 0) {
        fVar73 = 0.6;
      }
      local_3fc = GetColorU32(fVar73,0x2f);
      local_400 = 0.0;
      if ((local_aa & 1) == 0) {
        local_400 = -1.0;
      }
      uVar80 = 0x40000000;
      local_404 = 0.0;
      if ((local_aa & 1) == 0) {
        local_404 = 2.0;
      }
      fVar75 = operator+(&local_370,&local_3a8.field0_0x0);
      local_414 = fVar75;
      local_410 = uVar80;
      fVar73 = operator-(&local_414,&local_3e4.field0_0x0);
      local_420 = local_3f0;
      local_40c = fVar73;
      for (local_408 = fVar75;
          (local_420 < local_3f8 &&
          (fVar73 = IStack_368.field3_0xc + *(float *)(&DAT_00003d40 + local_98),
          local_408 <= fVar73)); local_408 = local_408 + fVar73) {
        if (IStack_368.field1_0x4 <= local_408) {
          local_428 = InputTextCalcTextSizeW
                                (local_98,local_420,local_3f8,(long *)&local_420,(ImVec2 *)0x0,1);
          if (local_428 <= 0.0) {
            fVar73 = (float)ImFont::GetCharAdvance
                                      ((ushort)*(undefined8 *)(&DAT_00003d38 + local_98));
            local_428 = (float)(int)(fVar73 * 0.5);
          }
          fVar75 = local_400 - *(float *)(&DAT_00003d40 + local_98);
          ImVec2::ImVec2(0.0,fVar75,&IStack_448);
          local_440 = operator+(&local_40c,&IStack_448.field0_0x0);
          fVar73 = local_404;
          local_43c = fVar75;
          ImVec2::ImVec2(local_428,local_404,&IStack_458);
          local_450 = operator+(&local_40c,&IStack_458.field0_0x0);
          local_44c = fVar73;
          ImRect::ImRect(aIStack_438,(undefined8 *)&local_440,(undefined8 *)&local_450);
          ImRect::ImRect(aIStack_468,&IStack_368.field0_0x0);
          ImRect::ClipWith(aIStack_438);
          ImRect::ImRect(aIStack_478,&IStack_368.field0_0x0);
          uVar69 = ImRect::Overlaps(aIStack_438);
          if ((uVar69 & 1) != 0) {
            ImDrawList::AddRectFilled
                      (0.0,*(ImDrawList **)(local_108 + 0x2a8),(float *)aIStack_438,afStack_430,
                       local_3fc,0);
          }
        }
        else {
          do {
            if (local_3f8 <= local_420) break;
            puVar70 = local_420 + 1;
            uVar3 = *local_420;
            local_420 = puVar70;
          } while (uVar3 != 10);
        }
        local_40c = local_370 - local_3e4.field0_0x0;
        fVar73 = *(float *)(&DAT_00003d40 + local_98);
      }
    }
    if (((local_aa & 1) != 0) || ((long)local_390 - (long)local_388 < 0x200000)) {
      local_47c = (float)GetColorU32(1.0,(uint)((local_1ca & 1) != 0));
      pIVar71 = *(ImDrawList **)(local_108 + 0x2a8);
      pIVar72 = *(ImFont **)(&DAT_00003d38 + local_98);
      fVar75 = *(float *)(&DAT_00003d40 + local_98);
      local_484 = operator-(&local_370,&local_3e4.field0_0x0);
      if ((local_aa & 1) == 0) {
        local_8a8 = &IStack_368;
      }
      else {
        local_8a8 = (ImVec4 *)0x0;
      }
      local_480 = fVar73;
      ImDrawList::AddText(fVar75,0.0,pIVar71,pIVar72,&local_484,local_47c,local_388,local_390,
                          &local_8a8->field0_0x0);
    }
    if ((local_1ba & 1) != 0) {
      local_49c = (float)local_a0[4];
      *(float *)(local_190 + 0xe80) = *(float *)(local_190 + 0xe80) + local_49c;
      local_485 = true;
      if (((*(byte *)(local_98 + 0x5b) & 1) != 0) &&
         (local_485 = true, 0.0 < *(float *)(local_190 + 0xe80))) {
        fVar73 = (float)_fmodf(*(undefined4 *)(local_190 + 0xe80),0x3f99999a);
        local_49c = 0.8;
        local_485 = fVar73 <= 0.8;
      }
      fVar73 = operator+(&local_370,&local_3a0.field0_0x0);
      local_4a0 = fVar73;
      fVar75 = operator-(&local_4a0,&local_3e4.field0_0x0);
      local_498 = fVar75;
      local_494 = fVar73;
      local_490 = ImTrunc(&local_498);
      fVar73 = (fVar75 - *(float *)(&DAT_00003d40 + local_98)) + 0.5;
      fVar74 = fVar75 - 1.5;
      local_48c = fVar75;
      ImRect::ImRect(local_490,fVar73,local_490 + 1.0,fVar74,aIStack_4b0);
      local_8c8 = 0;
      if ((local_485 & 1) != 0) {
        ImRect::ImRect(aIStack_4c0,&IStack_368.field0_0x0);
        local_8c8 = ImRect::Overlaps(aIStack_4b0);
      }
      if ((local_8c8 & 1) != 0) {
        pIVar71 = *(ImDrawList **)(local_108 + 0x2a8);
        local_4c8 = (float)ImRect::GetBL();
        local_4c4 = fVar73;
        uVar66 = GetColorU32(1.0,0);
        ImDrawList::AddLine(1.0,pIVar71,(float *)aIStack_4b0,&local_4c8,uVar66);
      }
      if ((local_191 & 1) == 0) {
        *(undefined1 *)(local_98 + 0x5f08) = 1;
        ImVec2::ImVec2(local_490 - 1.0,local_48c - *(float *)(&DAT_00003d40 + local_98),&local_4d0);
        *(ImVec2 *)(local_98 + 0x5f0c) = local_4d0;
        *(undefined4 *)(local_98 + 0x5f14) = *(undefined4 *)(&DAT_00003d40 + local_98);
      }
    }
  }
  if (((local_192 & 1) != 0) && ((local_1ca & 1) == 0)) {
    PopFont();
  }
  if ((local_aa & 1) != 0) {
    fVar75 = *(float *)(local_a8 + 0x40);
    fVar73 = local_378.field1_0x4 + fVar75;
    uVar80 = 0;
    uVar81 = 0;
    ImVec2::ImVec2(local_378.field0_0x0,fVar73,&IStack_4e4);
    auVar28._4_4_ = extraout_var_28;
    auVar28._0_4_ = extraout_s0_28;
    auVar28._8_8_ = extraout_var_60;
    Dummy(auVar28,fVar73,fVar75,fVar74,&IStack_4e4.field0_0x0);
    *(uint *)(local_98 + 0x497c) = *(uint *)(local_98 + 0x497c) | 0x401;
    auVar29._4_4_ = extraout_var_29;
    auVar29._0_4_ = extraout_s0_29;
    auVar29._8_8_ = extraout_var_61;
    auVar55._4_4_ = uVar80;
    auVar55._0_4_ = fVar73;
    auVar55._8_8_ = uVar81;
    EndChild(auVar29,auVar55,fVar75,fVar74);
    local_154 = local_154 | *(uint *)(local_98 + 0x49a0) & 0x80;
    auVar30._4_4_ = extraout_var_30;
    auVar30._0_4_ = extraout_s0_30;
    auVar30._8_8_ = extraout_var_62;
    EndGroup(auVar30,fVar73,fVar75,fVar74);
    if (*(int *)(local_98 + 0x4998) == 0) {
      *(uint *)(local_98 + 0x4998) = local_b0;
      *(undefined4 *)(local_98 + 0x499c) = local_158;
      *(uint *)(local_98 + 0x49a0) = local_154;
    }
  }
  if (((*(byte *)(local_98 + 0x5fc8) & 1) != 0) &&
     (((local_192 & 1) == 0 || ((local_1ca & 1) != 0)))) {
    LogSetNextTextDecoration("{","}");
    LogRenderedText((long)&local_370,(char *)local_388,(char *)local_390);
  }
  if (0.0 < local_b8) {
    ImVec2::ImVec2(local_d8 + *(float *)(local_a8 + 0x54),
                   local_e0.field1_0x4 + *(float *)(local_a8 + 0x40),&local_4ec);
    RenderText(local_4ec.field0_0x0,local_4ec.field1_0x4,local_50,(ImGui *)0x0,1);
  }
  if (((local_1bc & 1) != 0) && ((local_74 >> 0x1b & 1) == 0)) {
    MarkItemEdited(local_b0);
  }
  if ((local_74 >> 5 & 1) == 0) {
    local_41 = local_1bc & 1;
  }
  else {
    local_41 = local_1bd & 1;
  }
LAB_000a99c0:
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return local_41;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== ImSwap<void_const*> @ 000a9a20 =====
/* void ImSwap<void const*>(void const*&, void const*&) */

void ImSwap<void_const*>(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}

// ===== ImGui::InputScalar @ 000a9a5c =====
/* ImGui::InputScalar(char const*, int, void*, void const*, void const*, char const*, int) */

byte ImGui::InputScalar(ImGui *param_1,uint param_2,double *param_3,double *param_4,double *param_5,
                       char *param_6,uint param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  undefined1 *puVar5;
  ImGui *pIVar6;
  float fVar7;
  float fVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined4 in_s3;
  double *local_140;
  double *local_118;
  ImVec2 IStack_e4;
  ImVec2 IStack_dc;
  uint local_d4;
  undefined8 local_d0;
  float local_c8;
  byte local_c1;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  uint local_a4;
  char *local_a0;
  double *local_98;
  double *local_90;
  double *local_88;
  uint local_7c;
  ImGui *local_78;
  byte local_69;
  byte abStack_68 [64];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_a4 = param_7;
  local_a0 = param_6;
  local_98 = param_5;
  local_90 = param_4;
  local_88 = param_3;
  local_7c = param_2;
  local_78 = param_1;
  local_b0 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_b0 + 0xc3) & 1) == 0) {
    local_b8 = _GImGui;
    local_c0 = &DAT_000038f0 + _GImGui;
    if (local_a0 == (char *)0x0) {
      puVar5 = DataTypeGetInfo(local_7c);
      local_a0 = *(char **)(puVar5 + 0x10);
    }
    DataTypeFormatString((char *)abStack_68,0x40,local_7c,local_88,local_a0);
    local_a4 = local_a4 | 0x8000010;
    local_c1 = 0;
    if (local_90 == (double *)0x0) {
      bVar4 = InputText(local_78,abStack_68,0x40,local_a4,(undefined *)0x0,0);
      if ((bVar4 & 1) != 0) {
        local_c1 = DataTypeApplyFromText
                             ((char *)abStack_68,local_7c,(undefined2 *)local_88,local_a0);
      }
    }
    else {
      local_c8 = GetFrameHeight();
      BeginGroup();
      PushID((byte *)local_78);
      fVar7 = CalcItemWidth();
      fVar8 = ImMax<float>(1.0,fVar7 - (local_c8 + *(float *)(local_c0 + 0x54)) * 2.0);
      SetNextItemWidth(fVar8);
      bVar4 = InputText((ImGui *)"",abStack_68,0x40,local_a4,(undefined *)0x0,0);
      if ((bVar4 & 1) != 0) {
        local_c1 = DataTypeApplyFromText
                             ((char *)abStack_68,local_7c,(undefined2 *)local_88,local_a0);
      }
      local_d0 = *(undefined8 *)(local_c0 + 0x3c);
      *(undefined4 *)(local_c0 + 0x3c) = *(undefined4 *)(local_c0 + 0x40);
      local_d4 = 0x2400;
      if ((local_a4 >> 0xe & 1) != 0) {
        BeginDisabled(1);
      }
      SameLine(0.0,*(float *)(local_c0 + 0x54));
      fVar8 = local_c8;
      ImVec2::ImVec2(local_c8,local_c8,&IStack_dc);
      auVar1._4_4_ = extraout_var;
      auVar1._0_4_ = extraout_s0;
      auVar1._8_8_ = extraout_var_02;
      bVar4 = ButtonEx(auVar1,fVar8,(byte *)"-",&IStack_dc,local_d4);
      if ((bVar4 & 1) != 0) {
        if (((*(byte *)(local_b8 + 0xe64) & 1) == 0) || (local_98 == (double *)0x0)) {
          local_118 = local_90;
        }
        else {
          local_118 = local_98;
        }
        DataTypeApplyOp(local_7c,0x2d,local_88,local_88,local_118);
        local_c1 = 1;
      }
      SameLine(0.0,*(float *)(local_c0 + 0x54));
      fVar8 = local_c8;
      ImVec2::ImVec2(local_c8,local_c8,&IStack_e4);
      auVar2._4_4_ = extraout_var_00;
      auVar2._0_4_ = extraout_s0_00;
      auVar2._8_8_ = extraout_var_03;
      bVar4 = ButtonEx(auVar2,fVar8,(byte *)"+",&IStack_e4,local_d4);
      if ((bVar4 & 1) != 0) {
        if (((*(byte *)(local_b8 + 0xe64) & 1) == 0) || (local_98 == (double *)0x0)) {
          local_140 = local_90;
        }
        else {
          local_140 = local_98;
        }
        DataTypeApplyOp(local_7c,0x2b,local_88,local_88,local_140);
        local_c1 = 1;
      }
      if ((local_a4 >> 0xe & 1) != 0) {
        EndDisabled();
      }
      pIVar6 = (ImGui *)FindRenderedTextEnd((char *)local_78,(char *)0x0);
      if (local_78 != pIVar6) {
        fVar8 = *(float *)(local_c0 + 0x54);
        SameLine(0.0,fVar8);
        TextEx(local_78,pIVar6,0);
      }
      *(undefined8 *)(local_c0 + 0x3c) = local_d0;
      PopID();
      auVar3._4_4_ = extraout_var_01;
      auVar3._0_4_ = extraout_s0_01;
      auVar3._8_8_ = extraout_var_04;
      EndGroup(auVar3,fVar8,fVar7,in_s3);
    }
    if ((local_c1 & 1) != 0) {
      MarkItemEdited(*(int *)(local_b8 + 0x4998));
    }
    local_69 = local_c1 & 1;
  }
  else {
    local_69 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return local_69;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== ImGui::InputText @ 000a9e90 =====
/* ImGui::InputText(char const*, char*, unsigned long, int, int (*)(ImGuiInputTextCallbackData*),
   void*) */

byte ImGui::InputText(ImGui *param_1,byte *param_2,undefined8 param_3,uint param_4,
                     undefined *param_5,undefined8 param_6)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar3;
  ImVec2 IStack_48;
  undefined8 local_40;
  undefined *local_38;
  uint local_2c;
  undefined8 local_28;
  byte *local_20;
  ImGui *local_18;
  
  local_40 = param_6;
  local_38 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if ((param_4 >> 0x1a & 1) != 0) {
    ___assert_rtn("InputText","imgui_widgets.cpp",0xe1e,"!(flags & ImGuiInputTextFlags_Multiline)");
  }
  fVar3 = 0.0;
  ImVec2::ImVec2(0.0,0.0,&IStack_48);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_00;
  bVar2 = InputTextEx(auVar1,fVar3,param_1,(byte *)0x0,param_2,(int)param_3,&IStack_48,local_2c,
                      local_38,local_40);
  return bVar2;
}

// ===== ImGui::InputScalarN @ 000a9f40 =====
/* ImGui::InputScalarN(char const*, int, void*, int, void const*, void const*, char const*, int) */

bool ImGui::InputScalarN(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                        undefined4 param_4_00,ImGui *param_5,uint param_6,double *param_7,
                        int param_8,double *param_9,double *param_10,char *param_11,uint param_12)

{
  undefined1 auVar1 [16];
  long lVar2;
  byte bVar3;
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
      bVar3 = InputScalar((ImGui *)"",param_6,local_30,param_9,param_10,param_11,param_12);
      local_11 = local_11 != false || bVar3 != 0;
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

// ===== ImGui::InputFloat @ 000aa10c =====
/* ImGui::InputFloat(char const*, float*, float, float, char const*, int) */

byte ImGui::InputFloat(float param_1,float param_2,ImGui *param_3,double *param_4,char *param_5,
                      uint param_6)

{
  byte bVar1;
  double *local_60;
  double *local_50;
  float local_28;
  float local_24;
  double *local_20;
  ImGui *local_18;
  
  if (param_1 <= 0.0) {
    local_50 = (double *)0x0;
  }
  else {
    local_50 = (double *)&local_24;
  }
  if (param_2 <= 0.0) {
    local_60 = (double *)0x0;
  }
  else {
    local_60 = (double *)&local_28;
  }
  local_28 = param_2;
  local_24 = param_1;
  local_20 = param_4;
  local_18 = param_3;
  bVar1 = InputScalar(param_3,8,param_4,local_50,local_60,param_5,param_6);
  return bVar1;
}

// ===== ImGui::InputFloat2 @ 000aa1c4 =====
/* ImGui::InputFloat2(char const*, float*, char const*, int) */

bool ImGui::InputFloat2(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                       undefined4 param_4_00,ImGui *param_5,double *param_6,char *param_7,
                       uint param_8)

{
  bool bVar1;
  
  bVar1 = InputScalarN(param_1_00,param_2_00,param_3_00,param_4_00,param_5,8,param_6,2,(double *)0x0
                       ,(double *)0x0,param_7,param_8);
  return bVar1;
}

// ===== ImGui::InputFloat3 @ 000aa210 =====
/* ImGui::InputFloat3(char const*, float*, char const*, int) */

bool ImGui::InputFloat3(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                       undefined4 param_4_00,ImGui *param_5,double *param_6,char *param_7,
                       uint param_8)

{
  bool bVar1;
  
  bVar1 = InputScalarN(param_1_00,param_2_00,param_3_00,param_4_00,param_5,8,param_6,3,(double *)0x0
                       ,(double *)0x0,param_7,param_8);
  return bVar1;
}

// ===== ImGui::InputFloat4 @ 000aa25c =====
/* ImGui::InputFloat4(char const*, float*, char const*, int) */

bool ImGui::InputFloat4(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                       undefined4 param_4_00,ImGui *param_5,double *param_6,char *param_7,
                       uint param_8)

{
  bool bVar1;
  
  bVar1 = InputScalarN(param_1_00,param_2_00,param_3_00,param_4_00,param_5,8,param_6,4,(double *)0x0
                       ,(double *)0x0,param_7,param_8);
  return bVar1;
}

// ===== ImGui::InputInt @ 000aa2a8 =====
/* ImGui::InputInt(char const*, int*, int, int, int) */

byte ImGui::InputInt(ImGui *param_1,double *param_2,int param_3,int param_4,uint param_5)

{
  char *pcVar1;
  byte bVar2;
  double *local_60;
  double *local_50;
  int local_28;
  int local_24;
  double *local_20;
  ImGui *local_18;
  
  pcVar1 = "%08X";
  if ((param_5 & 2) == 0) {
    pcVar1 = "%d";
  }
  if (param_3 < 1) {
    local_50 = (double *)0x0;
  }
  else {
    local_50 = (double *)&local_24;
  }
  if (param_4 < 1) {
    local_60 = (double *)0x0;
  }
  else {
    local_60 = (double *)&local_28;
  }
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  bVar2 = InputScalar(param_1,4,param_2,local_50,local_60,pcVar1,param_5);
  return bVar2;
}

// ===== ImGui::InputInt2 @ 000aa37c =====
/* ImGui::InputInt2(char const*, int*, int) */

bool ImGui::InputInt2(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                     undefined4 param_4,ImGui *param_5,double *param_6,uint param_7)

{
  bool bVar1;
  
  bVar1 = InputScalarN(param_1_00,param_2_00,param_3_00,param_4,param_5,4,param_6,2,(double *)0x0,
                       (double *)0x0,"%d",param_7);
  return bVar1;
}

// ===== ImGui::InputInt3 @ 000aa3c8 =====
/* ImGui::InputInt3(char const*, int*, int) */

bool ImGui::InputInt3(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                     undefined4 param_4,ImGui *param_5,double *param_6,uint param_7)

{
  bool bVar1;
  
  bVar1 = InputScalarN(param_1_00,param_2_00,param_3_00,param_4,param_5,4,param_6,3,(double *)0x0,
                       (double *)0x0,"%d",param_7);
  return bVar1;
}

// ===== ImGui::InputInt4 @ 000aa414 =====
/* ImGui::InputInt4(char const*, int*, int) */

bool ImGui::InputInt4(undefined1 param_1_00 [16],float param_2_00,float param_3_00,
                     undefined4 param_4,ImGui *param_5,double *param_6,uint param_7)

{
  bool bVar1;
  
  bVar1 = InputScalarN(param_1_00,param_2_00,param_3_00,param_4,param_5,4,param_6,4,(double *)0x0,
                       (double *)0x0,"%d",param_7);
  return bVar1;
}

// ===== ImGui::InputDouble @ 000aa460 =====
/* ImGui::InputDouble(char const*, double*, double, double, char const*, int) */

byte ImGui::InputDouble(double param_1,double param_2,ImGui *param_3,double *param_4,char *param_5,
                       uint param_6)

{
  byte bVar1;
  double *local_68;
  double *local_58;
  double local_30;
  double local_28;
  double *local_20;
  ImGui *local_18;
  
  if (param_1 <= 0.0) {
    local_58 = (double *)0x0;
  }
  else {
    local_58 = &local_28;
  }
  if (param_2 <= 0.0) {
    local_68 = (double *)0x0;
  }
  else {
    local_68 = &local_30;
  }
  local_30 = param_2;
  local_28 = param_1;
  local_20 = param_4;
  local_18 = param_3;
  bVar1 = InputScalar(param_3,9,param_4,local_58,local_68,param_5,param_6);
  return bVar1;
}

// ===== ImGui::InputTextMultiline @ 000aa518 =====
/* ImGui::InputTextMultiline(char const*, char*, unsigned long, ImVec2 const&, int, int
   (*)(ImGuiInputTextCallbackData*), void*) */

byte ImGui::InputTextMultiline
               (undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,byte *param_4,
               int param_5_00,undefined8 *param_6,uint param_7,undefined *param_8,undefined8 param_9
               )

{
  byte bVar1;
  
  bVar1 = InputTextEx(param_1_00,param_2_00,param_3,(byte *)0x0,param_4,param_5_00,param_6,
                      param_7 | 0x4000000,param_8,param_9);
  return bVar1;
}

// ===== ImGui::InputTextWithHint @ 000aa578 =====
/* ImGui::InputTextWithHint(char const*, char const*, char*, unsigned long, int, int
   (*)(ImGuiInputTextCallbackData*), void*) */

byte ImGui::InputTextWithHint
               (ImGui *param_1,byte *param_2,byte *param_3,undefined8 param_4,uint param_5,
               undefined *param_6,undefined8 param_7)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar3;
  ImVec2 IStack_50;
  undefined8 local_48;
  undefined *local_40;
  uint local_34;
  undefined8 local_30;
  byte *local_28;
  byte *local_20;
  ImGui *local_18;
  
  local_48 = param_7;
  local_40 = param_6;
  local_34 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if ((param_5 >> 0x1a & 1) != 0) {
    ___assert_rtn("InputTextWithHint","imgui_widgets.cpp",0xe29,
                  "!(flags & ImGuiInputTextFlags_Multiline)");
  }
  fVar3 = 0.0;
  ImVec2::ImVec2(0.0,0.0,&IStack_50);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_00;
  bVar2 = InputTextEx(auVar1,fVar3,param_1,param_2,param_3,(int)param_4,&IStack_50,local_34,local_40
                      ,local_48);
  return bVar2;
}

// ===== ImGuiInputTextState::OnKeyPressed @ 000aa634 =====
/* ImGuiInputTextState::OnKeyPressed(int) */

void __thiscall
ImGuiInputTextState::OnKeyPressed
          (undefined1 param_1_00 [16],undefined1 param_2 [16],ImGuiInputTextState *this,uint param_4
          )

{
  ImStb::stb_textedit_key(param_1_00,param_2,(long *)this,(float *)(this + 0x54),param_4);
  this[0xe84] = (ImGuiInputTextState)0x1;
  ::ImGuiInputTextState::CursorAnimReset();
  return;
}

// ===== ImStb::stb_textedit_key @ 000aa67c =====
/* ImStb::stb_textedit_key(ImGuiInputTextState*, ImStb::STB_TexteditState*, int) */

void ImStb::stb_textedit_key
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],long *param_3,float *param_4,
               uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  float fVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar10;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined4 uVar11;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_dc;
  float local_cc;
  int local_c8;
  int local_c4;
  float local_c0 [5];
  int local_ac;
  float local_a8 [3];
  float local_9c;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  uint local_7c;
  uint local_78;
  int local_74;
  int local_70;
  float local_6c [5];
  int local_58;
  float local_54 [3];
  int local_48;
  int local_44;
  ushort local_3a;
  int local_38;
  uint local_34;
  float *local_30;
  long *local_28;
  
  uVar11 = param_2_00._4_4_;
  fVar9 = param_2_00._0_4_;
  local_34 = param_5;
LAB_000aa69c:
  do {
    local_30 = param_4;
    local_28 = param_3;
    if (local_34 == 0x200000) {
      if (param_4[1] == param_4[2]) {
        if (0 < (int)*param_4) {
          *param_4 = (float)((int)*param_4 + -1);
        }
      }
      else {
        stb_textedit_move_to_first(param_4);
      }
      *(undefined1 *)((long)local_30 + 0x16) = 0;
      return;
    }
    if (local_34 == 0x200001) {
      if (param_4[1] == param_4[2]) {
        *param_4 = (float)((int)*param_4 + 1);
      }
      else {
        stb_textedit_move_to_last((long)param_3,(int *)param_4);
      }
      stb_textedit_clamp((long)local_28,(int *)local_30);
      *(undefined1 *)((long)local_30 + 0x16) = 0;
      return;
    }
    if (local_34 == 0x200002) goto LAB_000ab094;
    if (local_34 == 0x200003) goto LAB_000aadc0;
    if (local_34 == 0x200004) {
      stb_textedit_clamp((long)param_3,(int *)param_4);
      stb_textedit_move_to_first(local_30);
      if (*(char *)((long)local_30 + 0x17) == '\0') {
        while( true ) {
          bVar4 = false;
          if (0 < (int)*local_30) {
            sVar7 = STB_TEXTEDIT_GETCHAR((long)local_28,(int)*local_30 + -1);
            bVar4 = sVar7 != STB_TEXTEDIT_NEWLINE;
          }
          if (!bVar4) break;
          *local_30 = (float)((int)*local_30 + -1);
        }
      }
      else {
        *local_30 = 0.0;
      }
      *(undefined1 *)((long)local_30 + 0x16) = 0;
      return;
    }
    if (local_34 == 0x200005) {
      fVar9 = (float)STB_TEXTEDIT_STRINGLEN((long)param_3);
      stb_textedit_clamp((long)local_28,(int *)local_30);
      stb_textedit_move_to_first(local_30);
      if (*(char *)((long)local_30 + 0x17) == '\0') {
        while( true ) {
          bVar4 = false;
          if ((int)*local_30 < (int)fVar9) {
            sVar7 = STB_TEXTEDIT_GETCHAR((long)local_28,(int)*local_30);
            bVar4 = sVar7 != STB_TEXTEDIT_NEWLINE;
          }
          if (!bVar4) break;
          *local_30 = (float)((int)*local_30 + 1);
        }
      }
      else {
        *local_30 = fVar9;
      }
      *(undefined1 *)((long)local_30 + 0x16) = 0;
      return;
    }
    if (local_34 == 0x200006) {
      param_4[2] = 0.0;
      param_4[1] = 0.0;
      *param_4 = 0.0;
      *(undefined1 *)((long)param_4 + 0x16) = 0;
      return;
    }
    if (local_34 == 0x200007) {
      fVar9 = (float)STB_TEXTEDIT_STRINGLEN((long)param_3);
      *local_30 = fVar9;
      local_30[2] = 0.0;
      local_30[1] = 0.0;
      *(undefined1 *)((long)local_30 + 0x16) = 0;
      return;
    }
    if (local_34 == 0x200008) {
LAB_000ab3b4:
      if (param_4[1] == param_4[2]) {
        iVar8 = STB_TEXTEDIT_STRINGLEN((long)param_3);
        if ((int)*local_30 < iVar8) {
          stb_textedit_delete((long)local_28,(long)local_30,(int)*local_30,1);
        }
      }
      else {
        stb_textedit_delete_selection((long)param_3,(int *)param_4);
      }
      *(undefined1 *)((long)local_30 + 0x16) = 0;
      return;
    }
    if (local_34 == 0x200009) {
LAB_000ab430:
      if (param_4[1] == param_4[2]) {
        stb_textedit_clamp((long)param_3,(int *)param_4);
        if (0 < (int)*local_30) {
          stb_textedit_delete((long)local_28,(long)local_30,(int)*local_30 + -1,1);
          *local_30 = (float)((int)*local_30 + -1);
        }
      }
      else {
        stb_textedit_delete_selection((long)param_3,(int *)param_4);
      }
      *(undefined1 *)((long)local_30 + 0x16) = 0;
      return;
    }
    if (local_34 == 0x20000a) {
      stb_text_undo((ulong)param_3,(int *)param_4);
      *(undefined1 *)((long)local_30 + 0x16) = 0;
      return;
    }
    if (local_34 == 0x20000b) {
      stb_text_redo((ulong)param_3,(int *)param_4);
      *(undefined1 *)((long)local_30 + 0x16) = 0;
      return;
    }
    if (local_34 == 0x20000c) {
      if (param_4[1] != param_4[2]) {
        stb_textedit_move_to_first(param_4);
        return;
      }
      fVar9 = (float)STB_TEXTEDIT_MOVEWORDLEFT_IMPL((long)param_3,(int)*param_4);
      *local_30 = fVar9;
      stb_textedit_clamp((long)local_28,(int *)local_30);
      return;
    }
    if (local_34 == 0x20000d) {
      if (param_4[1] != param_4[2]) {
        stb_textedit_move_to_last((long)param_3,(int *)param_4);
        return;
      }
      fVar9 = (float)STB_TEXTEDIT_MOVEWORDRIGHT_IMPL(param_3,(int)*param_4);
      *local_30 = fVar9;
      stb_textedit_clamp((long)local_28,(int *)local_30);
      return;
    }
    if (local_34 != 0x20000e) {
      if (local_34 != 0x20000f) {
        if (local_34 == 0x600000) {
          stb_textedit_clamp((long)param_3,(int *)param_4);
          stb_textedit_prep_selection_at_cursor(local_30);
          if (0 < (int)local_30[2]) {
            local_30[2] = (float)((int)local_30[2] + -1);
          }
          *local_30 = local_30[2];
          *(undefined1 *)((long)local_30 + 0x16) = 0;
          return;
        }
        if (local_34 == 0x600001) {
          stb_textedit_prep_selection_at_cursor(param_4);
          local_30[2] = (float)((int)local_30[2] + 1);
          stb_textedit_clamp((long)local_28,(int *)local_30);
          *local_30 = local_30[2];
          *(undefined1 *)((long)local_30 + 0x16) = 0;
          return;
        }
        if (local_34 == 0x600002) goto LAB_000ab094;
        if (local_34 != 0x600003) {
          if (local_34 == 0x600004) {
            stb_textedit_clamp((long)param_3,(int *)param_4);
            stb_textedit_prep_selection_at_cursor(local_30);
            if (*(char *)((long)local_30 + 0x17) == '\0') {
              while( true ) {
                bVar4 = false;
                if (0 < (int)*local_30) {
                  sVar7 = STB_TEXTEDIT_GETCHAR((long)local_28,(int)*local_30 + -1);
                  bVar4 = sVar7 != STB_TEXTEDIT_NEWLINE;
                }
                if (!bVar4) break;
                *local_30 = (float)((int)*local_30 + -1);
              }
            }
            else {
              *local_30 = 0.0;
            }
            local_30[2] = *local_30;
            *(undefined1 *)((long)local_30 + 0x16) = 0;
            return;
          }
          if (local_34 == 0x600005) {
            fVar9 = (float)STB_TEXTEDIT_STRINGLEN((long)param_3);
            stb_textedit_clamp((long)local_28,(int *)local_30);
            stb_textedit_prep_selection_at_cursor(local_30);
            if (*(char *)((long)local_30 + 0x17) == '\0') {
              while( true ) {
                bVar4 = false;
                if ((int)*local_30 < (int)fVar9) {
                  sVar7 = STB_TEXTEDIT_GETCHAR((long)local_28,(int)*local_30);
                  bVar4 = sVar7 != STB_TEXTEDIT_NEWLINE;
                }
                if (!bVar4) break;
                *local_30 = (float)((int)*local_30 + 1);
              }
            }
            else {
              *local_30 = fVar9;
            }
            local_30[2] = *local_30;
            *(undefined1 *)((long)local_30 + 0x16) = 0;
            return;
          }
          if (local_34 == 0x600006) {
            stb_textedit_prep_selection_at_cursor(param_4);
            local_30[2] = 0.0;
            *local_30 = 0.0;
            *(undefined1 *)((long)local_30 + 0x16) = 0;
            return;
          }
          if (local_34 == 0x600007) {
            stb_textedit_prep_selection_at_cursor(param_4);
            fVar9 = (float)STB_TEXTEDIT_STRINGLEN((long)local_28);
            local_30[2] = fVar9;
            *local_30 = fVar9;
            *(undefined1 *)((long)local_30 + 0x16) = 0;
            return;
          }
          if (local_34 == 0x600008) goto LAB_000ab3b4;
          if (local_34 == 0x600009) goto LAB_000ab430;
          if (local_34 == 0x60000c) {
            if (param_4[1] == param_4[2]) {
              stb_textedit_prep_selection_at_cursor(param_4);
            }
            fVar9 = (float)STB_TEXTEDIT_MOVEWORDLEFT_IMPL((long)local_28,(int)*local_30);
            *local_30 = fVar9;
            local_30[2] = *local_30;
            stb_textedit_clamp((long)local_28,(int *)local_30);
            return;
          }
          if (local_34 == 0x60000d) {
            if (param_4[1] == param_4[2]) {
              stb_textedit_prep_selection_at_cursor(param_4);
            }
            fVar9 = (float)STB_TEXTEDIT_MOVEWORDRIGHT_IMPL(local_28,(int)*local_30);
            *local_30 = fVar9;
            local_30[2] = *local_30;
            stb_textedit_clamp((long)local_28,(int *)local_30);
            return;
          }
          if (local_34 == 0x60000e) goto LAB_000ab094;
          if (local_34 != 0x60000f) {
            local_38 = STB_TEXTEDIT_KEYTOTEXT(local_34);
            if (local_38 < 1) {
              return;
            }
            local_3a = (ushort)local_38;
            if ((local_38 == 10) && (*(char *)((long)local_30 + 0x17) != '\0')) {
              return;
            }
            if ((*(char *)(local_30 + 3) != '\0') &&
               ((local_30[1] == local_30[2] &&
                (fVar9 = *local_30, iVar8 = STB_TEXTEDIT_STRINGLEN((long)local_28),
                (int)fVar9 < iVar8)))) {
              stb_text_makeundo_replace((long)local_28,(long)local_30,(int)*local_30,1,1);
              STB_TEXTEDIT_DELETECHARS((long)local_28,(int)*local_30,1);
              bVar6 = STB_TEXTEDIT_INSERTCHARS((long)local_28,(int)*local_30,&local_3a,1);
              if ((bVar6 & 1) == 0) {
                return;
              }
              *local_30 = (float)((int)*local_30 + 1);
              *(undefined1 *)((long)local_30 + 0x16) = 0;
              return;
            }
            stb_textedit_delete_selection((long)local_28,(int *)local_30);
            bVar6 = STB_TEXTEDIT_INSERTCHARS((long)local_28,(int)*local_30,&local_3a,1);
            if ((bVar6 & 1) == 0) {
              return;
            }
            stb_text_makeundo_insert((long)local_30,*local_30,1);
            *local_30 = (float)((int)*local_30 + 1);
            *(undefined1 *)((long)local_30 + 0x16) = 0;
            return;
          }
        }
      }
LAB_000aadc0:
      local_78 = (uint)((local_34 & 0x400000) != 0);
      local_7c = (uint)((local_34 & 0xffbfffff) == 0x20000f);
      if (local_7c == 0) {
        local_100 = 1.4013e-45;
      }
      else {
        local_100 = param_4[4];
      }
      local_80 = local_100;
      if ((local_7c != 0) || (*(char *)((long)param_4 + 0x17) == '\0')) {
        if (local_78 == 0) {
          if (param_4[1] != param_4[2]) {
            stb_textedit_move_to_last((long)param_3,(int *)param_4);
          }
        }
        else {
          stb_textedit_prep_selection_at_cursor(param_4);
        }
        stb_textedit_clamp((long)local_28,(int *)local_30);
        auVar2._4_4_ = extraout_var;
        auVar2._0_4_ = extraout_s0;
        auVar2._8_8_ = extraout_var_02;
        stb_textedit_find_charpos
                  (auVar2,CONCAT44(uVar11,fVar9),local_54,local_28,*local_30,
                   (uint)*(byte *)((long)local_30 + 0x17));
        local_74 = 0;
        do {
          if ((int)local_80 <= local_74) {
            return;
          }
          if (*(char *)((long)local_30 + 0x16) == '\0') {
            local_104 = local_54[0];
          }
          else {
            local_104 = local_30[7];
          }
          local_88 = local_104;
          local_8c = (float)(local_48 + local_44);
          if (local_44 == 0) {
            return;
          }
          sVar7 = STB_TEXTEDIT_GETCHAR((long)local_28,local_48 + local_44 + -1);
          if (sVar7 != STB_TEXTEDIT_NEWLINE) {
            return;
          }
          *local_30 = local_8c;
          auVar3._4_4_ = extraout_var_00;
          auVar3._0_4_ = extraout_s0_00;
          auVar3._8_8_ = extraout_var_03;
          STB_TEXTEDIT_LAYOUTROW(auVar3,fVar9,local_6c,local_28,(int)*local_30);
          local_84 = local_6c[0];
          for (local_70 = 0; local_70 < local_58; local_70 = local_70 + 1) {
            local_90 = STB_TEXTEDIT_GETWIDTH(local_28);
            fVar9 = -1.0;
            if ((local_90 == -1.0) ||
               (local_84 = local_84 + local_90, fVar9 = local_88, local_88 < local_84)) break;
            *local_30 = (float)((int)*local_30 + 1);
          }
          stb_textedit_clamp((long)local_28,(int *)local_30);
          *(undefined1 *)((long)local_30 + 0x16) = 1;
          local_30[7] = local_88;
          if (local_78 != 0) {
            local_30[2] = *local_30;
          }
          local_48 = local_48 + local_44;
          local_44 = local_58;
          local_74 = local_74 + 1;
        } while( true );
      }
      local_34 = local_34 & 0x400000 | 0x200001;
      local_7c = 0;
      goto LAB_000aa69c;
    }
LAB_000ab094:
    bVar4 = (local_34 & 0x400000) != 0;
    if ((local_34 & 0xffbfffff) == 0x20000e) {
      local_108 = param_4[4];
LAB_000ab124:
      if (bVar4) {
        stb_textedit_prep_selection_at_cursor(param_4);
      }
      else if (param_4[1] != param_4[2]) {
        stb_textedit_move_to_first(param_4);
      }
      stb_textedit_clamp((long)local_28,(int *)local_30);
      auVar1._4_4_ = extraout_var_01;
      auVar1._0_4_ = extraout_s0_01;
      auVar1._8_8_ = extraout_var_04;
      stb_textedit_find_charpos
                (auVar1,CONCAT44(uVar11,fVar9),local_a8,local_28,*local_30,
                 (uint)*(byte *)((long)local_30 + 0x17));
      local_c8 = 0;
      do {
        if ((int)local_108 <= local_c8) {
          return;
        }
        if (*(char *)((long)local_30 + 0x16) == '\0') {
          local_10c = local_a8[0];
        }
        else {
          local_10c = local_30[7];
        }
        if (local_94 == local_9c) {
          return;
        }
        *local_30 = local_94;
        STB_TEXTEDIT_LAYOUTROW(ZEXT416((uint)local_10c),fVar9,local_c0,local_28,(int)*local_30);
        local_dc = local_c0[0];
        for (local_c4 = 0; local_c4 < local_ac; local_c4 = local_c4 + 1) {
          fVar10 = STB_TEXTEDIT_GETWIDTH(local_28);
          fVar9 = -1.0;
          if ((fVar10 == -1.0) ||
             (local_dc = local_dc + fVar10, fVar9 = local_10c, local_10c < local_dc)) break;
          *local_30 = (float)((int)*local_30 + 1);
        }
        stb_textedit_clamp((long)local_28,(int *)local_30);
        *(undefined1 *)((long)local_30 + 0x16) = 1;
        local_30[7] = local_10c;
        if (bVar4) {
          local_30[2] = *local_30;
        }
        if ((int)local_94 < 1) {
          local_110 = 0.0;
        }
        else {
          local_110 = (float)((int)local_94 + -1);
        }
        local_cc = local_110;
        while( true ) {
          bVar5 = false;
          if (0 < (int)local_cc) {
            sVar7 = STB_TEXTEDIT_GETCHAR((long)local_28,(int)local_cc + -1);
            bVar5 = sVar7 != STB_TEXTEDIT_NEWLINE;
          }
          if (!bVar5) break;
          local_cc = (float)((int)local_cc + -1);
        }
        local_9c = local_94;
        local_94 = local_cc;
        local_c8 = local_c8 + 1;
      } while( true );
    }
    local_108 = 1.4013e-45;
    if (*(char *)((long)param_4 + 0x17) == '\0') goto LAB_000ab124;
    local_34 = local_34 & 0x400000 | 0x200000;
  } while( true );
}

// ===== ImGuiInputTextState::CursorAnimReset @ 000ab85c =====
/* ImGuiInputTextState::CursorAnimReset() */

void __thiscall ImGuiInputTextState::CursorAnimReset(ImGuiInputTextState *this)

{
  *(undefined4 *)(this + 0xe80) = 0xbe99999a;
  return;
}

// ===== ImGuiInputTextCallbackData::ImGuiInputTextCallbackData @ 000ab880 =====
/* ImGuiInputTextCallbackData::ImGuiInputTextCallbackData() */

ImGuiInputTextCallbackData * __thiscall
ImGuiInputTextCallbackData::ImGuiInputTextCallbackData(ImGuiInputTextCallbackData *this)

{
  _memset(this,0,0x40);
  return this;
}

// ===== ImGuiInputTextCallbackData::ImGuiInputTextCallbackData @ 000ab8b4 =====
/* ImGuiInputTextCallbackData::ImGuiInputTextCallbackData() */

ImGuiInputTextCallbackData * __thiscall
ImGuiInputTextCallbackData::ImGuiInputTextCallbackData(ImGuiInputTextCallbackData *this)

{
  ImGuiInputTextCallbackData(this);
  return this;
}

// ===== ImGuiInputTextCallbackData::DeleteChars @ 000ab8e0 =====
/* ImGuiInputTextCallbackData::DeleteChars(int, int) */

void __thiscall
ImGuiInputTextCallbackData::DeleteChars(ImGuiInputTextCallbackData *this,int param_1,int param_2)

{
  char *local_30;
  char *local_28;
  
  if (param_1 + param_2 <= *(int *)(this + 0x28)) {
    local_30 = (char *)(*(long *)(this + 0x20) + (long)param_1 + (long)param_2);
    local_28 = (char *)(*(long *)(this + 0x20) + (long)param_1);
    while( true ) {
      if (*local_30 == '\0') break;
      *local_28 = *local_30;
      local_30 = local_30 + 1;
      local_28 = local_28 + 1;
    }
    *local_28 = '\0';
    if (*(int *)(this + 0x34) < param_1 + param_2) {
      if (param_1 <= *(int *)(this + 0x34)) {
        *(int *)(this + 0x34) = param_1;
      }
    }
    else {
      *(int *)(this + 0x34) = *(int *)(this + 0x34) - param_2;
    }
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
    this[0x30] = (ImGuiInputTextCallbackData)0x1;
    *(int *)(this + 0x28) = *(int *)(this + 0x28) - param_2;
    return;
  }
  ___assert_rtn("DeleteChars","imgui_widgets.cpp",0xf0d,"pos + bytes_count <= BufTextLen");
}

// ===== ImGuiInputTextCallbackData::InsertChars @ 000aba48 =====
/* ImGuiInputTextCallbackData::InsertChars(int, char const*, char const*) */

void __thiscall
ImGuiInputTextCallbackData::InsertChars
          (ImGuiInputTextCallbackData *this,int param_1,char *param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  int local_5c;
  
  if (param_2 != param_3) {
    uVar1 = *(uint *)(this + 0xc);
    if (param_3 == (char *)0x0) {
      sVar5 = _strlen(param_2);
      local_5c = (int)sVar5;
    }
    else {
      local_5c = (int)param_3 - (int)param_2;
    }
    if (*(int *)(this + 0x2c) <= local_5c + *(int *)(this + 0x28)) {
      if ((uVar1 & 0x40000) == 0) {
        return;
      }
      lVar6 = *(long *)this;
      bVar3 = false;
      if (*(int *)(lVar6 + 0x4ed0) != 0) {
        bVar3 = *(int *)(lVar6 + 0x406c) == *(int *)(lVar6 + 0x4ed0);
      }
      if (!bVar3) {
        ___assert_rtn("InsertChars","imgui_widgets.cpp",0xf2d,
                      "edit_state->ID != 0 && g.ActiveId == edit_state->ID");
      }
      if (*(long *)(this + 0x20) != *(long *)(lVar6 + 0x4ef8)) {
        ___assert_rtn("InsertChars","imgui_widgets.cpp",0xf2e,"Buf == edit_state->TextA.Data");
      }
      iVar2 = *(int *)(this + 0x28);
      iVar4 = ImMax<int>(0x100,local_5c);
      iVar4 = ImClamp<int>(local_5c << 2,0x20,iVar4);
      iVar2 = iVar2 + iVar4 + 1;
      ImVector<char>::reserve((int)lVar6 + 0x4ef0);
      *(undefined8 *)(this + 0x20) = *(undefined8 *)(lVar6 + 0x4ef8);
      *(int *)(lVar6 + 0x4f14) = iVar2;
      *(int *)(this + 0x2c) = iVar2;
    }
    if (*(int *)(this + 0x28) != param_1) {
      _memmove((void *)(*(long *)(this + 0x20) + (long)param_1 + (long)local_5c),
               (void *)(*(long *)(this + 0x20) + (long)param_1),
               (long)(*(int *)(this + 0x28) - param_1));
    }
    _memcpy((void *)(*(long *)(this + 0x20) + (long)param_1),param_2,(long)local_5c);
    *(undefined1 *)(*(long *)(this + 0x20) + (long)(*(int *)(this + 0x28) + local_5c)) = 0;
    if (param_1 <= *(int *)(this + 0x34)) {
      *(int *)(this + 0x34) = *(int *)(this + 0x34) + local_5c;
    }
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
    this[0x30] = (ImGuiInputTextCallbackData)0x1;
    *(int *)(this + 0x28) = *(int *)(this + 0x28) + local_5c;
  }
  return;
}

// ===== ImGui::InputTextDeactivateHook @ 000abd40 =====
/* ImGui::InputTextDeactivateHook(unsigned int) */

void ImGui::InputTextDeactivateHook(int param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if ((param_1 != 0) && (*(int *)(_GImGui + 0x4ed0) == param_1)) {
    *(undefined4 *)(_GImGui + 0x5d58) = *(undefined4 *)(_GImGui + 0x4ed0);
    if ((*(uint *)(lVar1 + 0x5d50) >> 0xe & 1) == 0) {
      if (*(long *)(lVar1 + 0x4ef8) == 0) {
        ___assert_rtn("InputTextDeactivateHook","imgui_widgets.cpp",0xfdb,"state->TextA.Data != 0");
      }
      ImVector<char>::resize((int)lVar1 + 0x5d60);
      _memcpy(*(void **)(lVar1 + 0x5d68),*(void **)(lVar1 + 0x4ef8),
              (long)(*(int *)(lVar1 + 0x4ed8) + 1));
    }
    else {
      ImVector<char>::resize((int)lVar1 + 0x5d60);
    }
  }
  return;
}

// ===== operator+= @ 000abe5c =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2&, ImVec2 const&) */

float * operator+=(float *param_1,float *param_2)

{
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + param_2[1];
  return param_1;
}

// ===== ImGui::GetInputTextState @ 000abea4 =====
/* ImGui::GetInputTextState(unsigned int) */

long ImGui::GetInputTextState(int param_1)

{
  undefined8 local_18;
  
  if ((param_1 == 0) || (*(int *)(_GImGui + 0x4ed0) != param_1)) {
    local_18 = 0;
  }
  else {
    local_18 = _GImGui + 0x4ec8;
  }
  return local_18;
}

// ===== ImGuiInputTextState::CursorClamp @ 000abf14 =====
/* ImGuiInputTextState::CursorClamp() */

void __thiscall ImGuiInputTextState::CursorClamp(ImGuiInputTextState *this)

{
  int iVar1;
  
  iVar1 = ImMin<int>(*(int *)(this + 0x54),*(int *)(this + 0xc));
  *(int *)(this + 0x54) = iVar1;
  iVar1 = ImMin<int>(*(int *)(this + 0x58),*(int *)(this + 0xc));
  *(int *)(this + 0x58) = iVar1;
  iVar1 = ImMin<int>(*(int *)(this + 0x5c),*(int *)(this + 0xc));
  *(int *)(this + 0x5c) = iVar1;
  return;
}

// ===== ImStb::stb_textedit_initialize_state @ 000abf74 =====
/* ImStb::stb_textedit_initialize_state(ImStb::STB_TexteditState*, int) */

void ImStb::stb_textedit_initialize_state(undefined4 *param_1,undefined1 param_2)

{
  stb_textedit_clear_state(param_1,param_2);
  return;
}

// ===== ImGuiInputTextState::HasSelection @ 000abfa0 =====
/* ImGuiInputTextState::HasSelection() const */

bool __thiscall ImGuiInputTextState::HasSelection(ImGuiInputTextState *this)

{
  return *(int *)(this + 0x58) != *(int *)(this + 0x5c);
}

// ===== ImVector<ImFontGlyph>::empty @ 000abfc4 =====
/* ImVector<ImFontGlyph>::empty() const */

bool __thiscall ImVector<ImFontGlyph>::empty(ImVector<ImFontGlyph> *this)

{
  return *(int *)this == 0;
}

// ===== ImVector<float>::empty @ 000abfe4 =====
/* ImVector<float>::empty() const */

bool __thiscall ImVector<float>::empty(ImVector<float> *this)

{
  return *(int *)this == 0;
}

// ===== ImGuiInputTextState::SelectAll @ 000ac004 =====
/* ImGuiInputTextState::SelectAll() */

void __thiscall ImGuiInputTextState::SelectAll(ImGuiInputTextState *this)

{
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0xc);
  this[0x6a] = (ImGuiInputTextState)0x0;
  return;
}

// ===== ImStb::stb_textedit_click @ 000ac02c =====
/* ImStb::stb_textedit_click(ImGuiInputTextState*, ImStb::STB_TexteditState*, float, float) */

void ImStb::stb_textedit_click(undefined1 param_1_00 [16],float param_2,long *param_3,int *param_4)

{
  int iVar1;
  undefined4 auStack_40 [3];
  float local_34;
  float local_28;
  float local_24;
  int *local_20;
  long *local_18;
  
  local_24 = param_1_00._0_4_;
  local_28 = param_2;
  local_20 = param_4;
  local_18 = param_3;
  if (*(char *)((long)param_4 + 0x17) != '\0') {
    STB_TEXTEDIT_LAYOUTROW(param_1_00,param_2,auStack_40,param_3,0);
    local_28 = local_34;
  }
  iVar1 = stb_text_locate_coord(local_24,local_28,local_18);
  *local_20 = iVar1;
  local_20[1] = *local_20;
  local_20[2] = *local_20;
  *(undefined1 *)((long)local_20 + 0x16) = 0;
  return;
}

// ===== ImStb::STB_TEXTEDIT_GETCHAR @ 000ac0c0 =====
/* ImStb::STB_TEXTEDIT_GETCHAR(ImGuiInputTextState const*, int) */

undefined2 ImStb::STB_TEXTEDIT_GETCHAR(long param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 0xc) < param_2) {
    ___assert_rtn("STB_TEXTEDIT_GETCHAR","imgui_widgets.cpp",0xe6d,"idx <= obj->CurLenW");
  }
  puVar1 = (undefined2 *)ImVector<unsigned_short>::operator[]((int)param_1 + 0x18);
  return *puVar1;
}

// ===== ImStb::stb_textedit_prep_selection_at_cursor @ 000ac130 =====
/* ImStb::stb_textedit_prep_selection_at_cursor(ImStb::STB_TexteditState*) */

void ImStb::stb_textedit_prep_selection_at_cursor(undefined4 *param_1)

{
  if (param_1[1] == param_1[2]) {
    param_1[2] = *param_1;
    param_1[1] = *param_1;
  }
  else {
    *param_1 = param_1[2];
  }
  return;
}

// ===== ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_MAC @ 000ac18c =====
/* ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_MAC(ImGuiInputTextState*, int) */

int ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_MAC(long param_1,int param_2)

{
  bool bVar1;
  int local_28;
  int local_1c;
  
  local_28 = *(int *)(param_1 + 0xc);
  do {
    local_1c = param_2 + 1;
    bVar1 = false;
    if (local_1c < local_28) {
      bVar1 = is_word_boundary_from_left(param_1,local_1c);
      bVar1 = !bVar1;
    }
    param_2 = local_1c;
  } while (bVar1);
  if (local_1c <= local_28) {
    local_28 = local_1c;
  }
  return local_28;
}

// ===== ImStb::stb_textedit_clamp @ 000ac24c =====
/* ImStb::stb_textedit_clamp(ImGuiInputTextState*, ImStb::STB_TexteditState*) */

void ImStb::stb_textedit_clamp(long param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = STB_TEXTEDIT_STRINGLEN(param_1);
  if (param_2[1] != param_2[2]) {
    if (iVar1 < param_2[1]) {
      param_2[1] = iVar1;
    }
    if (iVar1 < param_2[2]) {
      param_2[2] = iVar1;
    }
    if (param_2[1] == param_2[2]) {
      *param_2 = param_2[1];
    }
  }
  if (iVar1 < *param_2) {
    *param_2 = iVar1;
  }
  return;
}

// ===== ImSwap<int> @ 000ac340 =====
/* void ImSwap<int>(int&, int&) */

void ImSwap<int>(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}

// ===== ImStb::stb_textedit_drag @ 000ac37c =====
/* ImStb::stb_textedit_drag(ImGuiInputTextState*, ImStb::STB_TexteditState*, float, float) */

void ImStb::stb_textedit_drag(undefined1 param_1_00 [16],float param_2,long *param_3,int *param_4)

{
  int iVar1;
  undefined4 auStack_44 [3];
  float local_38;
  undefined4 local_2c;
  float local_28;
  float local_24;
  int *local_20;
  long *local_18;
  
  local_24 = param_1_00._0_4_;
  local_2c = 0;
  local_28 = param_2;
  local_20 = param_4;
  local_18 = param_3;
  if (*(char *)((long)param_4 + 0x17) != '\0') {
    STB_TEXTEDIT_LAYOUTROW(param_1_00,param_2,auStack_44,param_3,0);
    local_28 = local_38;
  }
  if (local_20[1] == local_20[2]) {
    local_20[1] = *local_20;
  }
  iVar1 = stb_text_locate_coord(local_24,local_28,local_18);
  local_20[2] = iVar1;
  *local_20 = iVar1;
  return;
}

// ===== InputTextFilterCharacter @ 000ac42c =====
/* InputTextFilterCharacter(ImGuiContext*, unsigned int*, int, int (*)(ImGuiInputTextCallbackData*),
   void*, ImGuiInputSource) */

undefined1
InputTextFilterCharacter
          (long param_1,uint *param_2,uint param_3,undefined *param_4,undefined8 param_5,int param_6
          )

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined8 local_a8;
  undefined4 local_a0;
  uint local_9c;
  undefined8 local_98;
  ushort local_90;
  undefined8 local_68;
  uint local_5c;
  long local_58;
  undefined1 local_4a;
  char local_49;
  uint local_48;
  int local_44;
  undefined8 local_40;
  code *local_38;
  uint local_2c;
  uint *local_28;
  long local_20;
  
  local_44 = param_6;
  local_40 = param_5;
  local_38 = (code *)param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  if (param_6 != 2 && param_6 != 4) {
    ___assert_rtn("InputTextFilterCharacter","imgui_widgets.cpp",0xf44,
                  "input_source == ImGuiInputSource_Keyboard || input_source == ImGuiInputSource_Clipboard"
                 );
  }
  local_48 = *param_2;
  local_49 = '\x01';
  if (local_48 < 0x20) {
    bVar2 = (param_3 & 0x4000000) != 0;
    bVar1 = (param_3 & 0x400) != 0;
    local_4a = local_48 == 10 && bVar2 || local_48 == 9 && bVar1;
    if ((local_48 != 10 || !bVar2) && (local_48 != 9 || !bVar1)) {
      return 0;
    }
    local_49 = '\0';
  }
  if (param_6 != 4) {
    if (local_48 == 0x7f) {
      return 0;
    }
    if ((0xdfff < local_48) && (local_48 < 0xf900)) {
      return 0;
    }
  }
  if (0xffff < local_48) {
    return 0;
  }
  if ((local_49 != '\0') && ((param_3 & 0x2000f) != 0)) {
    local_5c = (uint)*(ushort *)(param_1 + 200);
    if (((param_3 & 0x20001) != 0) && ((local_48 == 0x2e || (local_48 == 0x2c)))) {
      local_48 = local_5c;
    }
    if ((((param_3 & 0x20003) != 0) && (0xff00 < local_48)) && (local_48 < 0xff5f)) {
      local_48 = local_48 - 0xfee0;
    }
    if (((((param_3 & 1) != 0) && ((local_48 < 0x30 || (0x39 < local_48)))) &&
        (local_48 != local_5c)) &&
       (((local_48 != 0x2d && (local_48 != 0x2b)) && ((local_48 != 0x2a && (local_48 != 0x2f)))))) {
      return 0;
    }
    if (((((param_3 >> 0x11 & 1) != 0) &&
         ((((local_48 < 0x30 || (0x39 < local_48)) && (local_48 != local_5c)) &&
          ((local_48 != 0x2d && (local_48 != 0x2b)))))) &&
        ((local_48 != 0x2a && ((local_48 != 0x2f && (local_48 != 0x65)))))) && (local_48 != 0x45)) {
      return 0;
    }
    if ((((param_3 >> 1 & 1) != 0) && ((local_48 < 0x30 || (0x39 < local_48)))) &&
       (((local_48 < 0x61 || (0x66 < local_48)) && ((local_48 < 0x41 || (0x46 < local_48)))))) {
      return 0;
    }
    if ((((param_3 >> 2 & 1) != 0) && (0x60 < local_48)) && (local_48 < 0x7b)) {
      local_48 = local_48 - 0x20;
    }
    local_58 = param_1;
    if (((param_3 >> 3 & 1) != 0) && (bVar2 = ImCharIsBlankW(local_48), bVar2)) {
      return 0;
    }
    *local_28 = local_48;
  }
  if ((local_2c >> 9 & 1) != 0) {
    local_68 = _GImGui;
    ImGuiInputTextCallbackData::ImGuiInputTextCallbackData((ImGuiInputTextCallbackData *)&local_a8);
    local_a8 = local_68;
    local_a0 = 0x200;
    local_90 = (ushort)local_48;
    local_9c = local_2c;
    local_98 = local_40;
    iVar3 = (*local_38)((ImGuiInputTextCallbackData *)&local_a8);
    if (iVar3 != 0) {
      return 0;
    }
    *local_28 = (uint)local_90;
    if (local_90 == 0) {
      return 0;
    }
  }
  return 1;
}

// ===== ImGuiInputTextState::ClearSelection @ 000aca2c =====
/* ImGuiInputTextState::ClearSelection() */

void __thiscall ImGuiInputTextState::ClearSelection(ImGuiInputTextState *this)

{
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0x54);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x54);
  return;
}

// ===== ImStb::stb_textedit_cut @ 000aca4c =====
/* ImStb::stb_textedit_cut(ImGuiInputTextState*, ImStb::STB_TexteditState*) */

bool ImStb::stb_textedit_cut(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  if (iVar1 != iVar2) {
    stb_textedit_delete_selection(param_1,param_2);
    *(undefined1 *)((long)param_2 + 0x16) = 0;
  }
  return iVar1 != iVar2;
}

// ===== ImStb::stb_textedit_paste @ 000acab4 =====
/* ImStb::stb_textedit_paste(ImGuiInputTextState*, ImStb::STB_TexteditState*, unsigned short const*,
   int) */

bool ImStb::stb_textedit_paste(long param_1,int *param_2,ushort *param_3,int param_4)

{
  bool bVar1;
  
  bVar1 = stb_textedit_paste_internal(param_1,param_2,param_3,param_4);
  return bVar1;
}

// ===== ImStb::stb_textedit_replace @ 000acaf0 =====
/* ImStb::stb_textedit_replace(ImGuiInputTextState*, ImStb::STB_TexteditState*, unsigned short
   const*, int) */

void ImStb::stb_textedit_replace(long param_1,int *param_2,ushort *param_3,int param_4)

{
  byte bVar1;
  
  stb_text_makeundo_replace(param_1,(long)param_2,0,*(int *)(param_1 + 0xc),param_4);
  STB_TEXTEDIT_DELETECHARS(param_1,0,*(int *)(param_1 + 0xc));
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  if (0 < param_4) {
    bVar1 = STB_TEXTEDIT_INSERTCHARS(param_1,0,param_3,param_4);
    if ((bVar1 & 1) == 0) {
      ___assert_rtn("stb_textedit_replace","imgui_widgets.cpp",0xef7,"0");
    }
    param_2[2] = param_4;
    param_2[1] = param_4;
    *param_2 = param_4;
    *(undefined1 *)((long)param_2 + 0x16) = 0;
  }
  return;
}

// ===== InputTextReconcileUndoStateAfterUserCallback @ 000acbdc =====
/* InputTextReconcileUndoStateAfterUserCallback(ImGuiInputTextState*, char const*, int) */

void InputTextReconcileUndoStateAfterUserCallback(long param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined2 *puVar6;
  int local_6c;
  int local_58;
  int local_54;
  int local_50;
  
  lVar4 = _GImGui;
  lVar5 = *(long *)(param_1 + 0x20);
  local_54 = *(int *)(param_1 + 0xc);
  local_58 = ImTextCountCharsFromUtf8(param_2,param_2 + param_3);
  ImVector<char>::reserve_discard((int)lVar4 + 0x61e8);
  puVar6 = *(undefined2 **)(lVar4 + 0x61f0);
  ImTextStrFromUtf8(puVar6,local_58 + 1,param_2,param_2 + param_3,(undefined8 *)0x0);
  iVar3 = ImMin<int>(local_54,local_58);
  for (local_50 = 0;
      (local_50 < iVar3 && (*(short *)(lVar5 + (long)local_50 * 2) == puVar6[local_50]));
      local_50 = local_50 + 1) {
  }
  if ((local_50 != local_54) || (local_50 != local_58)) {
    do {
      local_54 = local_54 + -1;
      local_58 = local_58 + -1;
      if (local_54 < local_50 || local_58 < local_50) break;
    } while (*(short *)(lVar5 + (long)local_54 * 2) == puVar6[local_58]);
    iVar3 = (local_58 - local_50) + 1;
    iVar1 = (local_54 - local_50) + 1;
    if (((0 < iVar3) || (0 < iVar1)) &&
       (lVar4 = ImStb::stb_text_createundo((void *)(param_1 + 0x74),local_50,iVar1,iVar3),
       lVar4 != 0)) {
      for (local_6c = 0; local_6c < iVar1; local_6c = local_6c + 1) {
        uVar2 = ImStb::STB_TEXTEDIT_GETCHAR(param_1,local_50 + local_6c);
        *(undefined2 *)(lVar4 + (long)local_6c * 2) = uVar2;
      }
    }
  }
  return;
}

// ===== InputTextCalcTextSizeW @ 000ace98 =====
/* InputTextCalcTextSizeW(ImGuiContext*, unsigned short const*, unsigned short const*, unsigned
   short const**, ImVec2*, bool) */

float InputTextCalcTextSizeW
                (long param_1,ushort *param_2,ushort *param_3,long *param_4,ImVec2 *param_5,
                byte param_6)

{
  ushort *puVar1;
  ImVec2 local_80;
  float local_78;
  uint local_74;
  ushort *local_70;
  float local_64;
  float local_60;
  float local_5c;
  long local_58;
  long local_50;
  byte local_41;
  ImVec2 *local_40;
  long *local_38;
  ushort *local_30;
  ushort *local_28;
  long local_20;
  ImVec2 local_18;
  
  local_58 = *(long *)(&DAT_00003d38 + param_1);
  local_5c = *(float *)(&DAT_00003d40 + param_1);
  local_60 = local_5c / *(float *)(local_58 + 0x14);
  local_50 = param_1;
  local_41 = param_6;
  local_40 = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  ImVec2::ImVec2(0.0,0.0,&local_18);
  local_64 = 0.0;
  local_70 = local_28;
  do {
    while( true ) {
      if (local_30 <= local_70) goto LAB_000acfd0;
      puVar1 = local_70 + 1;
      local_74 = (uint)*local_70;
      local_70 = puVar1;
      if (local_74 == 10) break;
      if (local_74 != 0xd) {
        local_78 = (float)ImFont::GetCharAdvance((ushort)local_58);
        local_78 = local_78 * local_60;
        local_64 = local_64 + local_78;
      }
    }
    local_18.field0_0x0 = ImMax<float>(local_18.field0_0x0,local_64);
    local_18.field1_0x4 = local_18.field1_0x4 + local_5c;
    local_64 = 0.0;
  } while ((local_41 & 1) == 0);
LAB_000acfd0:
  if (local_18.field0_0x0 < local_64) {
    local_18.field0_0x0 = local_64;
  }
  if (local_40 != (ImVec2 *)0x0) {
    ImVec2::ImVec2(local_64,local_18.field1_0x4 + local_5c,&local_80);
    *local_40 = local_80;
  }
  if (local_38 != (long *)0x0) {
    *local_38 = (long)local_70;
  }
  return local_18.field0_0x0;
}

// ===== ImFont::GetCharAdvance @ 000ad088 =====
/* ImFont::GetCharAdvance(unsigned short) const */

undefined4 __thiscall ImFont::GetCharAdvance(ImFont *this,ushort param_2)

{
  undefined4 *puVar1;
  undefined4 local_2c;
  
  if ((int)(uint)param_2 < *(int *)this) {
    puVar1 = (undefined4 *)ImVector<float>::operator[]((int)this);
    local_2c = *puVar1;
  }
  else {
    local_2c = *(undefined4 *)(this + 0x10);
  }
  return local_2c;
}

// ===== InputTextCalcTextLenAndLineCount @ 000ad0f0 =====
/* InputTextCalcTextLenAndLineCount(char const*, char const**) */

int InputTextCalcTextLenAndLineCount(char *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char cVar2;
  char *local_20;
  int local_14;
  
  local_14 = 0;
  local_20 = param_1;
  while( true ) {
    pcVar1 = local_20 + 1;
    cVar2 = *local_20;
    if (cVar2 == '\0') break;
    local_20 = pcVar1;
    if (cVar2 == '\n') {
      local_14 = local_14 + 1;
    }
  }
  if ((*local_20 != '\n') && (*local_20 != '\r')) {
    local_14 = local_14 + 1;
  }
  *param_2 = local_20;
  return local_14;
}

// ===== ImGui::DebugNodeInputTextState @ 000ad1ac =====
/* ImGui::DebugNodeInputTextState(ImGuiInputTextState*) */

void ImGui::DebugNodeInputTextState
               (undefined1 param_1_00 [16],undefined4 param_2,float param_3,float param_4,
               long param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte bVar6;
  undefined4 extraout_s0;
  float fVar7;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar8;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar9;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  char local_b4;
  int local_8c;
  ImVec2 IStack_88;
  ImVec2 IStack_80;
  long local_78;
  long local_70;
  undefined8 local_68;
  long local_60;
  byte abStack_58 [64];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_68 = _GImGui;
  local_70 = param_5 + 0x54;
  local_78 = param_5 + 0x74;
  local_60 = param_5;
  Text("ID: 0x%08X, ActiveID: 0x%08X",param_1_00._0_4_);
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_03;
  DebugLocateItemOnHover(auVar2,param_2,param_3,param_4,*(int *)(local_60 + 8));
  Text("CurLenW: %d, CurLenA: %d, Cursor: %d, Selection: %d..%d");
  Text("has_preferred_x: %d (%.2f)");
  Text("undo_point: %d, redo_point: %d, undo_char_point: %d, redo_char_point: %d");
  fVar7 = (float)GetTextLineHeight();
  fVar7 = fVar7 * 10.0;
  uVar11 = 0;
  uVar12 = 0;
  ImVec2::ImVec2(0.0,fVar7,&IStack_80);
  auVar3._4_4_ = extraout_var_00;
  auVar3._0_4_ = extraout_s0_00;
  auVar3._8_8_ = extraout_var_04;
  bVar6 = BeginChild(auVar3,fVar7,(byte *)"undopoints",&IStack_80,9,0);
  uVar8 = extraout_s0_01;
  uVar9 = extraout_var_01;
  uVar10 = extraout_var_05;
  if ((bVar6 & 1) != 0) {
    fVar7 = 0.0;
    uVar11 = 0;
    uVar12 = 0;
    ImVec2::ImVec2(0.0,0.0,&IStack_88);
    PushStyleVar(0xe,&IStack_88);
    for (local_8c = 0; local_8c < 99; local_8c = local_8c + 1) {
      lVar1 = local_78 + (long)local_8c * 0x10;
      if (local_8c < *(short *)(local_78 + 0xdfe)) {
        local_b4 = 'u';
      }
      else {
        local_b4 = 'r';
        if (local_8c < *(short *)(local_78 + 0xe00)) {
          local_b4 = ' ';
        }
      }
      if (local_b4 == ' ') {
        BeginDisabled(1);
      }
      _memset(abStack_58,0,0x40);
      if ((local_b4 != ' ') && (*(int *)(lVar1 + 0xc) != -1)) {
        ImTextStrToUtf8(abStack_58,0x40,
                        (ushort *)(local_78 + 0x630 + (long)*(int *)(lVar1 + 0xc) * 2),
                        (ushort *)
                        (local_78 + 0x630 + (long)*(int *)(lVar1 + 0xc) * 2 +
                        (long)*(int *)(lVar1 + 4) * 2));
      }
      Text("%c [%02d] where %03d, insert %03d, delete %03d, char_storage %03d \"%s\"");
      if (local_b4 == ' ') {
        EndDisabled();
      }
    }
    PopStyleVar(1);
    uVar8 = extraout_s0_02;
    uVar9 = extraout_var_02;
    uVar10 = extraout_var_06;
  }
  auVar4._4_4_ = uVar9;
  auVar4._0_4_ = uVar8;
  auVar4._8_8_ = uVar10;
  auVar5._4_4_ = uVar11;
  auVar5._0_4_ = fVar7;
  auVar5._8_8_ = uVar12;
  EndChild(auVar4,auVar5,param_3,param_4);
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}

// ===== ImGui::ColorEdit3 @ 000ad548 =====
/* ImGui::ColorEdit3(char const*, float*, int) */

byte __thiscall
ImGui::ColorEdit3(undefined1 param_1_00 [16],undefined1 param_2 [16],float param_3,float param_4,
                 ImGui *this,float *param_6,uint param_7)

{
  byte bVar1;
  
  bVar1 = ColorEdit4(param_1_00,param_2,param_3,param_4,this,param_6,param_7 | 2);
  return bVar1;
}

// ===== ImGui::ColorEdit4 @ 000ad580 =====
/* ImGui::ColorEdit4(char const*, float*, int) */

byte __thiscall
ImGui::ColorEdit4(undefined1 param_1_00 [16],undefined1 param_2 [16],float param_3,float param_4,
                 ImGui *this,float *param_6,uint param_7)

{
  byte *pbVar1;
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
  bool bVar18;
  byte bVar19;
  uint uVar20;
  undefined4 *puVar21;
  long *plVar22;
  char *pcVar23;
  undefined4 uVar24;
  undefined8 *puVar25;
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
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar26;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar27;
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
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 uVar28;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  float fVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  ulong uVar32;
  float fVar33;
  float fVar34;
  float local_258;
  float local_208;
  float local_1f8;
  int local_1cc;
  float local_1c4;
  float local_1b8;
  float local_1b4;
  ImVec4 IStack_198;
  int local_188;
  uint local_184;
  undefined4 local_180;
  ImVec2 IStack_17c;
  ImVec2 IStack_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  ImVec2 IStack_15c;
  ImVec4 local_154;
  ImVec2 local_144;
  float local_13c;
  long local_138;
  int local_12c;
  byte *local_128;
  float local_11c;
  int local_118;
  float local_114;
  int local_110;
  float local_10c;
  float local_108;
  undefined1 local_101;
  float local_100;
  float local_fc;
  undefined8 local_f8;
  byte local_ee;
  bool local_ed;
  float local_ec;
  float local_e8;
  int local_e4;
  byte local_de;
  byte local_dd;
  uint local_dc;
  byte local_d5;
  float local_d4;
  ImGui *local_d0;
  float local_c4;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  uint local_a4;
  float *local_a0;
  ImGui *local_98;
  byte local_89;
  byte local_88 [64];
  undefined8 local_48;
  int local_40;
  int local_3c;
  undefined8 local_38;
  float local_30;
  float local_2c;
  long local_28;
  
  uVar24 = param_2._0_4_;
  uVar27 = param_2._4_4_;
  uVar28 = param_2._8_8_;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_a4 = param_7;
  local_a0 = param_6;
  local_98 = this;
  local_b0 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_b0 + 0xc3) & 1) == 0) {
    local_b8 = _GImGui;
    local_c0 = &DAT_000038f0 + _GImGui;
    local_c4 = GetFrameHeight();
    local_d0 = (ImGui *)FindRenderedTextEnd((char *)local_98,(char *)0x0);
    local_d4 = CalcItemWidth();
    ImGuiNextItemData::ClearFlags();
    BeginGroup();
    PushID((byte *)local_98);
    local_d5 = *(int *)(&DAT_00005df0 + local_b8) == 0;
    uVar30 = extraout_s0;
    uVar26 = extraout_var;
    uVar31 = extraout_var_15;
    if ((bool)local_d5) {
      puVar21 = (undefined4 *)ImVector<unsigned_int>::back();
      *(undefined4 *)(&DAT_00005df0 + local_b8) = *puVar21;
      uVar30 = extraout_s0_00;
      uVar26 = extraout_var_00;
      uVar31 = extraout_var_16;
    }
    local_dc = local_a4;
    if ((local_a4 >> 5 & 1) != 0) {
      local_a4 = local_a4 & 0xff8fffff | 0x100008;
    }
    if ((local_a4 >> 3 & 1) == 0) {
      auVar2._4_4_ = uVar26;
      auVar2._0_4_ = uVar30;
      auVar2._8_8_ = uVar31;
      auVar12._4_4_ = uVar27;
      auVar12._0_4_ = uVar24;
      auVar12._8_8_ = uVar28;
      ColorEditOptionsPopup(auVar2,auVar12,param_3,param_4,local_a0,local_a4);
    }
    if ((local_a4 & 0x700000) == 0) {
      local_a4 = local_a4 | *(uint *)(&DAT_00005dec + local_b8) & 0x700000;
    }
    if ((local_a4 & 0x1800000) == 0) {
      local_a4 = local_a4 | *(uint *)(&DAT_00005dec + local_b8) & 0x1800000;
    }
    if ((local_a4 & 0x6000000) == 0) {
      local_a4 = local_a4 | *(uint *)(&DAT_00005dec + local_b8) & 0x6000000;
    }
    if ((local_a4 & 0x18000000) == 0) {
      local_a4 = local_a4 | *(uint *)(&DAT_00005dec + local_b8) & 0x18000000;
    }
    uVar20 = local_a4 & 0x700000;
    local_a4 = local_a4 | *(uint *)(&DAT_00005dec + local_b8) & 0xe00fffff;
    bVar18 = ImIsPowerOfTwo(uVar20);
    if (!bVar18) {
      ___assert_rtn("ColorEdit4","imgui_widgets.cpp",0x141b,
                    "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_DisplayMask_)");
    }
    bVar18 = ImIsPowerOfTwo(local_a4 & 0x18000000);
    if (!bVar18) {
      ___assert_rtn("ColorEdit4","imgui_widgets.cpp",0x141c,
                    "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_InputMask_)");
    }
    local_dd = (local_a4 & 2) == 0;
    local_de = (local_a4 & 0x80000) != 0;
    local_e4 = 4;
    if (!(bool)local_dd) {
      local_e4 = 3;
    }
    if ((local_a4 >> 4 & 1) == 0) {
      local_1b4 = local_c4 + *(float *)(local_c0 + 0x54);
    }
    else {
      local_1b4 = 0.0;
    }
    local_e8 = local_1b4;
    local_ec = ImMax<float>(local_d4 - local_1b4,1.0);
    local_d4 = local_ec + local_e8;
    local_38._0_4_ = *local_a0;
    local_38._4_4_ = local_a0[1];
    local_30 = local_a0[2];
    if ((local_dd & 1) == 0) {
      local_1b8 = 1.0;
    }
    else {
      local_1b8 = local_a0[3];
    }
    local_2c = local_1b8;
    if (((local_a4 >> 0x1c & 1) == 0) || ((local_a4 >> 0x14 & 1) == 0)) {
      if (((local_a4 >> 0x1b & 1) != 0) && ((local_a4 >> 0x15 & 1) != 0)) {
        ColorConvertRGBtoHSV
                  ((float)local_38,local_38._4_4_,local_30,(float *)&local_38,
                   (float *)((long)&local_38 + 4),&local_30);
        ColorEditRestoreHS(local_a0,(float *)&local_38,(float *)((long)&local_38 + 4),&local_30);
      }
    }
    else {
      ColorConvertHSVtoRGB
                ((float)local_38,local_38._4_4_,local_30,(float *)&local_38,
                 (float *)((long)&local_38 + 4),&local_30);
    }
    local_208 = -0.5;
    fVar29 = 0.5;
    fVar34 = 0.5;
    fVar33 = fVar34;
    if ((float)local_38 < 0.0) {
      fVar33 = -0.5;
    }
    local_48._0_4_ = (int)(fVar33 + (float)local_38 * 255.0);
    fVar33 = fVar34;
    if (local_38._4_4_ < 0.0) {
      fVar33 = -0.5;
    }
    local_48._4_4_ = (int)(fVar33 + local_38._4_4_ * 255.0);
    if (local_30 < 0.0) {
      fVar34 = -0.5;
    }
    local_40 = (int)(fVar34 + local_30 * 255.0);
    if (local_2c < 0.0) {
      fVar29 = -0.5;
    }
    uVar32 = (ulong)(uint)fVar29;
    local_3c = (int)(fVar29 + local_2c * 255.0);
    local_ed = false;
    local_ee = 0;
    local_f8 = *(undefined8 *)(local_b0 + 0x110);
    if (*(int *)(local_c0 + 0x9c) == 0) {
      local_1c4 = local_e8;
    }
    else {
      local_1c4 = 0.0;
    }
    local_fc = local_1c4;
    *(float *)(local_b0 + 0x110) = (float)local_f8 + local_1c4;
    if (((local_a4 & 0x300000) == 0) || ((local_a4 >> 5 & 1) != 0)) {
      if (((local_a4 >> 0x16 & 1) != 0) && ((local_a4 >> 5 & 1) == 0)) {
        if ((local_dd & 1) == 0) {
          ImClamp<int>((int)local_48,0,0xff);
          ImClamp<int>(local_48._4_4_,0,0xff);
          ImClamp<int>(local_40,0,0xff);
          ImFormatString((char *)local_88,0x40,"#%02X%02X%02X");
        }
        else {
          ImClamp<int>((int)local_48,0,0xff);
          ImClamp<int>(local_48._4_4_,0,0xff);
          ImClamp<int>(local_40,0,0xff);
          ImClamp<int>(local_3c,0,0xff);
          ImFormatString((char *)local_88,0x40,"#%02X%02X%02X%02X");
        }
        SetNextItemWidth(local_ec);
        bVar19 = InputText((ImGui *)"##Text",local_88,0x40,4,(undefined *)0x0,0);
        fVar29 = (float)uVar32;
        uVar24 = extraout_s0_03;
        uVar27 = extraout_var_03;
        uVar28 = extraout_var_19;
        if ((bVar19 & 1) != 0) {
          local_ed = true;
          local_128 = local_88;
          while( true ) {
            bVar18 = true;
            if (*local_128 != 0x23) {
              bVar18 = ImCharIsBlankA(*local_128);
            }
            fVar29 = (float)uVar32;
            if (bVar18 == false) break;
            local_128 = local_128 + 1;
          }
          local_40 = 0;
          local_48._4_4_ = 0;
          local_48._0_4_ = 0;
          local_3c = 0xff;
          if ((local_dd & 1) == 0) {
            local_12c = _sscanf((char *)local_128,"%02X%02X%02X");
            uVar24 = extraout_s0_05;
            uVar27 = extraout_var_05;
            uVar28 = extraout_var_21;
          }
          else {
            local_12c = _sscanf((char *)local_128,"%02X%02X%02X%02X");
            uVar24 = extraout_s0_04;
            uVar27 = extraout_var_04;
            uVar28 = extraout_var_20;
          }
        }
        if ((local_a4 >> 3 & 1) == 0) {
          auVar3._4_4_ = uVar27;
          auVar3._0_4_ = uVar24;
          auVar3._8_8_ = uVar28;
          OpenPopupOnItemClick(auVar3,local_1c4,fVar29,local_208,(byte *)"context",1);
        }
      }
    }
    else {
      local_100 = local_ec - (float)(local_e4 + -1) * *(float *)(local_c0 + 0x54);
      fVar29 = (float)local_e4;
      fVar33 = local_100 / fVar29;
      pbVar1 = (byte *)"M:0.000";
      if ((local_a4 & 0x1000000) == 0) {
        pbVar1 = (byte *)"M:000";
      }
      local_1c4 = CalcTextSize(-1.0,pbVar1,(byte *)0x0,0);
      uVar32 = (ulong)(uint)local_1c4;
      local_101 = (float)(int)fVar33 <= local_1c4;
      if ((bool)local_101) {
        local_1cc = 0;
      }
      else {
        local_1cc = 2;
        if ((local_a4 & 0x200000) == 0) {
          local_1cc = 1;
        }
      }
      local_110 = local_1cc;
      local_114 = 0.0;
      local_10c = local_1c4;
      local_108 = fVar29;
      for (local_118 = 0; fVar29 = (float)uVar32, local_118 < local_e4; local_118 = local_118 + 1) {
        if (0 < local_118) {
          SameLine(0.0,*(float *)(local_c0 + 0x54));
        }
        local_11c = (float)(int)((local_100 * (float)(local_118 + 1)) / (float)local_e4);
        local_1c4 = 1.0;
        fVar33 = ImMax<float>(local_11c - local_114,1.0);
        SetNextItemWidth(fVar33);
        local_114 = local_11c;
        if ((local_a4 >> 0x18 & 1) == 0) {
          uVar24 = 0;
          if ((local_de & 1) == 0) {
            uVar24 = 0xff;
          }
          bVar18 = DragInt(1.0,local_1c4,
                           (ImGui *)(&ColorEdit4(char_const*,float*,int)::ids)[local_118],
                           (double *)((long)&local_48 + (long)local_118 * 4),0,uVar24,
                           (&ColorEdit4(char_const*,float*,int)::fmt_table_int)
                           [(long)local_110 * 4 + (long)local_118],0);
          local_ed = (local_ed & 1U) != 0 || bVar18;
          uVar24 = extraout_s0_02;
          uVar27 = extraout_var_02;
          uVar28 = extraout_var_18;
        }
        else {
          local_1c4 = 0.0;
          uVar20 = 0;
          if ((local_de & 1) == 0) {
            uVar20 = 0x3f800000;
          }
          uVar32 = (ulong)uVar20;
          bVar18 = DragFloat(0.003921569,0.0,uVar20,
                             (ImGui *)(&ColorEdit4(char_const*,float*,int)::ids)[local_118],
                             (double *)((long)&local_38 + (long)local_118 * 4),
                             (&ColorEdit4(char_const*,float*,int)::fmt_table_float)
                             [(long)local_110 * 4 + (long)local_118],0);
          local_ed = (local_ed & 1U) != 0 || bVar18;
          local_ee = (local_ee & 1) != 0 || local_ed;
          uVar24 = extraout_s0_01;
          uVar27 = extraout_var_01;
          uVar28 = extraout_var_17;
        }
        if ((local_a4 >> 3 & 1) == 0) {
          auVar11._4_4_ = uVar27;
          auVar11._0_4_ = uVar24;
          auVar11._8_8_ = uVar28;
          OpenPopupOnItemClick(auVar11,local_1c4,(int)uVar32,local_208,(byte *)"context",1);
        }
      }
    }
    local_138 = 0;
    if ((local_a4 >> 4 & 1) == 0) {
      if (((local_a4 >> 5 & 1) == 0) && (*(int *)(local_c0 + 0x9c) != 0)) {
        local_1f8 = local_ec + *(float *)(local_c0 + 0x54);
      }
      else {
        local_1f8 = 0.0;
      }
      local_13c = local_1f8;
      ImVec2::ImVec2((float)local_f8 + local_1f8,local_f8._4_4_,&local_144);
      *(ImVec2 *)(local_b0 + 0x110) = local_144;
      fVar29 = local_a0[2];
      if ((local_dd & 1) == 0) {
        local_208 = 1.0;
      }
      else {
        local_208 = local_a0[3];
      }
      ImVec4::ImVec4(*local_a0,local_a0[1],fVar29,local_208,&local_154);
      uVar20 = local_a4;
      local_1c4 = 0.0;
      uVar30 = 0;
      uVar31 = 0;
      ImVec2::ImVec2(0.0,0.0,&IStack_15c);
      auVar4._4_4_ = extraout_var_06;
      auVar4._0_4_ = extraout_s0_06;
      auVar4._8_8_ = extraout_var_22;
      auVar13._4_4_ = uVar30;
      auVar13._0_4_ = local_1c4;
      auVar13._8_8_ = uVar31;
      bVar19 = ColorButton(auVar4,auVar13,fVar29,local_208,(ImGui *)"##ColorButton",
                           (undefined8 *)&local_154,uVar20,&IStack_15c.field0_0x0);
      uVar24 = extraout_s0_07;
      uVar27 = extraout_var_07;
      uVar28 = extraout_var_23;
      if (((bVar19 & 1) != 0) && ((local_a4 >> 2 & 1) == 0)) {
        auVar17._8_4_ = local_154.field2_0x8;
        auVar17._12_4_ = local_154.field3_0xc;
        auVar17._0_4_ = local_154.field0_0x0;
        auVar17._4_4_ = local_154.field1_0x4;
        *(undefined8 *)(local_b8 + 0x5e0c) = local_154._8_8_;
        *(undefined8 *)(local_b8 + 0x5e04) = local_154._0_8_;
        OpenPopup(auVar17,local_1c4,fVar29,local_208,(byte *)"picker",0);
        local_16c = (float)ImRect::GetBL();
        fVar33 = *(float *)(local_c0 + 0x50);
        local_168 = local_1c4;
        ImVec2::ImVec2(0.0,fVar33,&IStack_174);
        fVar29 = operator+(&local_16c,&IStack_174.field0_0x0);
        local_1c4 = 0.0;
        uVar30 = 0;
        uVar31 = 0;
        local_164 = fVar29;
        local_160 = fVar33;
        ImVec2::ImVec2(0.0,0.0,&IStack_17c);
        SetNextWindowPos((undefined8 *)&local_164,0,&IStack_17c);
        uVar24 = extraout_s0_08;
        uVar27 = extraout_var_08;
        uVar28 = extraout_var_24;
      }
      if ((local_a4 >> 3 & 1) == 0) {
        auVar5._4_4_ = uVar27;
        auVar5._0_4_ = uVar24;
        auVar5._8_8_ = uVar28;
        OpenPopupOnItemClick(auVar5,local_1c4,fVar29,local_208,(byte *)"context",1);
        uVar24 = extraout_s0_09;
        uVar27 = extraout_var_09;
        uVar28 = extraout_var_25;
      }
      auVar6._4_4_ = uVar27;
      auVar6._0_4_ = uVar24;
      auVar6._8_8_ = uVar28;
      auVar14._4_4_ = uVar30;
      auVar14._0_4_ = local_1c4;
      auVar14._8_8_ = uVar31;
      bVar19 = BeginPopup(auVar6,auVar14,fVar29,local_208,(byte *)"picker",0);
      if ((bVar19 & 1) != 0) {
        uVar24 = extraout_s0_10;
        uVar27 = extraout_var_10;
        uVar28 = extraout_var_26;
        if (*(short *)(*(long *)(local_b8 + 0x4008) + 0xcc) == 1) {
          local_138 = *(long *)(local_b8 + 0x4008);
          if (local_98 != local_d0) {
            TextEx(local_98,local_d0,0);
            Spacing();
          }
          local_180 = 0x1f890002;
          local_184 = local_dc & 0x1f890002 | 0x740080;
          local_1c4 = 12.0;
          uVar30 = 0;
          uVar31 = 0;
          SetNextItemWidth(local_c4 * 12.0);
          auVar7._4_4_ = extraout_var_11;
          auVar7._0_4_ = extraout_s0_11;
          auVar7._8_8_ = extraout_var_27;
          auVar15._4_4_ = uVar30;
          auVar15._0_4_ = local_1c4;
          auVar15._8_8_ = uVar31;
          bVar19 = ColorPicker4(auVar7,auVar15,fVar29,local_208,(ImGui *)"##picker",local_a0,
                                local_184,(float *)(local_b8 + 0x5e04));
          local_ed = (local_ed & 1U) != 0 || bVar19 != 0;
          uVar24 = extraout_s0_12;
          uVar27 = extraout_var_12;
          uVar28 = extraout_var_28;
        }
        auVar8._4_4_ = uVar27;
        auVar8._0_4_ = uVar24;
        auVar8._8_8_ = uVar28;
        auVar16._4_4_ = uVar30;
        auVar16._0_4_ = local_1c4;
        auVar16._8_8_ = uVar31;
        EndPopup(auVar8,auVar16,fVar29,local_208);
      }
    }
    if ((local_98 != local_d0) && ((local_a4 >> 7 & 1) == 0)) {
      SameLine(0.0,*(float *)(local_c0 + 0x54));
      if ((local_a4 >> 5 & 1) == 0) {
        local_258 = local_d4 + *(float *)(local_c0 + 0x54);
      }
      else {
        local_258 = local_e8;
      }
      *(float *)(local_b0 + 0x110) = (float)local_f8 + local_258;
      TextEx(local_98,local_d0,0);
      local_1c4 = local_258;
    }
    if (((local_ed & 1U) != 0) && (local_138 == 0)) {
      if ((local_ee & 1) == 0) {
        for (local_188 = 0; local_188 < 4; local_188 = local_188 + 1) {
          local_1c4 = 255.0;
          *(float *)((long)&local_38 + (long)local_188 * 4) =
               (float)*(int *)((long)&local_48 + (long)local_188 * 4) / 255.0;
        }
      }
      if (((local_a4 >> 0x15 & 1) != 0) && ((local_a4 >> 0x1b & 1) != 0)) {
        *(float *)(std::vector<ESPBox>::_ConstructTransaction::
                   _ConstructTransaction + local_b8) = (float)local_38;
        *(float *)(local_b8 + 0x5dfc) = local_38._4_4_;
        ColorConvertHSVtoRGB
                  ((float)local_38,local_38._4_4_,local_30,(float *)&local_38,
                   (float *)((long)&local_38 + 4),&local_30);
        *(undefined4 *)(&DAT_00005df4 + local_b8) = *(undefined4 *)(&DAT_00005df0 + local_b8);
        local_208 = 0.0;
        local_1c4 = local_38._4_4_;
        fVar29 = local_30;
        ImVec4::ImVec4((float)local_38,local_38._4_4_,local_30,0.0,&IStack_198);
        uVar20 = ColorConvertFloat4ToU32(&IStack_198.field0_0x0);
        *(uint *)(local_b8 + 0x5e00) = uVar20;
      }
      if (((local_a4 >> 0x14 & 1) != 0) && ((local_a4 >> 0x1c & 1) != 0)) {
        local_1c4 = local_38._4_4_;
        fVar29 = local_30;
        ColorConvertRGBtoHSV
                  ((float)local_38,local_38._4_4_,local_30,(float *)&local_38,
                   (float *)((long)&local_38 + 4),&local_30);
      }
      *local_a0 = (float)local_38;
      local_a0[1] = local_38._4_4_;
      local_a0[2] = local_30;
      if ((local_dd & 1) != 0) {
        local_a0[3] = local_2c;
      }
    }
    if ((local_d5 & 1) != 0) {
      *(undefined4 *)(&DAT_00005df0 + local_b8) = 0;
    }
    PopID();
    auVar9._4_4_ = extraout_var_13;
    auVar9._0_4_ = extraout_s0_13;
    auVar9._8_8_ = extraout_var_29;
    EndGroup(auVar9,local_1c4,fVar29,local_208);
    if (((((*(uint *)(local_b8 + 0x49a0) & 1) != 0) &&
         ((*(uint *)(local_b8 + 0x499c) >> 7 & 1) == 0)) && ((local_a4 >> 9 & 1) == 0)) &&
       (auVar10._4_4_ = extraout_var_14, auVar10._0_4_ = extraout_s0_14,
       auVar10._8_8_ = extraout_var_30,
       bVar19 = BeginDragDropTarget(auVar10,local_1c4,fVar29,local_208), (bVar19 & 1) != 0)) {
      plVar22 = (long *)AcceptDragDropPayload(0xdb775,0);
      if (plVar22 != (long *)0x0) {
        puVar25 = (undefined8 *)*plVar22;
        *(undefined8 *)local_a0 = *puVar25;
        local_a0[2] = *(float *)(puVar25 + 1);
        local_ed = true;
      }
      pcVar23 = AcceptDragDropPayload(0xdb77c,0);
      if (pcVar23 != (char *)0x0) {
        _memcpy(local_a0,*(void **)pcVar23,(long)local_e4 * 4);
        local_ed = true;
      }
      if ((pcVar23 != (char *)0x0 || plVar22 != (long *)0x0) && ((local_a4 >> 0x1c & 1) != 0)) {
        ColorConvertRGBtoHSV(*local_a0,local_a0[1],local_a0[2],local_a0,local_a0 + 1,local_a0 + 2);
      }
      EndDragDropTarget();
    }
    if (((local_138 != 0) && (*(int *)(local_b8 + 0x406c) != 0)) &&
       (*(long *)(local_b8 + 0x4088) == local_138)) {
      *(undefined4 *)(local_b8 + 0x4998) = *(undefined4 *)(local_b8 + 0x406c);
    }
    if (((local_ed & 1U) != 0) && (*(int *)(local_b8 + 0x4998) != 0)) {
      MarkItemEdited(*(int *)(local_b8 + 0x4998));
    }
    local_89 = local_ed & 1;
  }
  else {
    local_89 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return local_89;
}

// ===== ImGuiNextItemData::ClearFlags @ 000ae700 =====
/* ImGuiNextItemData::ClearFlags() */

void __thiscall ImGuiNextItemData::ClearFlags(ImGuiNextItemData *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  return;
}

// ===== ImGui::ColorEditOptionsPopup @ 000ae71c =====
/* ImGui::ColorEditOptionsPopup(float const*, int) */

void ImGui::ColorEditOptionsPopup
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,float param_4,
               float *param_5,uint param_6)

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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  long lVar22;
  byte bVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 uVar24;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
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
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  undefined8 extraout_var_35;
  undefined8 extraout_var_36;
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
  float fVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  int local_d4;
  ImVec2 IStack_bc;
  ImVec2 IStack_b4;
  ImVec2 IStack_ac;
  ImVec2 IStack_a4;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  ImVec2 IStack_8c;
  uint local_84;
  long local_80;
  byte local_76;
  byte local_75;
  uint local_74;
  float *local_70;
  byte abStack_68 [64];
  long local_28;
  undefined4 uVar25;
  undefined8 uVar26;
  
  fVar27 = param_2_00._0_4_;
  uVar25 = param_2_00._4_4_;
  uVar26 = param_2_00._8_8_;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_75 = (param_6 & 0x700000) == 0;
  local_76 = (param_6 & 0x1800000) == 0;
  local_74 = param_6;
  local_70 = param_5;
  if ((((bool)local_75) || ((bool)local_76)) &&
     (bVar23 = BeginPopup(param_1_00,param_2_00,param_3,param_4,(byte *)"context",0),
     lVar22 = _GImGui, (bVar23 & 1) != 0)) {
    local_80 = _GImGui;
    *(short *)(_GImGui + 0x5e76) = *(short *)(_GImGui + 0x5e76) + 1;
    local_84 = *(uint *)(&DAT_00005dec + lVar22);
    uVar24 = extraout_s0;
    uVar28 = extraout_var;
    uVar29 = extraout_var_19;
    if ((local_75 & 1) != 0) {
      auVar1._4_4_ = extraout_var;
      auVar1._0_4_ = extraout_s0;
      auVar1._8_8_ = extraout_var_19;
      bVar23 = RadioButton(auVar1,fVar27,(ImGui *)"RGB",(local_84 & 0x100000) != 0);
      if ((bVar23 & 1) != 0) {
        local_84 = local_84 & 0xff8fffff | 0x100000;
      }
      auVar2._4_4_ = extraout_var_00;
      auVar2._0_4_ = extraout_s0_00;
      auVar2._8_8_ = extraout_var_20;
      bVar23 = RadioButton(auVar2,fVar27,(ImGui *)"HSV",(local_84 & 0x200000) != 0);
      if ((bVar23 & 1) != 0) {
        local_84 = local_84 & 0xff8fffff | 0x200000;
      }
      auVar3._4_4_ = extraout_var_01;
      auVar3._0_4_ = extraout_s0_01;
      auVar3._8_8_ = extraout_var_21;
      bVar23 = RadioButton(auVar3,fVar27,(ImGui *)"Hex",(local_84 & 0x400000) != 0);
      uVar24 = extraout_s0_02;
      uVar28 = extraout_var_02;
      uVar29 = extraout_var_22;
      if ((bVar23 & 1) != 0) {
        local_84 = local_84 & 0xff8fffff | 0x400000;
      }
    }
    if ((local_76 & 1) != 0) {
      if ((local_75 & 1) != 0) {
        auVar4._4_4_ = uVar28;
        auVar4._0_4_ = uVar24;
        auVar4._8_8_ = uVar29;
        auVar17._4_4_ = uVar25;
        auVar17._0_4_ = fVar27;
        auVar17._8_8_ = uVar26;
        Separator(auVar4,auVar17,param_3,param_4);
        uVar24 = extraout_s0_03;
        uVar28 = extraout_var_03;
        uVar29 = extraout_var_23;
      }
      auVar5._4_4_ = uVar28;
      auVar5._0_4_ = uVar24;
      auVar5._8_8_ = uVar29;
      bVar23 = RadioButton(auVar5,fVar27,(ImGui *)"0..255",(local_84 & 0x800000) != 0);
      if ((bVar23 & 1) != 0) {
        local_84 = local_84 & 0xfe7fffff | 0x800000;
      }
      auVar6._4_4_ = extraout_var_04;
      auVar6._0_4_ = extraout_s0_04;
      auVar6._8_8_ = extraout_var_24;
      bVar23 = RadioButton(auVar6,fVar27,(ImGui *)"0.00..1.00",(local_84 & 0x1000000) != 0);
      uVar24 = extraout_s0_05;
      uVar28 = extraout_var_05;
      uVar29 = extraout_var_25;
      if ((bVar23 & 1) != 0) {
        local_84 = local_84 & 0xfe7fffff | 0x1000000;
      }
    }
    if (((local_75 & 1) != 0) || ((local_76 & 1) != 0)) {
      auVar7._4_4_ = uVar28;
      auVar7._0_4_ = uVar24;
      auVar7._8_8_ = uVar29;
      auVar18._4_4_ = uVar25;
      auVar18._0_4_ = fVar27;
      auVar18._8_8_ = uVar26;
      Separator(auVar7,auVar18,param_3,param_4);
    }
    fVar27 = 0.0;
    uVar28 = 0;
    uVar29 = 0;
    ImVec2::ImVec2(-1.0,0.0,&IStack_8c);
    auVar8._4_4_ = extraout_var_06;
    auVar8._0_4_ = extraout_s0_06;
    auVar8._8_8_ = extraout_var_26;
    bVar23 = Button(auVar8,fVar27,(byte *)"Copy as..",&IStack_8c);
    uVar25 = extraout_s0_07;
    uVar24 = extraout_var_07;
    uVar26 = extraout_var_27;
    if ((bVar23 & 1) != 0) {
      auVar9._4_4_ = extraout_var_07;
      auVar9._0_4_ = extraout_s0_07;
      auVar9._8_8_ = extraout_var_27;
      OpenPopup(auVar9,fVar27,param_3,param_4,(byte *)"Copy",0);
      uVar25 = extraout_s0_08;
      uVar24 = extraout_var_08;
      uVar26 = extraout_var_28;
    }
    auVar10._4_4_ = uVar24;
    auVar10._0_4_ = uVar25;
    auVar10._8_8_ = uVar26;
    auVar19._4_4_ = uVar28;
    auVar19._0_4_ = fVar27;
    auVar19._8_8_ = uVar29;
    bVar23 = BeginPopup(auVar10,auVar19,param_3,param_4,(byte *)"Copy",0);
    uVar25 = extraout_s0_09;
    uVar24 = extraout_var_09;
    uVar26 = extraout_var_29;
    if ((bVar23 & 1) != 0) {
      fVar27 = ImSaturate(*local_70);
      local_90 = (int)(fVar27 * 255.0 + 0.5);
      fVar27 = ImSaturate(local_70[1]);
      local_94 = (int)(fVar27 * 255.0 + 0.5);
      fVar27 = ImSaturate(local_70[2]);
      local_98 = (int)(fVar27 * 255.0 + 0.5);
      if ((local_74 >> 1 & 1) == 0) {
        fVar27 = ImSaturate(local_70[3]);
        local_d4 = (int)(fVar27 * 255.0 + 0.5);
      }
      else {
        local_d4 = 0xff;
      }
      local_9c = local_d4;
      param_4 = SUB84((double)*local_70,0);
      param_3 = SUB84((double)local_70[1],0);
      ImFormatString((char *)abStack_68,0x40,"(%.3ff, %.3ff, %.3ff, %.3ff)");
      fVar27 = 0.0;
      ImVec2::ImVec2(0.0,0.0,&IStack_a4);
      auVar11._4_4_ = extraout_var_10;
      auVar11._0_4_ = extraout_s0_10;
      auVar11._8_8_ = extraout_var_30;
      bVar23 = Selectable(auVar11,fVar27,abStack_68,0,0,&IStack_a4.field0_0x0);
      if ((bVar23 & 1) != 0) {
        SetClipboardText(abStack_68);
      }
      ImFormatString((char *)abStack_68,0x40,"(%d,%d,%d,%d)");
      fVar27 = 0.0;
      ImVec2::ImVec2(0.0,0.0,&IStack_ac);
      auVar12._4_4_ = extraout_var_11;
      auVar12._0_4_ = extraout_s0_11;
      auVar12._8_8_ = extraout_var_31;
      bVar23 = Selectable(auVar12,fVar27,abStack_68,0,0,&IStack_ac.field0_0x0);
      if ((bVar23 & 1) != 0) {
        SetClipboardText(abStack_68);
      }
      ImFormatString((char *)abStack_68,0x40,"#%02X%02X%02X");
      fVar27 = 0.0;
      uVar28 = 0;
      uVar29 = 0;
      ImVec2::ImVec2(0.0,0.0,&IStack_b4);
      auVar13._4_4_ = extraout_var_12;
      auVar13._0_4_ = extraout_s0_12;
      auVar13._8_8_ = extraout_var_32;
      bVar23 = Selectable(auVar13,fVar27,abStack_68,0,0,&IStack_b4.field0_0x0);
      uVar25 = extraout_s0_13;
      uVar24 = extraout_var_13;
      uVar26 = extraout_var_33;
      if ((bVar23 & 1) != 0) {
        SetClipboardText(abStack_68);
        uVar25 = extraout_s0_14;
        uVar24 = extraout_var_14;
        uVar26 = extraout_var_34;
      }
      if ((local_74 >> 1 & 1) == 0) {
        ImFormatString((char *)abStack_68,0x40,"#%02X%02X%02X%02X");
        fVar27 = 0.0;
        uVar28 = 0;
        uVar29 = 0;
        ImVec2::ImVec2(0.0,0.0,&IStack_bc);
        auVar14._4_4_ = extraout_var_15;
        auVar14._0_4_ = extraout_s0_15;
        auVar14._8_8_ = extraout_var_35;
        bVar23 = Selectable(auVar14,fVar27,abStack_68,0,0,&IStack_bc.field0_0x0);
        uVar25 = extraout_s0_16;
        uVar24 = extraout_var_16;
        uVar26 = extraout_var_36;
        if ((bVar23 & 1) != 0) {
          SetClipboardText(abStack_68);
          uVar25 = extraout_s0_17;
          uVar24 = extraout_var_17;
          uVar26 = extraout_var_37;
        }
      }
      auVar15._4_4_ = uVar24;
      auVar15._0_4_ = uVar25;
      auVar15._8_8_ = uVar26;
      auVar20._4_4_ = uVar28;
      auVar20._0_4_ = fVar27;
      auVar20._8_8_ = uVar29;
      EndPopup(auVar15,auVar20,param_3,param_4);
      uVar25 = extraout_s0_18;
      uVar24 = extraout_var_18;
      uVar26 = extraout_var_38;
    }
    *(uint *)(&DAT_00005dec + local_80) = local_84;
    auVar16._4_4_ = uVar24;
    auVar16._0_4_ = uVar25;
    auVar16._8_8_ = uVar26;
    auVar21._4_4_ = uVar28;
    auVar21._0_4_ = fVar27;
    auVar21._8_8_ = uVar29;
    EndPopup(auVar16,auVar21,param_3,param_4);
    *(short *)(local_80 + 0x5e76) = *(short *)(local_80 + 0x5e76) + -1;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}

// ===== ColorEditRestoreHS @ 000aed04 =====
/* ColorEditRestoreHS(float const*, float*, float*, float*) */

void ColorEditRestoreHS(float *param_1,float *param_2,float *param_3,float *param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ImVec4 IStack_48;
  long local_38;
  float *local_30;
  float *local_28;
  float *local_20;
  float *local_18;
  
  local_38 = _GImGui;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (*(int *)(&DAT_00005df0 + _GImGui) != 0) {
    bVar2 = true;
    if (*(int *)(&DAT_00005df4 + _GImGui) == *(int *)(&DAT_00005df0 + _GImGui)) {
      uVar1 = *(uint *)(_GImGui + 0x5e00);
      ImVec4::ImVec4(*param_1,param_1[1],param_1[2],0.0,&IStack_48);
      uVar3 = ImGui::ColorConvertFloat4ToU32(&IStack_48.field0_0x0);
      bVar2 = uVar1 != uVar3;
    }
    if (!bVar2) {
      if ((*local_28 == 0.0) ||
         ((*local_20 == 0.0 &&
          (*(float *)(std::vector<ESPBox>::_ConstructTransaction::
                      _ConstructTransaction + local_38) == 1.0)))) {
        *local_20 = *(float *)(std::vector<ESPBox>::_ConstructTransaction::
                               _ConstructTransaction + local_38);
      }
      if (*local_30 == 0.0) {
        *local_28 = *(float *)(local_38 + 0x5dfc);
      }
    }
    return;
  }
  ___assert_rtn("ColorEditRestoreHS","imgui_widgets.cpp",0x13e4,"g.ColorEditCurrentID != 0");
}

// ===== ImGui::ColorButton @ 000aee8c =====
/* ImGui::ColorButton(char const*, ImVec4 const&, int, ImVec2 const&) */

byte ImGui::ColorButton(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
                       float param_4_00,ImGui *param_5,undefined8 *param_6,uint param_7,
                       float *param_8)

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
  undefined1 auVar11 [16];
  float fVar12;
  ImVec2 IVar13;
  float *pfVar14;
  ImGui *pIVar15;
  byte bVar16;
  uint uVar17;
  ImDrawList *pIVar18;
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
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 uVar19;
  undefined4 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 uVar20;
  undefined8 extraout_var_18;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  ImVec4 *local_1a0;
  float local_164;
  float local_14c;
  float local_144;
  ImVec2 IStack_140;
  undefined8 local_138;
  ImVec2 local_130;
  ImVec2 local_128;
  undefined8 local_120;
  ImVec2 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  ImVec2 IStack_f8;
  ImVec2 local_f0;
  undefined8 local_e8;
  ImVec2 local_e0;
  float local_d8;
  float local_d4;
  ImVec2 local_d0;
  undefined8 uStack_c8;
  float local_b8;
  float local_b4;
  ImVec4 IStack_b0;
  ImVec4 local_a0;
  byte local_83;
  undefined1 uStack_82;
  byte local_81;
  float local_80;
  float local_7c;
  ImVec2 local_78;
  undefined8 uStack_70;
  ImVec2 local_68;
  float local_60;
  uint local_5c;
  long local_58;
  ImGuiWindow *local_50;
  float *local_48;
  uint local_3c;
  float *local_38;
  ImGui *local_30;
  byte local_21;
  
  local_48 = param_8;
  local_3c = param_7;
  local_38 = (float *)param_6;
  local_30 = param_5;
  local_50 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_50[0xc3] & 1) == 0) {
    local_58 = _GImGui;
    local_5c = ImGuiWindow::GetID(local_50,(byte *)local_30,0);
    local_60 = GetFrameHeight();
    local_144 = local_60;
    if (*local_48 != 0.0) {
      local_144 = *local_48;
    }
    local_14c = local_60;
    if (local_48[1] != 0.0) {
      local_14c = local_48[1];
    }
    ImVec2::ImVec2(local_144,local_14c,&local_68);
    pIVar1 = local_50 + 0x110;
    local_80 = operator+((float *)(local_50 + 0x110),&local_68.field0_0x0);
    local_7c = local_14c;
    ImRect::ImRect((ImRect *)&local_78,(undefined8 *)pIVar1,(undefined8 *)&local_80);
    if (local_68.field1_0x4 < local_60) {
      local_164 = 0.0;
    }
    else {
      local_164 = *(float *)(&DAT_00003930 + local_58);
    }
    fVar25 = local_60;
    ImGui::ItemSize((ImRect *)&local_78,local_164);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_09;
    bVar16 = ItemAdd(auVar2,fVar25,param_3_00,param_4_00,(ImRect *)&local_78,local_5c,(ImRect *)0x0,
                     0);
    if ((bVar16 & 1) == 0) {
      local_21 = 0;
    }
    else {
      auVar3._4_4_ = extraout_var_00;
      auVar3._0_4_ = extraout_s0_00;
      auVar3._8_8_ = extraout_var_10;
      local_83 = ButtonBehavior(auVar3,fVar25,param_3_00,param_4_00,&local_78.field0_0x0,local_5c,
                                &local_81,&uStack_82,0);
      if ((local_3c >> 1 & 1) != 0) {
        local_3c = local_3c & 0xfff9ffff;
      }
      local_a0.field2_0x8 = local_38[2];
      local_a0.field3_0xc = local_38[3];
      local_a0.field0_0x0 = local_38[0];
      local_a0.field1_0x4 = local_38[1];
      if ((local_3c >> 0x1c & 1) != 0) {
        ColorConvertHSVtoRGB
                  (local_a0.field0_0x0,local_a0.field1_0x4,local_a0.field2_0x8,&local_a0.field0_0x0,
                   &local_a0.field1_0x4,&local_a0.field2_0x8);
      }
      fVar26 = 1.0;
      ImVec4::ImVec4(local_a0.field0_0x0,local_a0.field1_0x4,local_a0.field2_0x8,1.0,&IStack_b0);
      local_b4 = ImMin<float>(local_68.field0_0x0,local_68.field1_0x4);
      local_b4 = local_b4 / 2.99;
      fVar25 = 0.5;
      local_b8 = ImMin<float>(*(float *)(&DAT_00003934 + local_58),local_b4 * 0.5);
      uStack_c8 = uStack_70;
      local_d0 = local_78;
      local_d4 = 0.0;
      if ((local_3c >> 10 & 1) == 0) {
        local_d4 = -0.75;
        ImRect::Expand(-0.75);
      }
      if (((local_3c >> 0x12 & 1) == 0) || (1.0 <= local_a0.field3_0xc)) {
        if ((local_3c >> 0x11 & 1) == 0) {
          local_1a0 = &IStack_b0;
        }
        else {
          local_1a0 = &local_a0;
        }
        uStack_108._0_4_ = local_1a0->field2_0x8;
        uStack_108._4_4_ = local_1a0->field3_0xc;
        local_110._0_4_ = local_1a0->field0_0x0;
        local_110._4_4_ = local_1a0->field1_0x4;
        fVar21 = 1.0;
        uVar22 = 0;
        uVar24 = 0;
        if (1.0 <= (float)uStack_108._4_4_) {
          pIVar18 = *(ImDrawList **)(local_50 + 0x2a8);
          uVar17 = GetColorU32(&local_110);
          ImDrawList::AddRectFilled
                    (local_b8,pIVar18,&local_d0.field0_0x0,(float *)&uStack_c8,uVar17,0);
        }
        else {
          pIVar18 = *(ImDrawList **)(local_50 + 0x2a8);
          local_118 = local_d0;
          local_120 = uStack_c8;
          uVar17 = GetColorU32(&local_110);
          fVar12 = local_b4;
          ImVec2::ImVec2(local_d4,local_d4,&local_128);
          uVar22 = 0;
          uVar24 = 0;
          fVar21 = local_118.field1_0x4;
          fVar25 = (float)local_120;
          fVar26 = local_120._4_4_;
          RenderColorRectWithAlphaCheckerboard
                    (local_118.field0_0x0,local_118.field1_0x4,(float)local_120,local_120._4_4_,
                     fVar12,local_128.field0_0x0,local_128.field1_0x4,local_b8,pIVar18,uVar17,0);
        }
      }
      else {
        local_d8 = (float)(int)((local_d0.field0_0x0 + (float)uStack_c8) * 0.5 + 0.5);
        pIVar18 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(local_d0.field0_0x0 + local_b4,local_d0.field1_0x4,&local_e0);
        local_e8 = uStack_c8;
        uVar17 = GetColorU32((undefined8 *)&local_a0);
        fVar21 = local_b4;
        ImVec2::ImVec2(-local_b4 + local_d4,local_d4,&local_f0);
        fVar25 = (float)local_e8;
        fVar26 = local_e8._4_4_;
        RenderColorRectWithAlphaCheckerboard
                  (local_e0.field0_0x0,local_e0.field1_0x4,(float)local_e8,local_e8._4_4_,fVar21,
                   local_f0.field0_0x0,local_f0.field1_0x4,local_b8,pIVar18,uVar17,0xa0);
        pIVar18 = *(ImDrawList **)(local_50 + 0x2a8);
        uVar22 = 0;
        uVar24 = 0;
        fVar21 = uStack_c8._4_4_;
        ImVec2::ImVec2(local_d8,uStack_c8._4_4_,&IStack_f8);
        uVar17 = GetColorU32((undefined8 *)&IStack_b0);
        ImDrawList::AddRectFilled
                  (local_b8,pIVar18,&local_d0.field0_0x0,&IStack_f8.field0_0x0,uVar17,0x50);
      }
      RenderNavHighlight(&local_78,local_5c,1);
      uVar23 = extraout_s0_01;
      uVar19 = extraout_var_01;
      uVar20 = extraout_var_11;
      if ((local_3c >> 10 & 1) == 0) {
        if (*(float *)(&DAT_00003938 + local_58) <= 0.0) {
          pIVar18 = *(ImDrawList **)(local_50 + 0x2a8);
          uVar17 = GetColorU32(1.0,7);
          fVar21 = 1.0;
          uVar22 = 0;
          uVar24 = 0;
          ImDrawList::AddRect(local_b8,1.0,pIVar18,&local_78.field0_0x0,(float *)&uStack_70,uVar17,0
                             );
          uVar23 = extraout_s0_03;
          uVar19 = extraout_var_03;
          uVar20 = extraout_var_13;
        }
        else {
          local_130 = local_78;
          IVar13 = local_130;
          local_138 = uStack_70;
          uVar20 = local_138;
          local_130.field0_0x0 = local_78.field0_0x0;
          fVar12 = local_130.field0_0x0;
          local_130.field1_0x4 = local_78.field1_0x4;
          fVar21 = local_130.field1_0x4;
          uVar22 = 0;
          uVar24 = 0;
          local_138._0_4_ = (float)uStack_70;
          fVar25 = (float)local_138;
          local_138._4_4_ = (float)((ulong)uStack_70 >> 0x20);
          fVar26 = local_138._4_4_;
          local_138 = uVar20;
          local_130 = IVar13;
          RenderFrameBorder(fVar12,fVar21,fVar25,fVar26,local_b8);
          uVar23 = extraout_s0_02;
          uVar19 = extraout_var_02;
          uVar20 = extraout_var_12;
        }
      }
      if (((*(uint *)(local_58 + 0x406c) == local_5c) && ((local_3c >> 9 & 1) == 0)) &&
         (auVar4._4_4_ = uVar19, auVar4._0_4_ = uVar23, auVar4._8_8_ = uVar20,
         bVar16 = BeginDragDropSource(auVar4,fVar21,fVar25,fVar26,0), uVar23 = extraout_s0_04,
         uVar19 = extraout_var_04, uVar20 = extraout_var_14, (bVar16 & 1) != 0)) {
        if ((local_3c >> 1 & 1) == 0) {
          SetDragDropPayload("_COL4F",&local_a0,0x10,2);
        }
        else {
          SetDragDropPayload("_COL3F",&local_a0,0xc,2);
        }
        pIVar15 = local_30;
        pfVar14 = local_38;
        uVar17 = local_3c;
        uVar22 = 0;
        uVar23 = 0;
        uVar24 = 0;
        ImVec2::ImVec2(0.0,0.0,&IStack_140);
        auVar5._4_4_ = extraout_var_05;
        auVar5._0_4_ = extraout_s0_05;
        auVar5._8_8_ = extraout_var_15;
        auVar9._4_4_ = uVar23;
        auVar9._0_4_ = uVar22;
        auVar9._8_8_ = uVar24;
        ColorButton(auVar5,auVar9,fVar25,fVar26,pIVar15,(undefined8 *)pfVar14,uVar17,
                    &IStack_140.field0_0x0);
        fVar21 = -1.0;
        uVar22 = 0;
        uVar24 = 0;
        SameLine(0.0,-1.0);
        TextEx((ImGui *)"Color",(ImGui *)0x0,0);
        auVar6._4_4_ = extraout_var_06;
        auVar6._0_4_ = extraout_s0_06;
        auVar6._8_8_ = extraout_var_16;
        auVar10._4_4_ = uVar22;
        auVar10._0_4_ = fVar21;
        auVar10._8_8_ = uVar24;
        EndDragDropSource(auVar6,auVar10,fVar25,fVar26);
        uVar23 = extraout_s0_07;
        uVar19 = extraout_var_07;
        uVar20 = extraout_var_17;
      }
      if ((((local_3c >> 6 & 1) == 0) && ((local_81 & 1) != 0)) &&
         (auVar7._4_4_ = uVar19, auVar7._0_4_ = uVar23, auVar7._8_8_ = uVar20,
         bVar16 = IsItemHovered(auVar7,fVar21,fVar25,fVar26,0x1000), (bVar16 & 1) != 0)) {
        auVar8._4_4_ = extraout_var_08;
        auVar8._0_4_ = extraout_s0_08;
        auVar8._8_8_ = extraout_var_18;
        auVar11._4_4_ = uVar22;
        auVar11._0_4_ = fVar21;
        auVar11._8_8_ = uVar24;
        ColorTooltip(auVar8,auVar11,fVar25,fVar26,local_30,local_38,local_3c & 0x18060002);
      }
      local_21 = local_83 & 1;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}

