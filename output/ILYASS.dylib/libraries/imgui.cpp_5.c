// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui.cpp

// ===== ImGui::ShowMetricsWindow @ 00043580 =====
/* ImGui::ShowMetricsWindow(bool*) */

void ImGui::ShowMetricsWindow
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined8 param_5)

{
  int iVar1;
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
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  byte bVar130;
  bool bVar131;
  int iVar132;
  long lVar133;
  ImDrawList *extraout_x0;
  ImDrawList *extraout_x0_00;
  ImDrawList *extraout_x0_01;
  ulong uVar134;
  ushort *puVar135;
  ImDrawList *pIVar136;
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
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float fVar137;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s0_44;
  undefined4 extraout_s0_45;
  undefined4 extraout_s0_46;
  undefined4 extraout_s0_47;
  undefined4 extraout_s0_48;
  undefined4 extraout_s0_49;
  undefined4 extraout_s0_50;
  undefined4 extraout_s0_51;
  undefined4 extraout_s0_52;
  undefined4 extraout_s0_53;
  undefined4 extraout_s0_54;
  undefined4 extraout_s0_55;
  undefined4 extraout_s0_56;
  undefined4 extraout_s0_57;
  undefined4 extraout_s0_58;
  undefined4 extraout_s0_59;
  undefined4 extraout_s0_60;
  undefined4 extraout_s0_61;
  undefined4 extraout_s0_62;
  undefined4 extraout_s0_63;
  undefined4 extraout_s0_64;
  undefined4 extraout_s0_65;
  undefined4 extraout_s0_66;
  undefined4 extraout_s0_67;
  undefined4 extraout_s0_68;
  undefined4 extraout_s0_69;
  undefined4 extraout_s0_70;
  undefined4 extraout_s0_71;
  undefined4 extraout_s0_72;
  undefined4 extraout_s0_73;
  undefined4 extraout_s0_74;
  undefined4 extraout_s0_75;
  undefined4 extraout_s0_76;
  undefined4 extraout_s0_77;
  undefined4 extraout_s0_78;
  undefined4 extraout_s0_79;
  undefined4 extraout_s0_80;
  undefined4 extraout_s0_81;
  undefined4 extraout_s0_82;
  undefined4 extraout_s0_83;
  undefined4 extraout_s0_84;
  undefined4 extraout_s0_85;
  undefined4 extraout_s0_86;
  undefined4 extraout_s0_87;
  undefined4 extraout_s0_88;
  undefined4 extraout_s0_89;
  undefined4 extraout_s0_90;
  undefined4 extraout_s0_91;
  undefined4 extraout_s0_92;
  undefined4 extraout_s0_93;
  undefined4 extraout_s0_94;
  undefined4 extraout_s0_95;
  undefined4 extraout_s0_96;
  undefined4 extraout_s0_97;
  undefined4 extraout_s0_98;
  undefined4 extraout_s0_99;
  undefined4 extraout_s0_x00100;
  undefined4 extraout_s0_x00101;
  undefined4 extraout_s0_x00102;
  undefined4 extraout_s0_x00103;
  undefined4 extraout_s0_x00104;
  undefined4 extraout_s0_x00105;
  undefined4 extraout_s0_x00106;
  undefined4 extraout_s0_x00107;
  undefined4 extraout_s0_x00108;
  undefined4 extraout_s0_x00109;
  undefined4 extraout_s0_x00110;
  undefined4 extraout_s0_x00111;
  undefined4 extraout_s0_x00112;
  undefined4 extraout_s0_x00113;
  undefined4 extraout_s0_x00114;
  undefined4 extraout_s0_x00115;
  undefined4 extraout_s0_x00116;
  undefined4 extraout_s0_x00117;
  undefined4 extraout_s0_x00118;
  undefined4 extraout_s0_x00119;
  undefined4 extraout_s0_x00120;
  undefined4 extraout_s0_x00121;
  undefined4 extraout_s0_x00122;
  undefined4 extraout_s0_x00123;
  undefined4 extraout_s0_x00124;
  undefined4 extraout_s0_x00125;
  undefined4 extraout_s0_x00126;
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
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 extraout_var_31;
  undefined4 extraout_var_32;
  undefined4 extraout_var_33;
  undefined4 extraout_var_34;
  undefined4 extraout_var_35;
  undefined4 extraout_var_36;
  undefined4 extraout_var_37;
  undefined4 extraout_var_38;
  undefined4 extraout_var_39;
  undefined4 extraout_var_40;
  undefined4 extraout_var_41;
  undefined4 extraout_var_42;
  undefined4 extraout_var_43;
  undefined4 extraout_var_44;
  undefined4 extraout_var_45;
  undefined4 extraout_var_46;
  undefined4 extraout_var_47;
  undefined4 extraout_var_48;
  undefined4 extraout_var_49;
  undefined4 extraout_var_50;
  undefined4 extraout_var_51;
  undefined4 extraout_var_52;
  undefined4 extraout_var_53;
  undefined4 extraout_var_54;
  undefined4 extraout_var_55;
  undefined4 extraout_var_56;
  undefined4 extraout_var_57;
  undefined4 extraout_var_58;
  undefined4 extraout_var_59;
  undefined4 extraout_var_60;
  undefined4 extraout_var_61;
  undefined4 extraout_var_62;
  undefined4 extraout_var_63;
  undefined4 extraout_var_64;
  undefined4 extraout_var_65;
  undefined4 extraout_var_66;
  undefined4 extraout_var_67;
  undefined4 extraout_var_68;
  undefined4 extraout_var_69;
  undefined4 extraout_var_70;
  undefined4 extraout_var_71;
  undefined4 extraout_var_72;
  undefined4 extraout_var_73;
  undefined4 extraout_var_74;
  undefined4 extraout_var_75;
  undefined4 extraout_var_76;
  undefined4 extraout_var_77;
  undefined4 extraout_var_78;
  undefined4 extraout_var_79;
  undefined4 extraout_var_80;
  undefined4 extraout_var_81;
  undefined4 extraout_var_82;
  undefined4 extraout_var_83;
  undefined4 extraout_var_84;
  undefined4 extraout_var_85;
  undefined4 extraout_var_86;
  undefined4 extraout_var_87;
  undefined4 extraout_var_88;
  undefined4 extraout_var_89;
  undefined4 extraout_var_90;
  undefined4 extraout_var_91;
  undefined4 extraout_var_92;
  undefined4 extraout_var_93;
  undefined4 extraout_var_94;
  undefined4 extraout_var_95;
  undefined4 extraout_var_96;
  undefined4 extraout_var_97;
  undefined4 extraout_var_98;
  undefined4 extraout_var_99;
  undefined4 extraout_var_x00100;
  undefined4 extraout_var_x00101;
  undefined4 extraout_var_x00102;
  undefined4 extraout_var_x00103;
  undefined4 extraout_var_x00104;
  undefined4 extraout_var_x00105;
  undefined4 extraout_var_x00106;
  undefined4 extraout_var_x00107;
  undefined4 extraout_var_x00108;
  undefined4 extraout_var_x00109;
  undefined4 extraout_var_x00110;
  undefined4 extraout_var_x00111;
  undefined4 extraout_var_x00112;
  undefined4 extraout_var_x00113;
  undefined4 extraout_var_x00114;
  undefined4 extraout_var_x00115;
  undefined4 extraout_var_x00116;
  undefined4 extraout_var_x00117;
  undefined4 extraout_var_x00118;
  undefined4 extraout_var_x00119;
  undefined4 extraout_var_x00120;
  undefined4 extraout_var_x00121;
  undefined4 extraout_var_x00122;
  undefined4 extraout_var_x00123;
  undefined4 extraout_var_x00124;
  undefined4 extraout_var_x00125;
  undefined4 extraout_var_x00126;
  undefined4 extraout_var_x00127;
  undefined4 extraout_var_x00128;
  undefined4 extraout_var_x00129;
  undefined8 extraout_var_x00130;
  undefined8 extraout_var_x00131;
  undefined8 extraout_var_x00132;
  undefined8 extraout_var_x00133;
  undefined8 extraout_var_x00134;
  undefined8 extraout_var_x00135;
  undefined8 extraout_var_x00136;
  undefined8 extraout_var_x00137;
  undefined8 extraout_var_x00138;
  undefined8 extraout_var_x00139;
  undefined8 extraout_var_x00140;
  undefined8 extraout_var_x00141;
  undefined8 extraout_var_x00142;
  undefined8 extraout_var_x00143;
  undefined8 extraout_var_x00144;
  undefined8 extraout_var_x00145;
  undefined8 extraout_var_x00146;
  undefined8 extraout_var_x00147;
  undefined8 extraout_var_x00148;
  undefined8 extraout_var_x00149;
  undefined8 extraout_var_x00150;
  undefined8 extraout_var_x00151;
  undefined8 extraout_var_x00152;
  undefined8 extraout_var_x00153;
  undefined8 extraout_var_x00154;
  undefined8 extraout_var_x00155;
  undefined8 extraout_var_x00156;
  undefined8 extraout_var_x00157;
  undefined8 extraout_var_x00158;
  undefined8 extraout_var_x00159;
  undefined8 extraout_var_x00160;
  undefined8 extraout_var_x00161;
  undefined8 extraout_var_x00162;
  undefined8 extraout_var_x00163;
  undefined8 extraout_var_x00164;
  undefined8 extraout_var_x00165;
  undefined8 extraout_var_x00166;
  undefined8 extraout_var_x00167;
  undefined8 extraout_var_x00168;
  undefined8 extraout_var_x00169;
  undefined8 extraout_var_x00170;
  undefined8 extraout_var_x00171;
  undefined8 extraout_var_x00172;
  undefined8 extraout_var_x00173;
  undefined8 extraout_var_x00174;
  undefined8 extraout_var_x00175;
  undefined8 extraout_var_x00176;
  undefined8 extraout_var_x00177;
  undefined8 extraout_var_x00178;
  undefined8 extraout_var_x00179;
  undefined8 extraout_var_x00180;
  undefined8 extraout_var_x00181;
  undefined8 extraout_var_x00182;
  undefined8 extraout_var_x00183;
  undefined8 extraout_var_x00184;
  undefined8 extraout_var_x00185;
  undefined8 extraout_var_x00186;
  undefined8 extraout_var_x00187;
  undefined8 extraout_var_x00188;
  undefined8 extraout_var_x00189;
  undefined8 extraout_var_x00190;
  undefined8 extraout_var_x00191;
  undefined8 extraout_var_x00192;
  undefined8 extraout_var_x00193;
  undefined8 extraout_var_x00194;
  undefined8 extraout_var_x00195;
  undefined8 extraout_var_x00196;
  undefined8 extraout_var_x00197;
  undefined8 extraout_var_x00198;
  undefined8 extraout_var_x00199;
  undefined8 extraout_var_x00200;
  undefined8 extraout_var_x00201;
  undefined8 extraout_var_x00202;
  undefined8 extraout_var_x00203;
  undefined8 extraout_var_x00204;
  undefined8 extraout_var_x00205;
  undefined8 extraout_var_x00206;
  undefined8 extraout_var_x00207;
  undefined8 extraout_var_x00208;
  undefined8 extraout_var_x00209;
  undefined8 extraout_var_x00210;
  undefined8 extraout_var_x00211;
  undefined8 extraout_var_x00212;
  undefined8 extraout_var_x00213;
  undefined8 extraout_var_x00214;
  undefined8 extraout_var_x00215;
  undefined8 extraout_var_x00216;
  undefined8 extraout_var_x00217;
  undefined8 extraout_var_x00218;
  undefined8 extraout_var_x00219;
  undefined8 extraout_var_x00220;
  undefined8 extraout_var_x00221;
  undefined8 extraout_var_x00222;
  undefined8 extraout_var_x00223;
  undefined8 extraout_var_x00224;
  undefined8 extraout_var_x00225;
  undefined8 extraout_var_x00226;
  undefined8 extraout_var_x00227;
  undefined8 extraout_var_x00228;
  undefined8 extraout_var_x00229;
  undefined8 extraout_var_x00230;
  undefined8 extraout_var_x00231;
  undefined8 extraout_var_x00232;
  undefined8 extraout_var_x00233;
  undefined8 extraout_var_x00234;
  undefined8 extraout_var_x00235;
  undefined8 extraout_var_x00236;
  undefined8 extraout_var_x00237;
  undefined8 extraout_var_x00238;
  undefined8 extraout_var_x00239;
  undefined8 extraout_var_x00240;
  undefined8 extraout_var_x00241;
  undefined8 extraout_var_x00242;
  undefined8 extraout_var_x00243;
  undefined8 extraout_var_x00244;
  undefined8 extraout_var_x00245;
  undefined8 extraout_var_x00246;
  undefined8 extraout_var_x00247;
  undefined8 extraout_var_x00248;
  undefined8 extraout_var_x00249;
  undefined8 extraout_var_x00250;
  undefined8 extraout_var_x00251;
  undefined8 extraout_var_x00252;
  undefined8 extraout_var_x00253;
  undefined8 extraout_var_x00254;
  undefined8 extraout_var_x00255;
  undefined8 extraout_var_x00256;
  undefined8 extraout_var_x00257;
  undefined8 extraout_var_x00258;
  undefined8 extraout_var_x00259;
  undefined8 extraout_var_x00260;
  float fVar138;
  float fVar139;
  undefined4 uVar141;
  char *pcVar140;
  undefined4 uVar142;
  undefined4 uVar143;
  undefined4 uVar144;
  undefined4 uVar145;
  undefined8 uVar146;
  undefined8 uVar147;
  undefined8 uVar148;
  float fVar149;
  undefined4 uVar150;
  undefined8 uVar151;
  char *local_880;
  char *local_878;
  char *local_870;
  char *local_868;
  char *local_860;
  char *local_858;
  ulong local_850;
  ulong local_848;
  int local_834;
  ImGuiWindow *local_830;
  ImVec2 *local_828;
  ImDrawList *local_820;
  ImGuiWindow *local_818;
  byte *local_810;
  char *local_808;
  undefined *local_800;
  char *local_7f8;
  long local_7f0;
  float local_7e4;
  char *local_7e0;
  float local_7d4;
  char *local_7d0;
  ulong local_7c8;
  double local_7c0;
  uint local_7b4;
  long local_7b0;
  char *local_7a8;
  char *local_7a0;
  char *local_798;
  char *local_790;
  float local_784;
  ImVec2 *local_780;
  char *local_778;
  char *local_770;
  double local_768;
  float local_75c;
  ImVec2 *local_758;
  char *local_750;
  char *local_748;
  double local_740;
  char *local_738;
  float local_72c;
  float local_728;
  uint local_724;
  char *local_720;
  char *local_718;
  char *local_710;
  float local_708;
  float local_704;
  long local_700;
  byte *local_6f8;
  long local_6f0;
  ImVec2 *local_6e8;
  int local_6e0;
  int local_6dc;
  char *local_6d8;
  char *local_6d0;
  char *local_6c8;
  char *local_6c0;
  char *local_6b8;
  uint local_6ac;
  char *local_6a8;
  uint local_69c;
  char *local_698;
  char *local_690;
  undefined **local_688;
  float local_680;
  float local_67c;
  ImVec2 *local_678;
  float *local_670;
  float local_664;
  float *local_660;
  ImVec2 *local_658;
  ImDrawList *local_650;
  float *local_648;
  float *local_640;
  char *local_638;
  char *local_630;
  char *local_628;
  char *local_620;
  char *local_618;
  byte *local_610;
  ImVec2 *local_608;
  uint local_5fc;
  ImVec2 *local_5f8;
  float *local_5f0;
  float local_5e4;
  float *local_5e0;
  ImVec2 *local_5d8;
  ImDrawList *local_5d0;
  float *local_5c8;
  float *local_5c0;
  char *local_5b8;
  char *local_5b0;
  char *local_5a8;
  char *local_5a0;
  char *local_598;
  undefined1 *local_590;
  byte *local_588;
  ImVec2 *local_580;
  uint local_574;
  float *local_570;
  ImVec2 *local_568;
  float local_55c;
  float *local_558;
  ImVec2 *local_550;
  ImDrawList *local_548;
  float *local_540;
  int local_534;
  float *local_530;
  char *local_528;
  char *local_520;
  char *local_518;
  char *local_510;
  char *local_508;
  float local_4fc;
  float local_4f8;
  int local_4f4;
  byte *local_4f0;
  float local_4e4;
  long *local_4e0;
  float local_4d4;
  undefined4 local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  uint local_4c0;
  float local_4bc;
  undefined4 local_4b8;
  float local_4b4;
  float local_4b0;
  int local_4ac;
  ImDrawList *local_4a8;
  ImGuiTable *local_4a0;
  int local_498;
  ImVec2 IStack_494;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  undefined4 local_47c;
  float local_478;
  float local_474;
  ImDrawList *local_470;
  ImGuiWindow *local_468;
  undefined8 *local_460;
  undefined8 *local_458;
  long local_450;
  uint local_444;
  short local_432;
  uint local_424;
  ImVec2 aIStack_420 [2];
  uint local_410;
  ImVec2 IStack_40c;
  uint local_404;
  uint local_400;
  uint local_3fc;
  int local_3f8;
  ushort local_3f2;
  int local_3f0;
  uint local_3ec;
  uint local_3e8;
  uint local_3e4;
  int local_3d8;
  int local_3d4;
  ImVec2 aIStack_3c8 [9];
  int local_37c;
  int local_36c;
  uint local_2bc;
  ImVec2 IStack_290;
  float local_288;
  float local_284;
  ImVec2 IStack_280;
  float local_278;
  undefined4 local_274;
  ImVec2 IStack_270;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  ImVec2 IStack_258;
  float local_250;
  float local_24c;
  ImVec2 IStack_248;
  float local_240;
  undefined4 local_23c;
  ImVec2 IStack_238;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  uint local_220;
  int local_21c;
  ImVec2 IStack_218;
  float local_210;
  float local_20c;
  ImVec2 IStack_208;
  float local_200;
  undefined4 local_1fc;
  int local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  int local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  byte *local_1d0;
  long local_1c8;
  long local_1c0;
  undefined8 local_1b8;
  byte abStack_1b0 [32];
  char acStack_190 [64];
  byte abStack_150 [128];
  ulong auStack_d0 [13];
  ulong auStack_68 [8];
  long local_28;
  
  fVar149 = param_4._0_4_;
  uVar150 = param_4._4_4_;
  uVar151 = param_4._8_8_;
  fVar137 = param_3._0_4_;
  uVar145 = param_3._4_4_;
  uVar148 = param_3._8_8_;
  uVar143 = param_2._0_4_;
  uVar141 = param_2._4_4_;
  uVar147 = param_2._8_8_;
  uVar142 = param_1_00._0_4_;
  uVar144 = param_1_00._4_4_;
  uVar146 = param_1_00._8_8_;
  local_4e0 = &local_450;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_1c0 = _GImGui;
  local_1c8 = _GImGui + 8;
  local_1d0 = (byte *)(_GImGui + 0x6060);
  local_1b8 = param_5;
  if ((*local_1d0 & 1) != 0) {
    ShowDebugLogWindow(param_1_00,param_2,fVar137,fVar149,local_1d0);
    uVar142 = extraout_s0;
    uVar144 = extraout_var;
    uVar146 = extraout_var_x00130;
  }
  if ((*(byte *)(local_4e0[0x50] + 1) & 1) != 0) {
    auVar2._4_4_ = uVar144;
    auVar2._0_4_ = uVar142;
    auVar2._8_8_ = uVar146;
    auVar104._4_4_ = uVar141;
    auVar104._0_4_ = uVar143;
    auVar104._8_8_ = uVar147;
    auVar115._4_4_ = uVar145;
    auVar115._0_4_ = fVar137;
    auVar115._8_8_ = uVar148;
    auVar126._4_4_ = uVar150;
    auVar126._0_4_ = fVar149;
    auVar126._8_8_ = uVar151;
    ShowIDStackToolWindow(auVar2,auVar104,auVar115,auVar126,(undefined1 *)(local_4e0[0x50] + 1));
  }
  bVar130 = Begin((byte *)"Dear ImGui Metrics/Debugger",(undefined1 *)local_4e0[0x53],0);
  uVar142 = extraout_s0_00;
  uVar144 = extraout_var_00;
  uVar146 = extraout_var_x00131;
  if (((bVar130 & 1) == 0) ||
     (lVar133 = ImGui::GetCurrentWindow(), uVar142 = extraout_s0_01, uVar144 = extraout_var_01,
     uVar146 = extraout_var_x00132, 1 < *(short *)(lVar133 + 0xcc))) {
    auVar103._4_4_ = uVar144;
    auVar103._0_4_ = uVar142;
    auVar103._8_8_ = uVar146;
    auVar114._4_4_ = uVar141;
    auVar114._0_4_ = uVar143;
    auVar114._8_8_ = uVar147;
    End(auVar103,auVar114,fVar137,fVar149);
  }
  else {
    DebugBreakClearData();
    local_880 = GetVersion();
    Text("Dear ImGui %s");
    pcVar140 = (char *)(double)(1000.0 / *(float *)(local_4e0[0x51] + 0xcc));
    uVar146 = 0;
    local_878 = (char *)(double)*(float *)(local_4e0[0x51] + 0xcc);
    local_880 = pcVar140;
    Text("Application average %.3f ms/frame (%.1f FPS)");
    local_880 = (char *)(ulong)*(uint *)(local_4e0[0x51] + 0xd0);
    local_878 = (char *)(ulong)*(uint *)(local_4e0[0x51] + 0xd4);
    local_870 = (char *)(ulong)(uint)(*(int *)(local_4e0[0x51] + 0xd4) / 3);
    Text("%d vertices, %d indices (%d triangles)");
    local_880 = (char *)(ulong)*(uint *)(local_4e0[0x51] + 0xd8);
    local_878 = (char *)(ulong)(uint)(*(int *)(local_4e0[0x52] + 0x60a0) -
                                     *(int *)(local_4e0[0x52] + 0x60a4));
    Text("%d visible windows, %d current allocations");
    auVar3._4_4_ = extraout_var_02;
    auVar3._0_4_ = extraout_s0_02;
    auVar3._8_8_ = extraout_var_x00133;
    auVar105._8_8_ = uVar146;
    auVar105._0_8_ = pcVar140;
    Separator(auVar3,auVar105,fVar137,fVar149);
    _memcpy(auStack_68,&PTR_s_OuterRect_000e9fd0,0x40);
    _memcpy(auStack_d0,&PTR_s_OuterRect_000ea010,0x68);
    if (*(int *)(local_4e0[0x50] + 0xc) < 0) {
      *(undefined4 *)(local_4e0[0x50] + 0xc) = 4;
    }
    if (*(int *)(local_4e0[0x50] + 0x10) < 0) {
      *(undefined4 *)(local_4e0[0x50] + 0x10) = 2;
    }
    auVar4._4_4_ = extraout_var_03;
    auVar4._0_4_ = extraout_s0_03;
    auVar4._8_8_ = extraout_var_x00134;
    bVar130 = TreeNode(auVar4,SUB84(pcVar140,0),(ImGui *)"Tools");
    uVar143 = SUB84(pcVar140,0);
    uVar142 = extraout_s0_04;
    uVar144 = extraout_var_04;
    uVar147 = extraout_var_x00135;
    if ((bVar130 & 1) != 0) {
      local_4f0 = (byte *)0x0;
      local_4f4 = 0;
      local_4e4 = -1.0;
      local_1d8 = CalcTextSize(-1.0,(byte *)"(?)",(byte *)0x0,0);
      auVar116._4_4_ = uVar145;
      auVar116._0_4_ = fVar137;
      auVar116._8_8_ = uVar148;
      local_1d4 = uVar143;
      SeparatorTextEx(local_1d8 + *(float *)(&DAT_000039ac + local_4e0[0x52]),
                      *(float *)(&DAT_000039ac + local_4e0[0x52]),auVar116,fVar149,local_4f4,
                      (byte *)"Debug breaks",local_4f0);
      fVar138 = local_4e4;
      SameLine(0.0,local_4e4);
      auVar5._4_4_ = extraout_var_05;
      auVar5._0_4_ = extraout_s0_05;
      auVar5._8_8_ = extraout_var_x00136;
      MetricsHelpMarker(auVar5,fVar138,fVar137,fVar149,
                        (ImGui *)
                        "Will call the IM_DEBUG_BREAK() macro to break in debugger.\nWarning: If you don\'t have a debugger attached, this will probably crash."
                       );
      auVar6._4_4_ = extraout_var_06;
      auVar6._0_4_ = extraout_s0_06;
      auVar6._8_8_ = extraout_var_x00137;
      bVar130 = Checkbox(auVar6,fVar138,(ImGui *)"Show Item Picker",
                         (byte *)(local_4e0[0x52] + 0x6045));
      uVar142 = extraout_s0_07;
      uVar144 = extraout_var_07;
      uVar146 = extraout_var_x00138;
      if (((bVar130 & 1) != 0) && ((*(byte *)(local_4e0[0x52] + 0x6045) & 1) != 0)) {
        ImGui::DebugStartItemPicker();
        uVar142 = extraout_s0_08;
        uVar144 = extraout_var_08;
        uVar146 = extraout_var_x00139;
      }
      auVar7._4_4_ = uVar144;
      auVar7._0_4_ = uVar142;
      auVar7._8_8_ = uVar146;
      Checkbox(auVar7,fVar138,(ImGui *)"Show \"Debug Break\" buttons in other sections",
               (byte *)(local_4e0[0x52] + 0x78));
      auVar8._4_4_ = extraout_var_09;
      auVar8._0_4_ = extraout_s0_09;
      auVar8._8_8_ = extraout_var_x00140;
      auVar117._4_4_ = uVar145;
      auVar117._0_4_ = fVar137;
      auVar117._8_8_ = uVar148;
      SeparatorText(auVar8,fVar138,auVar117,fVar149,(byte *)"Visualize");
      auVar9._4_4_ = extraout_var_10;
      auVar9._0_4_ = extraout_s0_10;
      auVar9._8_8_ = extraout_var_x00141;
      Checkbox(auVar9,fVar138,(ImGui *)"Show Debug Log",(byte *)local_4e0[0x50]);
      local_4fc = 0.0;
      fVar138 = -1.0;
      local_4f8 = -1.0;
      SameLine(0.0,-1.0);
      auVar10._4_4_ = extraout_var_11;
      auVar10._0_4_ = extraout_s0_11;
      auVar10._8_8_ = extraout_var_x00142;
      MetricsHelpMarker(auVar10,fVar138,fVar137,fVar149,
                        (ImGui *)"You can also call ImGui::ShowDebugLogWindow() from your code.");
      auVar11._4_4_ = extraout_var_12;
      auVar11._0_4_ = extraout_s0_12;
      auVar11._8_8_ = extraout_var_x00143;
      Checkbox(auVar11,fVar138,(ImGui *)"Show ID Stack Tool",(byte *)(local_4e0[0x50] + 1));
      fVar138 = local_4f8;
      SameLine(local_4fc,local_4f8);
      auVar12._4_4_ = extraout_var_13;
      auVar12._0_4_ = extraout_s0_13;
      auVar12._8_8_ = extraout_var_x00144;
      MetricsHelpMarker(auVar12,fVar138,fVar137,fVar149,
                        (ImGui *)"You can also call ImGui::ShowIDStackToolWindow() from your code.")
      ;
      auVar13._4_4_ = extraout_var_14;
      auVar13._0_4_ = extraout_s0_14;
      auVar13._8_8_ = extraout_var_x00145;
      Checkbox(auVar13,fVar138,(ImGui *)"Show windows begin order",(byte *)(local_4e0[0x50] + 3));
      auVar14._4_4_ = extraout_var_15;
      auVar14._0_4_ = extraout_s0_15;
      auVar14._8_8_ = extraout_var_x00146;
      Checkbox(auVar14,fVar138,(ImGui *)"Show windows rectangles",(byte *)(local_4e0[0x50] + 2));
      SameLine(local_4fc,local_4f8);
      fVar138 = (float)GetFontSize();
      fVar139 = 12.0;
      uVar142 = 0;
      uVar146 = 0;
      SetNextItemWidth(fVar138 * 12.0);
      auVar15._4_4_ = extraout_var_16;
      auVar15._0_4_ = extraout_s0_16;
      auVar15._8_8_ = extraout_var_x00147;
      auVar106._4_4_ = uVar142;
      auVar106._0_4_ = fVar139;
      auVar106._8_8_ = uVar146;
      bVar130 = Combo(auVar15,auVar106,fVar137,fVar149,(ImGui *)"##show_windows_rect_type",
                      (int *)(local_4e0[0x50] + 0xc),auStack_68,8,8);
      *(bool *)(local_4e0[0x50] + 2) = (*(byte *)(local_4e0[0x50] + 2) & 1) != 0 || bVar130 != 0;
      uVar142 = extraout_s0_17;
      uVar144 = extraout_var_17;
      uVar146 = extraout_var_x00148;
      if (((*(byte *)(local_4e0[0x50] + 2) & 1) != 0) &&
         (*(long *)(&DAT_00004b08 + local_4e0[0x52]) != 0)) {
        local_880 = *(char **)(*(long *)(&DAT_00004b08 + local_4e0[0x52]) + 8);
        auVar16._4_4_ = extraout_var_17;
        auVar16._0_4_ = extraout_s0_17;
        auVar16._8_8_ = extraout_var_x00148;
        BulletText(auVar16,fVar139,fVar137,fVar149,"\'%s\':");
        Indent(0.0);
        uVar142 = extraout_s0_18;
        uVar144 = extraout_var_18;
        uVar146 = extraout_var_x00149;
        for (local_1dc = 0; local_1dc < 8; local_1dc = local_1dc + 1) {
          auVar102._4_4_ = uVar144;
          auVar102._0_4_ = uVar142;
          auVar102._8_8_ = uVar146;
          local_1ec = (float)ShowMetricsWindow(bool*)::Funcs::GetWindowRect
                                       (auVar102,fVar139,*(long *)(&DAT_00004b08 + local_4e0[0x52]),
                                        local_1dc);
          local_530 = &local_1ec;
          local_528 = (char *)(double)local_1ec;
          local_520 = (char *)(double)fVar139;
          local_518 = (char *)(double)fVar137;
          local_510 = (char *)(double)fVar149;
          local_1e8 = fVar139;
          local_1e4 = fVar137;
          local_1e0 = fVar149;
          fVar137 = (float)ImRect::GetWidth();
          local_508 = (char *)(double)fVar137;
          fVar138 = (float)ImRect::GetHeight();
          fVar149 = SUB84(local_518,0);
          uVar150 = (undefined4)((ulong)local_518 >> 0x20);
          uVar151 = 0;
          fVar137 = SUB84(local_510,0);
          uVar145 = (undefined4)((ulong)local_510 >> 0x20);
          uVar148 = 0;
          fVar139 = SUB84(local_508,0);
          local_858 = (char *)(double)fVar138;
          local_850 = auStack_68[local_1dc];
          local_880 = local_528;
          local_878 = local_520;
          local_870 = local_518;
          local_868 = local_510;
          local_860 = local_508;
          Text("(%6.1f,%6.1f) (%6.1f,%6.1f) Size (%6.1f,%6.1f) %s");
          uVar142 = extraout_s0_19;
          uVar144 = extraout_var_19;
          uVar146 = extraout_var_x00150;
        }
        Unindent(0.0);
        uVar142 = extraout_s0_20;
        uVar144 = extraout_var_20;
        uVar146 = extraout_var_x00151;
      }
      auVar17._4_4_ = uVar144;
      auVar17._0_4_ = uVar142;
      auVar17._8_8_ = uVar146;
      Checkbox(auVar17,fVar139,(ImGui *)"Show tables rectangles",(byte *)(local_4e0[0x50] + 4));
      SameLine(0.0,-1.0);
      fVar138 = (float)GetFontSize();
      fVar139 = 12.0;
      uVar142 = 0;
      uVar146 = 0;
      SetNextItemWidth(fVar138 * 12.0);
      auVar18._4_4_ = extraout_var_21;
      auVar18._0_4_ = extraout_s0_21;
      auVar18._8_8_ = extraout_var_x00152;
      auVar107._4_4_ = uVar142;
      auVar107._0_4_ = fVar139;
      auVar107._8_8_ = uVar146;
      bVar130 = Combo(auVar18,auVar107,fVar137,fVar149,(ImGui *)"##show_table_rects_type",
                      (int *)(local_4e0[0x50] + 0x10),auStack_d0,0xd,0xd);
      *(bool *)(local_4e0[0x50] + 4) = (*(byte *)(local_4e0[0x50] + 4) & 1) != 0 || bVar130 != 0;
      uVar142 = extraout_s0_22;
      uVar144 = extraout_var_22;
      uVar146 = extraout_var_x00153;
      if (((*(byte *)(local_4e0[0x50] + 4) & 1) != 0) &&
         (*(long *)(&DAT_00004b08 + local_4e0[0x52]) != 0)) {
        local_1f0 = 0;
        while( true ) {
          local_534 = local_1f0;
          iVar132 = ImPool<ImGuiTable>::GetMapSize();
          uVar142 = extraout_s0_23;
          uVar144 = extraout_var_23;
          uVar146 = extraout_var_x00154;
          if (iVar132 <= local_534) break;
          lVar133 = ImPool<ImGuiTable>::TryGetMapData((int)local_4e0[0x52] + 0x4e08);
          local_4e0[0x4b] = lVar133;
          if (((local_4e0[0x4b] != 0) &&
              (*(int *)(&DAT_00003f60 + local_4e0[0x52]) + -1 <= *(int *)(local_4e0[0x4b] + 0x68)))
             && ((*(long *)(local_4e0[0x4b] + 0x180) == *(long *)(&DAT_00004b08 + local_4e0[0x52])
                 || (*(long *)(local_4e0[0x4b] + 0x188) ==
                     *(long *)(&DAT_00004b08 + local_4e0[0x52]))))) {
            local_880 = (char *)(ulong)*(uint *)local_4e0[0x4b];
            local_878 = (char *)(ulong)*(uint *)(local_4e0[0x4b] + 0x6c);
            local_870 = *(char **)(*(long *)(local_4e0[0x4b] + 0x180) + 8);
            auVar93._4_4_ = extraout_var_24;
            auVar93._0_4_ = extraout_s0_24;
            auVar93._8_8_ = extraout_var_x00155;
            BulletText(auVar93,fVar139,fVar137,fVar149,"Table 0x%08X (%d columns, in \'%s\')");
            auVar94._4_4_ = extraout_var_25;
            auVar94._0_4_ = extraout_s0_25;
            auVar94._8_8_ = extraout_var_x00156;
            bVar130 = IsItemHovered(auVar94,fVar139,fVar137,fVar149,0);
            if ((bVar130 & 1) != 0) {
              auVar95._4_4_ = extraout_var_26;
              auVar95._0_4_ = extraout_s0_26;
              auVar95._8_8_ = extraout_var_x00157;
              GetForegroundDrawList(auVar95,fVar139);
              local_570 = (float *)(local_4e0[0x4b] + 0xf0);
              local_568 = &IStack_208;
              uVar142 = 0x3f800000;
              local_55c = 1.0;
              local_548 = extraout_x0;
              ImVec2::ImVec2(1.0,1.0,local_568);
              fVar137 = operator-(local_570,&local_568->field0_0x0);
              local_540 = &local_200;
              local_558 = (float *)(local_4e0[0x4b] + 0xf8);
              local_550 = &IStack_218;
              fVar138 = local_55c;
              uVar145 = extraout_var_27;
              uVar148 = extraout_var_x00158;
              local_200 = fVar137;
              local_1fc = uVar142;
              ImVec2::ImVec2(local_55c,local_55c,local_550);
              local_210 = operator+(local_558,&local_550->field0_0x0);
              fVar139 = 2.0;
              local_20c = fVar138;
              ImDrawList::AddRect(0.0,2.0,local_548,local_540,&local_210,0xff00ffff,0);
            }
            Indent(0.0);
            for (local_21c = 0; local_21c < 0xd; local_21c = local_21c + 1) {
              if (local_21c < 6) {
                local_268 = (float)ShowMetricsWindow(bool*)::Funcs::GetTableRect
                                             ((ImGuiTable *)local_4e0[0x4b],local_21c);
                local_640 = &local_268;
                local_638 = (char *)(double)local_268;
                local_630 = (char *)(double)fVar139;
                local_628 = (char *)(double)fVar137;
                local_620 = (char *)(double)fVar149;
                local_264 = fVar139;
                local_260 = fVar137;
                local_25c = fVar149;
                fVar137 = (float)ImRect::GetWidth();
                local_618 = (char *)(double)fVar137;
                fVar138 = (float)ImRect::GetHeight();
                fVar149 = SUB84(local_628,0);
                uVar150 = (undefined4)((ulong)local_628 >> 0x20);
                uVar151 = 0;
                fVar137 = SUB84(local_620,0);
                uVar145 = (undefined4)((ulong)local_620 >> 0x20);
                uVar148 = 0;
                local_858 = (char *)(double)fVar138;
                local_850 = auStack_d0[local_21c];
                local_880 = local_638;
                local_878 = local_630;
                local_870 = local_628;
                local_868 = local_620;
                local_860 = local_618;
                local_610 = abStack_150;
                ImFormatString((char *)local_610,0x80,
                               "(%6.1f,%6.1f) (%6.1f,%6.1f) Size (%6.1f,%6.1f) %s");
                local_608 = &IStack_270;
                fVar139 = 0.0;
                ImVec2::ImVec2(0.0,0.0,local_608);
                local_5fc = 0;
                auVar96._4_4_ = extraout_var_32;
                auVar96._0_4_ = extraout_s0_30;
                auVar96._8_8_ = extraout_var_x00163;
                Selectable(auVar96,fVar139,local_610,0,0,&local_608->field0_0x0);
                auVar97._4_4_ = extraout_var_33;
                auVar97._0_4_ = extraout_s0_31;
                auVar97._8_8_ = extraout_var_x00164;
                bVar130 = IsItemHovered(auVar97,fVar139,fVar137,fVar149,local_5fc);
                if ((bVar130 & 1) != 0) {
                  auVar98._4_4_ = extraout_var_34;
                  auVar98._0_4_ = extraout_s0_32;
                  auVar98._8_8_ = extraout_var_x00165;
                  GetForegroundDrawList(auVar98,fVar139);
                  local_678 = &IStack_280;
                  uVar142 = 0x3f800000;
                  local_664 = 1.0;
                  local_650 = extraout_x0_01;
                  ImVec2::ImVec2(1.0,1.0,local_678);
                  local_670 = &local_268;
                  fVar137 = operator-(local_670,&local_678->field0_0x0);
                  local_648 = &local_278;
                  local_660 = local_670 + 2;
                  local_658 = &IStack_290;
                  fVar138 = local_664;
                  uVar145 = extraout_var_35;
                  uVar148 = extraout_var_x00166;
                  local_278 = fVar137;
                  local_274 = uVar142;
                  ImVec2::ImVec2(local_664,local_664,local_658);
                  local_288 = operator+(local_660,&local_658->field0_0x0);
                  fVar139 = 2.0;
                  local_284 = fVar138;
                  ImDrawList::AddRect(0.0,2.0,local_650,local_648,&local_288,0xff00ffff,0);
                }
              }
              else if ((local_21c == 6) || (local_21c == 8)) {
                for (local_220 = 0; (int)local_220 < *(int *)(local_4e0[0x4b] + 0x6c);
                    local_220 = local_220 + 1) {
                  local_230 = (float)ShowMetricsWindow(bool*)::Funcs::GetTableRect
                                               ((ImGuiTable *)local_4e0[0x4b],local_21c);
                  local_5c0 = &local_230;
                  local_5b8 = (char *)(double)local_230;
                  local_5b0 = (char *)(double)fVar139;
                  local_5a8 = (char *)(double)fVar137;
                  local_5a0 = (char *)(double)fVar149;
                  local_22c = fVar139;
                  local_228 = fVar137;
                  local_224 = fVar149;
                  fVar137 = (float)ImRect::GetWidth();
                  local_598 = (char *)(double)fVar137;
                  fVar138 = (float)ImRect::GetHeight();
                  fVar149 = SUB84(local_5a8,0);
                  uVar150 = (undefined4)((ulong)local_5a8 >> 0x20);
                  uVar151 = 0;
                  fVar137 = SUB84(local_5a0,0);
                  uVar145 = (undefined4)((ulong)local_5a0 >> 0x20);
                  uVar148 = 0;
                  local_858 = (char *)(double)fVar138;
                  local_850 = (ulong)local_220;
                  local_848 = auStack_d0[local_21c];
                  local_880 = local_5b8;
                  local_878 = local_5b0;
                  local_870 = local_5a8;
                  local_868 = local_5a0;
                  local_860 = local_598;
                  local_588 = abStack_150;
                  local_590 = (undefined1 *)&local_880;
                  ImFormatString((char *)local_588,0x80,
                                 "(%6.1f,%6.1f) (%6.1f,%6.1f) Size (%6.1f,%6.1f) Col %d %s");
                  local_580 = &IStack_238;
                  fVar139 = 0.0;
                  ImVec2::ImVec2(0.0,0.0,local_580);
                  local_574 = 0;
                  auVar99._4_4_ = extraout_var_28;
                  auVar99._0_4_ = extraout_s0_27;
                  auVar99._8_8_ = extraout_var_x00159;
                  Selectable(auVar99,fVar139,local_588,0,0,&local_580->field0_0x0);
                  auVar100._4_4_ = extraout_var_29;
                  auVar100._0_4_ = extraout_s0_28;
                  auVar100._8_8_ = extraout_var_x00160;
                  bVar130 = IsItemHovered(auVar100,fVar139,fVar137,fVar149,local_574);
                  if ((bVar130 & 1) != 0) {
                    auVar101._4_4_ = extraout_var_30;
                    auVar101._0_4_ = extraout_s0_29;
                    auVar101._8_8_ = extraout_var_x00161;
                    GetForegroundDrawList(auVar101,fVar139);
                    local_5f8 = &IStack_248;
                    uVar142 = 0x3f800000;
                    local_5e4 = 1.0;
                    local_5d0 = extraout_x0_00;
                    ImVec2::ImVec2(1.0,1.0,local_5f8);
                    local_5f0 = &local_230;
                    fVar137 = operator-(local_5f0,&local_5f8->field0_0x0);
                    local_5c8 = &local_240;
                    local_5e0 = local_5f0 + 2;
                    local_5d8 = &IStack_258;
                    fVar138 = local_5e4;
                    uVar145 = extraout_var_31;
                    uVar148 = extraout_var_x00162;
                    local_240 = fVar137;
                    local_23c = uVar142;
                    ImVec2::ImVec2(local_5e4,local_5e4,local_5d8);
                    local_250 = operator+(local_5e0,&local_5d8->field0_0x0);
                    fVar139 = 2.0;
                    local_24c = fVar138;
                    ImDrawList::AddRect(0.0,2.0,local_5d0,local_5c8,&local_250,0xff00ffff,0);
                  }
                }
              }
            }
            Unindent(0.0);
          }
          local_1f0 = local_1f0 + 1;
        }
      }
      auVar19._4_4_ = uVar144;
      auVar19._0_4_ = uVar142;
      auVar19._8_8_ = uVar146;
      Checkbox(auVar19,fVar139,(ImGui *)"Show groups rectangles",(byte *)(local_4e0[0x52] + 0x4a58))
      ;
      auVar20._4_4_ = extraout_var_36;
      auVar20._0_4_ = extraout_s0_33;
      auVar20._8_8_ = extraout_var_x00167;
      auVar118._4_4_ = uVar145;
      auVar118._0_4_ = fVar137;
      auVar118._8_8_ = uVar148;
      SeparatorText(auVar20,fVar139,auVar118,fVar149,(byte *)"Validate");
      auVar21._4_4_ = extraout_var_37;
      auVar21._0_4_ = extraout_s0_34;
      auVar21._8_8_ = extraout_var_x00168;
      Checkbox(auVar21,fVar139,(ImGui *)"Debug Begin/BeginChild return value",
               (byte *)(local_4e0[0x51] + 0x72));
      local_680 = 0.0;
      fVar138 = -1.0;
      local_67c = -1.0;
      SameLine(0.0,-1.0);
      auVar22._4_4_ = extraout_var_38;
      auVar22._0_4_ = extraout_s0_35;
      auVar22._8_8_ = extraout_var_x00169;
      MetricsHelpMarker(auVar22,fVar138,fVar137,fVar149,
                        (ImGui *)
                        "Some calls to Begin()/BeginChild() will return false.\n\nWill cycle through window depths then repeat. Windows should be flickering while running."
                       );
      auVar23._4_4_ = extraout_var_39;
      auVar23._0_4_ = extraout_s0_36;
      auVar23._8_8_ = extraout_var_x00170;
      Checkbox(auVar23,fVar138,(ImGui *)"UTF-8 Encoding viewer",(byte *)(local_4e0[0x50] + 7));
      uVar143 = 0;
      uVar146 = 0;
      fVar138 = local_67c;
      SameLine(local_680,local_67c);
      auVar24._4_4_ = extraout_var_40;
      auVar24._0_4_ = extraout_s0_37;
      auVar24._8_8_ = extraout_var_x00171;
      MetricsHelpMarker(auVar24,fVar138,fVar137,fVar149,
                        (ImGui *)
                        "You can also call ImGui::DebugTextEncoding() from your code with a given string to test that your UTF-8 encoding settings are correct."
                       );
      uVar142 = extraout_s0_38;
      uVar144 = extraout_var_41;
      uVar147 = extraout_var_x00172;
      if ((*(byte *)(local_4e0[0x50] + 7) & 1) != 0) {
        SetNextItemWidth(0x80800000);
        local_688 = &PTR_s_setUsage__000ed000;
        InputText((ImGui *)"##DebugTextEncodingBuf",&ShowMetricsWindow(bool*)::buf,0x40,0,
                  (undefined *)0x0,0);
        uVar142 = extraout_s0_39;
        uVar144 = extraout_var_42;
        uVar147 = extraout_var_x00173;
        if (*(char *)(local_688 + 0x134) != '\0') {
          auVar25._4_4_ = extraout_var_42;
          auVar25._0_4_ = extraout_s0_39;
          auVar25._8_8_ = extraout_var_x00173;
          auVar108._4_4_ = uVar143;
          auVar108._0_4_ = fVar138;
          auVar108._8_8_ = uVar146;
          auVar119._4_4_ = uVar145;
          auVar119._0_4_ = fVar137;
          auVar119._8_8_ = uVar148;
          auVar127._4_4_ = uVar150;
          auVar127._0_4_ = fVar149;
          auVar127._8_8_ = uVar151;
          DebugTextEncoding(auVar25,auVar108,auVar119,auVar127,
                            (ImGui *)&ShowMetricsWindow(bool*)::buf);
          uVar142 = extraout_s0_40;
          uVar144 = extraout_var_43;
          uVar147 = extraout_var_x00174;
        }
      }
      auVar26._4_4_ = uVar144;
      auVar26._0_4_ = uVar142;
      auVar26._8_8_ = uVar147;
      TreePop(auVar26,fVar138,fVar137,fVar149);
      pcVar140 = (char *)CONCAT44(uVar143,fVar138);
      uVar142 = extraout_s0_41;
      uVar144 = extraout_var_44;
      uVar147 = extraout_var_x00175;
    }
    local_880 = (char *)(ulong)*(uint *)(&DAT_00003fa8 + local_4e0[0x52]);
    auVar27._4_4_ = uVar144;
    auVar27._0_4_ = uVar142;
    auVar27._8_8_ = uVar147;
    bVar130 = TreeNode(auVar27,SUB84(pcVar140,0),(byte *)"Windows","Windows (%d)");
    if ((bVar130 & 1) != 0) {
      auVar28._4_4_ = extraout_var_45;
      auVar28._0_4_ = extraout_s0_42;
      auVar28._8_8_ = extraout_var_x00176;
      auVar109._8_8_ = uVar146;
      auVar109._0_8_ = pcVar140;
      auVar120._4_4_ = uVar145;
      auVar120._0_4_ = fVar137;
      auVar120._8_8_ = uVar148;
      auVar128._4_4_ = uVar150;
      auVar128._0_4_ = fVar149;
      auVar128._8_8_ = uVar151;
      DebugNodeWindowsList
                (auVar28,auVar109,auVar120,auVar128,(int *)(&DAT_00003fa8 + local_4e0[0x52]),
                 (byte *)"By display order");
      auVar29._4_4_ = extraout_var_46;
      auVar29._0_4_ = extraout_s0_43;
      auVar29._8_8_ = extraout_var_x00177;
      auVar110._8_8_ = uVar146;
      auVar110._0_8_ = pcVar140;
      auVar121._4_4_ = uVar145;
      auVar121._0_4_ = fVar137;
      auVar121._8_8_ = uVar148;
      auVar129._4_4_ = uVar150;
      auVar129._0_4_ = fVar149;
      auVar129._8_8_ = uVar151;
      DebugNodeWindowsList
                (auVar29,auVar110,auVar121,auVar129,(int *)(&DAT_00003fb8 + local_4e0[0x52]),
                 (byte *)"By focus order (root windows)");
      auVar30._4_4_ = extraout_var_47;
      auVar30._0_4_ = extraout_s0_44;
      auVar30._8_8_ = extraout_var_x00178;
      bVar130 = TreeNode(auVar30,SUB84(pcVar140,0),(ImGui *)"By submission order (begin stack)");
      uVar142 = extraout_s0_45;
      uVar144 = extraout_var_48;
      uVar147 = extraout_var_x00179;
      if ((bVar130 & 1) != 0) {
        local_4e0[0x37] = (long)(&DAT_00003fc8 + local_4e0[0x52]);
        ImVector<ImGuiWindow*>::resize((int)local_4e0[0x37]);
        local_4e0[0x36] = (long)(&DAT_00003fa8 + local_4e0[0x52]);
        lVar133 = ImVector<ImGuiWindow*>::begin();
        local_4e0[0x35] = lVar133;
        lVar133 = ImVector<ImGuiWindow*>::end();
        local_4e0[0x34] = lVar133;
        while (local_4e0[0x35] != local_4e0[0x34]) {
          local_4e0[0x33] = *(long *)local_4e0[0x35];
          if (*(int *)(&DAT_00003f60 + local_4e0[0x52]) <= *(int *)(local_4e0[0x33] + 0x270) + 1) {
            ImVector<ImGuiWindow*>::push_back((ImGuiWindow **)local_4e0[0x37]);
          }
          local_4e0[0x35] = local_4e0[0x35] + 8;
        }
        ImQsort(*(void **)(local_4e0[0x37] + 8),(long)*(int *)local_4e0[0x37],8,
                (int *)ShowMetricsWindow(bool*)::Func::WindowComparerByBeginOrder);
        auVar31._4_4_ = extraout_var_49;
        auVar31._0_4_ = extraout_s0_46;
        auVar31._8_8_ = extraout_var_x00180;
        auVar122._4_4_ = uVar145;
        auVar122._0_4_ = fVar137;
        auVar122._8_8_ = uVar148;
        DebugNodeWindowsListByBeginStackParent
                  (auVar31,(double)pcVar140,auVar122,(double)CONCAT44(uVar150,fVar149),
                   *(long *)(local_4e0[0x37] + 8),*(int *)local_4e0[0x37],0);
        auVar32._4_4_ = extraout_var_50;
        auVar32._0_4_ = extraout_s0_47;
        auVar32._8_8_ = extraout_var_x00181;
        TreePop(auVar32,(int)pcVar140,fVar137,fVar149);
        uVar142 = extraout_s0_48;
        uVar144 = extraout_var_51;
        uVar147 = extraout_var_x00182;
      }
      auVar33._4_4_ = uVar144;
      auVar33._0_4_ = uVar142;
      auVar33._8_8_ = uVar147;
      TreePop(auVar33,(int)pcVar140,fVar137,fVar149);
    }
    local_2bc = 0;
    local_4e0[0x31] = (long)(&DAT_00004af8 + local_4e0[0x52]);
    lVar133 = ImVector<ImGuiViewportP*>::begin();
    local_4e0[0x30] = lVar133;
    lVar133 = ImVector<ImGuiViewportP*>::end();
    local_4e0[0x2f] = lVar133;
    while (local_4e0[0x30] != local_4e0[0x2f]) {
      local_4e0[0x2e] = *(long *)local_4e0[0x30];
      local_2bc = local_2bc + *(int *)(local_4e0[0x2e] + 0x58);
      local_4e0[0x30] = local_4e0[0x30] + 8;
    }
    local_880 = (char *)(ulong)local_2bc;
    auVar34._4_4_ = extraout_var_52;
    auVar34._0_4_ = extraout_s0_49;
    auVar34._8_8_ = extraout_var_x00183;
    bVar130 = TreeNode(auVar34,SUB84(pcVar140,0),(byte *)"DrawLists","DrawLists (%d)");
    uVar142 = extraout_s0_50;
    uVar144 = extraout_var_53;
    uVar147 = extraout_var_x00184;
    if ((bVar130 & 1) != 0) {
      auVar35._4_4_ = extraout_var_53;
      auVar35._0_4_ = extraout_s0_50;
      auVar35._8_8_ = extraout_var_x00184;
      Checkbox(auVar35,SUB84(pcVar140,0),(ImGui *)"Show ImDrawCmd mesh when hovering",
               (byte *)(local_4e0[0x50] + 5));
      auVar36._4_4_ = extraout_var_54;
      auVar36._0_4_ = extraout_s0_51;
      auVar36._8_8_ = extraout_var_x00185;
      Checkbox(auVar36,SUB84(pcVar140,0),(ImGui *)"Show ImDrawCmd bounding boxes when hovering",
               (byte *)(local_4e0[0x50] + 6));
      local_4e0[0x2d] = (long)(&DAT_00004af8 + local_4e0[0x52]);
      lVar133 = ImVector<ImGuiViewportP*>::begin();
      local_4e0[0x2c] = lVar133;
      lVar133 = ImVector<ImGuiViewportP*>::end();
      local_4e0[0x2b] = lVar133;
      uVar142 = extraout_s0_52;
      uVar144 = extraout_var_55;
      uVar147 = extraout_var_x00186;
      while (local_4e0[0x2c] != local_4e0[0x2b]) {
        local_4e0[0x2a] = *(long *)local_4e0[0x2c];
        local_4e0[0x29] = local_4e0[0x2a] + 0x58;
        lVar133 = ImVector<ImDrawList*>::begin();
        local_4e0[0x28] = lVar133;
        lVar133 = ImVector<ImDrawList*>::end();
        local_4e0[0x27] = lVar133;
        uVar142 = extraout_s0_53;
        uVar144 = extraout_var_56;
        uVar147 = extraout_var_x00187;
        while (local_4e0[0x28] != local_4e0[0x27]) {
          local_4e0[0x26] = *(long *)local_4e0[0x28];
          auVar92._4_4_ = uVar144;
          auVar92._0_4_ = uVar142;
          auVar92._8_8_ = uVar147;
          DebugNodeDrawList(auVar92,(double)pcVar140,(double)CONCAT44(uVar145,fVar137),
                            (double)CONCAT44(uVar150,fVar149),(ImGuiWindow *)0x0,local_4e0[0x2a],
                            (int *)local_4e0[0x26],"DrawList");
          local_4e0[0x28] = local_4e0[0x28] + 8;
          uVar142 = extraout_s0_54;
          uVar144 = extraout_var_57;
          uVar147 = extraout_var_x00188;
        }
        local_4e0[0x2c] = local_4e0[0x2c] + 8;
      }
      auVar37._4_4_ = uVar144;
      auVar37._0_4_ = uVar142;
      auVar37._8_8_ = uVar147;
      TreePop(auVar37,(int)pcVar140,fVar137,fVar149);
      uVar142 = extraout_s0_55;
      uVar144 = extraout_var_58;
      uVar147 = extraout_var_x00189;
    }
    local_880 = (char *)(ulong)*(uint *)(&DAT_00004af8 + local_4e0[0x52]);
    auVar38._4_4_ = uVar144;
    auVar38._0_4_ = uVar142;
    auVar38._8_8_ = uVar147;
    bVar130 = TreeNode(auVar38,SUB84(pcVar140,0),(byte *)"Viewports","Viewports (%d)");
    uVar142 = extraout_s0_56;
    uVar144 = extraout_var_59;
    uVar147 = extraout_var_x00190;
    if ((bVar130 & 1) != 0) {
      fVar138 = GetTreeNodeToLabelSpacing();
      Indent(fVar138);
      RenderViewportsThumbnails();
      fVar138 = GetTreeNodeToLabelSpacing();
      Unindent(fVar138);
      local_4e0[0x25] = (long)(&DAT_00004af8 + local_4e0[0x52]);
      lVar133 = ImVector<ImGuiViewportP*>::begin();
      local_4e0[0x24] = lVar133;
      lVar133 = ImVector<ImGuiViewportP*>::end();
      local_4e0[0x23] = lVar133;
      uVar142 = extraout_s0_57;
      uVar144 = extraout_var_60;
      uVar147 = extraout_var_x00191;
      while (local_4e0[0x24] != local_4e0[0x23]) {
        local_4e0[0x22] = *(long *)local_4e0[0x24];
        auVar91._4_4_ = uVar144;
        auVar91._0_4_ = uVar142;
        auVar91._8_8_ = uVar147;
        DebugNodeViewport(auVar91,SUB84(pcVar140,0),(uint *)local_4e0[0x22]);
        local_4e0[0x24] = local_4e0[0x24] + 8;
        uVar142 = extraout_s0_58;
        uVar144 = extraout_var_61;
        uVar147 = extraout_var_x00192;
      }
      auVar39._4_4_ = uVar144;
      auVar39._0_4_ = uVar142;
      auVar39._8_8_ = uVar147;
      TreePop(auVar39,SUB84(pcVar140,0),fVar137,fVar149);
      uVar142 = extraout_s0_59;
      uVar144 = extraout_var_62;
      uVar147 = extraout_var_x00193;
    }
    local_880 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4ac0);
    auVar40._4_4_ = uVar144;
    auVar40._0_4_ = uVar142;
    auVar40._8_8_ = uVar147;
    bVar130 = TreeNode(auVar40,SUB84(pcVar140,0),(byte *)"Popups","Popups (%d)");
    if ((bVar130 & 1) != 0) {
      local_4e0[0x21] = local_4e0[0x52] + 0x4ac0;
      lVar133 = ImVector<ImGuiPopupData>::begin();
      local_4e0[0x20] = lVar133;
      lVar133 = ImVector<ImGuiPopupData>::end();
      local_4e0[0x1f] = lVar133;
      uVar142 = extraout_s0_60;
      uVar144 = extraout_var_63;
      uVar147 = extraout_var_x00194;
      while (local_4e0[0x20] != local_4e0[0x1f]) {
        local_4e0[0x1e] = local_4e0[0x20];
        local_4e0[0x1d] = *(long *)(local_4e0[0x1e] + 8);
        local_880 = (char *)(ulong)*(uint *)local_4e0[0x1e];
        if (local_4e0[0x1d] == 0) {
          local_698 = "NULL";
        }
        else {
          local_698 = *(char **)(local_4e0[0x1d] + 8);
        }
        local_6a8 = local_698;
        local_69c = 0;
        if (local_4e0[0x1d] != 0) {
          local_69c = (uint)((*(uint *)(local_4e0[0x1d] + 0x14) & 0x1000000) != 0);
        }
        local_870 = "Child;";
        if (local_69c == 0) {
          local_870 = "";
        }
        local_6ac = 0;
        if (local_4e0[0x1d] != 0) {
          local_6ac = (uint)((*(uint *)(local_4e0[0x1d] + 0x14) & 0x10000000) != 0);
        }
        local_868 = "Menu;";
        if (local_6ac == 0) {
          local_868 = "";
        }
        if (*(long *)(local_4e0[0x1e] + 0x10) == 0) {
          local_6c8 = "NULL";
        }
        else {
          local_6c8 = *(char **)(*(long *)(local_4e0[0x1e] + 0x10) + 8);
        }
        local_6d0 = local_6c8;
        if ((local_4e0[0x1d] == 0) || (*(long *)(local_4e0[0x1d] + 0x378) == 0)) {
          local_6d8 = "NULL";
        }
        else {
          local_6d8 = *(char **)(*(long *)(local_4e0[0x1d] + 0x378) + 8);
        }
        local_878 = local_698;
        local_860 = local_6c8;
        local_858 = local_6d8;
        auVar90._4_4_ = uVar144;
        auVar90._0_4_ = uVar142;
        auVar90._8_8_ = uVar147;
        local_6c0 = local_868;
        local_6b8 = local_870;
        local_690 = local_880;
        BulletText(auVar90,SUB84(pcVar140,0),fVar137,fVar149,
                   "PopupID: %08x, Window: \'%s\' (%s%s), BackupNavWindow \'%s\', ParentWindow \'%s\'"
                  );
        local_4e0[0x20] = local_4e0[0x20] + 0x38;
        uVar142 = extraout_s0_61;
        uVar144 = extraout_var_64;
        uVar147 = extraout_var_x00195;
      }
      auVar41._4_4_ = uVar144;
      auVar41._0_4_ = uVar142;
      auVar41._8_8_ = uVar147;
      TreePop(auVar41,SUB84(pcVar140,0),fVar137,fVar149);
    }
    local_880 = (char *)ImPool<ImGuiTabBar>::GetAliveCount();
    auVar42._4_4_ = extraout_var_65;
    auVar42._0_4_ = extraout_s0_62;
    auVar42._8_8_ = extraout_var_x00196;
    bVar130 = TreeNode(auVar42,SUB84(pcVar140,0),(byte *)"TabBars","Tab Bars (%d)");
    if ((bVar130 & 1) != 0) {
      local_36c = 0;
      while( true ) {
        local_6dc = local_36c;
        iVar132 = ImPool<ImGuiTabBar>::GetMapSize();
        if (iVar132 <= local_6dc) break;
        lVar133 = ImPool<ImGuiTabBar>::TryGetMapData((int)local_4e0[0x52] + 0x4e58);
        local_4e0[0x1b] = lVar133;
        if (local_4e0[0x1b] != 0) {
          PushID((char *)local_4e0[0x1b]);
          auVar89._4_4_ = extraout_var_67;
          auVar89._0_4_ = extraout_s0_64;
          auVar89._8_8_ = extraout_var_x00198;
          DebugNodeTabBar(auVar89,(double)pcVar140,(double)CONCAT44(uVar145,fVar137),fVar149,
                          (int *)local_4e0[0x1b],(byte *)"TabBar");
          PopID();
        }
        local_36c = local_36c + 1;
      }
      auVar43._4_4_ = extraout_var_66;
      auVar43._0_4_ = extraout_s0_63;
      auVar43._8_8_ = extraout_var_x00197;
      TreePop(auVar43,(int)pcVar140,fVar137,fVar149);
    }
    local_880 = (char *)ImPool<ImGuiTable>::GetAliveCount();
    auVar44._4_4_ = extraout_var_68;
    auVar44._0_4_ = extraout_s0_65;
    auVar44._8_8_ = extraout_var_x00199;
    bVar130 = TreeNode(auVar44,SUB84(pcVar140,0),(byte *)"Tables","Tables (%d)");
    uVar142 = extraout_s0_66;
    uVar144 = extraout_var_69;
    uVar147 = extraout_var_x00200;
    if ((bVar130 & 1) != 0) {
      local_37c = 0;
      while( true ) {
        local_6e0 = local_37c;
        iVar132 = ImPool<ImGuiTable>::GetMapSize();
        if (iVar132 <= local_6e0) break;
        lVar133 = ImPool<ImGuiTable>::TryGetMapData((int)local_4e0[0x52] + 0x4e08);
        local_4e0[0x19] = lVar133;
        if (local_4e0[0x19] != 0) {
          auVar88._4_4_ = extraout_var_71;
          auVar88._0_4_ = extraout_s0_68;
          auVar88._8_8_ = extraout_var_x00202;
          auVar125._4_4_ = uVar145;
          auVar125._0_4_ = fVar137;
          auVar125._8_8_ = uVar148;
          DebugNodeTable(auVar88,SUB84(pcVar140,0),auVar125,fVar149,(ImGuiTable *)local_4e0[0x19]);
        }
        local_37c = local_37c + 1;
      }
      auVar45._4_4_ = extraout_var_70;
      auVar45._0_4_ = extraout_s0_67;
      auVar45._8_8_ = extraout_var_x00201;
      TreePop(auVar45,(int)pcVar140,fVar137,fVar149);
      uVar142 = extraout_s0_69;
      uVar144 = extraout_var_72;
      uVar147 = extraout_var_x00203;
    }
    local_4e0[0x18] = *(long *)(local_4e0[0x52] + 0x38);
    local_880 = (char *)(ulong)*(uint *)(local_4e0[0x18] + 0x58);
    auVar46._4_4_ = uVar144;
    auVar46._0_4_ = uVar142;
    auVar46._8_8_ = uVar147;
    bVar130 = TreeNode(auVar46,SUB84(pcVar140,0),(byte *)"Fonts","Fonts (%d)");
    uVar142 = extraout_s0_70;
    uVar144 = extraout_var_73;
    uVar147 = extraout_var_x00204;
    if ((bVar130 & 1) != 0) {
      auVar47._4_4_ = extraout_var_73;
      auVar47._0_4_ = extraout_s0_70;
      auVar47._8_8_ = extraout_var_x00204;
      auVar123._4_4_ = uVar145;
      auVar123._0_4_ = fVar137;
      auVar123._8_8_ = uVar148;
      ShowFontAtlas(auVar47,pcVar140,auVar123,fVar149,local_4e0[0x18]);
      auVar48._4_4_ = extraout_var_74;
      auVar48._0_4_ = extraout_s0_71;
      auVar48._8_8_ = extraout_var_x00205;
      TreePop(auVar48,(int)pcVar140,fVar137,fVar149);
      uVar142 = extraout_s0_72;
      uVar144 = extraout_var_75;
      uVar147 = extraout_var_x00206;
    }
    auVar49._4_4_ = uVar144;
    auVar49._0_4_ = uVar142;
    auVar49._8_8_ = uVar147;
    bVar130 = TreeNode(auVar49,SUB84(pcVar140,0),(ImGui *)"InputText");
    uVar142 = extraout_s0_73;
    uVar144 = extraout_var_76;
    uVar147 = extraout_var_x00207;
    if ((bVar130 & 1) != 0) {
      auVar50._4_4_ = extraout_var_76;
      auVar50._0_4_ = extraout_s0_73;
      auVar50._8_8_ = extraout_var_x00207;
      DebugNodeInputTextState(auVar50,(int)pcVar140,fVar137,fVar149,local_4e0[0x52] + 0x4ec8);
      auVar51._4_4_ = extraout_var_77;
      auVar51._0_4_ = extraout_s0_74;
      auVar51._8_8_ = extraout_var_x00208;
      TreePop(auVar51,(int)pcVar140,fVar137,fVar149);
      uVar142 = extraout_s0_75;
      uVar144 = extraout_var_78;
      uVar147 = extraout_var_x00209;
    }
    local_880 = (char *)(ulong)(*(char *)(local_4e0[0x52] + 0x5eb8) != '\0');
    auVar52._4_4_ = uVar144;
    auVar52._0_4_ = uVar142;
    auVar52._8_8_ = uVar147;
    bVar130 = TreeNode(auVar52,SUB84(pcVar140,0),(byte *)"TypingSelect","TypingSelect (%d)");
    uVar142 = extraout_s0_76;
    uVar144 = extraout_var_79;
    uVar147 = extraout_var_x00210;
    if ((bVar130 & 1) != 0) {
      DebugNodeTypingSelectState();
      auVar53._4_4_ = extraout_var_80;
      auVar53._0_4_ = extraout_s0_77;
      auVar53._8_8_ = extraout_var_x00211;
      TreePop(auVar53,(int)pcVar140,fVar137,fVar149);
      uVar142 = extraout_s0_78;
      uVar144 = extraout_var_81;
      uVar147 = extraout_var_x00212;
    }
    auVar54._4_4_ = uVar144;
    auVar54._0_4_ = uVar142;
    auVar54._8_8_ = uVar147;
    bVar130 = TreeNode(auVar54,SUB84(pcVar140,0),(ImGui *)"Settings");
    uVar142 = extraout_s0_79;
    uVar144 = extraout_var_82;
    uVar147 = extraout_var_x00213;
    if ((bVar130 & 1) != 0) {
      bVar130 = SmallButton((byte *)"Clear");
      if ((bVar130 & 1) != 0) {
        ClearIniSettings();
      }
      SameLine(0.0,-1.0);
      bVar130 = SmallButton((byte *)"Save to memory");
      if ((bVar130 & 1) != 0) {
        SaveIniSettingsToMemory((long *)0x0);
      }
      SameLine(0.0,-1.0);
      bVar130 = SmallButton((byte *)"Save to disk");
      if ((bVar130 & 1) != 0) {
        SaveIniSettingsToDisk(*(char **)(local_4e0[0x52] + 0x20));
      }
      fVar138 = -1.0;
      uVar142 = 0;
      uVar146 = 0;
      SameLine(0.0,-1.0);
      if (*(long *)(local_4e0[0x52] + 0x20) == 0) {
        TextUnformatted((ImGui *)"<NULL>",(ImGui *)0x0);
        uVar144 = extraout_s0_81;
        uVar143 = extraout_var_84;
        uVar147 = extraout_var_x00215;
      }
      else {
        local_880 = *(char **)(local_4e0[0x52] + 0x20);
        Text("\"%s\"");
        uVar144 = extraout_s0_80;
        uVar143 = extraout_var_83;
        uVar147 = extraout_var_x00214;
      }
      auVar55._4_4_ = uVar143;
      auVar55._0_4_ = uVar144;
      auVar55._8_8_ = uVar147;
      Checkbox(auVar55,fVar138,(ImGui *)"io.ConfigDebugIniSettings",(byte *)(local_4e0[0x51] + 0x74)
              );
      local_880 = (char *)(double)*(float *)(local_4e0[0x52] + 0x5f2c);
      Text("SettingsDirtyTimer %.2f");
      local_880 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x5f40);
      auVar56._4_4_ = extraout_var_85;
      auVar56._0_4_ = extraout_s0_82;
      auVar56._8_8_ = extraout_var_x00216;
      bVar130 = TreeNode(auVar56,fVar138,(byte *)"SettingsHandlers","Settings handlers: (%d)");
      if ((bVar130 & 1) != 0) {
        local_4e0[0x17] = local_4e0[0x52] + 0x5f40;
        lVar133 = ImVector<ImGuiSettingsHandler>::begin();
        local_4e0[0x16] = lVar133;
        lVar133 = ImVector<ImGuiSettingsHandler>::end();
        local_4e0[0x15] = lVar133;
        uVar144 = extraout_s0_83;
        uVar143 = extraout_var_86;
        uVar147 = extraout_var_x00217;
        while (local_4e0[0x16] != local_4e0[0x15]) {
          local_4e0[0x14] = local_4e0[0x16];
          local_880 = *(char **)local_4e0[0x14];
          auVar87._4_4_ = uVar143;
          auVar87._0_4_ = uVar144;
          auVar87._8_8_ = uVar147;
          BulletText(auVar87,fVar138,fVar137,fVar149,"\"%s\"");
          local_4e0[0x16] = local_4e0[0x16] + 0x48;
          uVar144 = extraout_s0_84;
          uVar143 = extraout_var_87;
          uVar147 = extraout_var_x00218;
        }
        auVar57._4_4_ = uVar143;
        auVar57._0_4_ = uVar144;
        auVar57._8_8_ = uVar147;
        TreePop(auVar57,fVar138,fVar137,fVar149);
      }
      local_880 = (char *)ImChunkStream<ImGuiWindowSettings>::size();
      auVar58._4_4_ = extraout_var_88;
      auVar58._0_4_ = extraout_s0_85;
      auVar58._8_8_ = extraout_var_x00219;
      bVar130 = TreeNode(auVar58,fVar138,(byte *)"SettingsWindows",
                         "Settings packed data: Windows: %d bytes");
      if ((bVar130 & 1) != 0) {
        lVar133 = ImChunkStream<ImGuiWindowSettings>::begin();
        local_4e0[0x13] = lVar133;
        uVar144 = extraout_s0_86;
        uVar143 = extraout_var_89;
        uVar147 = extraout_var_x00220;
        while (local_4e0[0x13] != 0) {
          DebugNodeWindowSettings(local_4e0[0x13]);
          lVar133 = ImChunkStream<ImGuiWindowSettings>::next_chunk
                              ((ImGuiWindowSettings *)(local_4e0[0x52] + 0x5f50));
          local_4e0[0x13] = lVar133;
          uVar144 = extraout_s0_87;
          uVar143 = extraout_var_90;
          uVar147 = extraout_var_x00221;
        }
        auVar59._4_4_ = uVar143;
        auVar59._0_4_ = uVar144;
        auVar59._8_8_ = uVar147;
        TreePop(auVar59,fVar138,fVar137,fVar149);
      }
      local_880 = (char *)ImChunkStream<ImGuiTableSettings>::size();
      auVar60._4_4_ = extraout_var_91;
      auVar60._0_4_ = extraout_s0_88;
      auVar60._8_8_ = extraout_var_x00222;
      bVar130 = TreeNode(auVar60,fVar138,(byte *)"SettingsTables",
                         "Settings packed data: Tables: %d bytes");
      if ((bVar130 & 1) != 0) {
        lVar133 = ImChunkStream<ImGuiTableSettings>::begin();
        local_4e0[0x12] = lVar133;
        uVar144 = extraout_s0_89;
        uVar143 = extraout_var_92;
        uVar147 = extraout_var_x00223;
        while (local_4e0[0x12] != 0) {
          auVar86._4_4_ = uVar143;
          auVar86._0_4_ = uVar144;
          auVar86._8_8_ = uVar147;
          DebugNodeTableSettings(auVar86,fVar138,fVar137,fVar149,(uint *)local_4e0[0x12]);
          lVar133 = ImChunkStream<ImGuiTableSettings>::next_chunk
                              ((ImGuiTableSettings *)(local_4e0[0x52] + 0x5f60));
          local_4e0[0x12] = lVar133;
          uVar144 = extraout_s0_90;
          uVar143 = extraout_var_93;
          uVar147 = extraout_var_x00224;
        }
        auVar61._4_4_ = uVar143;
        auVar61._0_4_ = uVar144;
        auVar61._8_8_ = uVar147;
        TreePop(auVar61,fVar138,fVar137,fVar149);
      }
      local_880 = (char *)ImGuiTextBuffer::size();
      auVar62._4_4_ = extraout_var_94;
      auVar62._0_4_ = extraout_s0_91;
      auVar62._8_8_ = extraout_var_x00225;
      bVar130 = TreeNode(auVar62,fVar138,(byte *)"SettingsIniData",
                         "Settings unpacked data (.ini): %d bytes");
      uVar144 = extraout_s0_92;
      uVar143 = extraout_var_95;
      uVar147 = extraout_var_x00226;
      if ((bVar130 & 1) != 0) {
        local_700 = 0x5f30;
        local_6f8 = (byte *)ImGuiTextBuffer::c_str();
        local_6f0 = (long)*(int *)(local_4e0[0x52] + local_700);
        fVar138 = (float)GetTextLineHeight();
        fVar138 = fVar138 * 20.0;
        uVar142 = 0;
        uVar146 = 0;
        local_6e8 = aIStack_3c8;
        ImVec2::ImVec2(-1.1754944e-38,fVar138,local_6e8);
        auVar63._4_4_ = extraout_var_96;
        auVar63._0_4_ = extraout_s0_93;
        auVar63._8_8_ = extraout_var_x00227;
        InputTextMultiline(auVar63,fVar138,(ImGui *)"##Ini",local_6f8,(int)local_6f0,local_6e8,
                           0x4000,(undefined *)0x0,0);
        auVar64._4_4_ = extraout_var_97;
        auVar64._0_4_ = extraout_s0_94;
        auVar64._8_8_ = extraout_var_x00228;
        TreePop(auVar64,fVar138,fVar137,fVar149);
        uVar144 = extraout_s0_95;
        uVar143 = extraout_var_98;
        uVar147 = extraout_var_x00229;
      }
      auVar65._4_4_ = uVar143;
      auVar65._0_4_ = uVar144;
      auVar65._8_8_ = uVar147;
      TreePop(auVar65,fVar138,fVar137,fVar149);
      pcVar140 = (char *)CONCAT44(uVar142,fVar138);
      uVar142 = extraout_s0_96;
      uVar144 = extraout_var_99;
      uVar147 = extraout_var_x00230;
    }
    auVar66._4_4_ = uVar144;
    auVar66._0_4_ = uVar142;
    auVar66._8_8_ = uVar147;
    bVar130 = TreeNode(auVar66,SUB84(pcVar140,0),(ImGui *)"Memory allocations");
    uVar142 = extraout_s0_97;
    uVar144 = extraout_var_x00100;
    uVar147 = extraout_var_x00231;
    if ((bVar130 & 1) != 0) {
      local_4e0[0x10] = local_4e0[0x52] + 0x60a0;
      local_880 = (char *)(ulong)(uint)(*(int *)local_4e0[0x10] - *(int *)(local_4e0[0x10] + 4));
      Text("%d current allocations");
      Text("Recent frames with allocations:");
      local_3d4 = 6;
      uVar142 = extraout_s0_98;
      uVar144 = extraout_var_x00101;
      uVar147 = extraout_var_x00232;
      for (local_3d8 = 5; -1 < local_3d8; local_3d8 = local_3d8 + -1) {
        iVar132 = (*(short *)(local_4e0[0x10] + 8) - local_3d8) + local_3d4;
        iVar1 = 0;
        if (local_3d4 != 0) {
          iVar1 = iVar132 / local_3d4;
        }
        local_4e0[0xe] = local_4e0[0x10] + 0xc + (long)(iVar132 - iVar1 * local_3d4) * 8;
        local_880 = (char *)(ulong)*(uint *)local_4e0[0xe];
        local_878 = (char *)(ulong)(uint)((int)*(short *)(local_4e0[0xe] + 4) -
                                         (int)*(short *)(local_4e0[0xe] + 6));
        local_870 = (char *)(long)*(short *)(local_4e0[0xe] + 4);
        local_868 = (char *)(long)*(short *)(local_4e0[0xe] + 6);
        local_860 = " (most recent)";
        if (local_3d8 != 0) {
          local_860 = "";
        }
        auVar85._4_4_ = uVar144;
        auVar85._0_4_ = uVar142;
        auVar85._8_8_ = uVar147;
        BulletText(auVar85,SUB84(pcVar140,0),fVar137,fVar149,
                   "Frame %06d: %+3d ( %2d malloc, %2d free )%s");
        uVar142 = extraout_s0_99;
        uVar144 = extraout_var_x00102;
        uVar147 = extraout_var_x00233;
      }
      auVar67._4_4_ = uVar144;
      auVar67._0_4_ = uVar142;
      auVar67._8_8_ = uVar147;
      TreePop(auVar67,SUB84(pcVar140,0),fVar137,fVar149);
      uVar142 = extraout_s0_x00100;
      uVar144 = extraout_var_x00103;
      uVar147 = extraout_var_x00234;
    }
    auVar68._4_4_ = uVar144;
    auVar68._0_4_ = uVar142;
    auVar68._8_8_ = uVar147;
    bVar130 = TreeNode(auVar68,SUB84(pcVar140,0),(ImGui *)"Inputs");
    uVar142 = extraout_s0_x00101;
    uVar144 = extraout_var_x00104;
    uVar147 = extraout_var_x00235;
    if ((bVar130 & 1) != 0) {
      Text("KEYBOARD/GAMEPAD/MOUSE KEYS");
      Indent(0.0);
      Text("Keys down:");
      for (local_3e4 = 0; (int)local_3e4 < 0x29a; local_3e4 = local_3e4 + 1) {
        bVar131 = ShowMetricsWindow(bool*)::funcs::IsLegacyNativeDupe(local_3e4);
        if ((!bVar131) && (bVar130 = IsKeyDown(local_3e4), (bVar130 & 1) != 0)) {
          local_708 = 0.0;
          local_704 = -1.0;
          SameLine(0.0,-1.0);
          uVar134 = ImGui::IsNamedKey(local_3e4);
          local_710 = "\"%s\"";
          if ((uVar134 & 1) == 0) {
            local_710 = "\"%s\" %d";
          }
          local_880 = GetKeyName(local_3e4);
          local_878 = (char *)(ulong)local_3e4;
          Text(local_710);
          SameLine(local_708,local_704);
          lVar133 = ImGui::GetKeyData(local_3e4);
          local_880 = (char *)(double)*(float *)(lVar133 + 4);
          Text("(%.02f)");
        }
      }
      Text("Keys pressed:",(ulong)(local_3e4 - 0x29a));
      for (local_3e8 = 0; (int)local_3e8 < 0x29a; local_3e8 = local_3e8 + 1) {
        bVar131 = ShowMetricsWindow(bool*)::funcs::IsLegacyNativeDupe(local_3e8);
        if ((!bVar131) && (bVar130 = IsKeyPressed(local_3e8,1), (bVar130 & 1) != 0)) {
          SameLine(0.0,-1.0);
          uVar134 = ImGui::IsNamedKey(local_3e8);
          local_718 = "\"%s\"";
          if ((uVar134 & 1) == 0) {
            local_718 = "\"%s\" %d";
          }
          local_880 = GetKeyName(local_3e8);
          local_878 = (char *)(ulong)local_3e8;
          Text(local_718);
        }
      }
      Text("Keys released:",(ulong)(local_3e8 - 0x29a));
      for (local_3ec = 0; (int)local_3ec < 0x29a; local_3ec = local_3ec + 1) {
        bVar131 = ShowMetricsWindow(bool*)::funcs::IsLegacyNativeDupe(local_3ec);
        if ((!bVar131) && (bVar130 = IsKeyReleased(local_3ec), (bVar130 & 1) != 0)) {
          SameLine(0.0,-1.0);
          uVar134 = ImGui::IsNamedKey(local_3ec);
          local_720 = "\"%s\"";
          if ((uVar134 & 1) == 0) {
            local_720 = "\"%s\" %d";
          }
          local_880 = GetKeyName(local_3ec);
          local_878 = (char *)(ulong)local_3ec;
          Text(local_720);
        }
      }
      pcVar140 = "";
      local_880 = "CTRL ";
      if ((*(byte *)(local_4e0[0x51] + 0xe5c) & 1) == 0) {
        local_880 = pcVar140;
      }
      local_878 = "SHIFT ";
      if ((*(byte *)(local_4e0[0x51] + 0xe5d) & 1) == 0) {
        local_878 = pcVar140;
      }
      local_870 = "ALT ";
      if ((*(byte *)(local_4e0[0x51] + 0xe5e) & 1) == 0) {
        local_870 = pcVar140;
      }
      local_868 = "SUPER ";
      if ((*(byte *)(local_4e0[0x51] + 0xe5f) & 1) == 0) {
        local_868 = pcVar140;
      }
      Text("Keys mods: %s%s%s%s");
      Text("Chars queue:");
      for (local_3f0 = 0; local_3f0 < *(int *)(&DAT_000038d8 + local_4e0[0x51]);
          local_3f0 = local_3f0 + 1) {
        puVar135 = (ushort *)ImVector<unsigned_short>::operator[]((int)local_4e0[0x51] + 0x38d8);
        local_3f2 = *puVar135;
        SameLine(0.0,-1.0);
        if ((local_3f2 < 0x21) || (0xff < local_3f2)) {
          local_724 = 0x3f;
        }
        else {
          local_724 = (uint)local_3f2;
        }
        local_878 = (char *)(ulong)local_3f2;
        local_880 = (char *)(long)(char)local_724;
        Text("\'%c\' (0x%04X)");
      }
      pIVar136 = (ImDrawList *)GetWindowDrawList();
      DebugRenderKeyboardPreview(pIVar136);
      local_728 = 0.0;
      Unindent(0.0);
      Text("MOUSE STATE");
      Indent(local_728);
      bVar131 = IsMousePosValid((undefined8 *)0x0);
      if (bVar131) {
        local_880 = (char *)(double)*(float *)(local_4e0[0x51] + 0xe40);
        local_878 = (char *)(double)*(float *)(local_4e0[0x51] + 0xe44);
        Text("Mouse pos: (%g, %g)");
      }
      else {
        Text("Mouse pos: <INVALID>");
      }
      local_880 = (char *)(double)*(float *)(local_4e0[0x51] + 0xe0);
      local_878 = (char *)(double)*(float *)(local_4e0[0x51] + 0xe4);
      Text("Mouse delta: (%g, %g)");
      local_3f8 = 5;
      Text("Mouse down:");
      for (local_3fc = 0; (int)local_3fc < local_3f8; local_3fc = local_3fc + 1) {
        bVar131 = IsMouseDown(local_3fc);
        if (bVar131) {
          SameLine(0.0,-1.0);
          local_880 = (char *)(ulong)local_3fc;
          local_878 = (char *)(double)*(float *)(&UNK_00003890 +
                                                (long)(int)local_3fc * 4 + local_4e0[0x51]);
          Text("b%d (%.02f secs)");
        }
      }
      Text("Mouse clicked:",(ulong)(local_3fc - local_3f8));
      for (local_400 = 0; (int)local_400 < local_3f8; local_400 = local_400 + 1) {
        bVar130 = IsMouseClicked(local_400,0);
        if ((bVar130 & 1) != 0) {
          SameLine(0.0,-1.0);
          local_880 = (char *)(ulong)local_400;
          local_878 = (char *)(ulong)*(ushort *)
                                      (&UNK_0000386a + (long)(int)local_400 * 2 + local_4e0[0x51]);
          Text("b%d (%d)");
        }
      }
      Text("Mouse released:",(ulong)(local_400 - local_3f8));
      for (local_404 = 0; (int)local_404 < local_3f8; local_404 = local_404 + 1) {
        bVar131 = IsMouseReleased(local_404);
        if (bVar131) {
          SameLine(0.0,-1.0);
          local_880 = (char *)(ulong)local_404;
          Text("b%d");
        }
      }
      local_880 = (char *)(double)*(float *)(local_4e0[0x51] + 0xe50);
      Text("Mouse wheel: %.1f");
      local_880 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4ebc);
      Text("MouseStationaryTimer: %.2f");
      local_880 = GetMouseSourceName(*(uint *)(local_4e0[0x51] + 0xe58));
      Text("Mouse source: %s");
      local_880 = (char *)(double)*(float *)(&UNK_000038cc + local_4e0[0x51]);
      Text("Pen Pressure: %.1f");
      local_72c = 0.0;
      Unindent(0.0);
      Text("MOUSE WHEELING");
      Indent(local_72c);
      if (*(long *)(local_4e0[0x52] + 0x4028) == 0) {
        local_738 = "NULL";
      }
      else {
        local_738 = *(char **)(*(long *)(local_4e0[0x52] + 0x4028) + 8);
      }
      local_880 = local_738;
      Text("WheelingWindow: \'%s\'");
      local_880 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4040);
      Text("WheelingWindowReleaseTimer: %.2f");
      local_880 = (char *)(double)*(float *)(local_4e0[0x52] + 0x404c);
      local_878 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4050);
      if (*(float *)(local_4e0[0x52] + 0x404c) <= *(float *)(local_4e0[0x52] + 0x4050)) {
        local_750 = "Y";
        if (*(float *)(local_4e0[0x52] + 0x4050) <= *(float *)(local_4e0[0x52] + 0x404c)) {
          local_750 = "<none>";
        }
      }
      else {
        local_750 = "X";
      }
      local_870 = local_750;
      local_748 = local_880;
      local_740 = (double)local_878;
      Text("WheelingAxisAvg[] = { %.3f, %.3f }, Main Axis: %s");
      local_75c = 0.0;
      Unindent(0.0);
      Text("KEY OWNERS");
      Indent(local_75c);
      fVar138 = GetTextLineHeightWithSpacing();
      fVar138 = fVar138 * 8.0;
      uVar143 = 0;
      uVar147 = 0;
      local_758 = &IStack_40c;
      ImVec2::ImVec2(-1.1754944e-38,fVar138,local_758);
      auVar69._4_4_ = extraout_var_x00105;
      auVar69._0_4_ = extraout_s0_x00102;
      auVar69._8_8_ = extraout_var_x00236;
      bVar130 = BeginChild(auVar69,fVar138,(byte *)"##owners",local_758,0x88,0x100);
      uVar142 = extraout_s0_x00103;
      uVar144 = extraout_var_x00106;
      uVar146 = extraout_var_x00237;
      if ((bVar130 & 1) != 0) {
        for (local_410 = 0x200; (int)local_410 < 0x29a; local_410 = local_410 + 1) {
          lVar133 = ImGui::GetKeyOwnerData(local_4e0[0x52],local_410);
          local_4e0[7] = lVar133;
          uVar142 = extraout_s0_x00104;
          uVar144 = extraout_var_x00107;
          uVar146 = extraout_var_x00238;
          if (*(int *)local_4e0[7] != -1) {
            local_880 = GetKeyName(local_410);
            local_878 = (char *)(ulong)*(uint *)local_4e0[7];
            if ((*(byte *)(local_4e0[7] + 9) & 1) == 0) {
              local_778 = " LockThisFrame";
              if ((*(byte *)(local_4e0[7] + 8) & 1) == 0) {
                local_778 = "";
              }
            }
            else {
              local_778 = " LockUntilRelease";
            }
            local_870 = local_778;
            local_770 = local_880;
            local_768 = (double)local_878;
            Text("%s: 0x%08X%s");
            auVar84._4_4_ = extraout_var_x00108;
            auVar84._0_4_ = extraout_s0_x00105;
            auVar84._8_8_ = extraout_var_x00239;
            DebugLocateItemOnHover(auVar84,fVar138,fVar137,fVar149,*(int *)local_4e0[7]);
            uVar142 = extraout_s0_x00106;
            uVar144 = extraout_var_x00109;
            uVar146 = extraout_var_x00240;
          }
        }
      }
      auVar70._4_4_ = uVar144;
      auVar70._0_4_ = uVar142;
      auVar70._8_8_ = uVar146;
      auVar111._4_4_ = uVar143;
      auVar111._0_4_ = fVar138;
      auVar111._8_8_ = uVar147;
      EndChild(auVar70,auVar111,fVar137,fVar149);
      local_784 = 0.0;
      Unindent(0.0);
      Text("SHORTCUT ROUTING");
      uVar142 = 0xbf800000;
      SameLine(local_784,-1.0);
      auVar71._4_4_ = extraout_var_x00110;
      auVar71._0_4_ = extraout_s0_x00107;
      auVar71._8_8_ = extraout_var_x00241;
      MetricsHelpMarker(auVar71,uVar142,fVar137,fVar149,
                        (ImGui *)
                        "Declared shortcut routes automatically set key owner when mods matches.");
      Indent(local_784);
      fVar138 = GetTextLineHeightWithSpacing();
      fVar138 = fVar138 * 8.0;
      uVar143 = 0;
      uVar146 = 0;
      local_780 = aIStack_420;
      ImVec2::ImVec2(-1.1754944e-38,fVar138,local_780);
      auVar72._4_4_ = extraout_var_x00111;
      auVar72._0_4_ = extraout_s0_x00108;
      auVar72._8_8_ = extraout_var_x00242;
      bVar130 = BeginChild(auVar72,fVar138,(byte *)"##routes",local_780,0x88,0x100);
      uVar142 = extraout_s0_x00109;
      uVar144 = extraout_var_x00112;
      uVar147 = extraout_var_x00243;
      if ((bVar130 & 1) != 0) {
        for (local_424 = 0x200; (int)local_424 < 0x29a; local_424 = local_424 + 1) {
          local_4e0[4] = local_4e0[0x52] + 0x4800;
          local_432 = *(short *)(local_4e0[4] + (long)(int)(local_424 - 0x200) * 2);
          while (local_432 != -1) {
            lVar133 = ImVector<ImGuiKeyRoutingData>::operator[]((int)local_4e0[4] + 0x138);
            local_4e0[2] = lVar133;
            local_444 = local_424 | *(ushort *)(local_4e0[2] + 2);
            local_880 = GetKeyChordName(local_444,acStack_190,0x40);
            local_878 = (char *)(ulong)*(uint *)(local_4e0[2] + 8);
            Text("%s: 0x%08X");
            auVar82._4_4_ = extraout_var_x00113;
            auVar82._0_4_ = extraout_s0_x00110;
            auVar82._8_8_ = extraout_var_x00244;
            DebugLocateItemOnHover(auVar82,fVar138,fVar137,fVar149,*(int *)(local_4e0[2] + 8));
            uVar142 = extraout_s0_x00111;
            uVar144 = extraout_var_x00114;
            uVar147 = extraout_var_x00245;
            if ((*(byte *)(local_4e0[0x52] + 0x78) & 1) != 0) {
              fVar138 = -1.0;
              uVar143 = 0;
              uVar146 = 0;
              SameLine(0.0,-1.0);
              auVar83._4_4_ = extraout_var_x00115;
              auVar83._0_4_ = extraout_s0_x00112;
              auVar83._8_8_ = extraout_var_x00246;
              auVar124._4_4_ = uVar145;
              auVar124._0_4_ = fVar137;
              auVar124._8_8_ = uVar148;
              bVar130 = DebugBreakButton(auVar83,fVar138,auVar124,fVar149,(byte *)"**DebugBreak**",
                                         "in SetShortcutRouting() for this KeyChord");
              uVar142 = extraout_s0_x00113;
              uVar144 = extraout_var_x00116;
              uVar147 = extraout_var_x00247;
              if ((bVar130 & 1) != 0) {
                *(uint *)(local_4e0[0x52] + 0x4960) = local_444;
              }
            }
            local_432 = *(short *)local_4e0[2];
          }
        }
      }
      auVar73._4_4_ = uVar144;
      auVar73._0_4_ = uVar142;
      auVar73._8_8_ = uVar147;
      auVar112._4_4_ = uVar143;
      auVar112._0_4_ = fVar138;
      auVar112._8_8_ = uVar146;
      EndChild(auVar73,auVar112,fVar137,fVar149);
      local_878 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4958);
      local_880 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x495c) & 1);
      Text("(ActiveIdUsing: AllKeyboardKeys: %d, NavDirMask: 0x%X)");
      Unindent(0.0);
      auVar74._4_4_ = extraout_var_x00117;
      auVar74._0_4_ = extraout_s0_x00114;
      auVar74._8_8_ = extraout_var_x00248;
      TreePop(auVar74,fVar138,fVar137,fVar149);
      pcVar140 = (char *)CONCAT44(uVar143,fVar138);
      uVar142 = extraout_s0_x00115;
      uVar144 = extraout_var_x00118;
      uVar147 = extraout_var_x00249;
    }
    auVar75._4_4_ = uVar144;
    auVar75._0_4_ = uVar142;
    auVar75._8_8_ = uVar147;
    bVar130 = TreeNode(auVar75,SUB84(pcVar140,0),(ImGui *)"Internal state");
    uVar145 = SUB84(pcVar140,0);
    uVar142 = extraout_s0_x00116;
    uVar144 = extraout_var_x00119;
    uVar148 = extraout_var_x00250;
    if ((bVar130 & 1) != 0) {
      Text("WINDOWING");
      Indent(0.0);
      if (*(long *)(local_4e0[0x52] + 0x4010) == 0) {
        local_790 = "NULL";
      }
      else {
        local_790 = *(char **)(*(long *)(local_4e0[0x52] + 0x4010) + 8);
      }
      local_880 = local_790;
      Text("HoveredWindow: \'%s\'");
      if (*(long *)(local_4e0[0x52] + 0x4010) == 0) {
        local_798 = "NULL";
      }
      else {
        local_798 = *(char **)(*(long *)(*(long *)(local_4e0[0x52] + 0x4010) + 0x388) + 8);
      }
      local_880 = local_798;
      Text("HoveredWindow->Root: \'%s\'");
      if (*(long *)(local_4e0[0x52] + 0x4018) == 0) {
        local_7a0 = "NULL";
      }
      else {
        local_7a0 = *(char **)(*(long *)(local_4e0[0x52] + 0x4018) + 8);
      }
      local_880 = local_7a0;
      Text("HoveredWindowUnderMovingWindow: \'%s\'");
      if (*(long *)(local_4e0[0x52] + 0x4020) == 0) {
        local_7a8 = "NULL";
      }
      else {
        local_7a8 = *(char **)(*(long *)(local_4e0[0x52] + 0x4020) + 8);
      }
      local_880 = local_7a8;
      Text("MovingWindow: \'%s\'");
      local_7d4 = 0.0;
      Unindent(0.0);
      Text("ITEMS");
      Indent(local_7d4);
      local_7b0 = 0x406c;
      local_7d0 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x406c);
      local_7c8 = (ulong)*(uint *)(local_4e0[0x52] + 0x4098);
      local_7c0 = (double)*(float *)(local_4e0[0x52] + 0x4074);
      local_7b4 = (uint)*(byte *)(local_4e0[0x52] + 0x4079);
      local_860 = (char *)GetInputSourceName(*(uint *)(local_4e0[0x52] + 0x4090));
      local_880 = local_7d0;
      local_878 = (char *)local_7c8;
      local_870 = (char *)local_7c0;
      local_868 = (char *)((ulong)local_7b4 & 1);
      Text("ActiveId: 0x%08X/0x%08X (%.2f sec), AllowOverlap: %d, Source: %s");
      auVar76._4_4_ = extraout_var_x00120;
      auVar76._0_4_ = extraout_s0_x00117;
      auVar76._8_8_ = extraout_var_x00251;
      DebugLocateItemOnHover(auVar76,uVar145,fVar137,fVar149,*(int *)(local_4e0[0x52] + local_7b0));
      if (*(long *)(local_4e0[0x52] + 0x4088) == 0) {
        local_7e0 = "NULL";
      }
      else {
        local_7e0 = *(char **)(*(long *)(local_4e0[0x52] + 0x4088) + 8);
      }
      local_880 = local_7e0;
      Text("ActiveIdWindow: \'%s\'");
      local_878 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4958);
      local_880 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x495c) & 1);
      Text("ActiveIdUsing: AllKeyboardKeys: %d, NavDirMask: %X");
      local_880 = (char *)(ulong)*(uint *)(ValidatePointer + local_4e0[0x52] + 4);
      local_878 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4064);
      local_870 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x4060) & 1);
      Text("HoveredId: 0x%08X (%.2f sec), AllowOverlap: %d");
      local_880 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4ea0);
      pcVar140 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4ea8);
      uVar146 = 0;
      local_870 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4eac);
      local_878 = pcVar140;
      Text("HoverItemDelayId: 0x%08X, Timer: %.2f, ClearTimer: %.2f");
      local_7f0 = 0x4d30;
      local_878 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4d3c);
      local_870 = (char *)(local_4e0[0x52] + 0x4d48);
      local_868 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4d38);
      local_880 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x4d20) & 1);
      Text("DragDrop: %d, SourceId = 0x%08X, Payload \"%s\" (%d bytes)");
      auVar77._4_4_ = extraout_var_x00121;
      auVar77._0_4_ = extraout_s0_x00118;
      auVar77._8_8_ = extraout_var_x00252;
      DebugLocateItemOnHover
                (auVar77,(int)pcVar140,fVar137,fVar149,*(int *)(local_4e0[0x52] + local_7f0 + 0xc));
      local_7e4 = 0.0;
      Unindent(0.0);
      Text("NAV,FOCUS");
      Indent(local_7e4);
      if (*(long *)(&DAT_00004b08 + local_4e0[0x52]) == 0) {
        local_7f8 = "NULL";
      }
      else {
        local_7f8 = *(char **)(*(long *)(&DAT_00004b08 + local_4e0[0x52]) + 8);
      }
      local_880 = local_7f8;
      Text("NavWindow: \'%s\'");
      local_800 = &DAT_00004b10;
      local_880 = (char *)(ulong)*(uint *)(&DAT_00004b10 + local_4e0[0x52]);
      local_878 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4b40);
      Text("NavId: 0x%08X, NavLayer: %d");
      auVar78._4_4_ = extraout_var_x00122;
      auVar78._0_4_ = extraout_s0_x00119;
      auVar78._8_8_ = extraout_var_x00253;
      DebugLocateItemOnHover
                (auVar78,(int)pcVar140,fVar137,fVar149,*(int *)(local_800 + local_4e0[0x52]));
      local_880 = (char *)GetInputSourceName(*(uint *)(local_4e0[0x52] + 0x4b3c));
      Text("NavInputSource: %s");
      local_880 = *(char **)(local_4e0[0x52] + 0x4b48);
      local_878 = *(char **)(local_4e0[0x52] + 0x4b48);
      Text("NavLastValidSelectionUserData = %lld (0x%llX)");
      local_880 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0xcf) & 1);
      local_878 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0xd0) & 1);
      Text("NavActive: %d, NavVisible: %d");
      local_880 = (char *)(ulong)*(uint *)(&DAT_00004b18 + local_4e0[0x52]);
      local_878 = (char *)(ulong)*(uint *)(&DAT_00004b1c + local_4e0[0x52]);
      local_870 = (char *)(ulong)*(uint *)(&DAT_00004b20 + local_4e0[0x52]);
      Text("NavActivateId/DownId/PressedId: %08X/%08X/%08X");
      local_880 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4b24);
      Text("NavActivateFlags: %04X");
      local_880 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x4b52) & 1);
      local_878 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x4b53) & 1);
      Text("NavDisableHighlight: %d, NavDisableMouseHover: %d");
      local_880 = (char *)(ulong)*(uint *)(&DAT_00004b14 + local_4e0[0x52]);
      Text("NavFocusScopeId = 0x%08X");
      if (*(long *)(local_4e0[0x52] + 0x4ce8) == 0) {
        local_808 = "NULL";
      }
      else {
        local_808 = *(char **)(*(long *)(local_4e0[0x52] + 0x4ce8) + 8);
      }
      local_880 = local_808;
      Text("NavWindowingTarget: \'%s\'");
      Unindent(0.0);
      auVar79._4_4_ = extraout_var_x00123;
      auVar79._0_4_ = extraout_s0_x00120;
      auVar79._8_8_ = extraout_var_x00254;
      TreePop(auVar79,(int)pcVar140,fVar137,fVar149);
      uVar142 = extraout_s0_x00121;
      uVar144 = extraout_var_x00124;
      uVar148 = extraout_var_x00255;
    }
    if (((*(byte *)(local_4e0[0x50] + 2) & 1) != 0) || ((*(byte *)(local_4e0[0x50] + 3) & 1) != 0))
    {
      *local_4e0 = (long)(&DAT_00003fa8 + local_4e0[0x52]);
      local_458 = (undefined8 *)ImVector<ImGuiWindow*>::begin();
      local_460 = (undefined8 *)ImVector<ImGuiWindow*>::end();
      uVar142 = extraout_s0_x00122;
      uVar144 = extraout_var_x00125;
      uVar148 = extraout_var_x00256;
      for (; local_458 != local_460; local_458 = local_458 + 1) {
        local_468 = (ImGuiWindow *)*local_458;
        if (((byte)local_468[0xbf] & 1) != 0) {
          local_470 = (ImDrawList *)ImGui::GetForegroundDrawList(local_468);
          uVar145 = SUB84(pcVar140,0);
          uVar142 = extraout_s0_x00123;
          uVar144 = extraout_var_x00126;
          uVar148 = extraout_var_x00257;
          if ((*(byte *)(local_4e0[0x50] + 2) & 1) != 0) {
            auVar81._4_4_ = extraout_var_x00126;
            auVar81._0_4_ = extraout_s0_x00123;
            auVar81._8_8_ = extraout_var_x00257;
            local_480 = (float)ShowMetricsWindow(bool*)::Funcs::GetWindowRect
                                         (auVar81,uVar145,(long)local_468,
                                          *(int *)(local_4e0[0x50] + 0xc));
            uVar142 = 0x3f800000;
            uVar144 = 0;
            uVar146 = 0;
            local_47c = uVar145;
            local_478 = fVar137;
            local_474 = fVar149;
            ImDrawList::AddRect(0.0,1.0,local_470,&local_480,&local_478,0xff8000ff,0);
            pcVar140 = (char *)CONCAT44(uVar144,uVar142);
            uVar142 = extraout_s0_x00124;
            uVar144 = extraout_var_x00127;
            uVar148 = extraout_var_x00258;
          }
          if (((*(byte *)(local_4e0[0x50] + 3) & 1) != 0) &&
             ((*(uint *)(local_468 + 0x14) >> 0x18 & 1) == 0)) {
            local_880 = (char *)(long)*(short *)(local_468 + 0xd2);
            local_810 = abStack_1b0;
            ImFormatString((char *)local_810,0x20,"%d");
            fVar138 = (float)GetFontSize();
            local_820 = local_470;
            local_818 = local_468 + 0x28;
            local_830 = local_468 + 0x28;
            uVar142 = 0;
            uVar146 = 0;
            local_828 = &IStack_494;
            local_484 = fVar138;
            ImVec2::ImVec2(fVar138,fVar138,local_828);
            local_48c = operator+((float *)local_830,&local_828->field0_0x0);
            local_488 = fVar138;
            ImDrawList::AddRectFilled(0.0,local_820,(float *)local_818,&local_48c,0xff6464c8,0);
            ImDrawList::AddText(local_470,(float *)(local_468 + 0x28),-NAN,local_810,(byte *)0x0);
            pcVar140 = (char *)CONCAT44(uVar142,fVar138);
            uVar142 = extraout_s0_x00125;
            uVar144 = extraout_var_x00128;
            uVar148 = extraout_var_x00259;
          }
        }
      }
    }
    if ((*(byte *)(local_4e0[0x50] + 4) & 1) != 0) {
      local_498 = 0;
      while( true ) {
        local_834 = local_498;
        iVar132 = ImPool<ImGuiTable>::GetMapSize();
        uVar142 = extraout_s0_x00126;
        uVar144 = extraout_var_x00129;
        uVar148 = extraout_var_x00260;
        if (iVar132 <= local_834) break;
        local_4a0 = (ImGuiTable *)ImPool<ImGuiTable>::TryGetMapData((int)local_4e0[0x52] + 0x4e08);
        if ((local_4a0 != (ImGuiTable *)0x0) &&
           (*(int *)(&DAT_00003f60 + local_4e0[0x52]) + -1 <= *(int *)(local_4a0 + 0x68))) {
          local_4a8 = (ImDrawList *)
                      ImGui::GetForegroundDrawList(*(ImGuiWindow **)(local_4a0 + 0x180));
          uVar142 = SUB84(pcVar140,0);
          if (*(int *)(local_4e0[0x50] + 0x10) < 6) {
            local_4d4 = (float)ShowMetricsWindow(bool*)::Funcs::GetTableRect
                                         (local_4a0,*(int *)(local_4e0[0x50] + 0x10));
            uVar144 = 0x3f800000;
            uVar145 = 0;
            uVar146 = 0;
            local_4d0 = uVar142;
            local_4cc = fVar137;
            local_4c8 = fVar149;
            ImDrawList::AddRect(0.0,1.0,local_4a8,&local_4d4,&local_4cc,0xff8000ff,0);
            pcVar140 = (char *)CONCAT44(uVar145,uVar144);
          }
          else {
            for (local_4ac = 0; uVar142 = SUB84(pcVar140,0), local_4ac < *(int *)(local_4a0 + 0x6c);
                local_4ac = local_4ac + 1) {
              local_4bc = (float)ShowMetricsWindow(bool*)::Funcs::GetTableRect
                                           (local_4a0,*(int *)(local_4e0[0x50] + 0x10));
              local_4c0 = 0xff80ffff;
              if (*(short *)(local_4a0 + 0x20a) != local_4ac) {
                local_4c0 = 0xff8000ff;
              }
              fVar138 = 3.0;
              if (*(short *)(local_4a0 + 0x20a) != local_4ac) {
                fVar138 = 1.0;
              }
              uVar144 = 0;
              uVar146 = 0;
              local_4c4 = fVar138;
              local_4b8 = uVar142;
              local_4b4 = fVar137;
              local_4b0 = fVar149;
              ImDrawList::AddRect(0.0,fVar138,local_4a8,&local_4bc,&local_4b4,local_4c0,0);
              pcVar140 = (char *)CONCAT44(uVar144,fVar138);
            }
          }
        }
        local_498 = local_498 + 1;
      }
    }
    auVar80._4_4_ = uVar144;
    auVar80._0_4_ = uVar142;
    auVar80._8_8_ = uVar148;
    auVar113._8_8_ = uVar146;
    auVar113._0_8_ = pcVar140;
    End(auVar80,auVar113,fVar137,fVar149);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== ImGui::ShowDebugLogWindow @ 00046784 =====
/* ImGui::ShowDebugLogWindow(bool*) */

void ImGui::ShowDebugLogWindow
               (undefined1 param_1_00 [16],undefined1 param_2 [16],float param_3,float param_4,
               undefined1 *param_5)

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
  byte bVar11;
  bool bVar12;
  int iVar13;
  long lVar14;
  float fVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar16;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float fVar17;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  float extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar18;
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
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 uVar19;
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
  undefined4 uVar20;
  undefined8 uVar21;
  ImVec2 IStack_ec;
  float local_e4;
  float local_e0;
  ImVec2 IStack_dc;
  float local_d4;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined8 uStack_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  uint local_ac;
  ImGui *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ImGui *local_90;
  ImGui *local_88;
  int local_80;
  ImGuiListClipper aIStack_70 [8];
  int local_68;
  int local_64;
  undefined4 local_44;
  ImVec2 IStack_40;
  ImVec2 IStack_38;
  long local_30;
  undefined1 *local_28;
  
  fVar15 = param_2._0_4_;
  uVar20 = param_2._4_4_;
  uVar21 = param_2._8_8_;
  local_30 = _GImGui;
  local_28 = param_5;
  if ((*(uint *)(_GImGui + 0x49e8) >> 1 & 1) == 0) {
    fVar15 = (float)GetFontSize();
    fVar15 = fVar15 * 12.0;
    uVar20 = 0;
    uVar21 = 0;
    ImVec2::ImVec2(0.0,fVar15,&IStack_38);
    SetNextWindowSize(&IStack_38,4);
  }
  bVar11 = Begin((byte *)"Dear ImGui Debug Log",local_28,0);
  uVar16 = extraout_s0;
  uVar18 = extraout_var;
  uVar19 = extraout_var_11;
  if (((bVar11 & 1) == 0) ||
     (lVar14 = ImGui::GetCurrentWindow(), uVar16 = extraout_s0_00, uVar18 = extraout_var_00,
     uVar19 = extraout_var_12, 1 < *(short *)(lVar14 + 0xcc))) {
    auVar7._4_4_ = uVar18;
    auVar7._0_4_ = uVar16;
    auVar7._8_8_ = uVar19;
    auVar10._4_4_ = uVar20;
    auVar10._0_4_ = fVar15;
    auVar10._8_8_ = uVar21;
    End(auVar7,auVar10,param_3,param_4);
  }
  else {
    CheckboxFlags("All",(int *)(local_30 + 0x600c),0x7f);
    ShowDebugLogFlag((byte *)"ActiveId",1);
    ShowDebugLogFlag((byte *)"Clipper",0x10);
    ShowDebugLogFlag((byte *)"Focus",2);
    ShowDebugLogFlag((byte *)"IO",0x40);
    ShowDebugLogFlag((byte *)"Nav",8);
    ShowDebugLogFlag((byte *)"Popup",4);
    bVar11 = SmallButton((byte *)"Clear");
    if ((bVar11 & 1) != 0) {
      ImGuiTextBuffer::clear();
      ImGuiTextIndex::clear();
    }
    SameLine(0.0,-1.0);
    bVar11 = SmallButton((byte *)"Copy");
    if ((bVar11 & 1) != 0) {
      uVar21 = ImGuiTextBuffer::c_str();
      SetClipboardText(uVar21);
    }
    fVar15 = 0.0;
    ImVec2::ImVec2(0.0,0.0,&IStack_40);
    auVar2._4_4_ = extraout_var_01;
    auVar2._0_4_ = extraout_s0_01;
    auVar2._8_8_ = extraout_var_13;
    BeginChild(auVar2,fVar15,(byte *)"##log",&IStack_40,1,0xc000);
    local_44 = *(undefined4 *)(local_30 + 0x600c);
    *(uint *)(local_30 + 0x600c) = *(uint *)(local_30 + 0x600c) & 0xffffffef;
    ImGuiListClipper::ImGuiListClipper(aIStack_70);
    uVar20 = ImGuiTextIndex::size();
    ImGuiListClipper::Begin(ZEXT816(0xbf800000),fVar15,param_3,param_4,aIStack_70,uVar20);
    uVar20 = extraout_s0_02;
    uVar16 = extraout_var_02;
    uVar21 = extraout_var_14;
    while (auVar3._4_4_ = uVar16, auVar3._0_4_ = uVar20, auVar3._8_8_ = uVar21,
          bVar11 = ImGuiListClipper::Step(auVar3,fVar15,param_3,param_4,aIStack_70),
          (bVar11 & 1) != 0) {
      uVar20 = extraout_s0_03;
      uVar16 = extraout_var_03;
      uVar21 = extraout_var_15;
      for (local_80 = local_68; local_80 < local_64; local_80 = local_80 + 1) {
        pcVar1 = (char *)(local_30 + 0x6020);
        iVar13 = ImGuiTextBuffer::c_str();
        local_88 = (ImGui *)ImGuiTextIndex::get_line_begin(pcVar1,iVar13);
        pcVar1 = (char *)(local_30 + 0x6020);
        iVar13 = ImGuiTextBuffer::c_str();
        local_90 = (ImGui *)ImGuiTextIndex::get_line_end(pcVar1,iVar13);
        TextUnformatted(local_88,local_90);
        uStack_98 = *(undefined8 *)(local_30 + 0x49ac);
        local_a0 = *(undefined8 *)*(undefined1 (*) [16])(local_30 + 0x49a4);
        bVar11 = IsItemHovered(*(undefined1 (*) [16])(local_30 + 0x49a4),fVar15,param_3,param_4,0);
        uVar20 = extraout_s0_04;
        uVar16 = extraout_var_04;
        uVar21 = extraout_var_16;
        if ((bVar11 & 1) != 0) {
          for (local_a8 = local_88; local_a8 <= local_90 + -10; local_a8 = local_a8 + 1) {
            local_ac = 0;
            if ((*local_a8 == (ImGui)0x30) &&
               (((local_a8[1] == (ImGui)0x78 || (local_a8[1] == (ImGui)0x58)) &&
                (iVar13 = _sscanf((char *)(local_a8 + 2),"%X",&local_ac), uVar20 = extraout_s0_05,
                uVar16 = extraout_var_05, uVar21 = extraout_var_17, iVar13 == 1)))) {
              fVar17 = CalcTextSize(-1.0,(byte *)local_88,(byte *)local_a8,0);
              local_b4 = fVar17;
              local_b0 = fVar15;
              local_bc = CalcTextSize(-1.0,(byte *)local_a8,(byte *)(local_a8 + 10),0);
              uVar20 = 0;
              local_b8 = fVar17;
              ImVec2::ImVec2(local_b4,0.0,&IStack_dc);
              local_d4 = operator+((float *)&local_a0,&IStack_dc.field0_0x0);
              fVar17 = local_b8;
              local_d0 = uVar20;
              ImVec2::ImVec2(local_b4 + local_bc,local_b8,&IStack_ec);
              fVar15 = operator+((float *)&local_a0,&IStack_ec.field0_0x0);
              local_e4 = fVar15;
              local_e0 = fVar17;
              ImRect::ImRect((ImRect *)&local_cc,(undefined8 *)&local_d4,(undefined8 *)&local_e4);
              *(undefined8 *)(local_30 + 0x49ac) = uStack_c4;
              *(undefined8 *)(local_30 + 0x49a4) = local_cc;
              bVar12 = IsMouseHoveringRect((undefined8 *)(local_30 + 0x49a4),
                                           (undefined8 *)(local_30 + 0x49ac),1);
              uVar20 = extraout_s0_06;
              uVar16 = extraout_var_06;
              uVar21 = extraout_var_18;
              if (bVar12) {
                auVar6._4_4_ = extraout_var_06;
                auVar6._0_4_ = extraout_s0_06;
                auVar6._8_8_ = extraout_var_18;
                DebugLocateItemOnHover(auVar6,fVar15,param_3,param_4,local_ac);
                uVar20 = extraout_s0_07;
                uVar16 = extraout_var_07;
                uVar21 = extraout_var_19;
              }
              local_a8 = local_a8 + 10;
            }
          }
        }
      }
    }
    *(undefined4 *)(local_30 + 0x600c) = local_44;
    fVar15 = (float)GetScrollY();
    fVar17 = (float)GetScrollMaxY();
    uVar20 = 0;
    uVar21 = 0;
    uVar16 = extraout_var_08;
    uVar19 = extraout_var_20;
    if (fVar17 <= fVar15) {
      SetScrollHereY(1.0);
      fVar15 = extraout_s0_08;
      uVar20 = extraout_var_09;
      uVar21 = extraout_var_21;
    }
    auVar4._4_4_ = uVar20;
    auVar4._0_4_ = fVar15;
    auVar4._8_8_ = uVar21;
    auVar8._4_4_ = uVar16;
    auVar8._0_4_ = fVar17;
    auVar8._8_8_ = uVar19;
    EndChild(auVar4,auVar8,param_3,param_4);
    auVar5._4_4_ = extraout_var_10;
    auVar5._0_4_ = extraout_s0_09;
    auVar5._8_8_ = extraout_var_22;
    auVar9._4_4_ = uVar16;
    auVar9._0_4_ = fVar17;
    auVar9._8_8_ = uVar19;
    End(auVar5,auVar9,param_3,param_4);
    ImGuiListClipper::~ImGuiListClipper(aIStack_70);
  }
  return;
}

// ===== ImGui::ShowIDStackToolWindow @ 00046d90 =====
/* ImGui::ShowIDStackToolWindow(bool*) */

void ImGui::ShowIDStackToolWindow
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 *param_5)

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
  byte bVar17;
  uint uVar18;
  long lVar19;
  float fVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar21;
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
  undefined4 uVar22;
  undefined4 extraout_s0_14;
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
  undefined4 uVar23;
  undefined4 extraout_var_14;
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
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 extraout_var_29;
  undefined8 uVar24;
  undefined8 extraout_var_30;
  undefined4 uVar25;
  undefined8 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  float fVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  int local_198;
  ImVec2 IStack_188;
  int local_180;
  int local_17c;
  char *local_178;
  char *local_170;
  ImVec4 IStack_164;
  float local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 *local_148;
  ImVec2 IStack_140;
  long local_138;
  undefined1 *local_130;
  char acStack_128 [256];
  long local_28;
  
  fVar30 = param_4._0_4_;
  uVar31 = param_4._4_4_;
  uVar32 = param_4._8_8_;
  fVar27 = param_3._0_4_;
  uVar28 = param_3._4_4_;
  uVar29 = param_3._8_8_;
  fVar20 = param_2._0_4_;
  uVar25 = param_2._4_4_;
  uVar26 = param_2._8_8_;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_138 = _GImGui;
  local_130 = param_5;
  if ((*(uint *)(_GImGui + 0x49e8) >> 1 & 1) == 0) {
    fVar20 = (float)GetFontSize();
    fVar20 = fVar20 * 8.0;
    uVar25 = 0;
    uVar26 = 0;
    ImVec2::ImVec2(0.0,fVar20,&IStack_140);
    SetNextWindowSize(&IStack_140,4);
  }
  bVar17 = Begin((byte *)"Dear ImGui ID Stack Tool",local_130,0);
  uVar22 = extraout_s0;
  uVar23 = extraout_var;
  uVar24 = extraout_var_15;
  if (((bVar17 & 1) == 0) ||
     (lVar19 = ImGui::GetCurrentWindow(), uVar22 = extraout_s0_00, uVar23 = extraout_var_00,
     uVar24 = extraout_var_16, 1 < *(short *)(lVar19 + 0xcc))) {
    auVar8._4_4_ = uVar23;
    auVar8._0_4_ = uVar22;
    auVar8._8_8_ = uVar24;
    auVar14._4_4_ = uVar25;
    auVar14._0_4_ = fVar20;
    auVar14._8_8_ = uVar26;
    End(auVar8,auVar14,fVar27,fVar30);
    goto LAB_00047378;
  }
  local_148 = (undefined4 *)(local_138 + 0x6078);
  local_14c = *(undefined4 *)(ValidatePointer + local_138 + 4);
  local_150 = *(undefined4 *)(local_138 + 0x406c);
  Text("HoveredId: 0x%08X, ActiveId:  0x%08X");
  uVar25 = 0xbf800000;
  SameLine(0.0,-1.0);
  auVar1._4_4_ = extraout_var_01;
  auVar1._0_4_ = extraout_s0_01;
  auVar1._8_8_ = extraout_var_17;
  MetricsHelpMarker(auVar1,uVar25,fVar27,fVar30,
                    (ImGui *)
                    "Hover an item with the mouse to display elements of the ID Stack leading to the item\'s final ID.\nEach level of the stack correspond to a PushID() call.\nAll levels of the stack are hashed together to make the final ID of a widget (ID displayed at the bottom level of the stack).\nRead FAQ entry about the ID stack for details."
                   );
  local_154 = (float)*(double *)(&DAT_00003f58 + local_138) - (float)local_148[9];
  Checkbox(ZEXT416((uint)local_154),(float)local_148[9],(ImGui *)"Ctrl+C: copy path to clipboard",
           (byte *)(local_148 + 8));
  fVar20 = -1.0;
  uVar25 = 0;
  uVar26 = 0;
  SameLine(0.0,-1.0);
  if (local_154 < 0.0) {
LAB_00046f4c:
    ImVec4::ImVec4(&IStack_164);
  }
  else {
    fVar20 = 0.75;
    uVar25 = 0;
    uVar26 = 0;
    if (0.75 <= local_154) goto LAB_00046f4c;
    fVar21 = (float)_fmodf(local_154,0x3e800000);
    fVar20 = 0.125;
    uVar25 = 0;
    uVar26 = 0;
    if (0.125 <= fVar21) goto LAB_00046f4c;
    fVar30 = 1.0;
    uVar31 = 0;
    uVar32 = 0;
    uVar26 = 0;
    fVar20 = 1.0;
    uVar25 = 0;
    fVar27 = 0.3;
    uVar28 = 0;
    uVar29 = 0;
    ImVec4::ImVec4(1.0,1.0,0.3,1.0,&IStack_164);
  }
  TextColored((undefined8 *)&IStack_164,"*COPIED*");
  uVar22 = extraout_s0_02;
  uVar23 = extraout_var_02;
  uVar24 = extraout_var_18;
  if ((((*(byte *)(local_148 + 8) & 1) != 0) &&
      (bVar17 = IsKeyDown(0x1000), uVar22 = extraout_s0_03, uVar23 = extraout_var_03,
      uVar24 = extraout_var_19, (bVar17 & 1) != 0)) &&
     (bVar17 = IsKeyPressed(0x224,1), uVar22 = extraout_s0_04, uVar23 = extraout_var_04,
     uVar24 = extraout_var_20, (bVar17 & 1) != 0)) {
    local_148[9] = (float)*(double *)(&DAT_00003f58 + local_138);
    local_170 = *(char **)(local_138 + 0x61f0);
    local_178 = local_170 + *(int *)(local_138 + 0x61e8);
    for (local_17c = 0; local_17c < (int)local_148[4] && local_170 + 3 < local_178;
        local_17c = local_17c + 1) {
      *local_170 = '/';
      local_170 = local_170 + 1;
      StackToolFormatLevelInfo((long)local_148,local_17c,0,acStack_128,0x100);
      local_180 = 0;
      while (acStack_128[local_180] != '\0' && local_170 + 2 < local_178) {
        if (acStack_128[local_180] == '/') {
          *local_170 = '\\';
          local_170 = local_170 + 1;
        }
        *local_170 = acStack_128[local_180];
        local_180 = local_180 + 1;
        local_170 = local_170 + 1;
      }
    }
    *local_170 = '\0';
    SetClipboardText(*(undefined8 *)(local_138 + 0x61f0));
    uVar22 = extraout_s0_05;
    uVar23 = extraout_var_05;
    uVar24 = extraout_var_21;
  }
  *local_148 = *(undefined4 *)(&DAT_00003f60 + local_138);
  bVar17 = 0;
  if (0 < (int)local_148[4]) {
    fVar20 = 0.0;
    uVar25 = 0;
    uVar26 = 0;
    ImVec2::ImVec2(0.0,0.0,&IStack_188);
    bVar17 = BeginTable(0.0,fVar20,(ImGui *)"##table",3,0x780,&IStack_188);
    uVar22 = extraout_s0_06;
    uVar23 = extraout_var_06;
    uVar24 = extraout_var_22;
  }
  if ((bVar17 & 1) != 0) {
    fVar21 = CalcTextSize(-1.0,(byte *)"0xDDDDDDDD",(byte *)0x0,0);
    TableSetupColumn(fVar21,"Seed",0x10,0);
    TableSetupColumn(0.0,"PushID",8,0);
    TableSetupColumn(fVar21,"Result",0x10,0);
    auVar2._4_4_ = extraout_var_07;
    auVar2._0_4_ = extraout_s0_07;
    auVar2._8_8_ = extraout_var_23;
    auVar9._4_4_ = uVar25;
    auVar9._0_4_ = fVar20;
    auVar9._8_8_ = uVar26;
    TableHeadersRow(auVar2,auVar9,fVar27,fVar30);
    uVar22 = extraout_s0_08;
    uVar23 = extraout_var_08;
    uVar24 = extraout_var_24;
    for (local_198 = 0; local_198 < (int)local_148[4]; local_198 = local_198 + 1) {
      ImVector<ImGuiStackLevelInfo>::operator[]((int)local_148 + 0x10);
      auVar5._4_4_ = extraout_var_09;
      auVar5._0_4_ = extraout_s0_09;
      auVar5._8_8_ = extraout_var_25;
      auVar11._4_4_ = uVar25;
      auVar11._0_4_ = fVar20;
      auVar11._8_8_ = uVar26;
      TableNextColumn(auVar5,auVar11,fVar27,fVar30);
      if (0 < local_198) {
        ImVector<ImGuiStackLevelInfo>::operator[]((int)local_148 + 0x10);
      }
      Text("0x%08X");
      auVar6._4_4_ = extraout_var_10;
      auVar6._0_4_ = extraout_s0_10;
      auVar6._8_8_ = extraout_var_26;
      auVar12._4_4_ = uVar25;
      auVar12._0_4_ = fVar20;
      auVar12._8_8_ = uVar26;
      TableNextColumn(auVar6,auVar12,fVar27,fVar30);
      StackToolFormatLevelInfo
                ((long)local_148,local_198,1,*(char **)(local_138 + 0x61f0),
                 (long)*(int *)(local_138 + 0x61e8));
      TextUnformatted(*(ImGui **)(local_138 + 0x61f0),(ImGui *)0x0);
      auVar7._4_4_ = extraout_var_11;
      auVar7._0_4_ = extraout_s0_11;
      auVar7._8_8_ = extraout_var_27;
      auVar13._4_4_ = uVar25;
      auVar13._0_4_ = fVar20;
      auVar13._8_8_ = uVar26;
      TableNextColumn(auVar7,auVar13,fVar27,fVar30);
      Text("0x%08X");
      uVar22 = extraout_s0_12;
      uVar23 = extraout_var_12;
      uVar24 = extraout_var_28;
      if (local_198 == local_148[4] + -1) {
        uVar18 = GetColorU32(1.0,0x18);
        TableSetBgColor(3,uVar18,0xffffffff);
        uVar22 = extraout_s0_13;
        uVar23 = extraout_var_13;
        uVar24 = extraout_var_29;
      }
    }
    auVar3._4_4_ = uVar23;
    auVar3._0_4_ = uVar22;
    auVar3._8_8_ = uVar24;
    auVar15._4_4_ = uVar28;
    auVar15._0_4_ = fVar27;
    auVar15._8_8_ = uVar29;
    auVar16._4_4_ = uVar31;
    auVar16._0_4_ = fVar30;
    auVar16._8_8_ = uVar32;
    EndTable(auVar3,fVar20,auVar15,auVar16);
    uVar22 = extraout_s0_14;
    uVar23 = extraout_var_14;
    uVar24 = extraout_var_30;
  }
  auVar4._4_4_ = uVar23;
  auVar4._0_4_ = uVar22;
  auVar4._8_8_ = uVar24;
  auVar10._4_4_ = uVar25;
  auVar10._0_4_ = fVar20;
  auVar10._8_8_ = uVar26;
  End(auVar4,auVar10,fVar27,fVar30);
LAB_00047378:
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}

// ===== ImGui::DebugBreakClearData @ 000473a8 =====
/* ImGui::DebugBreakClearData() */

void ImGui::DebugBreakClearData(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(undefined4 *)(std::vector<ESPBox>::vector + _GImGui + 4) =
       0;
  *(undefined4 *)(lVar1 + 0x4df0) = 0;
  *(undefined4 *)(lVar1 + 0x4960) = 0;
  return;
}

// ===== MetricsHelpMarker @ 000473e8 =====
/* MetricsHelpMarker(char const*) */

void MetricsHelpMarker(undefined1 param_1_00 [16],undefined4 param_2,float param_3,float param_4,
                      ImGui *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  undefined4 uVar5;
  undefined4 extraout_s0;
  float fVar6;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 uVar7;
  undefined8 uVar8;
  
  ImGui::TextDisabled("(?)",param_1_00._0_4_);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_01;
  bVar4 = ImGui::BeginItemTooltip(auVar1,param_2,param_3,param_4);
  if ((bVar4 & 1) != 0) {
    fVar6 = (float)ImGui::GetFontSize();
    uVar5 = 0x420c0000;
    uVar7 = 0;
    uVar8 = 0;
    ImGui::PushTextWrapPos(fVar6 * 35.0);
    ImGui::TextUnformatted(param_5,(ImGui *)0x0);
    ImGui::PopTextWrapPos();
    auVar2._4_4_ = extraout_var_00;
    auVar2._0_4_ = extraout_s0_00;
    auVar2._8_8_ = extraout_var_02;
    auVar3._4_4_ = uVar7;
    auVar3._0_4_ = uVar5;
    auVar3._8_8_ = uVar8;
    ImGui::EndTooltip(auVar2,auVar3,param_3,param_4);
  }
  return;
}

// ===== ImGui::DebugStartItemPicker @ 00047448 =====
/* ImGui::DebugStartItemPicker() */

void ImGui::DebugStartItemPicker(void)

{
  *(undefined1 *)(_GImGui + 0x6045) = 1;
  return;
}

// ===== ImGui::ShowMetricsWindow(bool*)::Funcs::GetWindowRect @ 00047474 =====
/* GetWindowRect(ImGuiWindow*, int) */

undefined4
ImGui::ShowMetricsWindow(bool*)::Funcs::GetWindowRect
          (undefined1 param_1_00 [16],undefined4 param_2_00,long param_3,int param_4)

{
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  int local_2c;
  long local_28;
  undefined4 local_20 [4];
  
  local_2c = param_4;
  local_28 = param_3;
  if (param_4 == 0) {
    local_20[0] = ImGuiWindow::Rect();
  }
  else if (param_4 == 1) {
    local_20[0] = (undefined4)*(undefined8 *)(param_3 + 0x1f8);
  }
  else if (param_4 == 2) {
    local_20[0] = (undefined4)*(undefined8 *)(param_3 + 0x208);
  }
  else if (param_4 == 3) {
    local_20[0] = (undefined4)*(undefined8 *)(param_3 + 0x218);
  }
  else if (param_4 == 4) {
    local_20[0] = (undefined4)*(undefined8 *)(param_3 + 0x228);
  }
  else if (param_4 == 5) {
    local_3c = operator-((float *)(param_3 + 0x208),(float *)(param_3 + 0x8c));
    local_38 = param_2_00;
    local_34 = operator+(&local_3c,(float *)(local_28 + 0x58));
    local_30 = param_2_00;
    local_44 = operator+(&local_34,(float *)(local_28 + 0x40));
    local_40 = param_2_00;
    ImRect::ImRect((ImRect *)local_20,(undefined8 *)&local_34,(undefined8 *)&local_44);
  }
  else if (param_4 == 6) {
    local_54 = operator-((float *)(param_3 + 0x208),(float *)(param_3 + 0x8c));
    local_50 = param_2_00;
    local_4c = operator+(&local_54,(float *)(local_28 + 0x58));
    local_48 = param_2_00;
    local_5c = operator+(&local_4c,(float *)(local_28 + 0x48));
    local_58 = param_2_00;
    ImRect::ImRect((ImRect *)local_20,(undefined8 *)&local_4c,(undefined8 *)&local_5c);
  }
  else {
    if (param_4 != 7) {
      ___assert_rtn("GetWindowRect","imgui.cpp",0x3702,"0");
    }
    local_20[0] = (undefined4)*(undefined8 *)(param_3 + 600);
  }
  return local_20[0];
}

// ===== ImPool<ImGuiTable>::GetMapSize @ 000476a4 =====
/* ImPool<ImGuiTable>::GetMapSize() const */

undefined4 __thiscall ImPool<ImGuiTable>::GetMapSize(ImPool<ImGuiTable> *this)

{
  return *(undefined4 *)(this + 0x10);
}

// ===== ImPool<ImGuiTable>::TryGetMapData @ 000476bc =====
/* ImPool<ImGuiTable>::TryGetMapData(int) */

undefined8 ImPool<ImGuiTable>::TryGetMapData(int param_1)

{
  long lVar1;
  undefined8 local_18;
  
  lVar1 = ImVector<ImGuiStorage::ImGuiStoragePair>::operator[](param_1 + 0x10);
  if (*(int *)(lVar1 + 8) == -1) {
    local_18 = 0;
  }
  else {
    local_18 = ImPool<ImGuiTable>::GetByIndex(param_1);
  }
  return local_18;
}

// ===== ImGui::ShowMetricsWindow(bool*)::Funcs::GetTableRect @ 00047728 =====
/* GetTableRect(ImGuiTable*, int, int) */

undefined4 ImGui::ShowMetricsWindow(bool*)::Funcs::GetTableRect(ImGuiTable *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 local_20 [4];
  
  lVar2 = ImGui::TableGetInstanceData(param_1,(int)*(short *)(param_1 + 0x78));
  if (param_2 == 0) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0xf0);
  }
  else if (param_2 == 1) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x100);
  }
  else if (param_2 == 2) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x110);
  }
  else if (param_2 == 3) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x160);
  }
  else if (param_2 == 4) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x120);
  }
  else if (param_2 == 5) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x130);
  }
  else {
    iVar1 = (int)param_1;
    if (param_2 == 6) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect(*(float *)(lVar3 + 8),*(float *)(param_1 + 0x124),*(float *)(lVar3 + 0xc),
                     *(float *)(param_1 + 0x124) + *(float *)(lVar2 + 4),(ImRect *)local_20);
    }
    else if (param_2 == 7) {
      lVar2 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect(*(float *)(lVar2 + 0x34),*(float *)(param_1 + 0x114),*(float *)(lVar2 + 0x38),
                     *(float *)(param_1 + 0x11c),(ImRect *)local_20);
    }
    else if (param_2 == 8) {
      lVar2 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      local_20[0] = (undefined4)*(undefined8 *)(lVar2 + 0x20);
    }
    else if (param_2 == 9) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect(*(float *)(lVar3 + 0x34),*(float *)(param_1 + 0x124),*(float *)(lVar3 + 0x48),
                     *(float *)(param_1 + 0x124) + *(float *)(lVar2 + 8),(ImRect *)local_20);
    }
    else if (param_2 == 10) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect(*(float *)(lVar3 + 0x34),*(float *)(param_1 + 0x124),*(float *)(lVar3 + 0x4c),
                     *(float *)(param_1 + 0x124) + *(float *)(lVar2 + 8),(ImRect *)local_20);
    }
    else if (param_2 == 0xb) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect(*(float *)(lVar3 + 0x34),*(float *)(param_1 + 0x124),*(float *)(lVar3 + 0x40),
                     *(float *)(param_1 + 0x124) + *(float *)(lVar2 + 0xc),(ImRect *)local_20);
    }
    else {
      if (param_2 != 0xc) {
        ___assert_rtn("GetTableRect","imgui.cpp",0x36f4,"0");
      }
      lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect(*(float *)(lVar3 + 0x34),*(float *)(param_1 + 0x124) + *(float *)(lVar2 + 0xc),
                     *(float *)(lVar3 + 0x44),*(float *)(param_1 + 300),(ImRect *)local_20);
    }
  }
  return local_20[0];
}

// ===== ImGui::DebugNodeWindowsList @ 00047acc =====
/* ImGui::DebugNodeWindowsList(ImVector<ImGuiWindow*>*, char const*) */

void ImGui::DebugNodeWindowsList
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],int *param_5,byte *param_6)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar3 [16];
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [12];
  undefined4 uVar8;
  undefined4 uVar9;
  int local_24;
  
  uVar9 = param_4._4_4_;
  uVar8 = param_4._0_4_;
  uVar5 = param_2_00._4_4_;
  fVar4 = param_2_00._0_4_;
  uVar6 = param_3._0_4_;
  auVar7 = param_3._4_12_;
  bVar1 = TreeNode(param_1_00,fVar4,param_6,"%s (%d)");
  if ((bVar1 & 1) != 0) {
    local_24 = *param_5;
    auVar3 = extraout_q0;
    while (local_24 = local_24 + -1, -1 < local_24) {
      puVar2 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)param_5);
      PushID((char *)*puVar2);
      puVar2 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)param_5);
      auVar3._4_12_ = auVar7;
      auVar3._0_4_ = uVar6;
      DebugNodeWindow(extraout_q0_00,(double)CONCAT44(uVar5,fVar4),auVar3,
                      (double)CONCAT44(uVar9,uVar8),(ImGuiWindow *)*puVar2,(byte *)"Window");
      auVar3 = PopID();
    }
    TreePop(auVar3,fVar4,uVar6,uVar8);
  }
  return;
}

// ===== ImGui::ShowMetricsWindow(bool*)::Func::WindowComparerByBeginOrder @ 00047b90 =====
/* WindowComparerByBeginOrder(void const*, void const*) */

int ImGui::ShowMetricsWindow(bool*)::Func::WindowComparerByBeginOrder(long *param_1,long *param_2)

{
  return (int)*(short *)(*param_1 + 0xd2) - (int)*(short *)(*param_2 + 0xd2);
}

// ===== ImGui::DebugNodeWindowsListByBeginStackParent @ 00047bc0 =====
/* ImGui::DebugNodeWindowsListByBeginStackParent(ImGuiWindow**, int, ImGuiWindow*) */

void ImGui::DebugNodeWindowsListByBeginStackParent
               (undefined1 param_1_00 [16],double param_2_00,undefined1 param_3_00 [16],
               double param_4,long param_5,int param_6,long param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ImGuiWindow *pIVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  int local_4c;
  byte abStack_2c [20];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  for (local_4c = 0; local_4c < param_6; local_4c = local_4c + 1) {
    pIVar3 = *(ImGuiWindow **)(param_5 + (long)local_4c * 8);
    if (*(long *)(pIVar3 + 0x380) == param_7) {
      ImFormatString((char *)abStack_2c,0x14,"[%04d] Window");
      auVar1._4_4_ = extraout_var;
      auVar1._0_4_ = extraout_s0;
      auVar1._8_8_ = extraout_var_01;
      DebugNodeWindow(auVar1,param_2_00,param_3_00,param_4,pIVar3,abStack_2c);
      Indent(0.0);
      auVar2._4_4_ = extraout_var_00;
      auVar2._0_4_ = extraout_s0_00;
      auVar2._8_8_ = extraout_var_02;
      DebugNodeWindowsListByBeginStackParent
                (auVar2,param_2_00,param_3_00,param_4,param_5 + (long)local_4c * 8 + 8,
                 (param_6 - local_4c) + -1,(long)pIVar3);
      param_1_00._0_4_ = Unindent(0.0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18,param_1_00._0_4_);
}

// ===== ImGui::DebugNodeDrawList @ 00047ce4 =====
/* ImGui::DebugNodeDrawList(ImGuiWindow*, ImGuiViewportP*, ImDrawList const*, char const*) */

void ImGui::DebugNodeDrawList
               (undefined1 param_1_00 [16],double param_2_00,double param_3_00,double param_4_00,
               ImGuiWindow *param_5,undefined8 param_6,int *param_7,undefined8 param_8)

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
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float *pfVar15;
  ImDrawList *this;
  int *piVar16;
  byte bVar17;
  int iVar18;
  long lVar19;
  int *piVar20;
  undefined4 uVar21;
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
  float fVar22;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 uVar23;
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
  undefined8 uVar24;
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
  undefined8 extraout_var_39;
  undefined8 extraout_var_40;
  undefined4 uVar25;
  uint local_394;
  ImVec2 *local_378;
  float local_35c;
  ImVec2 *local_340;
  long local_338;
  ImVec2 IStack_290;
  ImVec2 *local_288;
  int local_27c;
  char *local_278;
  ImVec2 *local_270;
  uint local_264;
  int local_260;
  ImGuiListClipper aIStack_250 [8];
  int local_248;
  int local_244;
  ImVec2 IStack_224;
  int local_21c;
  float local_218;
  float local_214;
  long local_210;
  long local_208;
  byte local_1f9;
  float *local_1f8;
  float local_1f0;
  undefined4 local_1ec;
  ImDrawList *local_1e8;
  ImVec4 IStack_1e0;
  byte local_1cd;
  int local_1cc;
  long local_1c8;
  long local_1c0;
  undefined8 local_1b8;
  int *local_1b0;
  undefined8 local_1a8;
  ImGuiWindow *local_1a0;
  ImVec2 aIStack_198 [6];
  ImVec2 aIStack_168 [37];
  char acStack_3c [20];
  long local_28;
  
  uVar21 = param_1_00._0_4_;
  uVar23 = param_1_00._4_4_;
  uVar24 = param_1_00._8_8_;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_1c0 = _GImGui;
  local_1c8 = _GImGui + 0x6060;
  local_1cc = *param_7;
  local_1b8 = param_8;
  local_1b0 = param_7;
  local_1a8 = param_6;
  local_1a0 = param_5;
  if (((0 < local_1cc) &&
      (lVar19 = ImVector<ImDrawCmd>::back(), uVar21 = extraout_s0, uVar23 = extraout_var,
      uVar24 = extraout_var_20, *(int *)(lVar19 + 0x20) == 0)) &&
     (lVar19 = ImVector<ImDrawCmd>::back(), uVar21 = extraout_s0_00, uVar23 = extraout_var_00,
     uVar24 = extraout_var_21, *(long *)(lVar19 + 0x28) == 0)) {
    local_1cc = local_1cc + -1;
  }
  auVar2._4_4_ = uVar23;
  auVar2._0_4_ = uVar21;
  auVar2._8_8_ = uVar24;
  local_1cd = TreeNode(auVar2,SUB84(param_2_00,0),(char *)local_1b0,
                       "%s: \'%s\' %d vtx, %d indices, %d cmds");
  piVar16 = local_1b0;
  piVar20 = (int *)GetWindowDrawList();
  if (piVar16 == piVar20) {
    SameLine(0.0,-1.0);
    uVar25 = 0x3f800000;
    uVar23 = 0x3ecccccd;
    uVar21 = uVar23;
    ImVec4::ImVec4(1.0,0.4,0.4,1.0,&IStack_1e0);
    TextColored((undefined8 *)&IStack_1e0,"CURRENTLY APPENDING");
    if ((local_1cd & 1) != 0) {
      auVar14._4_4_ = extraout_var_01;
      auVar14._0_4_ = extraout_s0_01;
      auVar14._8_8_ = extraout_var_22;
      TreePop(auVar14,uVar23,uVar21,uVar25);
    }
  }
  else {
    local_1e8 = (ImDrawList *)ImGui::GetForegroundDrawList(local_1a0);
    uVar21 = extraout_s0_02;
    uVar23 = extraout_var_02;
    uVar24 = extraout_var_23;
    if (local_1a0 != (ImGuiWindow *)0x0) {
      auVar3._4_4_ = extraout_var_02;
      auVar3._0_4_ = extraout_s0_02;
      auVar3._8_8_ = extraout_var_23;
      bVar17 = IsItemHovered(auVar3,SUB84(param_2_00,0),SUB84(param_3_00,0),SUB84(param_4_00,0),0);
      this = local_1e8;
      uVar25 = SUB84(param_2_00,0);
      uVar21 = extraout_s0_03;
      uVar23 = extraout_var_03;
      uVar24 = extraout_var_24;
      if (((bVar17 & 1) != 0) && (local_1e8 != (ImDrawList *)0x0)) {
        pIVar1 = local_1a0 + 0x28;
        local_1f0 = operator+((float *)(local_1a0 + 0x28),(float *)(local_1a0 + 0x30));
        param_2_00 = 5.26354424712089e-315;
        local_1ec = uVar25;
        ImDrawList::AddRect(0.0,1.0,this,(float *)pIVar1,&local_1f0,0xff00ffff,0);
        uVar21 = extraout_s0_04;
        uVar23 = extraout_var_04;
        uVar24 = extraout_var_25;
      }
    }
    if ((local_1cd & 1) != 0) {
      if ((local_1a0 != (ImGuiWindow *)0x0) && (((byte)local_1a0[0xbf] & 1) == 0)) {
        TextDisabled("Warning: owning Window is inactive. This DrawList is not being rendered!");
        uVar21 = extraout_s0_05;
        uVar23 = extraout_var_05;
        uVar24 = extraout_var_26;
      }
      local_1f8 = *(float **)(local_1b0 + 2);
      while( true ) {
        if ((float *)(*(long *)(local_1b0 + 2) + (long)local_1cc * 0x38) <= local_1f8) break;
        if (*(long *)(local_1f8 + 10) == 0) {
          FormatTextureIDForDebugDisplay(acStack_3c,0x14);
          param_4_00 = (double)*local_1f8;
          param_3_00 = (double)local_1f8[1];
          param_2_00 = (double)local_1f8[2];
          ImFormatString((char *)(aIStack_198 + 6),300,
                         "DrawCmd:%5d tris, Tex %s, ClipRect (%4.0f,%4.0f)-(%4.0f,%4.0f)");
          pfVar15 = local_1f8;
          lVar19 = ImVector<ImDrawCmd>::begin();
          auVar5._4_4_ = extraout_var_07;
          auVar5._0_4_ = extraout_s0_07;
          auVar5._8_8_ = extraout_var_28;
          local_1f9 = TreeNode(auVar5,SUB84(param_2_00,0),(char *)(((long)pfVar15 - lVar19) / 0x38),
                               "%s");
          auVar6._4_4_ = extraout_var_08;
          auVar6._0_4_ = extraout_s0_08;
          auVar6._8_8_ = extraout_var_29;
          bVar17 = IsItemHovered(auVar6,SUB84(param_2_00,0),SUB84(param_3_00,0),SUB84(param_4_00,0),
                                 0);
          uVar21 = extraout_s0_09;
          uVar23 = extraout_var_09;
          uVar24 = extraout_var_30;
          if (((bVar17 & 1) != 0) &&
             ((((*(byte *)(local_1c8 + 5) & 1) != 0 || ((*(byte *)(local_1c8 + 6) & 1) != 0)) &&
              (local_1e8 != (ImDrawList *)0x0)))) {
            DebugNodeDrawCmdShowMeshAndBoundingBox
                      (local_1e8,(long)local_1b0,local_1f8,*(byte *)(local_1c8 + 5) & 1,
                       *(byte *)(local_1c8 + 6) & 1);
            uVar21 = extraout_s0_10;
            uVar23 = extraout_var_10;
            uVar24 = extraout_var_31;
          }
          if ((local_1f9 & 1) != 0) {
            if (local_1b0[4] < 1) {
              local_338 = 0;
            }
            else {
              local_338 = *(long *)(local_1b0 + 6);
            }
            local_208 = local_338;
            local_210 = *(long *)(local_1b0 + 10) + (ulong)(uint)local_1f8[6] * 0x14;
            local_214 = 0.0;
            local_218 = local_1f8[7];
            while ((uint)local_218 < (uint)((int)local_1f8[7] + (int)local_1f8[8])) {
              local_340 = aIStack_198 + 3;
              do {
                ImVec2::ImVec2(local_340);
                local_340 = local_340 + 1;
              } while (local_340 != aIStack_198 + 6);
              for (local_21c = 0; local_21c < 3; local_21c = local_21c + 1) {
                if (local_208 == 0) {
                  local_35c = local_218;
                }
                else {
                  local_35c = (float)(uint)*(ushort *)(local_208 + (ulong)(uint)local_218 * 2);
                }
                aIStack_198[(long)local_21c + 3] =
                     *(ImVec2 *)(local_210 + (ulong)(uint)local_35c * 0x14);
                local_218 = (float)((int)local_218 + 1);
              }
              fVar22 = (float)ImTriangleArea(aIStack_198 + 3,aIStack_198 + 4,aIStack_198 + 5);
              local_214 = local_214 + fVar22;
            }
            ImFormatString((char *)(aIStack_198 + 6),300,
                           "Mesh: ElemCount: %d, VtxOffset: +%d, IdxOffset: +%d, Area: ~%0.f px");
            param_2_00 = 0.0;
            ImVec2::ImVec2(0.0,0.0,&IStack_224);
            auVar7._4_4_ = extraout_var_11;
            auVar7._0_4_ = extraout_s0_11;
            auVar7._8_8_ = extraout_var_32;
            Selectable(auVar7,SUB84(param_2_00,0),(byte *)(aIStack_198 + 6),0,0,
                       &IStack_224.field0_0x0);
            auVar8._4_4_ = extraout_var_12;
            auVar8._0_4_ = extraout_s0_12;
            auVar8._8_8_ = extraout_var_33;
            bVar17 = IsItemHovered(auVar8,SUB84(param_2_00,0),SUB84(param_3_00,0),
                                   SUB84(param_4_00,0),0);
            if (((bVar17 & 1) != 0) && (local_1e8 != (ImDrawList *)0x0)) {
              DebugNodeDrawCmdShowMeshAndBoundingBox(local_1e8,(long)local_1b0,local_1f8,1,0);
            }
            ImGuiListClipper::ImGuiListClipper(aIStack_250);
            ImGuiListClipper::Begin
                      (ZEXT816(0xbf800000),SUB84(param_2_00,0),SUB84(param_3_00,0),
                       SUB84(param_4_00,0),aIStack_250,(uint)local_1f8[8] / 3);
            uVar21 = extraout_s0_13;
            uVar23 = extraout_var_13;
            uVar24 = extraout_var_34;
            while (auVar9._4_4_ = uVar23, auVar9._0_4_ = uVar21, auVar9._8_8_ = uVar24,
                  bVar17 = ImGuiListClipper::Step
                                     (auVar9,SUB84(param_2_00,0),SUB84(param_3_00,0),
                                      SUB84(param_4_00,0),aIStack_250), (bVar17 & 1) != 0) {
              local_260 = local_248;
              local_264 = (int)local_1f8[7] + local_248 * 3;
              uVar21 = extraout_s0_14;
              uVar23 = extraout_var_14;
              uVar24 = extraout_var_35;
              for (; local_260 < local_244; local_260 = local_260 + 1) {
                local_270 = aIStack_198 + 6;
                local_278 = acStack_3c;
                local_378 = aIStack_198;
                do {
                  ImVec2::ImVec2(local_378);
                  local_378 = local_378 + 1;
                } while (local_378 != aIStack_198 + 3);
                for (local_27c = 0; local_27c < 3; local_27c = local_27c + 1) {
                  if (local_208 == 0) {
                    local_394 = local_264;
                  }
                  else {
                    local_394 = (uint)*(ushort *)(local_208 + (long)(int)local_264 * 2);
                  }
                  local_288 = (ImVec2 *)(local_210 + (long)(int)local_394 * 0x14);
                  aIStack_198[local_27c] = *local_288;
                  param_4_00 = (double)local_288->field0_0x0;
                  param_3_00 = (double)local_288->field1_0x4;
                  iVar18 = ImFormatString((char *)local_270,(long)local_278 - (long)local_270,
                                          "%s %04d: pos (%8.2f,%8.2f), uv (%.6f,%.6f), col %08X\n");
                  local_270 = (ImVec2 *)((long)&local_270->field0_0x0 + (long)iVar18);
                  local_264 = local_264 + 1;
                }
                param_2_00 = 0.0;
                ImVec2::ImVec2(0.0,0.0,&IStack_290);
                auVar11._4_4_ = extraout_var_15;
                auVar11._0_4_ = extraout_s0_15;
                auVar11._8_8_ = extraout_var_36;
                Selectable(auVar11,SUB84(param_2_00,0),(byte *)(aIStack_198 + 6),0,0,
                           &IStack_290.field0_0x0);
                uVar21 = extraout_s0_16;
                uVar23 = extraout_var_16;
                uVar24 = extraout_var_37;
                if ((local_1e8 != (ImDrawList *)0x0) &&
                   (auVar12._4_4_ = extraout_var_16, auVar12._0_4_ = extraout_s0_16,
                   auVar12._8_8_ = extraout_var_37,
                   bVar17 = IsItemHovered(auVar12,SUB84(param_2_00,0),SUB84(param_3_00,0),
                                          SUB84(param_4_00,0),0), uVar21 = extraout_s0_17,
                   uVar23 = extraout_var_17, uVar24 = extraout_var_38, (bVar17 & 1) != 0)) {
                  uVar21 = *(undefined4 *)(local_1e8 + 0x30);
                  *(uint *)(local_1e8 + 0x30) = *(uint *)(local_1e8 + 0x30) & 0xfffffffe;
                  ImDrawList::AddPolyline(1.0,local_1e8,&aIStack_198[0].field0_0x0,3,0xff00ffff,1);
                  *(undefined4 *)(local_1e8 + 0x30) = uVar21;
                  uVar21 = extraout_s0_18;
                  uVar23 = extraout_var_18;
                  uVar24 = extraout_var_39;
                }
              }
            }
            auVar10._4_4_ = extraout_var_14;
            auVar10._0_4_ = extraout_s0_14;
            auVar10._8_8_ = extraout_var_35;
            TreePop(auVar10,SUB84(param_2_00,0),SUB84(param_3_00,0),SUB84(param_4_00,0));
            ImGuiListClipper::~ImGuiListClipper(aIStack_250);
            uVar21 = extraout_s0_19;
            uVar23 = extraout_var_19;
            uVar24 = extraout_var_40;
          }
        }
        else {
          auVar13._4_4_ = uVar23;
          auVar13._0_4_ = uVar21;
          auVar13._8_8_ = uVar24;
          BulletText(auVar13,SUB84(param_2_00,0),SUB84(param_3_00,0),SUB84(param_4_00,0),
                     "Callback %p, user_data %p");
          uVar21 = extraout_s0_06;
          uVar23 = extraout_var_06;
          uVar24 = extraout_var_27;
        }
        local_1f8 = local_1f8 + 0xe;
      }
      auVar4._4_4_ = uVar23;
      auVar4._0_4_ = uVar21;
      auVar4._8_8_ = uVar24;
      TreePop(auVar4,SUB84(param_2_00,0),SUB84(param_3_00,0),SUB84(param_4_00,0));
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== RenderViewportsThumbnails @ 00048810 =====
/* RenderViewportsThumbnails() */

void RenderViewportsThumbnails(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  undefined4 uVar4;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar5;
  undefined8 uVar6;
  float local_f8;
  float local_f4;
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
  ImRect aIStack_c0 [16];
  long local_b0;
  long *local_a8;
  long *local_a0;
  undefined *local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined8 local_80;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined *local_50;
  ImRect aIStack_44 [16];
  float local_34;
  long local_30;
  long local_28;
  
  local_28 = _GImGui;
  local_30 = *(long *)(_GImGui + 0x4008);
  local_34 = 0.125;
  fVar3 = 3.4028235e+38;
  uVar4 = 0xff7fffff;
  uVar6 = 0xff7fffff;
  ImRect::ImRect(3.4028235e+38,3.4028235e+38,-3.4028235e+38,-3.4028235e+38,aIStack_44);
  local_50 = &DAT_00004af8 + local_28;
  local_58 = (undefined8 *)ImVector<ImGuiViewportP*>::begin();
  local_60 = (undefined8 *)ImVector<ImGuiViewportP*>::end();
  for (; local_58 != local_60; local_58 = local_58 + 1) {
    local_68 = *local_58;
    local_78 = ImGuiViewportP::GetMainRect();
    local_70 = (undefined4)uVar6;
    local_74 = fVar3;
    local_6c = uVar4;
    ImRect::Add(aIStack_44);
  }
  local_80 = *(undefined8 *)(local_30 + 0x110);
  local_90 = operator*(local_34,(float *)aIStack_44);
  local_8c = fVar3;
  local_88 = operator-((float *)&local_80,&local_90);
  local_98 = &DAT_00004af8 + local_28;
  local_84 = fVar3;
  local_a0 = (long *)ImVector<ImGuiViewportP*>::begin();
  local_a8 = (long *)ImVector<ImGuiViewportP*>::end();
  for (; fVar5 = (float)uVar6, local_a0 != local_a8; local_a0 = local_a0 + 1) {
    local_b0 = *local_a0;
    local_d0 = operator*(local_34,(float *)(local_b0 + 4));
    local_cc = fVar3;
    local_c8 = operator+(&local_88,&local_d0);
    local_c4 = fVar3;
    local_e8 = operator+((float *)(local_b0 + 4),(float *)(local_b0 + 0xc));
    local_e4 = fVar3;
    local_e0 = operator*(local_34,&local_e8);
    local_dc = fVar3;
    local_d8 = operator+(&local_88,&local_e0);
    local_d4 = fVar3;
    ImRect::ImRect(aIStack_c0,(undefined8 *)&local_c8,(undefined8 *)&local_d8);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_01;
    ImGui::DebugRenderViewportThumbnail
              (auVar2,fVar3,(int)uVar6,uVar4,*(ImDrawList **)(local_30 + 0x2a8),local_b0,
               (float *)aIStack_c0);
  }
  local_f8 = (float)ImRect::GetSize();
  local_f4 = fVar3;
  local_f0 = operator*(local_34,&local_f8);
  auVar1._4_4_ = extraout_var_00;
  auVar1._0_4_ = local_f0;
  auVar1._8_8_ = extraout_var_02;
  local_ec = fVar3;
  ImGui::Dummy(auVar1,fVar3,fVar5,uVar4,&local_f0);
  return;
}

// ===== ImGui::DebugNodeViewport @ 00048a60 =====
/* ImGui::DebugNodeViewport(ImGuiViewportP*) */

void ImGui::DebugNodeViewport(undefined1 param_1_00 [16],float param_2,uint *param_3)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte bVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar8;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar9;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar10;
  undefined8 extraout_var_06;
  double dVar11;
  double dVar12;
  double dVar13;
  double local_90;
  char *local_88;
  char *local_80;
  char *local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  undefined1 *local_48;
  int *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  uint *local_28;
  uint local_1c;
  uint *local_18;
  
  local_18 = param_3;
  SetNextItemOpen(1,2);
  local_90 = 0.0;
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_03;
  bVar7 = TreeNode(auVar2,param_2,(byte *)"viewport0","Viewport #%d");
  if ((bVar7 & 1) != 0) {
    local_1c = *local_18;
    local_90 = (double)(float)local_18[1];
    local_88 = (char *)(double)(float)local_18[2];
    local_80 = (char *)(double)(float)local_18[3];
    local_78 = (char *)(double)(float)local_18[4];
    dVar13 = (double)(float)local_18[0x2a];
    dVar12 = (double)(float)local_18[0x2b];
    dVar11 = (double)(float)local_18[0x2c];
    local_58 = (double)(float)local_18[0x2d];
    auVar3._8_8_ = 0;
    auVar3._0_8_ = local_58;
    local_70 = dVar13;
    local_68 = dVar12;
    local_60 = dVar11;
    local_48 = (undefined1 *)&local_90;
    BulletText(auVar3,SUB84(dVar11,0),SUB84(dVar12,0),SUB84(dVar13,0),
               "Main Pos: (%.0f,%.0f), Size: (%.0f,%.0f)\nWorkArea Offset Left: %.0f Top: %.0f, Right: %.0f, Bottom: %.0f"
              );
    local_90 = (double)(ulong)*local_18;
    pcVar1 = "";
    local_88 = " IsPlatformWindow";
    if ((local_1c & 1) == 0) {
      local_88 = pcVar1;
    }
    local_80 = " IsPlatformMonitor";
    if ((local_1c & 2) == 0) {
      local_80 = pcVar1;
    }
    local_78 = " OwnedByApp";
    if ((local_1c & 4) == 0) {
      local_78 = pcVar1;
    }
    auVar4._4_4_ = extraout_var_00;
    auVar4._0_4_ = extraout_s0_00;
    auVar4._8_8_ = extraout_var_04;
    BulletText(auVar4,SUB84(dVar11,0),SUB84(dVar12,0),SUB84(dVar13,0),"Flags: 0x%04X =%s%s%s");
    local_28 = local_18 + 0x16;
    local_30 = (undefined8 *)ImVector<ImDrawList*>::begin();
    local_38 = (undefined8 *)ImVector<ImDrawList*>::end();
    uVar8 = extraout_s0_01;
    uVar9 = extraout_var_01;
    uVar10 = extraout_var_05;
    for (; local_30 != local_38; local_30 = local_30 + 1) {
      local_40 = (int *)*local_30;
      auVar6._4_4_ = uVar9;
      auVar6._0_4_ = uVar8;
      auVar6._8_8_ = uVar10;
      DebugNodeDrawList(auVar6,dVar11,dVar12,dVar13,(ImGuiWindow *)0x0,local_18,local_40,"DrawList")
      ;
      uVar8 = extraout_s0_02;
      uVar9 = extraout_var_02;
      uVar10 = extraout_var_06;
    }
    auVar5._4_4_ = uVar9;
    auVar5._0_4_ = uVar8;
    auVar5._8_8_ = uVar10;
    TreePop(auVar5,SUB84(dVar11,0),SUB84(dVar12,0),SUB84(dVar13,0));
  }
  return;
}

// ===== ImPool<ImGuiTabBar>::GetAliveCount @ 00048c3c =====
/* ImPool<ImGuiTabBar>::GetAliveCount() const */

undefined4 __thiscall ImPool<ImGuiTabBar>::GetAliveCount(ImPool<ImGuiTabBar> *this)

{
  return *(undefined4 *)(this + 0x24);
}

// ===== ImPool<ImGuiTabBar>::GetMapSize @ 00048c54 =====
/* ImPool<ImGuiTabBar>::GetMapSize() const */

undefined4 __thiscall ImPool<ImGuiTabBar>::GetMapSize(ImPool<ImGuiTabBar> *this)

{
  return *(undefined4 *)(this + 0x10);
}

// ===== ImPool<ImGuiTabBar>::TryGetMapData @ 00048c6c =====
/* ImPool<ImGuiTabBar>::TryGetMapData(int) */

undefined8 ImPool<ImGuiTabBar>::TryGetMapData(int param_1)

{
  long lVar1;
  undefined8 local_18;
  
  lVar1 = ImVector<ImGuiStorage::ImGuiStoragePair>::operator[](param_1 + 0x10);
  if (*(int *)(lVar1 + 8) == -1) {
    local_18 = 0;
  }
  else {
    local_18 = ImPool<ImGuiTabBar>::GetByIndex(param_1);
  }
  return local_18;
}

// ===== ImGui::DebugNodeTabBar @ 00048cd8 =====
/* ImGui::DebugNodeTabBar(ImGuiTabBar*, char const*) */

void ImGui::DebugNodeTabBar
               (undefined1 param_1_00 [16],double param_2_00,double param_3,undefined4 param_4,
               int *param_5,byte *param_6)

{
  size_t sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ImDrawList *pIVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  ImDrawList *this;
  char *pcVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 uVar12;
  undefined4 extraout_s0_05;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 uVar13;
  undefined4 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 uVar14;
  undefined8 extraout_var_12;
  int local_18c;
  ImVec2 IStack_188;
  ImVec2 IStack_180;
  ImVec2 IStack_178;
  ImVec2 IStack_170;
  ImDrawList *local_168;
  byte local_159;
  long local_158;
  int local_150;
  byte local_149;
  long *local_148;
  char *local_140;
  byte *local_138;
  int *local_130;
  char acStack_128 [256];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_140 = acStack_128;
  local_148 = &local_28;
  iVar9 = param_5[10];
  local_138 = param_6;
  local_130 = param_5;
  iVar8 = GetFrameCount();
  local_149 = iVar8 + -2 <= iVar9;
  iVar9 = ImFormatString(local_140,(long)local_148 - (long)local_140,"%s 0x%08X (%d tabs)%s  {");
  local_140 = local_140 + iVar9;
  for (local_150 = 0; iVar9 = local_150, iVar8 = ImMin<int>(*local_130,3), iVar9 < iVar8;
      local_150 = local_150 + 1) {
    local_158 = ImVector<ImGuiTabItem>::operator[]((int)local_130);
    pcVar11 = local_140;
    sVar1 = (long)local_148 - (long)local_140;
    TabBarGetTabName((long)local_130,local_158);
    iVar9 = ImFormatString(pcVar11,sVar1,"%s\'%s\'");
    local_140 = local_140 + iVar9;
  }
  pcVar11 = " ... }";
  if (*local_130 < 4) {
    pcVar11 = " } ";
  }
  iVar9 = ImFormatString(local_140,(long)local_148 - (long)local_140,pcVar11);
  local_140 = local_140 + iVar9;
  uVar12 = extraout_s0;
  uVar13 = extraout_var;
  uVar14 = extraout_var_06;
  if ((local_149 & 1) == 0) {
    puVar10 = (undefined8 *)GetStyleColorVec4(1);
    PushStyleColor(0,puVar10);
    uVar12 = extraout_s0_00;
    uVar13 = extraout_var_00;
    uVar14 = extraout_var_07;
  }
  auVar2._4_4_ = uVar13;
  auVar2._0_4_ = uVar12;
  auVar2._8_8_ = uVar14;
  local_159 = TreeNode(auVar2,SUB84(param_2_00,0),local_138,"%s");
  uVar12 = extraout_s0_01;
  uVar13 = extraout_var_01;
  uVar14 = extraout_var_08;
  if ((local_149 & 1) == 0) {
    PopStyleColor(1);
    uVar12 = extraout_s0_02;
    uVar13 = extraout_var_02;
    uVar14 = extraout_var_09;
  }
  if (((local_149 & 1) != 0) &&
     (auVar3._4_4_ = uVar13, auVar3._0_4_ = uVar12, auVar3._8_8_ = uVar14,
     bVar7 = IsItemHovered(auVar3,SUB84(param_2_00,0),SUB84(param_3,0),param_4,0),
     uVar12 = extraout_s0_03, uVar13 = extraout_var_03, uVar14 = extraout_var_10, (bVar7 & 1) != 0))
  {
    auVar4._4_4_ = extraout_var_03;
    auVar4._0_4_ = extraout_s0_03;
    auVar4._8_8_ = extraout_var_10;
    GetForegroundDrawList(auVar4,SUB84(param_2_00,0));
    local_168 = this;
    ImDrawList::AddRect(0.0,1.0,this,(float *)(local_130 + 0xb),(float *)(local_130 + 0xd),
                        0xff00ffff,0);
    pIVar6 = local_168;
    ImVec2::ImVec2((float)local_130[0x17],(float)local_130[0xc],&IStack_170);
    ImVec2::ImVec2((float)local_130[0x17],(float)local_130[0xe],&IStack_178);
    ImDrawList::AddLine(1.0,pIVar6,&IStack_170.field0_0x0,&IStack_178.field0_0x0,0xff00ff00);
    pIVar6 = local_168;
    ImVec2::ImVec2((float)local_130[0x18],(float)local_130[0xc],&IStack_180);
    param_2_00 = (double)(ulong)(uint)local_130[0xe];
    ImVec2::ImVec2((float)local_130[0x18],(float)local_130[0xe],&IStack_188);
    ImDrawList::AddLine(1.0,pIVar6,&IStack_180.field0_0x0,&IStack_188.field0_0x0,0xff00ff00);
    uVar12 = extraout_s0_04;
    uVar13 = extraout_var_04;
    uVar14 = extraout_var_11;
  }
  if ((local_159 & 1) != 0) {
    for (local_18c = 0; local_18c < *local_130; local_18c = local_18c + 1) {
      pcVar11 = (char *)ImVector<ImGuiTabItem>::operator[]((int)local_130);
      PushID(pcVar11);
      bVar7 = SmallButton((byte *)"<");
      if ((bVar7 & 1) != 0) {
        TabBarQueueReorder((long)local_130,(undefined4 *)pcVar11,-1);
      }
      SameLine(0.0,2.0);
      bVar7 = SmallButton((byte *)">");
      if ((bVar7 & 1) != 0) {
        TabBarQueueReorder((long)local_130,(undefined4 *)pcVar11,1);
      }
      SameLine(0.0,-1.0);
      TabBarGetTabName((long)local_130,(long)pcVar11);
      param_3 = (double)*(float *)(pcVar11 + 0x10);
      param_2_00 = (double)*(float *)(pcVar11 + 0x14);
      Text("%02d%c Tab 0x%08X \'%s\' Offset: %.2f, Width: %.2f/%.2f");
      PopID();
      uVar12 = extraout_s0_05;
      uVar13 = extraout_var_05;
      uVar14 = extraout_var_12;
    }
    auVar5._4_4_ = uVar13;
    auVar5._0_4_ = uVar12;
    auVar5._8_8_ = uVar14;
    TreePop(auVar5,SUB84(param_2_00,0),SUB84(param_3,0),param_4);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}

// ===== ImPool<ImGuiTable>::GetAliveCount @ 000491c4 =====
/* ImPool<ImGuiTable>::GetAliveCount() const */

undefined4 __thiscall ImPool<ImGuiTable>::GetAliveCount(ImPool<ImGuiTable> *this)

{
  return *(undefined4 *)(this + 0x24);
}

// ===== ImChunkStream<ImGuiWindowSettings>::size @ 000491dc =====
/* ImChunkStream<ImGuiWindowSettings>::size() const */

undefined4 __thiscall
ImChunkStream<ImGuiWindowSettings>::size(ImChunkStream<ImGuiWindowSettings> *this)

{
  return *(undefined4 *)this;
}

// ===== ImGui::DebugNodeWindowSettings @ 000491f4 =====
/* ImGui::DebugNodeWindowSettings(ImGuiWindowSettings*) */

void ImGui::DebugNodeWindowSettings(long param_1)

{
  if ((*(byte *)(param_1 + 0xf) & 1) != 0) {
    BeginDisabled(1);
  }
  ImGuiWindowSettings::GetName();
  Text("0x%08X \"%s\" Pos (%d,%d) Size (%d,%d) Collapsed=%d");
  if ((*(byte *)(param_1 + 0xf) & 1) != 0) {
    EndDisabled();
  }
  return;
}

// ===== ImChunkStream<ImGuiTableSettings>::size @ 000492c8 =====
/* ImChunkStream<ImGuiTableSettings>::size() const */

undefined4 __thiscall
ImChunkStream<ImGuiTableSettings>::size(ImChunkStream<ImGuiTableSettings> *this)

{
  return *(undefined4 *)this;
}

// ===== ImChunkStream<ImGuiTableSettings>::begin @ 000492e0 =====
/* ImChunkStream<ImGuiTableSettings>::begin() */

long __thiscall ImChunkStream<ImGuiTableSettings>::begin(ImChunkStream<ImGuiTableSettings> *this)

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

// ===== ImChunkStream<ImGuiTableSettings>::next_chunk @ 00049330 =====
/* ImChunkStream<ImGuiTableSettings>::next_chunk(ImGuiTableSettings*) */

ulong __thiscall
ImChunkStream<ImGuiTableSettings>::next_chunk(ImChunkStream<ImGuiTableSettings> *this,ulong param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong local_18;
  
  uVar3 = ImChunkStream<ImGuiTableSettings>::begin();
  bVar1 = false;
  if (uVar3 <= param_1) {
    uVar3 = ImChunkStream<ImGuiTableSettings>::end();
    bVar1 = param_1 < uVar3;
  }
  if (bVar1) {
    iVar2 = ImChunkStream<ImGuiTableSettings>::chunk_size((ImGuiTableSettings *)this);
    local_18 = param_1 + (long)iVar2;
    lVar4 = ImChunkStream<ImGuiTableSettings>::end();
    if (local_18 == lVar4 + 4U) {
      local_18 = 0;
    }
    else {
      uVar3 = ImChunkStream<ImGuiTableSettings>::end();
      if (uVar3 <= local_18) {
        ___assert_rtn("next_chunk","imgui_internal.h",0x2c8,"p < end()");
      }
    }
    return local_18;
  }
  ___assert_rtn("next_chunk","imgui_internal.h",0x2c8,"p >= begin() && p < end()");
}

// ===== ImGui::ShowMetricsWindow(bool*)::funcs::IsLegacyNativeDupe @ 00049480 =====
/* IsLegacyNativeDupe(ImGuiKey) */

bool ImGui::ShowMetricsWindow(bool*)::funcs::IsLegacyNativeDupe(int param_1)

{
  bool bVar1;
  long lVar2;
  
  bVar1 = false;
  if ((-1 < param_1) && (bVar1 = false, param_1 < 0x200)) {
    lVar2 = GetIO();
    bVar1 = *(int *)(lVar2 + 0xe8 + (long)param_1 * 4) != -1;
  }
  return bVar1;
}

// ===== ImVector<unsigned_short>::operator[] @ 000494f0 =====
/* ImVector<unsigned short>::operator[](int) */

long __thiscall ImVector<unsigned_short>::operator[](ImVector<unsigned_short> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 2;
}

// ===== GetMouseSourceName @ 00049588 =====
/* GetMouseSourceName(ImGuiMouseSource) */

char * GetMouseSourceName(uint param_1)

{
  long lVar1;
  char *local_30 [3];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_30[1] = "TouchScreen";
  local_30[0] = "Mouse";
  local_30[2] = "Pen";
  if (2 < param_1) {
    ___assert_rtn("GetMouseSourceName","imgui.cpp",0x237f,
                  "((int)(sizeof(mouse_source_names) / sizeof(*(mouse_source_names)))) == ImGuiMouseSource_COUNT && source >= 0 && source < ImGuiMouseSource_COUNT"
                 );
  }
  lVar1 = *(long *)PTR____stack_chk_guard_000e8010 - *(long *)PTR____stack_chk_guard_000e8010;
  if (lVar1 != 0) {
    ___stack_chk_fail(lVar1);
  }
  return local_30[(int)param_1];
}

// ===== ImGui::DebugLocateItemOnHover @ 00049658 =====
/* ImGui::DebugLocateItemOnHover(unsigned int) */

void ImGui::DebugLocateItemOnHover
               (undefined1 param_1_00 [16],undefined4 param_2,undefined4 param_3,float param_4,
               int param_5)

{
  float *pfVar1;
  byte bVar2;
  ImDrawList *this;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ImVec2 IStack_40;
  float local_38;
  undefined4 local_34;
  ImVec2 IStack_30;
  float local_28;
  undefined4 local_24;
  long local_20;
  int local_14;
  
  if ((param_5 != 0) &&
     (local_14 = param_5, bVar2 = IsItemHovered(param_1_00,param_2,param_3,param_4,0xa0),
     (bVar2 & 1) != 0)) {
    local_20 = _GImGui;
    DebugLocateItem(local_14);
    this = (ImDrawList *)ImGui::GetForegroundDrawList(*(ImGuiWindow **)(local_20 + 0x4008));
    pfVar1 = (float *)(local_20 + 0x49a4);
    uVar4 = 0x40400000;
    ImVec2::ImVec2(3.0,3.0,&IStack_30);
    fVar3 = operator-(pfVar1,&IStack_30.field0_0x0);
    uVar5 = 0x40400000;
    pfVar1 = (float *)(local_20 + 0x49ac);
    local_28 = fVar3;
    local_24 = uVar4;
    ImVec2::ImVec2(3.0,3.0,&IStack_40);
    local_38 = operator+(pfVar1,&IStack_40.field0_0x0);
    local_34 = uVar5;
    ImDrawList::AddRect(0.0,1.0,this,&local_28,&local_38,0xff00ff00,0);
    if (((*(byte *)(local_20 + 0x78) & 1) != 0) && (1.0 < *(float *)(local_20 + 0x4ebc))) {
      DebugBreakButtonTooltip
                (ZEXT416((uint)*(float *)(local_20 + 0x4ebc)),ZEXT816(0x3f800000),fVar3,param_4,0);
      bVar2 = IsKeyChordPressed(*(uint *)(local_20 + 0x6040));
      if ((bVar2 & 1) != 0) {
        *(undefined1 *)(local_20 + 0x603e) = 1;
      }
    }
  }
  return;
}

// ===== ImGui::DebugBreakButton @ 000497d0 =====
/* ImGui::DebugBreakButton(char const*, char const*) */

byte ImGui::DebugBreakButton
               (undefined1 param_1_00 [16],float param_2_00,undefined1 param_3 [16],float param_4,
               byte *param_5,undefined8 param_6)

{
  ImGuiWindow *pIVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte bVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar11;
  undefined4 extraout_s0_04;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar12;
  undefined4 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 uVar13;
  undefined8 extraout_var_10;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  float fVar18;
  float local_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  ImVec4 local_b0;
  undefined8 local_a0;
  undefined8 auStack_98 [2];
  byte local_86;
  byte local_85;
  float local_84;
  float local_80;
  ImVec2 local_7c;
  float local_74 [2];
  ImVec2 IStack_6c;
  ImVec2 IStack_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  uint local_4c;
  long local_48;
  ImGuiWindow *local_40;
  undefined8 local_38;
  byte *local_30;
  byte local_21;
  
  local_38 = param_6;
  local_30 = param_5;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    local_48 = _GImGui;
    local_4c = ImGuiWindow::GetID(local_40,local_30,0);
    local_54 = CalcTextSize(-1.0,local_30,(byte *)0x0,1);
    pIVar1 = local_40 + 0x110;
    fVar14 = *(float *)(local_40 + 0x148);
    local_50 = param_2_00;
    ImVec2::ImVec2(0.0,fVar14,&IStack_64);
    local_5c = operator+((float *)pIVar1,&IStack_64.field0_0x0);
    uVar16 = 0;
    uVar17 = 0;
    fVar15 = local_50;
    fVar18 = local_54;
    local_58 = fVar14;
    ImVec2::ImVec2(local_54 + *(float *)(&DAT_0000392c + local_48) * 2.0,local_50,&IStack_6c);
    local_84 = operator+(&local_5c,&IStack_6c.field0_0x0);
    local_80 = fVar15;
    ImRect::ImRect((ImRect *)&local_7c,(undefined8 *)&local_5c,(undefined8 *)&local_84);
    ItemSize(0.0,&IStack_6c.field0_0x0);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_05;
    bVar7 = ItemAdd(auVar2,fVar15,fVar18,param_4,(ImRect *)&local_7c,local_4c,(ImRect *)0x0,0);
    if ((bVar7 & 1) == 0) {
      local_21 = 0;
    }
    else {
      auVar3._4_4_ = extraout_var_00;
      auVar3._0_4_ = extraout_s0_00;
      auVar3._8_8_ = extraout_var_06;
      local_85 = ItemHoverable(auVar3,fVar15,&local_7c.field0_0x0,local_4c,
                               *(uint *)(local_48 + 0x496c));
      local_86 = false;
      uVar11 = extraout_s0_01;
      uVar12 = extraout_var_01;
      uVar13 = extraout_var_07;
      if ((local_85 & 1) != 0) {
        bVar7 = IsKeyChordPressed(*(uint *)(local_48 + 0x6040));
        local_86 = true;
        uVar11 = extraout_s0_02;
        uVar12 = extraout_var_02;
        uVar13 = extraout_var_08;
        if ((bVar7 & 1) == 0) {
          bVar7 = IsMouseClicked(0,0);
          local_86 = true;
          uVar11 = extraout_s0_03;
          uVar12 = extraout_var_03;
          uVar13 = extraout_var_09;
          if ((bVar7 & 1) == 0) {
            local_86 = *(uint *)(&DAT_00004b18 + local_48) == local_4c;
          }
        }
      }
      auVar4._4_4_ = uVar12;
      auVar4._0_4_ = uVar11;
      auVar4._8_8_ = uVar13;
      auVar6._4_4_ = uVar16;
      auVar6._0_4_ = fVar15;
      auVar6._8_8_ = uVar17;
      DebugBreakButtonTooltip(auVar4,auVar6,fVar18,param_4,0);
      iVar10 = 0x16;
      if ((local_85 & 1) == 0) {
        iVar10 = 0x15;
      }
      puVar9 = (undefined8 *)GetStyleColorVec4(iVar10);
      auStack_98[0] = puVar9[1];
      local_a0 = *puVar9;
      ImVec4::ImVec4(&local_b0);
      ColorConvertRGBtoHSV
                ((float)local_a0,local_a0._4_4_,(float)auStack_98[0],&local_b0.field0_0x0,
                 &local_b0.field1_0x4,&local_b0.field2_0x8);
      ColorConvertHSVtoRGB
                (local_b0.field0_0x0 + 0.2,local_b0.field1_0x4,local_b0.field2_0x8,
                 (float *)&local_a0,(float *)((long)&local_a0 + 4),(float *)auStack_98);
      RenderNavHighlight(&local_7c,local_4c,1);
      uVar8 = GetColorU32(&local_a0);
      local_b8 = local_7c.field0_0x0;
      fStack_b4 = local_7c.field1_0x4;
      local_c0 = local_74[0];
      uStack_bc = local_74[1];
      RenderFrame(local_b8,fStack_b4,local_c0,uStack_bc,*(float *)(&DAT_00003934 + local_48),uVar8,1
                 );
      auVar5._4_4_ = extraout_var_04;
      auVar5._0_4_ = extraout_s0_04;
      auVar5._8_8_ = extraout_var_10;
      RenderTextClipped(auVar5,fStack_b4,&local_7c.field0_0x0,local_74,local_30,(char *)0x0,
                        (undefined8 *)&local_54,(float *)(&UNK_00003990 + local_48),
                        &local_7c.field0_0x0);
      local_21 = local_86 & 1;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}

// ===== GetInputSourceName @ 00049b0c =====
/* GetInputSourceName(ImGuiInputSource) */

undefined8 GetInputSourceName(uint param_1)

{
  undefined8 auStack_40 [5];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  _memcpy(auStack_40,&PTR_s_None_000ea090,0x28);
  if (4 < param_1) {
    ___assert_rtn("GetInputSourceName","imgui.cpp",0x2379,
                  "((int)(sizeof(input_source_names) / sizeof(*(input_source_names)))) == ImGuiInputSource_COUNT && source >= 0 && source < ImGuiInputSource_COUNT"
                 );
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return auStack_40[param_1];
}

// ===== ImGui::GetForegroundDrawList @ 00049bdc =====
/* ImGui::GetForegroundDrawList(ImGuiWindow*) */

void ImGui::GetForegroundDrawList(undefined1 param_1 [16],undefined4 param_2)

{
  GetForegroundDrawList(param_1,param_2);
  return;
}

// ===== ImGui::DebugBreakButtonTooltip @ 00049bfc =====
/* ImGui::DebugBreakButtonTooltip(bool, char const*) */

void ImGui::DebugBreakButtonTooltip
               (undefined1 param_1_00 [16],undefined1 param_2 [16],float param_3,float param_4,
               byte param_5)

{
  ImGui *pIVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined1 auVar7 [12];
  
  uVar6 = param_2._0_4_;
  auVar7 = param_2._4_12_;
  bVar3 = BeginItemTooltip(param_1_00,uVar6,param_3,param_4);
  if ((bVar3 & 1) != 0) {
    auVar4 = Text("To call IM_DEBUG_BREAK() %s:");
    auVar5._4_12_ = auVar7;
    auVar5._0_4_ = uVar6;
    Separator(auVar4,auVar5,param_3,param_4);
    pIVar1 = (ImGui *)"- Press \'Pause/Break\' on keyboard.";
    if ((param_5 & 1) == 0) {
      pIVar1 = (ImGui *)
               "- Press \'Pause/Break\' on keyboard.\n- or Click (may alter focus/active id).\n- or navigate using keyboard and press space."
      ;
    }
    auVar5 = TextUnformatted(pIVar1,(ImGui *)0x0);
    auVar4._4_12_ = auVar7;
    auVar4._0_4_ = uVar6;
    Separator(auVar5,auVar4,param_3,param_4);
    auVar5 = TextUnformatted((ImGui *)
                             "Choose one way that doesn\'t interfere with what you are trying to debug!\nYou need a debugger attached or this will crash!"
                             ,(ImGui *)0x0);
    auVar2._4_12_ = auVar7;
    auVar2._0_4_ = uVar6;
    EndTooltip(auVar5,auVar2,param_3,param_4);
  }
  return;
}

// ===== ImGui::DebugNodeColumns @ 00049c90 =====
/* ImGui::DebugNodeColumns(ImGuiOldColumns*) */

void ImGui::DebugNodeColumns
               (undefined1 param_1_00 [16],float param_2,undefined1 param_3 [16],undefined4 param_4,
               uint *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  float *pfVar5;
  undefined4 extraout_s0;
  undefined4 uVar6;
  float fVar7;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 uVar8;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar9;
  undefined8 extraout_var_02;
  double dVar10;
  float fVar11;
  float *local_28;
  
  bVar4 = TreeNode(param_1_00,param_2,(char *)(ulong)*param_5,
                   "Columns Id: 0x%08X, Count: %d, Flags: 0x%04X",param_3._0_4_);
  if ((bVar4 & 1) != 0) {
    fVar11 = SUB84((double)((float)param_5[6] - (float)param_5[5]),0);
    dVar10 = (double)(float)param_5[5];
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (double)(float)param_5[6];
    BulletText(auVar1,SUB84(dVar10,0),fVar11,param_4,"Width: %.1f (MinX: %.1f, MaxX: %.1f)");
    local_28 = (float *)ImVector<ImGuiOldColumnData>::begin();
    pfVar5 = (float *)ImVector<ImGuiOldColumnData>::end();
    uVar6 = extraout_s0;
    uVar8 = extraout_var;
    uVar9 = extraout_var_01;
    for (; local_28 != pfVar5; local_28 = local_28 + 7) {
      ImVector<ImGuiOldColumnData>::index_from_ptr((ImGuiOldColumnData *)(param_5 + 0x18));
      dVar10 = (double)*local_28;
      fVar7 = GetColumnOffsetFromNorm(*local_28,(long)param_5);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = (double)fVar7;
      BulletText(auVar3,SUB84(dVar10,0),fVar11,param_4,"Column %02d: OffsetNorm %.3f (= %.1f px)");
      uVar6 = extraout_s0_00;
      uVar8 = extraout_var_00;
      uVar9 = extraout_var_02;
    }
    auVar2._4_4_ = uVar8;
    auVar2._0_4_ = uVar6;
    auVar2._8_8_ = uVar9;
    TreePop(auVar2,SUB84(dVar10,0),fVar11,param_4);
  }
  return;
}

// ===== ImVector<ImGuiOldColumnData>::begin @ 00049e0c =====
/* ImVector<ImGuiOldColumnData>::begin() */

undefined8 __thiscall ImVector<ImGuiOldColumnData>::begin(ImVector<ImGuiOldColumnData> *this)

{
  return *(undefined8 *)(this + 8);
}

// ===== ImVector<ImGuiOldColumnData>::end @ 00049e24 =====
/* ImVector<ImGuiOldColumnData>::end() */

long __thiscall ImVector<ImGuiOldColumnData>::end(ImVector<ImGuiOldColumnData> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x1c;
}

// ===== ImVector<ImGuiOldColumnData>::index_from_ptr @ 00049e4c =====
/* ImVector<ImGuiOldColumnData>::index_from_ptr(ImGuiOldColumnData const*) const */

long __thiscall
ImVector<ImGuiOldColumnData>::index_from_ptr(ImVector<ImGuiOldColumnData> *this,ulong param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar1 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0x1c);
  }
  if (bVar1) {
    return (long)(param_1 - *(long *)(this + 8)) / 0x1c;
  }
  ___assert_rtn("index_from_ptr","imgui.h",0x7a7,"it >= Data && it < Data + Size");
}

// ===== ImVector<ImDrawCmd>::back @ 00049f10 =====
/* ImVector<ImDrawCmd>::back() const */

long __thiscall ImVector<ImDrawCmd>::back(ImVector<ImDrawCmd> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("back","imgui.h",0x78f,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
}

// ===== FormatTextureIDForDebugDisplay @ 00049f80 =====
/* FormatTextureIDForDebugDisplay(char*, int, void*) */

int FormatTextureIDForDebugDisplay(char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = ImFormatString(param_1,(long)param_2,"0x%p");
  return iVar1;
}

// ===== ImVector<ImDrawCmd>::begin @ 00049fc4 =====
/* ImVector<ImDrawCmd>::begin() const */

undefined8 __thiscall ImVector<ImDrawCmd>::begin(ImVector<ImDrawCmd> *this)

{
  return *(undefined8 *)(this + 8);
}

// ===== ImGui::DebugNodeDrawCmdShowMeshAndBoundingBox @ 00049fdc =====
/* ImGui::DebugNodeDrawCmdShowMeshAndBoundingBox(ImDrawList*, ImDrawList const*, ImDrawCmd const*,
   bool, bool) */

void ImGui::DebugNodeDrawCmdShowMeshAndBoundingBox
               (ImDrawList *param_1,long param_2,float *param_3,byte param_4,byte param_5)

{
  byte bVar1;
  ImDrawList *pIVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float local_ec;
  ImVec2 *local_d0;
  long local_c8;
  float local_bc;
  undefined4 local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  int local_9c;
  long local_98;
  long local_90;
  float local_88;
  float local_84;
  undefined4 local_80;
  ImVec2 IStack_7c;
  float afStack_74 [2];
  ImRect aIStack_6c [8];
  float afStack_64 [2];
  byte local_5a;
  byte local_59;
  float *local_58;
  long local_50;
  ImDrawList *local_48;
  ImVec2 aIStack_40 [4];
  
  aIStack_40[3] = *(ImVec2 *)PTR____stack_chk_guard_000e8010;
  bVar1 = 1;
  if ((param_4 & 1) == 0) {
    bVar1 = param_5;
  }
  local_5a = param_5;
  local_59 = param_4;
  local_58 = param_3;
  local_50 = param_2;
  local_48 = param_1;
  if ((bVar1 & 1) == 0) {
    ___assert_rtn("DebugNodeDrawCmdShowMeshAndBoundingBox","imgui.cpp",0x399a,
                  "show_mesh || show_aabb");
  }
  ImRect::ImRect(aIStack_6c,param_3);
  uVar3 = 0x7f7fffff;
  ImRect::ImRect(3.4028235e+38,3.4028235e+38,-3.4028235e+38,-3.4028235e+38,(ImRect *)&IStack_7c);
  local_80 = *(undefined4 *)(local_48 + 0x30);
  *(uint *)(local_48 + 0x30) = *(uint *)(local_48 + 0x30) & 0xfffffffe;
  local_84 = local_58[7];
  local_88 = (float)((int)local_58[7] + (int)local_58[8]);
  while (pIVar2 = local_48, (uint)local_84 < (uint)local_88) {
    if (*(int *)(local_50 + 0x10) < 1) {
      local_c8 = 0;
    }
    else {
      local_c8 = *(long *)(local_50 + 0x18);
    }
    local_90 = local_c8;
    local_98 = *(long *)(local_50 + 0x28) + (ulong)(uint)local_58[6] * 0x14;
    local_d0 = aIStack_40;
    do {
      ImVec2::ImVec2(local_d0);
      local_d0 = local_d0 + 1;
    } while (local_d0 != aIStack_40 + 3);
    for (local_9c = 0; local_9c < 3; local_9c = local_9c + 1) {
      if (local_90 == 0) {
        local_ec = local_84;
      }
      else {
        local_ec = (float)(uint)*(ushort *)(local_90 + (ulong)(uint)local_84 * 2);
      }
      aIStack_40[local_9c] = *(ImVec2 *)(local_98 + (ulong)(uint)local_ec * 0x14);
      ImRect::Add(&IStack_7c);
      local_84 = (float)((int)local_84 + 1);
    }
    if ((local_59 & 1) != 0) {
      ImDrawList::AddPolyline(1.0,local_48,&aIStack_40[0].field0_0x0,3,0xff00ffff,1);
    }
  }
  if ((local_5a & 1) != 0) {
    local_a4 = ImTrunc((float *)aIStack_6c);
    local_a0 = uVar3;
    local_ac = ImTrunc(afStack_64);
    uVar4 = 0x3f800000;
    local_a8 = uVar3;
    ImDrawList::AddRect(0.0,1.0,pIVar2,&local_a4,&local_ac,0xffff00ff,0);
    pIVar2 = local_48;
    local_b4 = ImTrunc(&IStack_7c.field0_0x0);
    local_b0 = uVar4;
    local_bc = ImTrunc(afStack_74);
    local_b8 = uVar4;
    ImDrawList::AddRect(0.0,1.0,pIVar2,&local_b4,&local_bc,0xffffff00,0);
  }
  *(undefined4 *)(local_48 + 0x30) = local_80;
  if (*(long *)PTR____stack_chk_guard_000e8010 - (long)aIStack_40[3] == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - (long)aIStack_40[3]);
}

// ===== ImTriangleArea @ 0004a350 =====
/* ImTriangleArea(ImVec2 const&, ImVec2 const&, ImVec2 const&) */

float ImTriangleArea(float *param_1,float *param_2,float *param_3)

{
  return ABS(*param_2 * (param_3[1] - param_1[1]) + (param_2[1] - param_3[1]) * *param_1 +
             (param_1[1] - param_2[1]) * *param_3) * 0.5;
}

// ===== ImRect::Add @ 0004a3d4 =====
/* ImRect::Add(ImVec2 const&) */

void __thiscall ImRect::Add(ImRect *this,float *param_1)

{
  if (*param_1 < *(float *)this) {
    *(float *)this = *param_1;
  }
  if (param_1[1] < *(float *)(this + 4)) {
    *(float *)(this + 4) = param_1[1];
  }
  if (*(float *)(this + 8) < *param_1) {
    *(float *)(this + 8) = *param_1;
  }
  if (*(float *)(this + 0xc) < param_1[1]) {
    *(float *)(this + 0xc) = param_1[1];
  }
  return;
}

// ===== ImGui::DebugNodeFontGlyph @ 0004a4ac =====
/* ImGui::DebugNodeFontGlyph(ImFont*, ImFontGlyph const*) */

void ImGui::DebugNodeFontGlyph
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2._8_8_;
  uVar3 = param_2._0_8_;
  Text("Codepoint: U+%04X",param_1._0_4_);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_00;
  auVar2._8_8_ = uVar4;
  auVar2._0_8_ = uVar3;
  Separator(auVar1,auVar2,param_3,param_4);
  Text("Visible: %d");
  Text("AdvanceX: %.1f");
  Text("Pos: (%.2f,%.2f)->(%.2f,%.2f)");
  Text("UV: (%.3f,%.3f)->(%.3f,%.3f)");
  return;
}

// ===== ImGui::DebugNodeStorage @ 0004a5dc =====
/* ImGui::DebugNodeStorage(ImGuiStorage*, char const*) */

void ImGui::DebugNodeStorage
               (undefined1 param_1 [16],float param_2_00,float param_3,undefined4 param_4,
               undefined8 param_5,byte *param_6)

{
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 extraout_q0 [16];
  long local_30;
  
  auVar3 = ImVector<ImGuiStorage::ImGuiStoragePair>::size_in_bytes();
  bVar1 = TreeNode(auVar3,param_2_00,param_6,"%s: %d entries, %d bytes");
  if ((bVar1 & 1) != 0) {
    local_30 = ImVector<ImGuiStorage::ImGuiStoragePair>::begin();
    lVar2 = ImVector<ImGuiStorage::ImGuiStoragePair>::end();
    auVar3 = extraout_q0;
    for (; local_30 != lVar2; local_30 = local_30 + 0x10) {
      auVar3 = BulletText(auVar3,param_2_00,param_3,param_4,"Key 0x%08X Value { i: %d }");
    }
    TreePop(auVar3,param_2_00,param_3,param_4);
  }
  return;
}

// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::size_in_bytes @ 0004a6e4 =====
/* ImVector<ImGuiStorage::ImGuiStoragePair>::size_in_bytes() const */

int __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::size_in_bytes
          (ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  return *(int *)this << 4;
}

// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::begin @ 0004a700 =====
/* ImVector<ImGuiStorage::ImGuiStoragePair>::begin() */

undefined8 __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::begin(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  return *(undefined8 *)(this + 8);
}

// ===== ImVector<ImGuiTabItem>::operator[] @ 0004a718 =====
/* ImVector<ImGuiTabItem>::operator[](int) */

long __thiscall ImVector<ImGuiTabItem>::operator[](ImVector<ImGuiTabItem> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x2c;
}

// ===== ImGui::DebugNodeWindow @ 0004a7b8 =====
/* ImGui::DebugNodeWindow(ImGuiWindow*, char const*) */

void ImGui::DebugNodeWindow
               (undefined1 param_1_00 [16],double param_2_00,undefined1 param_3 [16],double param_4,
               ImGuiWindow *param_5,byte *param_6)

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
  byte bVar30;
  undefined8 *puVar31;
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
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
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
  undefined8 uVar32;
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
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  undefined4 uVar37;
  double dVar36;
  undefined8 uVar38;
  float fVar39;
  undefined4 uVar41;
  double dVar40;
  undefined8 uVar42;
  byte *pbVar43;
  undefined8 uVar44;
  byte *local_160;
  char *local_158;
  byte *local_150;
  char *local_148;
  char *local_140;
  char *local_138;
  char *local_130;
  char *local_128;
  char *local_120;
  char *local_118;
  char *local_108;
  uint local_100;
  float local_fc;
  double local_f8;
  float local_ec;
  byte *local_e8;
  uint local_dc;
  undefined1 *local_d8;
  undefined1 *local_d0;
  char *local_c8;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  ImDrawList *local_b0;
  ImGuiWindow *local_a8;
  uint *local_a0;
  uint *local_98;
  uint *local_90;
  ImGuiWindow *local_88;
  uint local_7c;
  ImGuiWindow *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  uint local_54;
  uint local_50;
  float local_4c;
  undefined4 local_48;
  byte local_41;
  uint local_40;
  byte local_39;
  long local_38;
  byte *local_30;
  ImGuiWindow *local_28;
  
  fVar35 = param_3._0_4_;
  uVar41 = param_3._4_4_;
  uVar42 = param_3._8_8_;
  uVar34 = param_1_00._0_4_;
  uVar37 = param_1_00._4_4_;
  uVar38 = param_1_00._8_8_;
  local_30 = param_6;
  local_28 = param_5;
  if (param_5 == (ImGuiWindow *)0x0) {
    local_160 = param_6;
    BulletText(param_1_00,SUB84(param_2_00,0),fVar35,SUB84(param_4,0),"%s: NULL");
  }
  else {
    local_38 = _GImGui;
    local_39 = (byte)param_5[0xbf] & 1;
    local_40 = (uint)(param_5 == *(ImGuiWindow **)(&DAT_00004b08 + _GImGui));
    if (local_39 == 0) {
      puVar31 = (undefined8 *)GetStyleColorVec4(1);
      PushStyleColor(0,puVar31);
      uVar34 = extraout_s0;
      uVar37 = extraout_var;
      uVar38 = extraout_var_23;
    }
    local_158 = *(char **)(local_28 + 8);
    local_150 = (byte *)"";
    if ((local_39 & 1) == 0) {
      local_150 = (byte *)" *Inactive*";
    }
    local_160 = local_30;
    auVar2._4_4_ = uVar37;
    auVar2._0_4_ = uVar34;
    auVar2._8_8_ = uVar38;
    local_41 = TreeNodeEx(auVar2,SUB84(param_2_00,0),local_30,local_40,"%s \'%s\'%s");
    uVar34 = extraout_s0_00;
    uVar37 = extraout_var_00;
    uVar38 = extraout_var_24;
    if ((local_39 & 1) == 0) {
      PopStyleColor(1);
      uVar34 = extraout_s0_01;
      uVar37 = extraout_var_01;
      uVar38 = extraout_var_25;
    }
    auVar3._4_4_ = uVar37;
    auVar3._0_4_ = uVar34;
    auVar3._8_8_ = uVar38;
    bVar30 = IsItemHovered(auVar3,SUB84(param_2_00,0),fVar35,SUB84(param_4,0),0);
    uVar33 = SUB84(param_2_00,0);
    uVar34 = extraout_s0_02;
    uVar37 = extraout_var_02;
    uVar38 = extraout_var_26;
    if (((bVar30 & 1) != 0) && ((local_39 & 1) != 0)) {
      local_b0 = (ImDrawList *)ImGui::GetForegroundDrawList(local_28);
      local_a8 = local_28 + 0x28;
      local_4c = operator+((float *)(local_28 + 0x28),(float *)(local_28 + 0x30));
      uVar34 = 0x3f800000;
      uVar37 = 0;
      local_48 = uVar33;
      ImDrawList::AddRect(0.0,1.0,local_b0,(float *)local_a8,&local_4c,0xff00ffff,0);
      param_2_00 = (double)CONCAT44(uVar37,uVar34);
      uVar34 = extraout_s0_03;
      uVar37 = extraout_var_03;
      uVar38 = extraout_var_27;
    }
    if ((local_41 & 1) != 0) {
      if (((byte)local_28[0x3f4] & 1) != 0) {
        TextDisabled("Note: some memory buffers have been compacted/freed.");
        uVar34 = extraout_s0_04;
        uVar37 = extraout_var_04;
        uVar38 = extraout_var_28;
      }
      if (((*(byte *)(local_38 + 0x78) & 1) != 0) &&
         (auVar4._4_4_ = uVar37, auVar4._0_4_ = uVar34, auVar4._8_8_ = uVar38,
         auVar24._4_4_ = uVar41, auVar24._0_4_ = fVar35, auVar24._8_8_ = uVar42,
         bVar30 = DebugBreakButton(auVar4,SUB84(param_2_00,0),auVar24,SUB84(param_4,0),
                                   (byte *)"**DebugBreak**","in Begin()"), uVar34 = extraout_s0_05,
         uVar37 = extraout_var_05, uVar38 = extraout_var_29, (bVar30 & 1) != 0)) {
        *(undefined4 *)
         (std::vector<ESPBox>::vector + local_38 + 4) =
             *(undefined4 *)(local_28 + 0x10);
      }
      local_50 = *(uint *)(local_28 + 0x14);
      auVar5._4_4_ = uVar37;
      auVar5._0_4_ = uVar34;
      auVar5._8_8_ = uVar38;
      DebugNodeDrawList(auVar5,param_2_00,(double)CONCAT44(uVar41,fVar35),param_4,local_28,
                        *(undefined8 *)(local_28 + 0x20),*(int **)(local_28 + 0x2a8),"DrawList");
      local_160 = (byte *)(double)*(float *)(local_28 + 0x28);
      local_158 = (char *)(double)*(float *)(local_28 + 0x2c);
      local_150 = (byte *)(double)*(float *)(local_28 + 0x30);
      local_148 = (char *)(double)*(float *)(local_28 + 0x34);
      local_140 = (char *)(double)*(float *)(local_28 + 0x40);
      uVar34 = SUB84(local_140,0);
      local_138 = (char *)(double)*(float *)(local_28 + 0x44);
      fVar39 = SUB84(local_138,0);
      local_130 = (char *)(double)*(float *)(local_28 + 0x48);
      fVar35 = SUB84(local_130,0);
      local_128 = (char *)(double)*(float *)(local_28 + 0x4c);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = local_128;
      local_d8 = (undefined1 *)&local_160;
      BulletText(auVar6,fVar35,fVar39,uVar34,
                 "Pos: (%.1f,%.1f), Size: (%.1f,%.1f), ContentSize (%.1f,%.1f) Ideal (%.1f,%.1f)");
      local_160 = (byte *)(ulong)local_50;
      pcVar1 = "";
      local_c8 = "";
      local_158 = "Child ";
      if ((local_50 & 0x1000000) == 0) {
        local_158 = pcVar1;
      }
      local_150 = (byte *)"Tooltip ";
      if ((local_50 & 0x2000000) == 0) {
        local_150 = (byte *)pcVar1;
      }
      local_148 = "Popup ";
      if ((local_50 & 0x4000000) == 0) {
        local_148 = pcVar1;
      }
      local_140 = "Modal ";
      if ((local_50 & 0x8000000) == 0) {
        local_140 = pcVar1;
      }
      local_138 = "ChildMenu ";
      if ((local_50 & 0x10000000) == 0) {
        local_138 = pcVar1;
      }
      local_130 = "NoSavedSettings ";
      if ((local_50 & 0x100) == 0) {
        local_130 = pcVar1;
      }
      local_128 = "NoMouseInputs";
      if ((local_50 & 0x200) == 0) {
        local_128 = pcVar1;
      }
      local_120 = "NoNavInputs";
      if ((local_50 & 0x10000) == 0) {
        local_120 = pcVar1;
      }
      local_118 = "AlwaysAutoResize";
      if ((local_50 & 0x40) == 0) {
        local_118 = pcVar1;
      }
      auVar7._4_4_ = extraout_var_06;
      auVar7._0_4_ = extraout_s0_06;
      auVar7._8_8_ = extraout_var_30;
      local_d0 = (undefined1 *)&local_160;
      BulletText(auVar7,fVar35,fVar39,uVar34,"Flags: 0x%08X (%s%s%s%s%s%s%s%s%s..)",
                 (ulong)(local_50 & 0x40));
      pbVar43 = (byte *)(double)*(float *)(local_28 + 0x8c);
      uVar44 = 0;
      dVar40 = (double)*(float *)(local_28 + 0x94);
      uVar42 = 0;
      dVar36 = (double)*(float *)(local_28 + 0x90);
      uVar38 = 0;
      local_148 = (char *)(double)*(float *)(local_28 + 0x98);
      local_140 = "X";
      if (((byte)local_28[0xbc] & 1) == 0) {
        local_140 = local_c8;
      }
      local_138 = "Y";
      if (((byte)local_28[0xbd] & 1) == 0) {
        local_138 = local_c8;
      }
      auVar8._8_8_ = 0;
      auVar8._0_8_ = local_148;
      local_160 = pbVar43;
      local_158 = (char *)dVar40;
      local_150 = (byte *)dVar36;
      BulletText(auVar8,SUB84(dVar36,0),SUB84(dVar40,0),(int)pbVar43,
                 "Scroll: (%.2f/%.2f,%.2f/%.2f) Scrollbar:%s%s");
      local_bc = (uint)(byte)local_28[0xbe];
      local_b8 = (uint)(byte)local_28[0xbf];
      local_b4 = (uint)(byte)local_28[0xc0];
      if ((((byte)local_28[0xbe] & 1) == 0) && (((byte)local_28[0xbf] & 1) == 0)) {
        local_dc = 0xffffffff;
      }
      else {
        local_dc = (uint)*(short *)(local_28 + 0xd2);
      }
      local_148 = (char *)(ulong)local_dc;
      local_160 = (byte *)((ulong)local_bc & 1);
      local_158 = (char *)((ulong)local_b8 & 1);
      local_150 = (byte *)((ulong)local_b4 & 1);
      auVar9._4_4_ = extraout_var_07;
      auVar9._0_4_ = extraout_s0_07;
      auVar9._8_8_ = extraout_var_31;
      BulletText(auVar9,SUB84(dVar36,0),SUB84(dVar40,0),(int)pbVar43,
                 "Active: %d/%d, WriteAccessed: %d, BeginOrderWithinContext: %d");
      local_150 = (byte *)(long)(char)local_28[0xe4];
      local_148 = (char *)(long)(char)local_28[0xe5];
      local_160 = (byte *)((ulong)(byte)local_28[0xc4] & 1);
      local_158 = (char *)((ulong)(byte)local_28[0xc5] & 1);
      local_140 = (char *)((ulong)(byte)local_28[0xc3] & 1);
      auVar10._4_4_ = extraout_var_08;
      auVar10._0_4_ = extraout_s0_08;
      auVar10._8_8_ = extraout_var_32;
      BulletText(auVar10,SUB84(dVar36,0),SUB84(dVar40,0),(int)pbVar43,
                 "Appearing: %d, Hidden: %d (CanSkip %d Cannot %d), SkipItems: %d");
      local_54 = 0;
      uVar34 = extraout_s0_09;
      uVar37 = extraout_var_09;
      uVar32 = extraout_var_33;
      while( true ) {
        if (1 < (int)local_54) break;
        uVar32 = *(undefined8 *)(local_28 + (long)(int)local_54 * 0x10 + 0x3b8 + 8);
        uVar38 = *(undefined8 *)(local_28 + (long)(int)local_54 * 0x10 + 0x3b8);
        local_70._0_4_ = (float)uVar38;
        uStack_68._4_4_ = (float)((ulong)uVar32 >> 0x20);
        fVar35 = uStack_68._4_4_;
        local_70._4_4_ = (float)((ulong)uVar38 >> 0x20);
        local_70 = uVar38;
        uStack_68 = uVar32;
        if ((float)local_70 < uStack_68._4_4_) {
LAB_0004ad8c:
          local_160 = (byte *)(ulong)local_54;
          local_158 = (char *)(ulong)*(uint *)(local_28 + (long)(int)local_54 * 4 + 0x3b0);
          pbVar43 = (byte *)(double)(float)local_70;
          uVar44 = 0;
          dVar40 = (double)local_70._4_4_;
          uVar42 = 0;
          uStack_68._0_4_ = (float)uVar32;
          dVar36 = (double)(float)uStack_68;
          uVar38 = 0;
          local_138 = (char *)(double)uStack_68._4_4_;
          auVar21._8_8_ = 0;
          auVar21._0_8_ = local_138;
          local_150 = pbVar43;
          local_148 = (char *)dVar40;
          local_140 = (char *)dVar36;
          BulletText(auVar21,SUB84(dVar36,0),SUB84(dVar40,0),(int)pbVar43,
                     "NavLastIds[%d]: 0x%08X at +(%.1f,%.1f)(%.1f,%.1f)");
          uVar34 = extraout_s0_11;
          uVar37 = extraout_var_11;
          uVar32 = extraout_var_35;
        }
        else {
          uVar34 = 0;
          uVar38 = 0;
          if (local_70._4_4_ < uStack_68._4_4_) goto LAB_0004ad8c;
          local_160 = (byte *)(ulong)local_54;
          local_158 = (char *)(ulong)*(uint *)(local_28 + (long)(int)local_54 * 4 + 0x3b0);
          auVar2 = ZEXT416((uint)local_70._4_4_);
          BulletText(auVar2,fVar35,SUB84(dVar40,0),(int)pbVar43,"NavLastIds[%d]: 0x%08X");
          dVar36 = (double)CONCAT44(uVar34,fVar35);
          uVar34 = extraout_s0_10;
          uVar37 = extraout_var_10;
          uVar32 = extraout_var_34;
        }
        auVar22._4_4_ = uVar37;
        auVar22._0_4_ = uVar34;
        auVar22._8_8_ = uVar32;
        DebugLocateItemOnHover
                  (auVar22,SUB84(dVar36,0),SUB84(dVar40,0),SUB84(pbVar43,0),
                   *(int *)(local_28 + (long)(int)local_54 * 4 + 0x3b0));
        local_54 = local_54 + 1;
        uVar34 = extraout_s0_12;
        uVar37 = extraout_var_12;
        uVar32 = extraout_var_36;
      }
      local_78 = local_28 + 0x3d8;
      local_7c = 0;
      while( true ) {
        if (1 < (int)local_7c) break;
        local_160 = (byte *)(ulong)local_7c;
        if (*(float *)(local_78 + (long)(int)local_7c * 8) == 3.4028235e+38) {
          local_ec = -99999.0;
        }
        else {
          local_ec = *(float *)(local_78 + (long)(int)local_7c * 8);
        }
        local_158 = (char *)(double)local_ec;
        if (*(float *)(local_78 + (long)(int)local_7c * 8 + 4) == 3.4028235e+38) {
          local_fc = -99999.0;
        }
        else {
          local_fc = *(float *)(local_78 + (long)(int)local_7c * 8 + 4);
        }
        uVar38 = 0;
        local_150 = (byte *)(double)local_fc;
        auVar20._8_8_ = 0;
        auVar20._0_8_ = local_150;
        local_f8 = (double)local_158;
        local_e8 = local_160;
        dVar36 = (double)local_158;
        BulletText(auVar20,SUB84(local_158,0),SUB84(dVar40,0),(int)pbVar43,
                   "NavPreferredScoringPosRel[%d] = {%.1f,%.1f)");
        local_7c = local_7c + 1;
        uVar34 = extraout_s0_13;
        uVar37 = extraout_var_13;
        uVar32 = extraout_var_37;
      }
      local_100 = (uint)*(short *)(local_28 + 0x16c);
      if (*(long *)(local_28 + 0x3a8) == 0) {
        local_108 = "NULL";
      }
      else {
        local_108 = *(char **)(*(long *)(local_28 + 0x3a8) + 8);
      }
      local_160 = (byte *)(ulong)local_100;
      local_158 = local_108;
      auVar11._4_4_ = uVar37;
      auVar11._0_4_ = uVar34;
      auVar11._8_8_ = uVar32;
      BulletText(auVar11,SUB84(dVar36,0),SUB84(dVar40,0),(int)pbVar43,
                 "NavLayersActiveMask: %X, NavLastChildNavWindow: %s");
      uVar34 = extraout_s0_14;
      uVar37 = extraout_var_14;
      uVar32 = extraout_var_38;
      if (*(ImGuiWindow **)(local_28 + 0x388) != local_28) {
        auVar12._4_4_ = extraout_var_14;
        auVar12._0_4_ = extraout_s0_14;
        auVar12._8_8_ = extraout_var_38;
        auVar25._8_8_ = uVar42;
        auVar25._0_8_ = dVar40;
        DebugNodeWindow(auVar12,dVar36,auVar25,(double)pbVar43,*(ImGuiWindow **)(local_28 + 0x388),
                        (byte *)"RootWindow");
        uVar34 = extraout_s0_15;
        uVar37 = extraout_var_15;
        uVar32 = extraout_var_39;
      }
      if (*(long *)(local_28 + 0x378) != 0) {
        auVar13._4_4_ = uVar37;
        auVar13._0_4_ = uVar34;
        auVar13._8_8_ = uVar32;
        auVar26._8_8_ = uVar42;
        auVar26._0_8_ = dVar40;
        DebugNodeWindow(auVar13,dVar36,auVar26,(double)pbVar43,*(ImGuiWindow **)(local_28 + 0x378),
                        (byte *)"ParentWindow");
        uVar34 = extraout_s0_16;
        uVar37 = extraout_var_16;
        uVar32 = extraout_var_40;
      }
      uVar41 = SUB84(pbVar43,0);
      fVar35 = SUB84(dVar36,0);
      if (0 < *(int *)(local_28 + 0x1a0)) {
        auVar14._4_4_ = uVar37;
        auVar14._0_4_ = uVar34;
        auVar14._8_8_ = uVar32;
        auVar23._8_8_ = uVar38;
        auVar23._0_8_ = dVar36;
        auVar27._8_8_ = uVar42;
        auVar27._0_8_ = dVar40;
        auVar29._8_8_ = uVar44;
        auVar29._0_8_ = pbVar43;
        DebugNodeWindowsList
                  (auVar14,auVar23,auVar27,auVar29,(int *)(local_28 + 0x1a0),(byte *)"ChildWindows")
        ;
        uVar34 = extraout_s0_17;
        uVar37 = extraout_var_17;
        uVar32 = extraout_var_41;
      }
      fVar39 = SUB84(dVar40,0);
      if (0 < *(int *)(local_28 + 0x290)) {
        local_160 = (byte *)(ulong)*(uint *)(local_28 + 0x290);
        auVar15._4_4_ = uVar37;
        auVar15._0_4_ = uVar34;
        auVar15._8_8_ = uVar32;
        bVar30 = TreeNode(auVar15,fVar35,(byte *)"Columns","Columns sets (%d)");
        fVar39 = SUB84(dVar40,0);
        uVar34 = extraout_s0_18;
        uVar37 = extraout_var_18;
        uVar32 = extraout_var_42;
        if ((bVar30 & 1) != 0) {
          local_88 = local_28 + 0x290;
          local_90 = (uint *)ImVector<ImGuiOldColumns>::begin();
          local_98 = (uint *)ImVector<ImGuiOldColumns>::end();
          uVar34 = extraout_s0_19;
          uVar37 = extraout_var_19;
          uVar38 = extraout_var_43;
          for (; fVar39 = SUB84(dVar40,0), local_90 != local_98; local_90 = local_90 + 0x22) {
            local_a0 = local_90;
            auVar19._4_4_ = uVar37;
            auVar19._0_4_ = uVar34;
            auVar19._8_8_ = uVar38;
            auVar28._8_8_ = uVar42;
            auVar28._0_8_ = dVar40;
            DebugNodeColumns(auVar19,fVar35,auVar28,uVar41,local_90);
            uVar34 = extraout_s0_20;
            uVar37 = extraout_var_20;
            uVar38 = extraout_var_44;
          }
          auVar16._4_4_ = uVar37;
          auVar16._0_4_ = uVar34;
          auVar16._8_8_ = uVar38;
          TreePop(auVar16,fVar35,fVar39,uVar41);
          uVar34 = extraout_s0_21;
          uVar37 = extraout_var_21;
          uVar32 = extraout_var_45;
        }
      }
      auVar17._4_4_ = uVar37;
      auVar17._0_4_ = uVar34;
      auVar17._8_8_ = uVar32;
      DebugNodeStorage(auVar17,fVar35,fVar39,uVar41,local_28 + 0x280,(byte *)"Storage");
      auVar18._4_4_ = extraout_var_22;
      auVar18._0_4_ = extraout_s0_22;
      auVar18._8_8_ = extraout_var_46;
      TreePop(auVar18,fVar35,fVar39,uVar41);
    }
  }
  return;
}

// ===== ImVector<ImGuiOldColumns>::begin @ 0004b0f0 =====
/* ImVector<ImGuiOldColumns>::begin() */

undefined8 __thiscall ImVector<ImGuiOldColumns>::begin(ImVector<ImGuiOldColumns> *this)

{
  return *(undefined8 *)(this + 8);
}

// ===== ImVector<ImGuiOldColumns>::end @ 0004b108 =====
/* ImVector<ImGuiOldColumns>::end() */

long __thiscall ImVector<ImGuiOldColumns>::end(ImVector<ImGuiOldColumns> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x88;
}

