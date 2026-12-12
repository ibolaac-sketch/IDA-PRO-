// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui_draw.cpp

// ===== ImGui::StyleColorsDark @ 0005a564 =====
/* ImGui::StyleColorsDark(ImGuiStyle*) */

void ImGui::StyleColorsDark(undefined *param_1)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *local_370;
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
  float local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  float local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  float local_258;
  float fStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  float local_248;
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
  undefined8 *local_38;
  undefined *local_30;
  undefined *local_28;
  
  local_370 = param_1;
  local_28 = param_1;
  if (param_1 == (undefined *)0x0) {
    local_370 = GetStyle();
  }
  local_30 = local_370;
  local_38 = (undefined8 *)(local_370 + 0xe4);
  ImVec4::ImVec4(1.0,1.0,1.0,1.0,&local_48);
  local_38[1] = local_48._8_8_;
  *local_38 = local_48._0_8_;
  ImVec4::ImVec4(0.5,0.5,0.5,1.0,&local_58);
  local_38[3] = local_58._8_8_;
  local_38[2] = local_58._0_8_;
  ImVec4::ImVec4(0.06,0.06,0.06,0.94,&local_68);
  local_38[5] = local_68._8_8_;
  local_38[4] = local_68._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&local_78);
  local_38[7] = local_78._8_8_;
  local_38[6] = local_78._0_8_;
  ImVec4::ImVec4(0.08,0.08,0.08,0.94,&local_88);
  local_38[9] = local_88._8_8_;
  local_38[8] = local_88._0_8_;
  ImVec4::ImVec4(0.43,0.43,0.5,0.5,&local_98);
  local_38[0xb] = local_98._8_8_;
  local_38[10] = local_98._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&local_a8);
  local_38[0xd] = local_a8._8_8_;
  local_38[0xc] = local_a8._0_8_;
  ImVec4::ImVec4(0.16,0.29,0.48,0.54,&local_b8);
  local_38[0xf] = local_b8._8_8_;
  local_38[0xe] = local_b8._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.4,&local_c8);
  local_38[0x11] = local_c8._8_8_;
  local_38[0x10] = local_c8._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.67,&local_d8);
  local_38[0x13] = local_d8._8_8_;
  local_38[0x12] = local_d8._0_8_;
  ImVec4::ImVec4(0.04,0.04,0.04,1.0,&local_e8);
  local_38[0x15] = local_e8._8_8_;
  local_38[0x14] = local_e8._0_8_;
  ImVec4::ImVec4(0.16,0.29,0.48,1.0,&local_f8);
  local_38[0x17] = local_f8._8_8_;
  local_38[0x16] = local_f8._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.51,&local_108);
  local_38[0x19] = local_108._8_8_;
  local_38[0x18] = local_108._0_8_;
  ImVec4::ImVec4(0.14,0.14,0.14,1.0,&local_118);
  local_38[0x1b] = local_118._8_8_;
  local_38[0x1a] = local_118._0_8_;
  ImVec4::ImVec4(0.02,0.02,0.02,0.53,&local_128);
  local_38[0x1d] = local_128._8_8_;
  local_38[0x1c] = local_128._0_8_;
  ImVec4::ImVec4(0.31,0.31,0.31,1.0,&local_138);
  local_38[0x1f] = local_138._8_8_;
  local_38[0x1e] = local_138._0_8_;
  ImVec4::ImVec4(0.41,0.41,0.41,1.0,&local_148);
  local_38[0x21] = local_148._8_8_;
  local_38[0x20] = local_148._0_8_;
  ImVec4::ImVec4(0.51,0.51,0.51,1.0,&local_158);
  local_38[0x23] = local_158._8_8_;
  local_38[0x22] = local_158._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,1.0,&local_168);
  local_38[0x25] = local_168._8_8_;
  local_38[0x24] = local_168._0_8_;
  ImVec4::ImVec4(0.24,0.52,0.88,1.0,&local_178);
  local_38[0x27] = local_178._8_8_;
  local_38[0x26] = local_178._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,1.0,&local_188);
  local_38[0x29] = local_188._8_8_;
  local_38[0x28] = local_188._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.4,&local_198);
  local_38[0x2b] = local_198._8_8_;
  local_38[0x2a] = local_198._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,1.0,&local_1a8);
  local_38[0x2d] = local_1a8._8_8_;
  local_38[0x2c] = local_1a8._0_8_;
  ImVec4::ImVec4(0.06,0.53,0.98,1.0,&local_1b8);
  local_38[0x2f] = local_1b8._8_8_;
  local_38[0x2e] = local_1b8._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.31,&local_1c8);
  local_38[0x31] = local_1c8._8_8_;
  local_38[0x30] = local_1c8._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.8,&local_1d8);
  local_38[0x33] = local_1d8._8_8_;
  local_38[0x32] = local_1d8._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,1.0,&local_1e8);
  local_38[0x35] = local_1e8._8_8_;
  local_38[0x34] = local_1e8._0_8_;
  local_38[0x37] = local_38[0xb];
  local_38[0x36] = local_38[10];
  ImVec4::ImVec4(0.1,0.4,0.75,0.78,&local_1f8);
  local_38[0x39] = local_1f8._8_8_;
  local_38[0x38] = local_1f8._0_8_;
  ImVec4::ImVec4(0.1,0.4,0.75,1.0,&local_208);
  local_38[0x3b] = local_208._8_8_;
  local_38[0x3a] = local_208._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.2,&local_218);
  local_38[0x3d] = local_218._8_8_;
  local_38[0x3c] = local_218._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.67,&local_228);
  uVar3 = 0x3f7ae148;
  local_38[0x3f] = local_228._8_8_;
  local_38[0x3e] = local_228._0_8_;
  uVar4 = 0x3f733333;
  ImVec4::ImVec4(0.26,0.59,0.98,0.95,&local_238);
  local_38[0x41] = local_238._8_8_;
  local_38[0x40] = local_238._0_8_;
  local_248 = ImLerp(0.8,(float *)(local_38 + 0x30),(float *)(local_38 + 0x16));
  fVar1 = local_238.field0_0x0;
  local_38[0x43] = CONCAT44(uVar4,uVar3);
  local_38[0x42] = CONCAT44(fVar1,local_248);
  local_38[0x45] = local_38[0x33];
  local_38[0x44] = local_38[0x32];
  fStack_244 = fVar1;
  uStack_240 = uVar3;
  uStack_23c = uVar4;
  local_258 = ImLerp(0.6,(float *)(local_38 + 0x34),(float *)(local_38 + 0x16));
  uVar2 = CONCAT44(fVar1,local_258);
  local_38[0x47] = CONCAT44(uVar4,uVar3);
  local_38[0x46] = uVar2;
  fStack_254 = fVar1;
  uStack_250 = uVar3;
  uStack_24c = uVar4;
  local_268 = ImLerp(0.8,(float *)(local_38 + 0x42),(float *)(local_38 + 0x14));
  uStack_264 = (undefined4)uVar2;
  uVar2 = CONCAT44(uStack_264,local_268);
  local_38[0x49] = CONCAT44(uVar4,uVar3);
  local_38[0x48] = uVar2;
  uStack_260 = uVar3;
  uStack_25c = uVar4;
  local_278 = ImLerp(0.4,(float *)(local_38 + 0x46),(float *)(local_38 + 0x14));
  uStack_274 = (undefined4)uVar2;
  local_38[0x4b] = CONCAT44(uVar4,uVar3);
  local_38[0x4a] = CONCAT44(uStack_274,local_278);
  uStack_270 = uVar3;
  uStack_26c = uVar4;
  ImVec4::ImVec4(0.61,0.61,0.61,1.0,&local_288);
  local_38[0x4d] = local_288._8_8_;
  local_38[0x4c] = local_288._0_8_;
  ImVec4::ImVec4(1.0,0.43,0.35,1.0,&local_298);
  local_38[0x4f] = local_298._8_8_;
  local_38[0x4e] = local_298._0_8_;
  ImVec4::ImVec4(0.9,0.7,0.0,1.0,&local_2a8);
  local_38[0x51] = local_2a8._8_8_;
  local_38[0x50] = local_2a8._0_8_;
  ImVec4::ImVec4(1.0,0.6,0.0,1.0,&local_2b8);
  local_38[0x53] = local_2b8._8_8_;
  local_38[0x52] = local_2b8._0_8_;
  ImVec4::ImVec4(0.19,0.19,0.2,1.0,&local_2c8);
  local_38[0x55] = local_2c8._8_8_;
  local_38[0x54] = local_2c8._0_8_;
  ImVec4::ImVec4(0.31,0.31,0.35,1.0,&local_2d8);
  local_38[0x57] = local_2d8._8_8_;
  local_38[0x56] = local_2d8._0_8_;
  ImVec4::ImVec4(0.23,0.23,0.25,1.0,&local_2e8);
  local_38[0x59] = local_2e8._8_8_;
  local_38[0x58] = local_2e8._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&local_2f8);
  local_38[0x5b] = local_2f8._8_8_;
  local_38[0x5a] = local_2f8._0_8_;
  ImVec4::ImVec4(1.0,1.0,1.0,0.06,&local_308);
  local_38[0x5d] = local_308._8_8_;
  local_38[0x5c] = local_308._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.35,&local_318);
  local_38[0x5f] = local_318._8_8_;
  local_38[0x5e] = local_318._0_8_;
  ImVec4::ImVec4(1.0,1.0,0.0,0.9,&local_328);
  local_38[0x61] = local_328._8_8_;
  local_38[0x60] = local_328._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,1.0,&local_338);
  local_38[99] = local_338._8_8_;
  local_38[0x62] = local_338._0_8_;
  ImVec4::ImVec4(1.0,1.0,1.0,0.7,&local_348);
  local_38[0x65] = local_348._8_8_;
  local_38[100] = local_348._0_8_;
  ImVec4::ImVec4(0.8,0.8,0.8,0.2,&local_358);
  local_38[0x67] = local_358._8_8_;
  local_38[0x66] = local_358._0_8_;
  ImVec4::ImVec4(0.8,0.8,0.8,0.35,&local_368);
  local_38[0x69] = local_368._8_8_;
  local_38[0x68] = local_368._0_8_;
  return;
}

// ===== ImLerp @ 0005af4c =====
/* ImLerp(ImVec4 const&, ImVec4 const&, float) */

float ImLerp(float param_1,float *param_2,float *param_3)

{
  ImVec4 local_20;
  
  ImVec4::ImVec4(*param_2 + param_1 * (*param_3 - *param_2),
                 param_2[1] + param_1 * (param_3[1] - param_2[1]),
                 param_2[2] + param_1 * (param_3[2] - param_2[2]),
                 param_2[3] + param_1 * (param_3[3] - param_2[3]),&local_20);
  return local_20.field0_0x0;
}

// ===== ImGui::StyleColorsClassic @ 0005b018 =====
/* ImGui::StyleColorsClassic(ImGuiStyle*) */

void ImGui::StyleColorsClassic(undefined *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *local_370;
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
  float local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  float local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  float local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  float local_258;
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
  undefined8 *local_38;
  undefined *local_30;
  undefined *local_28;
  
  local_370 = param_1;
  local_28 = param_1;
  if (param_1 == (undefined *)0x0) {
    local_370 = GetStyle();
  }
  local_30 = local_370;
  local_38 = (undefined8 *)(local_370 + 0xe4);
  ImVec4::ImVec4(0.9,0.9,0.9,1.0,&local_48);
  local_38[1] = local_48._8_8_;
  *local_38 = local_48._0_8_;
  ImVec4::ImVec4(0.6,0.6,0.6,1.0,&local_58);
  local_38[3] = local_58._8_8_;
  local_38[2] = local_58._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.85,&local_68);
  local_38[5] = local_68._8_8_;
  local_38[4] = local_68._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&local_78);
  local_38[7] = local_78._8_8_;
  local_38[6] = local_78._0_8_;
  ImVec4::ImVec4(0.11,0.11,0.14,0.92,&local_88);
  local_38[9] = local_88._8_8_;
  local_38[8] = local_88._0_8_;
  ImVec4::ImVec4(0.5,0.5,0.5,0.5,&local_98);
  local_38[0xb] = local_98._8_8_;
  local_38[10] = local_98._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&local_a8);
  local_38[0xd] = local_a8._8_8_;
  local_38[0xc] = local_a8._0_8_;
  ImVec4::ImVec4(0.43,0.43,0.43,0.39,&local_b8);
  local_38[0xf] = local_b8._8_8_;
  local_38[0xe] = local_b8._0_8_;
  ImVec4::ImVec4(0.47,0.47,0.69,0.4,&local_c8);
  local_38[0x11] = local_c8._8_8_;
  local_38[0x10] = local_c8._0_8_;
  ImVec4::ImVec4(0.42,0.41,0.64,0.69,&local_d8);
  local_38[0x13] = local_d8._8_8_;
  local_38[0x12] = local_d8._0_8_;
  ImVec4::ImVec4(0.27,0.27,0.54,0.83,&local_e8);
  local_38[0x15] = local_e8._8_8_;
  local_38[0x14] = local_e8._0_8_;
  ImVec4::ImVec4(0.32,0.32,0.63,0.87,&local_f8);
  local_38[0x17] = local_f8._8_8_;
  local_38[0x16] = local_f8._0_8_;
  ImVec4::ImVec4(0.4,0.4,0.8,0.2,&local_108);
  local_38[0x19] = local_108._8_8_;
  local_38[0x18] = local_108._0_8_;
  ImVec4::ImVec4(0.4,0.4,0.55,0.8,&local_118);
  local_38[0x1b] = local_118._8_8_;
  local_38[0x1a] = local_118._0_8_;
  ImVec4::ImVec4(0.2,0.25,0.3,0.6,&local_128);
  local_38[0x1d] = local_128._8_8_;
  local_38[0x1c] = local_128._0_8_;
  ImVec4::ImVec4(0.4,0.4,0.8,0.3,&local_138);
  local_38[0x1f] = local_138._8_8_;
  local_38[0x1e] = local_138._0_8_;
  ImVec4::ImVec4(0.4,0.4,0.8,0.4,&local_148);
  local_38[0x21] = local_148._8_8_;
  local_38[0x20] = local_148._0_8_;
  ImVec4::ImVec4(0.41,0.39,0.8,0.6,&local_158);
  local_38[0x23] = local_158._8_8_;
  local_38[0x22] = local_158._0_8_;
  ImVec4::ImVec4(0.9,0.9,0.9,0.5,&local_168);
  local_38[0x25] = local_168._8_8_;
  local_38[0x24] = local_168._0_8_;
  ImVec4::ImVec4(1.0,1.0,1.0,0.3,&local_178);
  local_38[0x27] = local_178._8_8_;
  local_38[0x26] = local_178._0_8_;
  ImVec4::ImVec4(0.41,0.39,0.8,0.6,&local_188);
  local_38[0x29] = local_188._8_8_;
  local_38[0x28] = local_188._0_8_;
  ImVec4::ImVec4(0.35,0.4,0.61,0.62,&local_198);
  local_38[0x2b] = local_198._8_8_;
  local_38[0x2a] = local_198._0_8_;
  ImVec4::ImVec4(0.4,0.48,0.71,0.79,&local_1a8);
  local_38[0x2d] = local_1a8._8_8_;
  local_38[0x2c] = local_1a8._0_8_;
  ImVec4::ImVec4(0.46,0.54,0.8,1.0,&local_1b8);
  local_38[0x2f] = local_1b8._8_8_;
  local_38[0x2e] = local_1b8._0_8_;
  ImVec4::ImVec4(0.4,0.4,0.9,0.45,&local_1c8);
  local_38[0x31] = local_1c8._8_8_;
  local_38[0x30] = local_1c8._0_8_;
  ImVec4::ImVec4(0.45,0.45,0.9,0.8,&local_1d8);
  local_38[0x33] = local_1d8._8_8_;
  local_38[0x32] = local_1d8._0_8_;
  ImVec4::ImVec4(0.53,0.53,0.87,0.8,&local_1e8);
  local_38[0x35] = local_1e8._8_8_;
  local_38[0x34] = local_1e8._0_8_;
  ImVec4::ImVec4(0.5,0.5,0.5,0.6,&local_1f8);
  local_38[0x37] = local_1f8._8_8_;
  local_38[0x36] = local_1f8._0_8_;
  ImVec4::ImVec4(0.6,0.6,0.7,1.0,&local_208);
  local_38[0x39] = local_208._8_8_;
  local_38[0x38] = local_208._0_8_;
  ImVec4::ImVec4(0.7,0.7,0.9,1.0,&local_218);
  local_38[0x3b] = local_218._8_8_;
  local_38[0x3a] = local_218._0_8_;
  ImVec4::ImVec4(1.0,1.0,1.0,0.1,&local_228);
  local_38[0x3d] = local_228._8_8_;
  local_38[0x3c] = local_228._0_8_;
  ImVec4::ImVec4(0.78,0.82,1.0,0.6,&local_238);
  uVar3 = 0x3f666666;
  uVar2 = 0x3f800000;
  local_38[0x3f] = local_238._8_8_;
  local_38[0x3e] = local_238._0_8_;
  ImVec4::ImVec4(0.78,0.82,1.0,0.9,&local_248);
  local_38[0x41] = local_248._8_8_;
  local_38[0x40] = local_248._0_8_;
  local_258 = ImLerp(0.8,(float *)(local_38 + 0x30),(float *)(local_38 + 0x16));
  fStack_254 = local_248.field0_0x0;
  local_38[0x43] = CONCAT44(uVar3,uVar2);
  local_38[0x42] = CONCAT44(fStack_254,local_258);
  uVar1 = local_38[0x32];
  local_38[0x45] = local_38[0x33];
  local_38[0x44] = uVar1;
  uStack_250 = uVar2;
  uStack_24c = uVar3;
  local_268 = ImLerp(0.6,(float *)(local_38 + 0x34),(float *)(local_38 + 0x16));
  uStack_264 = (undefined4)uVar1;
  uVar1 = CONCAT44(uStack_264,local_268);
  local_38[0x47] = CONCAT44(uVar3,uVar2);
  local_38[0x46] = uVar1;
  uStack_260 = uVar2;
  uStack_25c = uVar3;
  local_278 = ImLerp(0.8,(float *)(local_38 + 0x42),(float *)(local_38 + 0x14));
  uStack_274 = (undefined4)uVar1;
  uVar1 = CONCAT44(uStack_274,local_278);
  local_38[0x49] = CONCAT44(uVar3,uVar2);
  local_38[0x48] = uVar1;
  uStack_270 = uVar2;
  uStack_26c = uVar3;
  local_288 = ImLerp(0.4,(float *)(local_38 + 0x46),(float *)(local_38 + 0x14));
  uStack_284 = (undefined4)uVar1;
  local_38[0x4b] = CONCAT44(uVar3,uVar2);
  local_38[0x4a] = CONCAT44(uStack_284,local_288);
  uStack_280 = uVar2;
  uStack_27c = uVar3;
  ImVec4::ImVec4(1.0,1.0,1.0,1.0,&local_298);
  local_38[0x4d] = local_298._8_8_;
  local_38[0x4c] = local_298._0_8_;
  ImVec4::ImVec4(0.9,0.7,0.0,1.0,&local_2a8);
  local_38[0x4f] = local_2a8._8_8_;
  local_38[0x4e] = local_2a8._0_8_;
  ImVec4::ImVec4(0.9,0.7,0.0,1.0,&local_2b8);
  local_38[0x51] = local_2b8._8_8_;
  local_38[0x50] = local_2b8._0_8_;
  ImVec4::ImVec4(1.0,0.6,0.0,1.0,&local_2c8);
  local_38[0x53] = local_2c8._8_8_;
  local_38[0x52] = local_2c8._0_8_;
  ImVec4::ImVec4(0.27,0.27,0.38,1.0,&local_2d8);
  local_38[0x55] = local_2d8._8_8_;
  local_38[0x54] = local_2d8._0_8_;
  ImVec4::ImVec4(0.31,0.31,0.45,1.0,&local_2e8);
  local_38[0x57] = local_2e8._8_8_;
  local_38[0x56] = local_2e8._0_8_;
  ImVec4::ImVec4(0.26,0.26,0.28,1.0,&local_2f8);
  local_38[0x59] = local_2f8._8_8_;
  local_38[0x58] = local_2f8._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&local_308);
  local_38[0x5b] = local_308._8_8_;
  local_38[0x5a] = local_308._0_8_;
  ImVec4::ImVec4(1.0,1.0,1.0,0.07,&local_318);
  local_38[0x5d] = local_318._8_8_;
  local_38[0x5c] = local_318._0_8_;
  ImVec4::ImVec4(0.0,0.0,1.0,0.35,&local_328);
  local_38[0x5f] = local_328._8_8_;
  local_38[0x5e] = local_328._0_8_;
  ImVec4::ImVec4(1.0,1.0,0.0,0.9,&local_338);
  local_38[0x61] = local_338._8_8_;
  local_38[0x60] = local_338._0_8_;
  local_38[99] = local_38[0x33];
  local_38[0x62] = local_38[0x32];
  ImVec4::ImVec4(1.0,1.0,1.0,0.7,&local_348);
  local_38[0x65] = local_348._8_8_;
  local_38[100] = local_348._0_8_;
  ImVec4::ImVec4(0.8,0.8,0.8,0.2,&local_358);
  local_38[0x67] = local_358._8_8_;
  local_38[0x66] = local_358._0_8_;
  ImVec4::ImVec4(0.2,0.2,0.2,0.35,&local_368);
  local_38[0x69] = local_368._8_8_;
  local_38[0x68] = local_368._0_8_;
  return;
}

// ===== ImGui::StyleColorsLight @ 0005ba20 =====
/* ImGui::StyleColorsLight(ImGuiStyle*) */

void ImGui::StyleColorsLight(undefined *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *local_370;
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
  float local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  float local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  float local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  float local_258;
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
  undefined8 *local_38;
  undefined *local_30;
  undefined *local_28;
  
  local_370 = param_1;
  local_28 = param_1;
  if (param_1 == (undefined *)0x0) {
    local_370 = GetStyle();
  }
  local_30 = local_370;
  local_38 = (undefined8 *)(local_370 + 0xe4);
  ImVec4::ImVec4(0.0,0.0,0.0,1.0,&local_48);
  local_38[1] = local_48._8_8_;
  *local_38 = local_48._0_8_;
  ImVec4::ImVec4(0.6,0.6,0.6,1.0,&local_58);
  local_38[3] = local_58._8_8_;
  local_38[2] = local_58._0_8_;
  ImVec4::ImVec4(0.94,0.94,0.94,1.0,&local_68);
  local_38[5] = local_68._8_8_;
  local_38[4] = local_68._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&local_78);
  local_38[7] = local_78._8_8_;
  local_38[6] = local_78._0_8_;
  ImVec4::ImVec4(1.0,1.0,1.0,0.98,&local_88);
  local_38[9] = local_88._8_8_;
  local_38[8] = local_88._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.3,&local_98);
  local_38[0xb] = local_98._8_8_;
  local_38[10] = local_98._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&local_a8);
  local_38[0xd] = local_a8._8_8_;
  local_38[0xc] = local_a8._0_8_;
  ImVec4::ImVec4(1.0,1.0,1.0,1.0,&local_b8);
  local_38[0xf] = local_b8._8_8_;
  local_38[0xe] = local_b8._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.4,&local_c8);
  local_38[0x11] = local_c8._8_8_;
  local_38[0x10] = local_c8._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.67,&local_d8);
  local_38[0x13] = local_d8._8_8_;
  local_38[0x12] = local_d8._0_8_;
  ImVec4::ImVec4(0.96,0.96,0.96,1.0,&local_e8);
  local_38[0x15] = local_e8._8_8_;
  local_38[0x14] = local_e8._0_8_;
  ImVec4::ImVec4(0.82,0.82,0.82,1.0,&local_f8);
  local_38[0x17] = local_f8._8_8_;
  local_38[0x16] = local_f8._0_8_;
  ImVec4::ImVec4(1.0,1.0,1.0,0.51,&local_108);
  local_38[0x19] = local_108._8_8_;
  local_38[0x18] = local_108._0_8_;
  ImVec4::ImVec4(0.86,0.86,0.86,1.0,&local_118);
  local_38[0x1b] = local_118._8_8_;
  local_38[0x1a] = local_118._0_8_;
  ImVec4::ImVec4(0.98,0.98,0.98,0.53,&local_128);
  local_38[0x1d] = local_128._8_8_;
  local_38[0x1c] = local_128._0_8_;
  ImVec4::ImVec4(0.69,0.69,0.69,0.8,&local_138);
  local_38[0x1f] = local_138._8_8_;
  local_38[0x1e] = local_138._0_8_;
  ImVec4::ImVec4(0.49,0.49,0.49,0.8,&local_148);
  local_38[0x21] = local_148._8_8_;
  local_38[0x20] = local_148._0_8_;
  ImVec4::ImVec4(0.49,0.49,0.49,1.0,&local_158);
  local_38[0x23] = local_158._8_8_;
  local_38[0x22] = local_158._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,1.0,&local_168);
  local_38[0x25] = local_168._8_8_;
  local_38[0x24] = local_168._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.78,&local_178);
  local_38[0x27] = local_178._8_8_;
  local_38[0x26] = local_178._0_8_;
  ImVec4::ImVec4(0.46,0.54,0.8,0.6,&local_188);
  local_38[0x29] = local_188._8_8_;
  local_38[0x28] = local_188._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.4,&local_198);
  local_38[0x2b] = local_198._8_8_;
  local_38[0x2a] = local_198._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,1.0,&local_1a8);
  local_38[0x2d] = local_1a8._8_8_;
  local_38[0x2c] = local_1a8._0_8_;
  ImVec4::ImVec4(0.06,0.53,0.98,1.0,&local_1b8);
  local_38[0x2f] = local_1b8._8_8_;
  local_38[0x2e] = local_1b8._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.31,&local_1c8);
  local_38[0x31] = local_1c8._8_8_;
  local_38[0x30] = local_1c8._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.8,&local_1d8);
  local_38[0x33] = local_1d8._8_8_;
  local_38[0x32] = local_1d8._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,1.0,&local_1e8);
  local_38[0x35] = local_1e8._8_8_;
  local_38[0x34] = local_1e8._0_8_;
  ImVec4::ImVec4(0.39,0.39,0.39,0.62,&local_1f8);
  local_38[0x37] = local_1f8._8_8_;
  local_38[0x36] = local_1f8._0_8_;
  ImVec4::ImVec4(0.14,0.44,0.8,0.78,&local_208);
  local_38[0x39] = local_208._8_8_;
  local_38[0x38] = local_208._0_8_;
  ImVec4::ImVec4(0.14,0.44,0.8,1.0,&local_218);
  local_38[0x3b] = local_218._8_8_;
  local_38[0x3a] = local_218._0_8_;
  ImVec4::ImVec4(0.35,0.35,0.35,0.17,&local_228);
  local_38[0x3d] = local_228._8_8_;
  local_38[0x3c] = local_228._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.67,&local_238);
  uVar1 = 0x3f170a3d;
  uVar3 = 0x3f7ae148;
  local_38[0x3f] = local_238._8_8_;
  local_38[0x3e] = local_238._0_8_;
  uVar4 = 0x3f733333;
  ImVec4::ImVec4(0.26,0.59,0.98,0.95,&local_248);
  local_38[0x41] = local_248._8_8_;
  local_38[0x40] = local_248._0_8_;
  local_258 = ImLerp(0.9,(float *)(local_38 + 0x30),(float *)(local_38 + 0x16));
  local_38[0x43] = CONCAT44(uVar4,uVar3);
  local_38[0x42] = CONCAT44(uVar1,local_258);
  uVar2 = local_38[0x32];
  local_38[0x45] = local_38[0x33];
  local_38[0x44] = uVar2;
  uStack_254 = uVar1;
  uStack_250 = uVar3;
  uStack_24c = uVar4;
  local_268 = ImLerp(0.6,(float *)(local_38 + 0x34),(float *)(local_38 + 0x16));
  uStack_264 = (undefined4)uVar2;
  uVar2 = CONCAT44(uStack_264,local_268);
  local_38[0x47] = CONCAT44(uVar4,uVar3);
  local_38[0x46] = uVar2;
  uStack_260 = uVar3;
  uStack_25c = uVar4;
  local_278 = ImLerp(0.8,(float *)(local_38 + 0x42),(float *)(local_38 + 0x14));
  uStack_274 = (undefined4)uVar2;
  uVar2 = CONCAT44(uStack_274,local_278);
  local_38[0x49] = CONCAT44(uVar4,uVar3);
  local_38[0x48] = uVar2;
  uStack_270 = uVar3;
  uStack_26c = uVar4;
  local_288 = ImLerp(0.4,(float *)(local_38 + 0x46),(float *)(local_38 + 0x14));
  uStack_284 = (undefined4)uVar2;
  local_38[0x4b] = CONCAT44(uVar4,uVar3);
  local_38[0x4a] = CONCAT44(uStack_284,local_288);
  uStack_280 = uVar3;
  uStack_27c = uVar4;
  ImVec4::ImVec4(0.39,0.39,0.39,1.0,&local_298);
  local_38[0x4d] = local_298._8_8_;
  local_38[0x4c] = local_298._0_8_;
  ImVec4::ImVec4(1.0,0.43,0.35,1.0,&local_2a8);
  local_38[0x4f] = local_2a8._8_8_;
  local_38[0x4e] = local_2a8._0_8_;
  ImVec4::ImVec4(0.9,0.7,0.0,1.0,&local_2b8);
  local_38[0x51] = local_2b8._8_8_;
  local_38[0x50] = local_2b8._0_8_;
  ImVec4::ImVec4(1.0,0.45,0.0,1.0,&local_2c8);
  local_38[0x53] = local_2c8._8_8_;
  local_38[0x52] = local_2c8._0_8_;
  ImVec4::ImVec4(0.78,0.87,0.98,1.0,&local_2d8);
  local_38[0x55] = local_2d8._8_8_;
  local_38[0x54] = local_2d8._0_8_;
  ImVec4::ImVec4(0.57,0.57,0.64,1.0,&local_2e8);
  local_38[0x57] = local_2e8._8_8_;
  local_38[0x56] = local_2e8._0_8_;
  ImVec4::ImVec4(0.68,0.68,0.74,1.0,&local_2f8);
  local_38[0x59] = local_2f8._8_8_;
  local_38[0x58] = local_2f8._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&local_308);
  local_38[0x5b] = local_308._8_8_;
  local_38[0x5a] = local_308._0_8_;
  ImVec4::ImVec4(0.3,0.3,0.3,0.09,&local_318);
  local_38[0x5d] = local_318._8_8_;
  local_38[0x5c] = local_318._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.35,&local_328);
  local_38[0x5f] = local_328._8_8_;
  local_38[0x5e] = local_328._0_8_;
  ImVec4::ImVec4(0.26,0.59,0.98,0.95,&local_338);
  local_38[0x61] = local_338._8_8_;
  local_38[0x60] = local_338._0_8_;
  local_38[99] = local_38[0x33];
  local_38[0x62] = local_38[0x32];
  ImVec4::ImVec4(0.7,0.7,0.7,0.7,&local_348);
  local_38[0x65] = local_348._8_8_;
  local_38[100] = local_348._0_8_;
  ImVec4::ImVec4(0.2,0.2,0.2,0.2,&local_358);
  local_38[0x67] = local_358._8_8_;
  local_38[0x66] = local_358._0_8_;
  ImVec4::ImVec4(0.2,0.2,0.2,0.35,&local_368);
  local_38[0x69] = local_368._8_8_;
  local_38[0x68] = local_368._0_8_;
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
    ImVec2::ImVec2(fVar1,fVar2,&local_3c);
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
ImDrawListSharedData::SetCircleTessellationMaxError(float param_1,ImDrawListSharedData *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  ImDrawListSharedData local_34;
  int local_20;
  
  if (*(float *)(this + 0x18) != param_1) {
    if (param_1 <= 0.0) {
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
    ImGui::MemFree(*(long *)(this + 8));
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
    ImGui::MemFree(*(long *)(this + 8));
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
    ImGui::MemFree(*(long *)(this + 8));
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
    ImGui::MemFree(*(long *)(this + 8));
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
  ImDrawList(this_00,*(undefined8 *)(this + 0x38));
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
ImVector<ImDrawCmd>::operator=(ImVector<ImDrawCmd> *this,long param_1)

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
ImVector<unsigned_short>::operator=(ImVector<unsigned_short> *this,long param_1)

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
ImVector<ImDrawVert>::operator=(ImVector<ImDrawVert> *this,long param_1)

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

void __thiscall ImDrawList::AddCallback(ImDrawList *this,undefined8 param_1,undefined8 param_2)

{
  long local_30;
  
  local_30 = *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
  if (*(long *)(local_30 + 0x28) != 0) {
    ___assert_rtn("AddCallback","imgui_draw.cpp",0x1d1,"curr_cmd->UserCallback == __null");
  }
  if (*(int *)(local_30 + 0x20) != 0) {
    AddDrawCmd(this);
    local_30 = *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
  }
  *(undefined8 *)(local_30 + 0x28) = param_1;
  *(undefined8 *)(local_30 + 0x30) = param_2;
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

uint __thiscall ImDrawList::_CalcCircleAutoSegmentCount(float param_1,ImDrawList *this)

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
ImDrawList::PushClipRect(ImDrawList *this,float *param_1,float *param_2,byte param_3)

{
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  ImVec4 local_3c;
  byte local_29;
  float *local_28;
  float *local_20;
  ImDrawList *local_18;
  
  local_29 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  ImVec4::ImVec4(*param_1,param_1[1],*param_2,param_2[1],&local_3c);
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

void __thiscall ImVector<ImVec4>::push_back(ImVector<ImVec4> *this,undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImVec4>::_grow_capacity((int)this);
    ImVector<ImVec4>::reserve((int)this);
  }
  uVar2 = *param_1;
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x10);
  puVar1[1] = param_1[1];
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
  ImVec2::ImVec2(*(float *)(*(long *)(this + 0x38) + 0x1c),*(float *)(*(long *)(this + 0x38) + 0x20)
                 ,&IStack_20);
  ImVec2::ImVec2(*(float *)(*(long *)(this + 0x38) + 0x24),*(float *)(*(long *)(this + 0x38) + 0x28)
                 ,&IStack_28);
  PushClipRect(this,&IStack_20.field0_0x0,&IStack_28.field0_0x0,0);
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
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}

// ===== ImDrawList::PushTextureID @ 0005dfc0 =====
/* ImDrawList::PushTextureID(void*) */

void __thiscall ImDrawList::PushTextureID(ImDrawList *this,undefined8 param_1)

{
  ImVector<void*>::push_back((void **)(this + 0x68));
  *(undefined8 *)(this + 0x98) = param_1;
  _OnChangedTextureID(this);
  return;
}

// ===== ImVector<void*>::push_back @ 0005e008 =====
/* ImVector<void*>::push_back(void* const&) */

void __thiscall ImVector<void*>::push_back(ImVector<void*> *this,undefined8 *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<void*>::_grow_capacity((int)this);
    ImVector<void*>::reserve((int)this);
  }
  *(undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 8) = *param_1;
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

void ImDrawList::PrimUnreserve(int *param_1,int param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 2) + (long)(*param_1 + -1) * 0x38;
  *(int *)(lVar1 + 0x20) = *(int *)(lVar1 + 0x20) - param_2;
  ImVector<ImDrawVert>::shrink((int)param_1 + 0x20);
  ImVector<unsigned_short>::shrink((int)param_1 + 0x10);
  return;
}

// ===== ImVector<ImDrawVert>::shrink @ 0005e2e8 =====
/* ImVector<ImDrawVert>::shrink(int) */

void __thiscall ImVector<ImDrawVert>::shrink(ImVector<ImDrawVert> *this,int param_1)

{
  if (*(int *)this < param_1) {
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
    ___assert_rtn("shrink","imgui.h",0x795,"new_size <= Size");
  }
  *(int *)this = param_1;
  return;
}

// ===== ImDrawList::PrimRect @ 0005e3c0 =====
/* ImDrawList::PrimRect(ImVec2 const&, ImVec2 const&, unsigned int) */

void __thiscall
ImDrawList::PrimRect(ImDrawList *this,float *param_1,float *param_2,undefined4 param_3)

{
  short sVar1;
  undefined8 uVar2;
  ImVec2 local_3c;
  ImVec2 local_34;
  undefined4 local_2c;
  float *local_28;
  float *local_20;
  ImDrawList *local_18;
  
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  ImVec2::ImVec2(*param_2,param_1[1],&local_34);
  ImVec2::ImVec2(*local_20,local_28[1],&local_3c);
  uVar2 = **(undefined8 **)(this + 0x38);
  sVar1 = (short)*(undefined4 *)(this + 0x34);
  **(short **)(this + 0x50) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 2) = sVar1 + 1;
  *(short *)(*(long *)(this + 0x50) + 4) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 6) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 8) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 10) = sVar1 + 3;
  **(undefined8 **)(this + 0x48) = *(undefined8 *)local_20;
  *(undefined8 *)(*(long *)(this + 0x48) + 8) = uVar2;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x10) = local_2c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x14) = local_34;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x1c) = uVar2;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x24) = local_2c;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x28) = *(undefined8 *)local_28;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x30) = uVar2;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x38) = local_2c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x3c) = local_3c;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x44) = uVar2;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x4c) = local_2c;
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
          (ImDrawList *this,float *param_1,float *param_2,float *param_3,float *param_4,
          undefined4 param_5)

{
  short sVar1;
  ImVec2 local_5c;
  ImVec2 local_54;
  ImVec2 local_4c;
  ImVec2 local_44;
  undefined4 local_3c;
  float *local_38;
  float *local_30;
  float *local_28;
  float *local_20;
  ImDrawList *local_18;
  
  local_3c = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  ImVec2::ImVec2(*param_2,param_1[1],&local_44);
  ImVec2::ImVec2(*local_20,local_28[1],&local_4c);
  ImVec2::ImVec2(*local_38,local_30[1],&local_54);
  ImVec2::ImVec2(*local_30,local_38[1],&local_5c);
  sVar1 = (short)*(undefined4 *)(this + 0x34);
  **(short **)(this + 0x50) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 2) = sVar1 + 1;
  *(short *)(*(long *)(this + 0x50) + 4) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 6) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 8) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 10) = sVar1 + 3;
  **(undefined8 **)(this + 0x48) = *(undefined8 *)local_20;
  *(undefined8 *)(*(long *)(this + 0x48) + 8) = *(undefined8 *)local_30;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x10) = local_3c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x14) = local_44;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x1c) = local_54;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x24) = local_3c;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x28) = *(undefined8 *)local_28;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x30) = *(undefined8 *)local_38;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x38) = local_3c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x3c) = local_4c;
  *(ImVec2 *)(*(long *)(this + 0x48) + 0x44) = local_5c;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x4c) = local_3c;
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
          (ImDrawList *this,undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,
          undefined8 *param_4,undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,
          undefined8 *param_8,undefined4 param_9)

{
  short sVar1;
  
  sVar1 = (short)*(undefined4 *)(this + 0x34);
  **(short **)(this + 0x50) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 2) = sVar1 + 1;
  *(short *)(*(long *)(this + 0x50) + 4) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 6) = sVar1;
  *(short *)(*(long *)(this + 0x50) + 8) = sVar1 + 2;
  *(short *)(*(long *)(this + 0x50) + 10) = sVar1 + 3;
  **(undefined8 **)(this + 0x48) = *param_1;
  *(undefined8 *)(*(long *)(this + 0x48) + 8) = *param_5;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x10) = param_9;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x14) = *param_2;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x1c) = *param_6;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x24) = param_9;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x28) = *param_3;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x30) = *param_7;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x38) = param_9;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x3c) = *param_4;
  *(undefined8 *)(*(long *)(this + 0x48) + 0x44) = *param_8;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x4c) = param_9;
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x50;
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 4;
  *(long *)(this + 0x50) = *(long *)(this + 0x50) + 0xc;
  return;
}

// ===== ImDrawList::AddPolyline @ 0005e880 =====
/* ImDrawList::AddPolyline(ImVec2 const*, int, unsigned int, int, float) */

void __thiscall
ImDrawList::AddPolyline
          (float param_1,ImDrawList *this,float *param_3,int param_4,uint param_5,uint param_6)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  short sVar4;
  short sVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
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
  float local_1c0;
  float local_1bc;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float fStack_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float fStack_194;
  float local_190;
  float local_18c;
  float local_188;
  float fStack_184;
  float local_180;
  float local_17c;
  float local_178;
  float fStack_174;
  float local_170;
  float local_16c;
  float local_168;
  float fStack_164;
  float local_160;
  float local_15c;
  float local_158;
  float fStack_154;
  float local_150;
  float local_14c;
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
  float *local_110;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float fStack_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float fStack_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float fStack_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int local_90;
  int local_8c;
  float *local_88;
  float *local_80;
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
  uint local_3c;
  uint local_38;
  int local_34;
  float *local_30;
  ImDrawList *local_28;
  
  if ((1 < param_4) && ((param_5 & 0xff000000) != 0)) {
    local_41 = (param_6 & 1) != 0;
    local_50 = **(undefined8 **)(this + 0x38);
    local_244 = param_4;
    if (!(bool)local_41) {
      local_244 = param_4 + -1;
    }
    local_54 = local_244;
    local_55 = *(float *)(this + 0xc0) < param_1;
    local_40 = param_1;
    local_3c = param_6;
    local_38 = param_5;
    local_34 = param_4;
    local_30 = param_3;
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
        pfVar1 = local_30 + (long)local_208 * 2;
        pfVar2 = local_30 + (long)local_2e4 * 2;
        local_224 = *pfVar2 - *pfVar1;
        local_228 = pfVar2[1] - pfVar1[1];
        fVar8 = local_228 * local_228 + local_224 * local_224;
        if (0.0 < fVar8) {
          fVar8 = ImRsqrt(fVar8);
          local_224 = local_224 * fVar8;
          local_228 = local_228 * fVar8;
        }
        local_224 = local_224 * local_40 * 0.5;
        local_228 = local_228 * local_40 * 0.5;
        **(float **)(this + 0x48) = *pfVar1 + local_228;
        *(float *)(*(long *)(this + 0x48) + 4) = pfVar1[1] - local_224;
        *(undefined8 *)(*(long *)(this + 0x48) + 8) = local_50;
        *(uint *)(*(long *)(this + 0x48) + 0x10) = local_38;
        *(float *)(*(long *)(this + 0x48) + 0x14) = *pfVar2 + local_228;
        *(float *)(*(long *)(this + 0x48) + 0x18) = pfVar2[1] - local_224;
        *(undefined8 *)(*(long *)(this + 0x48) + 0x1c) = local_50;
        *(uint *)(*(long *)(this + 0x48) + 0x24) = local_38;
        *(float *)(*(long *)(this + 0x48) + 0x28) = *pfVar2 - local_228;
        *(float *)(*(long *)(this + 0x48) + 0x2c) = pfVar2[1] + local_224;
        *(undefined8 *)(*(long *)(this + 0x48) + 0x30) = local_50;
        *(uint *)(*(long *)(this + 0x48) + 0x38) = local_38;
        *(float *)(*(long *)(this + 0x48) + 0x3c) = *pfVar1 - local_228;
        *(float *)(*(long *)(this + 0x48) + 0x40) = pfVar1[1] + local_224;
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
      local_60 = param_5 & 0xffffff;
      local_40 = ImMax<float>(param_1,1.0);
      local_64 = (int)local_40;
      fVar8 = (float)local_64;
      local_68 = local_40 - fVar8;
      local_69 = false;
      if (((*(uint *)(this + 0x30) >> 1 & 1) != 0) && (local_69 = false, local_64 < 0x3f)) {
        fVar8 = 1e-05;
        local_69 = false;
        if (local_68 <= 1e-05) {
          fVar8 = 1.0;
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
      local_80 = *(float **)(*(long *)(this + 0x38) + 0x38);
      local_88 = local_80 + (long)local_34 * 2;
      for (local_8c = 0; pfVar1 = local_30, local_8c < local_54; local_8c = local_8c + 1) {
        if (local_8c + 1 == local_34) {
          local_26c = 0;
        }
        else {
          local_26c = local_8c + 1;
        }
        local_90 = local_26c;
        fVar8 = local_30[(long)local_26c * 2] - local_30[(long)local_8c * 2];
        local_98 = local_30[(long)local_26c * 2 + 1] - local_30[(long)local_8c * 2 + 1];
        local_9c = local_98 * local_98 + fVar8 * fVar8;
        local_94 = fVar8;
        if (0.0 < local_9c) {
          fVar8 = ImRsqrt(local_9c);
          local_94 = local_94 * fVar8;
          local_98 = local_98 * fVar8;
          local_a0 = fVar8;
        }
        local_80[(long)local_8c * 2] = local_98;
        local_80[(long)local_8c * 2 + 1] = -local_94;
      }
      if ((local_41 & 1) == 0) {
        *(undefined8 *)(local_80 + (long)(local_34 + -1) * 2) =
             *(undefined8 *)(local_80 + (long)(local_34 + -2) * 2);
      }
      if (((local_69 & 1) == 0) && ((local_55 & 1) != 0)) {
        local_13c = (local_40 - local_5c) * 0.5;
        if ((local_41 & 1) == 0) {
          local_140 = local_34 + -1;
          fVar8 = local_5c;
          local_150 = operator*(local_13c + local_5c,local_80);
          local_14c = fVar8;
          local_148 = operator+(pfVar1,&local_150);
          pfVar1 = local_30;
          *(ulong *)local_88 = CONCAT44(fVar8,local_148);
          fStack_144 = fVar8;
          local_160 = operator*(local_13c,local_80);
          local_15c = fVar8;
          local_158 = operator+(pfVar1,&local_160);
          pfVar1 = local_30;
          *(ulong *)(local_88 + 2) = CONCAT44(fVar8,local_158);
          fStack_154 = fVar8;
          local_170 = operator*(local_13c,local_80);
          local_16c = fVar8;
          local_168 = operator-(pfVar1,&local_170);
          pfVar1 = local_30;
          *(ulong *)(local_88 + 4) = CONCAT44(fVar8,local_168);
          fVar6 = local_5c;
          fStack_164 = fVar8;
          local_180 = operator*(local_13c + local_5c,local_80);
          local_17c = fVar6;
          local_178 = operator-(pfVar1,&local_180);
          *(ulong *)(local_88 + 6) = CONCAT44(fVar6,local_178);
          pfVar1 = local_30 + (long)local_140 * 2;
          fVar8 = local_5c;
          fStack_174 = fVar6;
          local_190 = operator*(local_13c + local_5c,local_80 + (long)local_140 * 2);
          local_18c = fVar8;
          local_188 = operator+(pfVar1,&local_190);
          *(ulong *)(local_88 + (long)(local_140 * 4) * 2) = CONCAT44(fVar8,local_188);
          pfVar1 = local_30 + (long)local_140 * 2;
          fStack_184 = fVar8;
          local_1a0 = operator*(local_13c,local_80 + (long)local_140 * 2);
          local_19c = fVar8;
          local_198 = operator+(pfVar1,&local_1a0);
          *(ulong *)(local_88 + (long)(local_140 * 4 + 1) * 2) = CONCAT44(fVar8,local_198);
          pfVar1 = local_30 + (long)local_140 * 2;
          fStack_194 = fVar8;
          local_1b0 = operator*(local_13c,local_80 + (long)local_140 * 2);
          local_1ac = fVar8;
          local_1a8 = operator-(pfVar1,&local_1b0);
          *(ulong *)(local_88 + (long)(local_140 * 4 + 2) * 2) = CONCAT44(fVar8,local_1a8);
          pfVar1 = local_30 + (long)local_140 * 2;
          fVar6 = local_5c;
          fStack_1a4 = fVar8;
          local_1c0 = operator*(local_13c + local_5c,local_80 + (long)local_140 * 2);
          local_1bc = fVar6;
          fVar8 = operator-(pfVar1,&local_1c0);
          *(ulong *)(local_88 + (long)(local_140 * 4 + 3) * 2) = CONCAT44(fVar6,fVar8);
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
          local_1d4 = (local_80[(long)local_1c8 * 2] + local_80[(long)local_2dc * 2]) * 0.5;
          local_1d8 = (local_80[(long)local_1c8 * 2 + 1] + local_80[(long)local_2dc * 2 + 1]) * 0.5;
          local_1e0 = local_1d8 * local_1d8 + local_1d4 * local_1d4;
          if (1e-06 < local_1e0) {
            local_1e0 = 1.0 / local_1e0;
            if (100.0 < local_1e0) {
              local_1e0 = 100.0;
            }
            local_1d4 = local_1d4 * local_1e0;
            local_1d8 = local_1d8 * local_1e0;
          }
          fVar8 = local_1d4 * (local_13c + local_5c);
          fVar6 = local_1d8 * (local_13c + local_5c);
          pfVar1 = local_88 + (long)(local_2dc << 2) * 2;
          *pfVar1 = local_30[(long)local_2dc * 2] + fVar8;
          pfVar1[1] = local_30[(long)local_2dc * 2 + 1] + fVar6;
          pfVar1[2] = local_30[(long)local_2dc * 2] + local_1d4 * local_13c;
          pfVar1[3] = local_30[(long)local_2dc * 2 + 1] + local_1d8 * local_13c;
          pfVar1[4] = local_30[(long)local_2dc * 2] - local_1d4 * local_13c;
          pfVar1[5] = local_30[(long)local_2dc * 2 + 1] - local_1d8 * local_13c;
          pfVar1[6] = local_30[(long)local_2dc * 2] - fVar8;
          pfVar1[7] = local_30[(long)local_2dc * 2 + 1] - fVar6;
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
          **(undefined8 **)(this + 0x48) = *(undefined8 *)(local_88 + (long)(local_1fc * 4) * 2);
          *(undefined8 *)(*(long *)(this + 0x48) + 8) = local_50;
          *(uint *)(*(long *)(this + 0x48) + 0x10) = local_60;
          *(undefined8 *)(*(long *)(this + 0x48) + 0x14) =
               *(undefined8 *)(local_88 + (long)(local_1fc * 4 + 1) * 2);
          *(undefined8 *)(*(long *)(this + 0x48) + 0x1c) = local_50;
          *(uint *)(*(long *)(this + 0x48) + 0x24) = local_38;
          *(undefined8 *)(*(long *)(this + 0x48) + 0x28) =
               *(undefined8 *)(local_88 + (long)(local_1fc * 4 + 2) * 2);
          *(undefined8 *)(*(long *)(this + 0x48) + 0x30) = local_50;
          *(uint *)(*(long *)(this + 0x48) + 0x38) = local_38;
          *(undefined8 *)(*(long *)(this + 0x48) + 0x3c) =
               *(undefined8 *)(local_88 + (long)(local_1fc * 4 + 3) * 2);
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
          fVar8 = 0.5;
          local_270 = local_40 * 0.5 + 1.0;
        }
        local_a4 = local_270;
        if ((local_41 & 1) == 0) {
          local_b4 = operator*(local_270,local_80);
          local_b0 = fVar8;
          local_ac = operator+(pfVar1,&local_b4);
          pfVar1 = local_30;
          *(ulong *)local_88 = CONCAT44(fVar8,local_ac);
          fStack_a8 = fVar8;
          local_c4 = operator*(local_a4,local_80);
          local_c0 = fVar8;
          local_bc = operator-(pfVar1,&local_c4);
          *(ulong *)(local_88 + 2) = CONCAT44(fVar8,local_bc);
          pfVar1 = local_30 + (long)(local_34 + -1) * 2;
          fStack_b8 = fVar8;
          local_d4 = operator*(local_a4,local_80 + (long)(local_34 + -1) * 2);
          local_d0 = fVar8;
          local_cc = operator+(pfVar1,&local_d4);
          *(ulong *)(local_88 + (long)((local_34 + -1) * 2) * 2) = CONCAT44(fVar8,local_cc);
          pfVar1 = local_30 + (long)(local_34 + -1) * 2;
          fStack_c8 = fVar8;
          local_e4 = operator*(local_a4,local_80 + (long)(local_34 + -1) * 2);
          local_e0 = fVar8;
          local_dc = operator-(pfVar1,&local_e4);
          *(ulong *)(local_88 + (long)((local_34 + -1) * 2 + 1) * 2) = CONCAT44(fVar8,local_dc);
          fStack_d8 = fVar8;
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
          local_f8 = (local_80[(long)local_ec * 2] + local_80[(long)local_294 * 2]) * 0.5;
          local_fc = (local_80[(long)local_ec * 2 + 1] + local_80[(long)local_294 * 2 + 1]) * 0.5;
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
          local_110 = local_88 + (long)(local_294 << 1) * 2;
          *local_110 = local_30[(long)local_294 * 2] + local_f8;
          local_110[1] = local_30[(long)local_294 * 2 + 1] + local_fc;
          local_110[2] = local_30[(long)local_294 * 2] - local_f8;
          local_110[3] = local_30[(long)local_294 * 2 + 1] - local_fc;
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
            **(undefined8 **)(this + 0x48) = *(undefined8 *)(local_30 + (long)local_138 * 2);
            *(undefined8 *)(*(long *)(this + 0x48) + 8) = local_50;
            *(uint *)(*(long *)(this + 0x48) + 0x10) = local_38;
            *(undefined8 *)(*(long *)(this + 0x48) + 0x14) =
                 *(undefined8 *)(local_88 + (long)(local_138 * 2) * 2);
            *(undefined8 *)(*(long *)(this + 0x48) + 0x1c) = local_50;
            *(uint *)(*(long *)(this + 0x48) + 0x24) = local_60;
            *(undefined8 *)(*(long *)(this + 0x48) + 0x28) =
                 *(undefined8 *)(local_88 + (long)(local_138 * 2 + 1) * 2);
            *(undefined8 *)(*(long *)(this + 0x48) + 0x30) = local_50;
            *(uint *)(*(long *)(this + 0x48) + 0x38) = local_60;
            *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x3c;
          }
        }
        else {
          puVar3 = (undefined8 *)(*(long *)(*(long *)(this + 0x38) + 0x208) + (long)local_64 * 0x10)
          ;
          uStack_118 = puVar3[1];
          uVar7 = *puVar3;
          local_120._0_4_ = (float)uVar7;
          local_120._4_4_ = (float)((ulong)uVar7 >> 0x20);
          fVar8 = local_120._4_4_;
          fVar6 = (float)local_120;
          local_120 = uVar7;
          ImVec2::ImVec2(fVar6,fVar8,&local_128);
          ImVec2::ImVec2((float)uStack_118,uStack_118._4_4_,&local_130);
          for (local_134 = 0; local_134 < local_34; local_134 = local_134 + 1) {
            **(undefined8 **)(this + 0x48) = *(undefined8 *)(local_88 + (long)(local_134 * 2) * 2);
            *(ImVec2 *)(*(long *)(this + 0x48) + 8) = local_128;
            *(uint *)(*(long *)(this + 0x48) + 0x10) = local_38;
            *(undefined8 *)(*(long *)(this + 0x48) + 0x14) =
                 *(undefined8 *)(local_88 + (long)(local_134 * 2 + 1) * 2);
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
      ImGui::MemFree(*(long *)(this + 8));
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

float operator+(float *param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_1 + *param_2,param_1[1] + param_2[1],&local_18);
  return local_18.field0_0x0;
}

// ===== operator* @ 00060060 =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, float) */

float operator*(float param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_2 * param_1,param_2[1] * param_1,&local_18);
  return local_18.field0_0x0;
}

// ===== operator- @ 000600b0 =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator-(float *param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_1 - *param_2,param_1[1] - param_2[1],&local_18);
  return local_18.field0_0x0;
}

// ===== ImDrawList::AddConvexPolyFilled @ 00060108 =====
/* ImDrawList::AddConvexPolyFilled(ImVec2 const*, int, unsigned int) */

void __thiscall
ImDrawList::AddConvexPolyFilled(ImDrawList *this,long param_1,uint param_2,uint param_3)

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
  
  if ((2 < (int)param_2) && ((param_3 & 0xff000000) != 0)) {
    uVar7 = **(undefined8 **)(this + 0x38);
    if ((*(uint *)(this + 0x30) >> 2 & 1) == 0) {
      PrimReserve(this,(param_2 - 2) * 3,param_2);
      for (local_b4 = 0; local_b4 < (int)param_2; local_b4 = local_b4 + 1) {
        **(undefined8 **)(this + 0x48) = *(undefined8 *)(param_1 + (long)local_b4 * 8);
        *(undefined8 *)(*(long *)(this + 0x48) + 8) = uVar7;
        *(uint *)(*(long *)(this + 0x48) + 0x10) = param_3;
        *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x14;
      }
      for (local_b8 = 2; local_b8 < (int)param_2; local_b8 = local_b8 + 1) {
        **(undefined2 **)(this + 0x50) = (short)*(undefined4 *)(this + 0x34);
        *(short *)(*(long *)(this + 0x50) + 2) =
             (short)*(undefined4 *)(this + 0x34) + (short)local_b8 + -1;
        *(short *)(*(long *)(this + 0x50) + 4) =
             (short)*(undefined4 *)(this + 0x34) + (short)local_b8;
        *(long *)(this + 0x50) = *(long *)(this + 0x50) + 6;
      }
      *(uint *)(this + 0x34) = *(int *)(this + 0x34) + (param_2 & 0xffff);
    }
    else {
      fVar8 = *(float *)(this + 0xc0);
      PrimReserve(this,param_2 * 9 + -6,param_2 << 1);
      uVar3 = *(undefined4 *)(this + 0x34);
      sVar5 = (short)*(undefined4 *)(this + 0x34) + 1;
      for (local_4c = 2; sVar4 = (short)uVar3, local_4c < (int)param_2; local_4c = local_4c + 1) {
        **(short **)(this + 0x50) = sVar4;
        *(short *)(*(long *)(this + 0x50) + 2) = sVar4 + ((short)local_4c + -1) * 2;
        *(short *)(*(long *)(this + 0x50) + 4) = sVar4 + (short)(local_4c << 1);
        *(long *)(this + 0x50) = *(long *)(this + 0x50) + 6;
      }
      ImVector<ImVec2>::reserve_discard((int)*(undefined8 *)(this + 0x38) + 0x30);
      lVar6 = *(long *)(*(long *)(this + 0x38) + 0x38);
      local_5c = param_2 - 1;
      for (local_60 = 0; local_60 < (int)param_2; local_60 = local_60 + 1) {
        pfVar1 = (float *)(param_1 + (long)local_5c * 8);
        pfVar2 = (float *)(param_1 + (long)local_60 * 8);
        local_74 = *pfVar2 - *pfVar1;
        local_78 = pfVar2[1] - pfVar1[1];
        fVar9 = local_78 * local_78 + local_74 * local_74;
        if (0.0 < fVar9) {
          fVar9 = ImRsqrt(fVar9);
          local_74 = local_74 * fVar9;
          local_78 = local_78 * fVar9;
        }
        *(float *)(lVar6 + (long)local_5c * 8) = local_78;
        *(float *)(lVar6 + (long)local_5c * 8 + 4) = -local_74;
        local_5c = local_60;
      }
      local_84 = param_2 - 1;
      for (local_88 = 0; local_88 < (int)param_2; local_88 = local_88 + 1) {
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
        **(float **)(this + 0x48) = *(float *)(param_1 + (long)local_88 * 8) - local_9c;
        *(float *)(*(long *)(this + 0x48) + 4) =
             *(float *)(param_1 + (long)local_88 * 8 + 4) - local_a0;
        *(undefined8 *)(*(long *)(this + 0x48) + 8) = uVar7;
        *(uint *)(*(long *)(this + 0x48) + 0x10) = param_3;
        *(float *)(*(long *)(this + 0x48) + 0x14) =
             *(float *)(param_1 + (long)local_88 * 8) + local_9c;
        *(float *)(*(long *)(this + 0x48) + 0x18) =
             *(float *)(param_1 + (long)local_88 * 8 + 4) + local_a0;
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
      *(uint *)(this + 0x34) = *(int *)(this + 0x34) + (param_2 << 1 & 0xffff);
    }
  }
  return;
}

// ===== ImDrawList::_PathArcToFastEx @ 00060780 =====
/* ImDrawList::_PathArcToFastEx(ImVec2 const&, float, int, int, int) */

void __thiscall
ImDrawList::_PathArcToFastEx
          (float param_1,ImDrawList *this,float *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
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
  
  if (param_1 < 0.5) {
    ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
  }
  else {
    local_30 = param_6;
    if (param_6 < 1) {
      uVar4 = _CalcCircleAutoSegmentCount(param_1,this);
      local_30 = 0;
      if (uVar4 != 0) {
        local_30 = 0x30 / (int)uVar4;
      }
    }
    iVar5 = ImClamp<int>(local_30,1,0xc);
    iVar6 = ImAbs(param_5 - param_4);
    local_3c = iVar6 + 1;
    bVar3 = false;
    local_30 = iVar5;
    if (1 < iVar5) {
      iVar1 = 0;
      if (iVar5 != 0) {
        iVar1 = iVar6 / iVar5;
      }
      local_3c = iVar1 + 1;
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = iVar6 / iVar5;
      }
      iVar2 = iVar6 - iVar2 * iVar5;
      if (0 < iVar2) {
        bVar3 = true;
        local_3c = iVar1 + 2;
        if (0 < iVar6) {
          local_30 = iVar5 - (iVar5 - iVar2) / 2;
        }
      }
    }
    ImVector<ImVec2>::resize((int)this + 0x78);
    local_50 = (float *)(*(long *)(this + 0x80) + (long)(*(int *)(this + 0x78) - local_3c) * 8);
    if (((param_4 < 0) || (local_54 = param_4, 0x2f < param_4)) &&
       (local_54 = param_4 % 0x30, local_54 < 0)) {
      local_54 = local_54 + 0x30;
    }
    local_64 = param_4;
    local_58 = param_4;
    if (param_5 < param_4) {
      while (param_5 <= local_64) {
        if (local_54 < 0) {
          local_54 = local_54 + 0x30;
        }
        uVar7 = *(undefined8 *)(*(long *)(this + 0x38) + 0x40 + (long)local_54 * 8);
        local_70 = (float)uVar7;
        *local_50 = *param_3 + param_1 * local_70;
        fStack_6c = (float)((ulong)uVar7 >> 0x20);
        local_50[1] = param_3[1] + param_1 * fStack_6c;
        local_50 = local_50 + 2;
        local_54 = local_54 - local_30;
        local_64 = local_64 - local_30;
        local_30 = iVar5;
      }
    }
    else {
      while (local_58 <= param_5) {
        if (0x2f < local_54) {
          local_54 = local_54 + -0x30;
        }
        uVar7 = *(undefined8 *)(*(long *)(this + 0x38) + 0x40 + (long)local_54 * 8);
        local_60 = (float)uVar7;
        *local_50 = *param_3 + param_1 * local_60;
        fStack_5c = (float)((ulong)uVar7 >> 0x20);
        local_50[1] = param_3[1] + param_1 * fStack_5c;
        local_50 = local_50 + 2;
        local_54 = local_54 + local_30;
        local_58 = local_58 + local_30;
        local_30 = iVar5;
      }
    }
    if (bVar3) {
      local_74 = param_5 % 0x30;
      if (local_74 < 0) {
        local_74 = local_74 + 0x30;
      }
      uVar7 = *(undefined8 *)(*(long *)(this + 0x38) + 0x40 + (long)local_74 * 8);
      local_80 = (float)uVar7;
      *local_50 = *param_3 + param_1 * local_80;
      fStack_7c = (float)((ulong)uVar7 >> 0x20);
      local_50[1] = param_3[1] + param_1 * fStack_7c;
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
          (float param_1,float param_2,float param_3,ImDrawList *this,float *param_5,int param_6)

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
  float *local_20;
  ImDrawList *local_18;
  
  local_30 = param_6;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  local_20 = param_5;
  local_18 = this;
  if (0.5 <= param_1) {
    ImVector<ImVec2>::reserve((int)this + 0x78);
    for (local_34 = 0; local_34 <= local_30; local_34 = local_34 + 1) {
      local_38 = local_28 + (local_2c - local_28) * ((float)local_34 / (float)local_30);
      fVar1 = *local_20;
      fVar2 = (float)_cosf(local_38);
      fVar2 = local_24 * fVar2;
      fVar3 = local_20[1];
      fVar4 = (float)_sinf(local_38);
      ImVec2::ImVec2(fVar1 + fVar2,fVar3 + local_24 * fVar4,&IStack_40);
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
ImDrawList::PathArcToFast(float param_1,ImDrawList *this,float *param_3,int param_4,int param_5)

{
  if (0.5 <= param_1) {
    _PathArcToFastEx(param_1,this,param_3,(param_4 * 0x30) / 0xc,(param_5 * 0x30) / 0xc,0);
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
          (float param_1,float param_2,float param_3,ImDrawList *this,float *param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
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
  float *local_20;
  ImDrawList *local_18;
  
  local_30 = param_6;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  local_20 = param_5;
  local_18 = this;
  if (0.5 <= param_1) {
    if (param_6 < 1) {
      if (*(float *)(*(long *)(this + 0x38) + 0x1c0) < param_1) {
        fVar3 = ImAbs(param_3 - param_2);
        uVar1 = _CalcCircleAutoSegmentCount(local_24,this);
        iVar2 = ImMax<int>((int)(((float)(int)uVar1 * fVar3) / 6.2831855),(int)(6.2831855 / fVar3));
        _PathArcToN(local_24,local_28,local_2c,this,local_20,iVar2);
      }
      else {
        local_31 = param_3 < param_2;
        local_38 = (param_2 * 48.0) / 6.2831855;
        local_3c = (param_3 * 48.0) / 6.2831855;
        fVar3 = local_38;
        if ((bool)local_31) {
          fVar3 = ImFloor(local_38);
        }
        local_7c = (int)fVar3;
        local_40 = local_7c;
        fVar3 = local_3c;
        if ((local_31 & 1) == 0) {
          fVar3 = ImFloor(local_3c);
        }
        local_80 = (int)fVar3;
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
        fVar3 = ImAbs(local_4c - local_28);
        local_51 = 1e-05 <= fVar3;
        fVar3 = ImAbs(local_2c - local_50);
        local_52 = 1e-05 <= fVar3;
        ImVector<ImVec2>::reserve((int)this + 0x78);
        if ((local_51 & 1) != 0) {
          fVar4 = *local_20;
          fVar3 = (float)_cosf(local_28);
          fVar3 = local_24 * fVar3;
          fVar5 = local_20[1];
          fVar6 = (float)_sinf(local_28);
          ImVec2::ImVec2(fVar4 + fVar3,fVar5 + local_24 * fVar6,&IStack_5c);
          ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
        }
        if (0 < local_48) {
          _PathArcToFastEx(local_24,this,local_20,local_40,local_44,0);
        }
        if ((local_52 & 1) != 0) {
          fVar4 = *local_20;
          fVar3 = (float)_cosf(local_2c);
          fVar3 = local_24 * fVar3;
          fVar5 = local_20[1];
          fVar6 = (float)_sinf(local_2c);
          ImVec2::ImVec2(fVar4 + fVar3,fVar5 + local_24 * fVar6,&IStack_64);
          ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
        }
      }
    }
    else {
      _PathArcToN(param_1,param_2,param_3,this,param_5,param_6);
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
          (float param_1,float param_2,undefined4 param_3,float param_4,float param_5,
          ImDrawList *this,float *param_7,uint param_8)

{
  float fVar1;
  float fVar2;
  ImVec2 local_50;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  uint local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float *local_20;
  ImDrawList *local_18;
  
  local_38 = param_8;
  local_34 = param_5;
  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  local_20 = param_7;
  local_18 = this;
  if ((int)param_8 < 1) {
    fVar1 = ImMax<float>(param_1,param_2);
    local_38 = _CalcCircleAutoSegmentCount(fVar1,this);
  }
  ImVector<ImVec2>::reserve((int)this + 0x78);
  local_3c = (float)_cosf(local_2c);
  local_40 = (float)_sinf(local_2c);
  for (local_44 = 0; local_44 - local_38 == 0 || local_44 < (int)local_38; local_44 = local_44 + 1)
  {
    local_48 = local_30 + (local_34 - local_30) * ((float)local_44 / (float)(int)local_38);
    fVar1 = (float)_cosf(local_44 - local_38,local_48);
    fVar1 = fVar1 * local_24;
    fVar2 = (float)_sinf(local_48);
    ImVec2::ImVec2(fVar1,fVar2 * local_28,&local_50);
    fVar1 = local_40 * local_50.field0_0x0;
    local_50.field0_0x0 =
         (local_50.field0_0x0 * local_3c - local_50.field1_0x4 * local_40) + *local_20;
    local_50.field1_0x4 = local_50.field1_0x4 * local_3c + fVar1 + local_20[1];
    ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
  }
  return;
}

// ===== ImBezierCubicCalc @ 0006148c =====
/* ImBezierCubicCalc(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, float) */

float ImBezierCubicCalc(float param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ImVec2 local_18;
  
  fVar1 = 1.0 - param_1;
  fVar2 = fVar1 * fVar1 * fVar1;
  fVar4 = fVar1 * 3.0 * fVar1 * param_1;
  fVar1 = fVar1 * 3.0 * param_1 * param_1;
  fVar3 = param_1 * param_1 * param_1;
  ImVec2::ImVec2(fVar4 * *param_3 + *param_2 * fVar2 + *param_4 * fVar1 + *param_5 * fVar3,
                 fVar4 * param_3[1] + param_2[1] * fVar2 + param_4[1] * fVar1 + param_5[1] * fVar3,
                 &local_18);
  return local_18.field0_0x0;
}

// ===== ImBezierQuadraticCalc @ 000615c4 =====
/* ImBezierQuadraticCalc(ImVec2 const&, ImVec2 const&, ImVec2 const&, float) */

float ImBezierQuadraticCalc(float param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  ImVec2 local_18;
  
  fVar1 = 1.0 - param_1;
  fVar2 = fVar1 * 2.0 * param_1;
  ImVec2::ImVec2(fVar2 * *param_3 + *param_2 * fVar1 * fVar1 + *param_4 * param_1 * param_1,
                 fVar2 * param_3[1] + param_2[1] * fVar1 * fVar1 + param_4[1] * param_1 * param_1,
                 &local_18);
  return local_18.field0_0x0;
}

// ===== ImDrawList::PathBezierCubicCurveTo @ 000616a4 =====
/* ImDrawList::PathBezierCubicCurveTo(ImVec2 const&, ImVec2 const&, ImVec2 const&, int) */

void __thiscall
ImDrawList::PathBezierCubicCurveTo
          (ImDrawList *this,float *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  undefined8 *puVar2;
  float fVar3;
  int local_48;
  undefined8 local_40;
  int local_34;
  float *local_30;
  float *local_28;
  float *local_20;
  ImDrawList *local_18;
  
  local_34 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  puVar2 = (undefined8 *)ImVector<ImVec2>::back();
  local_40 = *puVar2;
  if (local_34 == 0) {
    if (*(float *)(*(long *)(this + 0x38) + 0x14) <= 0.0) {
      ___assert_rtn("PathBezierCubicCurveTo","imgui_draw.cpp",0x51d,
                    "_Data->CurveTessellationTol > 0.0f");
    }
    local_40._4_4_ = (float)((ulong)local_40 >> 0x20);
    fVar3 = local_40._4_4_;
    fVar1 = (float)local_40;
    PathBezierCubicCurveToCasteljau
              (fVar1,fVar3,*local_20,local_20[1],*local_28,local_28[1],*local_30,local_30[1],
               (ImVec2 *)(this + 0x78),0);
  }
  else {
    fVar3 = (float)local_34;
    for (local_48 = 1; local_48 <= local_34; local_48 = local_48 + 1) {
      ImBezierCubicCalc((1.0 / fVar3) * (float)local_48,(float *)&local_40,local_20,local_28,
                        local_30);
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
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 8;
}

// ===== PathBezierCubicCurveToCasteljau @ 00061888 =====
/* PathBezierCubicCurveToCasteljau(ImVector<ImVec2>*, float, float, float, float, float, float,
   float, float, float, int) */

void PathBezierCubicCurveToCasteljau
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,ImVec2 *param_9,int param_10)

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
  float in_stack_00000000;
  float local_90;
  float local_8c;
  ImVec2 IStack_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  ImVec2 *local_18;
  
  local_44 = param_7 - param_1;
  local_48 = param_8 - param_2;
  local_8c = (param_3 - param_7) * local_48 - (param_4 - param_8) * local_44;
  local_90 = (param_5 - param_7) * local_48 - (param_6 - param_8) * local_44;
  if (local_8c < 0.0) {
    local_8c = -local_8c;
  }
  local_4c = local_8c;
  if (local_90 < 0.0) {
    local_90 = -local_90;
  }
  local_50 = local_90;
  local_40 = param_10;
  local_38 = param_8;
  local_34 = param_7;
  local_30 = param_6;
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  local_18 = param_9;
  if (in_stack_00000000 * (local_48 * local_48 + local_44 * local_44) <=
      (local_8c + local_90) * (local_8c + local_90)) {
    if (param_10 < 10) {
      fVar1 = (param_1 + param_3) * 0.5;
      fVar2 = (param_2 + param_4) * 0.5;
      fVar3 = (param_3 + param_5) * 0.5;
      fVar4 = (param_4 + param_6) * 0.5;
      fVar5 = (param_5 + param_7) * 0.5;
      fVar6 = (param_6 + param_8) * 0.5;
      fVar7 = (fVar1 + fVar3) * 0.5;
      fVar8 = (fVar2 + fVar4) * 0.5;
      fVar3 = (fVar3 + fVar5) * 0.5;
      fVar4 = (fVar4 + fVar6) * 0.5;
      fVar9 = (fVar7 + fVar3) * 0.5;
      fVar10 = (fVar8 + fVar4) * 0.5;
      PathBezierCubicCurveToCasteljau
                (param_1,param_2,fVar1,fVar2,fVar7,fVar8,fVar9,fVar10,param_9,param_10 + 1);
      PathBezierCubicCurveToCasteljau
                (fVar9,fVar10,fVar3,fVar4,fVar5,fVar6,local_34,local_38,local_18,local_40 + 1);
    }
  }
  else {
    ImVec2::ImVec2(param_7,param_8,&IStack_58);
    ImVector<ImVec2>::push_back(param_9);
  }
  return;
}

// ===== ImDrawList::PathBezierQuadraticCurveTo @ 00061bac =====
/* ImDrawList::PathBezierQuadraticCurveTo(ImVec2 const&, ImVec2 const&, int) */

void __thiscall
ImDrawList::PathBezierQuadraticCurveTo(ImDrawList *this,float *param_1,float *param_2,int param_3)

{
  float fVar1;
  undefined8 *puVar2;
  float fVar3;
  int local_40;
  undefined8 local_38;
  int local_2c;
  float *local_28;
  float *local_20;
  ImDrawList *local_18;
  
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  puVar2 = (undefined8 *)ImVector<ImVec2>::back();
  local_38 = *puVar2;
  if (local_2c == 0) {
    if (*(float *)(*(long *)(this + 0x38) + 0x14) <= 0.0) {
      ___assert_rtn("PathBezierQuadraticCurveTo","imgui_draw.cpp",0x52d,
                    "_Data->CurveTessellationTol > 0.0f");
    }
    local_38._4_4_ = (float)((ulong)local_38 >> 0x20);
    fVar3 = local_38._4_4_;
    fVar1 = (float)local_38;
    PathBezierQuadraticCurveToCasteljau
              (fVar1,fVar3,*local_20,local_20[1],*local_28,local_28[1],
               *(float *)(*(long *)(this + 0x38) + 0x14),(ImVec2 *)(this + 0x78),0);
  }
  else {
    fVar3 = (float)local_2c;
    for (local_40 = 1; local_40 <= local_2c; local_40 = local_40 + 1) {
      ImBezierQuadraticCalc((1.0 / fVar3) * (float)local_40,(float *)&local_38,local_20,local_28);
      ImVector<ImVec2>::push_back((ImVec2 *)(this + 0x78));
    }
  }
  return;
}

// ===== PathBezierQuadraticCurveToCasteljau @ 00061d04 =====
/* PathBezierQuadraticCurveToCasteljau(ImVector<ImVec2>*, float, float, float, float, float, float,
   float, int) */

void PathBezierQuadraticCurveToCasteljau
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,ImVec2 *param_8,int param_9)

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
  ImVec2 *local_18;
  
  local_3c = param_5 - param_1;
  local_40 = param_6 - param_2;
  local_44 = (param_3 - param_5) * local_40 - (param_4 - param_6) * local_3c;
  local_38 = param_9;
  local_34 = param_7;
  local_30 = param_6;
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  local_18 = param_8;
  if (param_7 * (local_40 * local_40 + local_3c * local_3c) <= local_44 * local_44 * 4.0) {
    if (param_9 < 10) {
      fVar1 = (param_1 + param_3) * 0.5;
      fVar2 = (param_2 + param_4) * 0.5;
      fVar3 = (param_3 + param_5) * 0.5;
      fVar4 = (param_4 + param_6) * 0.5;
      fVar5 = (fVar1 + fVar3) * 0.5;
      fVar6 = (fVar2 + fVar4) * 0.5;
      PathBezierQuadraticCurveToCasteljau
                (param_1,param_2,fVar1,fVar2,fVar5,fVar6,param_7,param_8,param_9 + 1);
      PathBezierQuadraticCurveToCasteljau
                (fVar5,fVar6,fVar3,fVar4,local_2c,local_30,local_34,local_18,local_38 + 1);
    }
  }
  else {
    ImVec2::ImVec2(param_5,param_6,&IStack_4c);
    ImVector<ImVec2>::push_back(param_8);
  }
  return;
}

// ===== ImDrawList::PathRect @ 00061ee4 =====
/* ImDrawList::PathRect(ImVec2 const&, ImVec2 const&, float, int) */

void __thiscall
ImDrawList::PathRect(float param_1,ImDrawList *this,float *param_3,float *param_4,uint param_5)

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
  float *local_28;
  float *local_20;
  ImDrawList *local_18;
  
  local_30 = param_5;
  local_2c = param_1;
  local_28 = param_4;
  local_20 = param_3;
  local_18 = this;
  if (0.5 <= param_1) {
    local_30 = FixRectCornerFlags(param_5);
    fVar1 = 0.5;
    if ((local_30 & 0x30) != 0x30 && (local_30 & 0xc0) != 0xc0) {
      fVar1 = 1.0;
    }
    local_2c = ImMin<float>(local_2c,fVar1 * ABS(*local_28 - *local_20) + -1.0);
    fVar1 = 0.5;
    if ((local_30 & 0x50) != 0x50 && (local_30 & 0xa0) != 0xa0) {
      fVar1 = 1.0;
    }
    local_2c = ImMin<float>(local_2c,fVar1 * ABS(local_28[1] - local_20[1]) + -1.0);
  }
  if ((local_2c < 0.5) || ((local_30 & 0x1f0) == 0x100)) {
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    ImVec2::ImVec2(*local_28,local_20[1],&IStack_38);
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    ImVec2::ImVec2(*local_20,local_28[1],&IStack_40);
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
    ImVec2::ImVec2(*local_20 + local_a4,local_20[1] + local_a4,&IStack_58);
    PathArcToFast(local_44,this,&IStack_58.field0_0x0,6,9);
    ImVec2::ImVec2(*local_28 - local_48,local_20[1] + local_48,&IStack_60);
    PathArcToFast(local_48,this,&IStack_60.field0_0x0,9,0xc);
    ImVec2::ImVec2(*local_28 - local_4c,local_28[1] - local_4c,&IStack_68);
    PathArcToFast(local_4c,this,&IStack_68.field0_0x0,0,3);
    ImVec2::ImVec2(*local_20 + local_50,local_28[1] - local_50,&IStack_70);
    PathArcToFast(local_50,this,&IStack_70.field0_0x0,3,6);
  }
  return;
}

// ===== FixRectCornerFlags @ 000622b0 =====
/* FixRectCornerFlags(int) */

uint FixRectCornerFlags(uint param_1)

{
  uint local_14;
  
  if ((param_1 & 0xf) != 0) {
    ___assert_rtn("FixRectCornerFlags","imgui_draw.cpp",0x548,
                  "(flags & 0x0F) == 0 && \"Misuse of legacy hardcoded ImDrawCornerFlags values!\"")
    ;
  }
  local_14 = param_1;
  if ((param_1 & 0x1f0) == 0) {
    local_14 = param_1 | 0xf0;
  }
  return local_14;
}

// ===== ImDrawList::AddLine @ 00062344 =====
/* ImDrawList::AddLine(ImVec2 const&, ImVec2 const&, unsigned int, float) */

void __thiscall
ImDrawList::AddLine(float param_1,ImDrawList *this,float *param_3,float *param_4,uint param_5)

{
  float *pfVar1;
  undefined4 uVar2;
  ImVec2 IStack_50;
  float local_48;
  undefined4 local_44;
  ImVec2 IStack_40;
  float local_38;
  undefined4 local_34;
  float local_30;
  uint local_2c;
  float *local_28;
  float *local_20;
  ImDrawList *local_18;
  
  if ((param_5 & 0xff000000) != 0) {
    uVar2 = 0x3f000000;
    local_30 = param_1;
    local_2c = param_5;
    local_28 = param_4;
    local_20 = param_3;
    local_18 = this;
    ImVec2::ImVec2(0.5,0.5,&IStack_40);
    local_38 = operator+(param_3,&IStack_40.field0_0x0);
    local_34 = uVar2;
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    pfVar1 = local_28;
    uVar2 = 0x3f000000;
    ImVec2::ImVec2(0.5,0.5,&IStack_50);
    local_48 = operator+(pfVar1,&IStack_50.field0_0x0);
    local_44 = uVar2;
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    ::ImDrawList::PathStroke((uint)this,local_2c,local_30);
  }
  return;
}

// ===== ImDrawList::AddRect @ 00062420 =====
/* ImDrawList::AddRect(ImVec2 const&, ImVec2 const&, unsigned int, float, int, float) */

void __thiscall
ImDrawList::AddRect(float param_1,float param_2,ImDrawList *this,float *param_4,float *param_5,
                   uint param_6,uint param_7)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ImVec2 IStack_78;
  float local_70;
  undefined4 local_6c;
  ImVec2 IStack_68;
  float local_60;
  undefined4 local_5c;
  ImVec2 IStack_58;
  float local_50;
  undefined4 local_4c;
  ImVec2 IStack_48;
  float local_40;
  undefined4 local_3c;
  float local_38;
  uint local_34;
  float local_30;
  uint local_2c;
  float *local_28;
  float *local_20;
  ImDrawList *local_18;
  
  if ((param_6 & 0xff000000) != 0) {
    local_38 = param_2;
    local_34 = param_7;
    local_30 = param_1;
    local_2c = param_6;
    local_28 = param_5;
    local_20 = param_4;
    local_18 = this;
    if ((*(uint *)(this + 0x30) & 1) == 0) {
      uVar3 = 0x3f000000;
      ImVec2::ImVec2(0.5,0.5,&IStack_68);
      local_60 = operator+(param_4,&IStack_68.field0_0x0);
      pfVar1 = local_28;
      uVar2 = 0x3efae148;
      local_5c = uVar3;
      ImVec2::ImVec2(0.49,0.49,&IStack_78);
      local_70 = operator-(pfVar1,&IStack_78.field0_0x0);
      local_6c = uVar2;
      PathRect(local_30,this,&local_60,&local_70,local_34);
    }
    else {
      uVar2 = 0x3f000000;
      ImVec2::ImVec2(0.5,0.5,&IStack_48);
      local_40 = operator+(param_4,&IStack_48.field0_0x0);
      pfVar1 = local_28;
      uVar3 = 0x3f000000;
      local_3c = uVar2;
      ImVec2::ImVec2(0.5,0.5,&IStack_58);
      local_50 = operator-(pfVar1,&IStack_58.field0_0x0);
      local_4c = uVar3;
      PathRect(local_30,this,&local_40,&local_50,local_34);
    }
    ::ImDrawList::PathStroke((uint)this,local_2c,local_38);
  }
  return;
}

// ===== ImDrawList::AddRectFilled @ 000625b4 =====
/* ImDrawList::AddRectFilled(ImVec2 const&, ImVec2 const&, unsigned int, float, int) */

void __thiscall
ImDrawList::AddRectFilled
          (float param_1,ImDrawList *this,float *param_3,float *param_4,uint param_5,uint param_6)

{
  if ((param_5 & 0xff000000) != 0) {
    if ((param_1 < 0.5) || ((param_6 & 0x1f0) == 0x100)) {
      PrimReserve(this,6,4);
      PrimRect(this,param_3,param_4,param_5);
    }
    else {
      PathRect(param_1,this,param_3,param_4,param_6);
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
    ImVec2::ImVec2(local_28->field0_0x0,local_20->field1_0x4,&IStack_48);
    ::ImDrawList::PrimWriteVtx((ImVec2 *)this,&IStack_48,uVar2);
    ::ImDrawList::PrimWriteVtx((ImVec2 *)this,local_28,uVar2);
    ImVec2::ImVec2(local_20->field0_0x0,local_28->field1_0x4,&IStack_50);
    ::ImDrawList::PrimWriteVtx((ImVec2 *)this,&IStack_50,uVar2);
  }
  return;
}

// ===== ImDrawList::PrimWriteIdx @ 00062800 =====
/* ImDrawList::PrimWriteIdx(unsigned short) */

void __thiscall ImDrawList::PrimWriteIdx(ImDrawList *this,undefined2 param_1)

{
  **(undefined2 **)(this + 0x50) = param_1;
  *(long *)(this + 0x50) = *(long *)(this + 0x50) + 2;
  return;
}

// ===== ImDrawList::PrimWriteVtx @ 00062830 =====
/* ImDrawList::PrimWriteVtx(ImVec2 const&, ImVec2 const&, unsigned int) */

void __thiscall
ImDrawList::PrimWriteVtx
          (ImDrawList *this,undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  **(undefined8 **)(this + 0x48) = *param_1;
  *(undefined8 *)(*(long *)(this + 0x48) + 8) = *param_2;
  *(undefined4 *)(*(long *)(this + 0x48) + 0x10) = param_3;
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x14;
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + 1;
  return;
}

// ===== ImDrawList::AddQuad @ 00062894 =====
/* ImDrawList::AddQuad(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned int,
   float) */

void ImDrawList::AddQuad(float param_1,ImVec2 *param_2)

{
  uint in_w5;
  
  if ((in_w5 & 0xff000000) != 0) {
    ::ImDrawList::PathLineTo(param_2);
    ::ImDrawList::PathLineTo(param_2);
    ::ImDrawList::PathLineTo(param_2);
    ::ImDrawList::PathLineTo(param_2);
    ::ImDrawList::PathStroke((uint)param_2,in_w5,param_1);
  }
  return;
}

// ===== ImDrawList::AddQuadFilled @ 0006292c =====
/* ImDrawList::AddQuadFilled(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned
   int) */

void ImDrawList::AddQuadFilled(ImVec2 *param_1)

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

void ImDrawList::AddTriangle(float param_1,ImVec2 *param_2)

{
  uint in_w4;
  
  if ((in_w4 & 0xff000000) != 0) {
    ::ImDrawList::PathLineTo(param_2);
    ::ImDrawList::PathLineTo(param_2);
    ::ImDrawList::PathLineTo(param_2);
    ::ImDrawList::PathStroke((uint)param_2,in_w4,param_1);
  }
  return;
}

// ===== ImDrawList::AddTriangleFilled @ 00062a40 =====
/* ImDrawList::AddTriangleFilled(ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned int) */

void ImDrawList::AddTriangleFilled(ImVec2 *param_1)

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
          (float param_1,float param_2,ImDrawList *this,float *param_4,uint param_5,int param_6)

{
  int iVar1;
  
  if (((param_5 & 0xff000000) != 0) && (0.5 <= param_1)) {
    if (param_6 < 1) {
      _PathArcToFastEx(param_1 - 0.5,this,param_4,0,0x30,0);
      *(int *)(this + 0x78) = *(int *)(this + 0x78) + -1;
    }
    else {
      iVar1 = ImClamp<int>(param_6,3,0x200);
      PathArcTo(param_1 - 0.5,0.0,(((float)iVar1 - 1.0) * 6.2831855) / (float)iVar1,this,param_4,
                iVar1 + -1);
    }
    ::ImDrawList::PathStroke((uint)this,param_5,param_2);
  }
  return;
}

// ===== ImDrawList::AddCircleFilled @ 00062bf0 =====
/* ImDrawList::AddCircleFilled(ImVec2 const&, float, unsigned int, int) */

void __thiscall
ImDrawList::AddCircleFilled(float param_1,ImDrawList *this,float *param_3,uint param_4,int param_5)

{
  int iVar1;
  
  if (((param_4 & 0xff000000) != 0) && (0.5 <= param_1)) {
    if (param_5 < 1) {
      _PathArcToFastEx(param_1,this,param_3,0,0x30,0);
      *(int *)(this + 0x78) = *(int *)(this + 0x78) + -1;
    }
    else {
      iVar1 = ImClamp<int>(param_5,3,0x200);
      PathArcTo(param_1,0.0,(((float)iVar1 - 1.0) * 6.2831855) / (float)iVar1,this,param_3,
                iVar1 + -1);
    }
    ::ImDrawList::PathFillConvex((uint)this);
  }
  return;
}

// ===== ImDrawList::AddNgon @ 00062d08 =====
/* ImDrawList::AddNgon(ImVec2 const&, float, unsigned int, int, float) */

void __thiscall
ImDrawList::AddNgon(float param_1,float param_2,ImDrawList *this,float *param_4,uint param_5,
                   int param_6)

{
  if (((param_5 & 0xff000000) != 0) && (2 < param_6)) {
    PathArcTo(param_1 - 0.5,0.0,(((float)param_6 - 1.0) * 6.2831855) / (float)param_6,this,param_4,
              param_6 + -1);
    ::ImDrawList::PathStroke((uint)this,param_5,param_2);
  }
  return;
}

// ===== ImDrawList::AddNgonFilled @ 00062dd4 =====
/* ImDrawList::AddNgonFilled(ImVec2 const&, float, unsigned int, int) */

void __thiscall
ImDrawList::AddNgonFilled(float param_1,ImDrawList *this,float *param_3,uint param_4,int param_5)

{
  if (((param_4 & 0xff000000) != 0) && (2 < param_5)) {
    PathArcTo(param_1,0.0,(((float)param_5 - 1.0) * 6.2831855) / (float)param_5,this,param_3,
              param_5 + -1);
    ::ImDrawList::PathFillConvex((uint)this);
  }
  return;
}

// ===== ImDrawList::AddEllipse @ 00062e8c =====
/* ImDrawList::AddEllipse(ImVec2 const&, float, float, unsigned int, float, int, float) */

void __thiscall
ImDrawList::AddEllipse
          (float param_1,float param_2,undefined4 param_3,float param_4,ImDrawList *this,
          float *param_6,uint param_7,uint param_8)

{
  float fVar1;
  undefined4 local_34;
  
  if ((param_7 & 0xff000000) != 0) {
    local_34 = param_8;
    if ((int)param_8 < 1) {
      fVar1 = ImMax<float>(param_1,param_2);
      local_34 = _CalcCircleAutoSegmentCount(fVar1,this);
    }
    PathEllipticalArcTo(param_1,param_2,param_3,0.0,
                        (((float)(int)local_34 - 1.0) * 6.2831855) / (float)(int)local_34,this,
                        param_6,local_34 - 1);
    ::ImDrawList::PathStroke((uint)this,param_7,param_4);
  }
  return;
}

// ===== ImDrawList::AddEllipseFilled @ 00062f7c =====
/* ImDrawList::AddEllipseFilled(ImVec2 const&, float, float, unsigned int, float, int) */

void __thiscall
ImDrawList::AddEllipseFilled
          (float param_1,float param_2,undefined4 param_3,ImDrawList *this,float *param_5,
          uint param_6,uint param_7)

{
  float fVar1;
  undefined4 local_34;
  
  if ((param_6 & 0xff000000) != 0) {
    local_34 = param_7;
    if ((int)param_7 < 1) {
      fVar1 = ImMax<float>(param_1,param_2);
      local_34 = _CalcCircleAutoSegmentCount(fVar1,this);
    }
    PathEllipticalArcTo(param_1,param_2,param_3,0.0,
                        (((float)(int)local_34 - 1.0) * 6.2831855) / (float)(int)local_34,this,
                        param_5,local_34 - 1);
    ::ImDrawList::PathFillConvex((uint)this);
  }
  return;
}

// ===== ImDrawList::AddBezierCubic @ 00063060 =====
/* ImDrawList::AddBezierCubic(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned
   int, float, int) */

void __thiscall
ImDrawList::AddBezierCubic
          (float param_1,ImDrawList *this,undefined8 param_3_00,float *param_4,float *param_5,
          float *param_6,uint param_7,int param_8)

{
  if ((param_7 & 0xff000000) != 0) {
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    PathBezierCubicCurveTo(this,param_4,param_5,param_6,param_8);
    ::ImDrawList::PathStroke((uint)this,param_7,param_1);
  }
  return;
}

// ===== ImDrawList::AddBezierQuadratic @ 000630f0 =====
/* ImDrawList::AddBezierQuadratic(ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned int, float,
   int) */

void __thiscall
ImDrawList::AddBezierQuadratic
          (float param_1,ImDrawList *this,undefined8 param_3_00,float *param_4,float *param_5,
          uint param_6,int param_7)

{
  if ((param_6 & 0xff000000) != 0) {
    ::ImDrawList::PathLineTo((ImVec2 *)this);
    PathBezierQuadraticCurveTo(this,param_4,param_5,param_7);
    ::ImDrawList::PathStroke((uint)this,param_6,param_1);
  }
  return;
}

// ===== ImDrawList::AddText @ 00063178 =====
/* ImDrawList::AddText(ImFont const*, float, ImVec2 const&, unsigned int, char const*, char const*,
   float, ImVec4 const*) */

void __thiscall
ImDrawList::AddText(float param_1,float param_2,ImDrawList *this,ImFont *param_4,float *param_5,
                   float param_6,byte *param_7,byte *param_8,float *param_9)

{
  size_t sVar1;
  float fVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  float *local_58;
  float local_4c;
  byte *local_48;
  byte *local_40;
  float local_34;
  float *local_30;
  float local_24;
  ImFont *local_20;
  ImDrawList *local_18;
  
  if (((uint)param_6 & 0xff000000) != 0) {
    local_58 = param_9;
    local_4c = param_2;
    local_48 = param_8;
    local_40 = param_7;
    local_34 = param_6;
    local_30 = param_5;
    local_24 = param_1;
    local_20 = param_4;
    local_18 = this;
    if (param_8 == (byte *)0x0) {
      sVar1 = _strlen((char *)param_7);
      local_48 = param_7 + sVar1;
    }
    if (local_40 != local_48) {
      if (local_20 == (ImFont *)0x0) {
        local_20 = *(ImFont **)(*(long *)(this + 0x38) + 8);
      }
      if (local_24 == 0.0) {
        local_24 = *(float *)(*(long *)(this + 0x38) + 0x10);
      }
      if (*(long *)(*(long *)(local_20 + 0x40) + 8) != *(long *)(this + 0x98)) {
        ___assert_rtn("AddText","imgui_draw.cpp",0x65b,
                      "font->ContainerAtlas->TexID == _CmdHeader.TextureId");
      }
      uStack_68 = *(undefined8 *)(this + 0x90);
      local_70 = *(undefined8 *)(this + 0x88);
      if (local_58 != (float *)0x0) {
        fVar2 = ImMax<float>((float)local_70,*local_58);
        local_70 = CONCAT44(local_70._4_4_,fVar2);
        fVar2 = ImMax<float>(local_70._4_4_,local_58[1]);
        local_70 = CONCAT44(fVar2,(float)local_70);
        fVar2 = ImMin<float>((float)uStack_68,local_58[2]);
        uStack_68 = CONCAT44(uStack_68._4_4_,fVar2);
        fVar2 = ImMin<float>(uStack_68._4_4_,local_58[3]);
        uStack_68 = CONCAT44(fVar2,(float)uStack_68);
      }
      ImFont::RenderText(local_24,local_4c,local_20,this,local_30,local_34,(float *)&local_70,
                         local_40,local_48,local_58 != (float *)0x0);
    }
  }
  return;
}

// ===== ImFont::RenderText @ 00063340 =====
/* ImFont::RenderText(ImDrawList*, float, ImVec2 const&, unsigned int, ImVec4 const&, char const*,
   char const*, float, bool) const */

void __thiscall
ImFont::RenderText(float param_1,float param_2,ImFont *this,ImDrawList *param_4,float *param_5,
                  float param_6,float *param_7,byte *param_8,byte *param_9,byte param_10)

{
  short sVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  uint *puVar5;
  float fVar6;
  float local_14c;
  byte *local_148;
  byte *local_138;
  byte *local_130;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  uint local_cc;
  byte *local_c8;
  float local_c0;
  int local_bc;
  short *local_b8;
  float *local_b0;
  int local_a8;
  int local_a4;
  int local_a0;
  float local_9c;
  byte *local_98;
  byte *local_90;
  byte *local_88;
  byte local_7d;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  byte local_65;
  float local_64;
  byte *local_60;
  byte *local_58;
  float *local_50;
  float local_44;
  float *local_40;
  float local_34;
  ImDrawList *local_30;
  ImFont *local_28;
  
  local_65 = param_10;
  local_64 = param_2;
  local_60 = param_9;
  local_58 = param_8;
  local_50 = param_7;
  local_44 = param_6;
  local_40 = param_5;
  local_34 = param_1;
  local_30 = param_4;
  local_28 = this;
  if (param_9 == (byte *)0x0) {
    sVar3 = _strlen((char *)param_8);
    local_60 = param_8 + sVar3;
  }
  local_74 = (float)(int)*local_40;
  local_70 = (float)(int)local_40[1];
  if (local_70 <= local_50[3]) {
    local_78 = local_34 / *(float *)(this + 0x14);
    local_7c = *(float *)(this + 0x14) * local_78;
    local_7d = 0.0 < local_64;
    local_88 = local_58;
    local_6c = local_74;
    if (local_70 + local_7c < local_50[1]) {
      for (; local_70 + local_7c < local_50[1] && local_88 < local_60;
          local_70 = local_70 + local_7c) {
        local_90 = (byte *)__Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                                     (local_88,10,(long)local_60 - (long)local_88);
        if ((local_7d & 1) == 0) {
          if (local_90 == (byte *)0x0) {
            local_138 = local_60;
          }
          else {
            local_138 = local_90 + 1;
          }
          local_88 = local_138;
        }
        else {
          local_130 = local_90;
          if (local_90 == (byte *)0x0) {
            local_130 = local_60;
          }
          local_88 = CalcWordWrapPositionA(local_78,local_64,this,local_88,local_130);
          local_88 = (byte *)CalcWordWrapNextLineStartA((char *)local_88,(char *)local_60);
        }
      }
    }
    if ((10000 < (long)local_60 - (long)local_88) && ((local_7d & 1) == 0)) {
      local_98 = local_88;
      for (local_9c = local_70; local_9c < local_50[3] && local_98 < local_60;
          local_9c = local_9c + local_7c) {
        lVar4 = __Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                          (local_98,10,(long)local_60 - (long)local_98);
        if (lVar4 == 0) {
          local_148 = local_60;
        }
        else {
          local_148 = (byte *)(lVar4 + 1);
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
      local_c8 = (byte *)0x0;
LAB_00063708:
      do {
        if (local_60 <= local_88) break;
        if ((local_7d & 1) != 0) {
          if (local_c8 == (byte *)0x0) {
            local_c8 = CalcWordWrapPositionA
                                 (local_78,local_64 - (local_6c - local_74),this,local_88,local_60);
          }
          if (local_c8 <= local_88) {
            local_6c = local_74;
            local_70 = local_70 + local_7c;
            local_c8 = (byte *)0x0;
            local_88 = (byte *)CalcWordWrapNextLineStartA((char *)local_88,(char *)local_60);
            goto LAB_00063708;
          }
        }
        local_cc = (uint)(char)*local_88;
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
              if ((local_e0 <= local_50[2]) && (*local_50 <= local_e4)) {
                local_f0 = (float)puVar5[6];
                local_f4 = (float)puVar5[7];
                local_f8 = (float)puVar5[8];
                local_fc = (float)puVar5[9];
                if ((local_65 & 1) != 0) {
                  if (local_e0 < *local_50) {
                    local_f0 = local_f0 +
                               (local_f8 - local_f0) *
                               (1.0 - (local_e4 - *local_50) / (local_e4 - local_e0));
                    local_e0 = *local_50;
                  }
                  if (local_e8 < local_50[1]) {
                    local_f4 = local_f4 +
                               (local_fc - local_f4) *
                               (1.0 - (local_ec - local_50[1]) / (local_ec - local_e8));
                    local_e8 = local_50[1];
                  }
                  if (local_50[2] < local_e4) {
                    local_f8 = local_f0 +
                               (local_f8 - local_f0) *
                               ((local_50[2] - local_e0) / (local_e4 - local_e0));
                    local_e4 = local_50[2];
                  }
                  if (local_50[3] < local_ec) {
                    local_fc = local_f4 +
                               (local_fc - local_f4) *
                               ((local_50[3] - local_e8) / (local_ec - local_e8));
                    local_ec = local_50[3];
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
      } while (local_70 <= local_50[3]);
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
ImDrawList::AddText(ImDrawList *this,float *param_2,float param_3,byte *param_4,byte *param_5)

{
  AddText(0.0,0.0,this,(ImFont *)0x0,param_2,param_3,param_4,param_5,(float *)0x0);
  return;
}

// ===== ImDrawList::AddImage @ 00063df4 =====
/* ImDrawList::AddImage(void*, ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, unsigned
   int) */

void __thiscall
ImDrawList::AddImage
          (ImDrawList *this,long param_1,float *param_2,float *param_3,float *param_4,float *param_5
          ,uint param_6)

{
  long lVar1;
  
  if ((param_6 & 0xff000000) != 0) {
    lVar1 = *(long *)(this + 0x98);
    if (param_1 != lVar1) {
      PushTextureID(this,param_1);
    }
    PrimReserve(this,6,4);
    PrimRectUV(this,param_2,param_3,param_4,param_5,param_6);
    if (param_1 != lVar1) {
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
          (ImDrawList *this,long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4
          ,undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
          undefined8 *param_9,uint param_10)

{
  long lVar1;
  
  if ((param_10 & 0xff000000) != 0) {
    lVar1 = *(long *)(this + 0x98);
    if (param_1 != lVar1) {
      PushTextureID(this,param_1);
    }
    PrimReserve(this,6,4);
    PrimQuadUV(this,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    if (param_1 != lVar1) {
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
          (float param_1,ImDrawList *this,long param_3,float *param_4,float *param_5,float *param_6,
          float *param_7,uint param_8,uint param_9)

{
  int iVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long lVar4;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar5;
  
  if ((param_8 & 0xff000000) != 0) {
    uVar3 = FixRectCornerFlags(param_9);
    fVar5 = 0.5;
    if ((param_1 < 0.5) || ((uVar3 & 0x1f0) == 0x100)) {
      AddImage(this,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      lVar4 = *(long *)(this + 0x98);
      if (param_3 != lVar4) {
        PushTextureID(this,param_3);
      }
      iVar1 = *(int *)(this + 0x20);
      PathRect(param_1,this,param_4,param_5,uVar3);
      ::ImDrawList::PathFillConvex((uint)this);
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_00;
      ImGui::ShadeVertsLinearUV
                (auVar2,fVar5,(long)this,iVar1,*(int *)(this + 0x20),param_4,param_5,param_6,param_7
                 ,1);
      if (param_3 != lVar4) {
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
               (undefined1 param_1_00 [16],float param_2_00,long param_3,int param_4,int param_5,
               float *param_6,float *param_7,float *param_8,float *param_9,byte param_10)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float local_fc;
  float local_f4;
  ImVec2 IStack_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float fStack_d4;
  float *local_d0;
  undefined8 local_c8;
  ImVec2 IStack_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float *local_98;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float *local_80;
  float *local_78;
  ImVec2 IStack_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  byte local_51;
  float *local_50;
  float *local_48;
  float *local_40;
  float *local_38;
  int local_30;
  int local_2c;
  long local_28;
  
  local_51 = param_10;
  local_50 = param_9;
  local_48 = param_8;
  local_40 = param_7;
  local_38 = param_6;
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_5c = operator-(param_7,param_6);
  local_58 = param_2_00;
  local_64 = operator-(local_50,local_48);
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
    local_fc = param_2_00 / local_58;
  }
  local_60 = param_2_00;
  ImVec2::ImVec2(local_f4,local_fc,&IStack_6c);
  local_d0 = (float *)(*(long *)(local_28 + 0x28) + (long)local_2c * 0x14);
  local_80 = (float *)(*(long *)(local_28 + 0x28) + (long)local_30 * 0x14);
  local_78 = local_d0;
  if ((local_51 & 1) == 0) {
    for (; pfVar1 = local_48, local_d0 < local_80; local_d0 = local_d0 + 5) {
      fVar3 = local_d0[1];
      ImVec2::ImVec2(*local_d0,fVar3,&IStack_f0);
      local_e8 = operator-(&IStack_f0.field0_0x0,local_38);
      local_e4 = fVar3;
      local_e0 = ImMul(&local_e8,&IStack_6c.field0_0x0);
      local_dc = fVar3;
      local_d8 = operator+(pfVar1,&local_e0);
      *(ulong *)(local_d0 + 2) = CONCAT44(fVar3,local_d8);
      fStack_d4 = fVar3;
    }
  }
  else {
    local_88 = ImMin(local_48,local_50);
    local_84 = local_fc;
    local_90 = ImMax(local_48,local_50);
    fStack_8c = local_fc;
    for (local_98 = local_78; pfVar1 = local_48, local_98 < local_80; local_98 = local_98 + 5) {
      fVar2 = local_98[1];
      ImVec2::ImVec2(*local_98,fVar2,&IStack_c0);
      local_b8 = operator-(&IStack_c0.field0_0x0,local_38);
      local_b4 = fVar2;
      local_b0 = ImMul(&local_b8,&IStack_6c.field0_0x0);
      local_ac = fVar2;
      local_a8 = operator+(pfVar1,&local_b0);
      local_c8 = CONCAT44(fStack_8c,local_90);
      fVar3 = fStack_8c;
      local_a4 = fVar2;
      local_a0 = ImClamp(local_90,fStack_8c,&local_a8,&local_88);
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
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x20;
}

// ===== ImDrawListSplitter::Split @ 00064460 =====
/* ImDrawListSplitter::Split(ImDrawList*, int) */

void __thiscall
ImDrawListSplitter::Split(ImDrawListSplitter *this,undefined8 param_2_00,int param_2)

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
      ImGui::MemFree(*(long *)(this + 8));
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
  ___assert_rtn("SetCurrentChannel","imgui_draw.cpp",0x723,"idx >= 0 && idx < _Count");
}

// ===== ImVector<ImDrawCmd>::erase @ 00064964 =====
/* ImVector<ImDrawCmd>::erase(ImDrawCmd const*) */

long __thiscall ImVector<ImDrawCmd>::erase(ImVector<ImDrawCmd> *this,ulong param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar2 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0x38);
  }
  if (bVar2) {
    lVar1 = (long)(param_1 - *(long *)(this + 8)) / 0x38;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 0x38),
             (void *)(*(long *)(this + 8) + lVar1 * 0x38 + 0x38),
             ((*(int *)this - lVar1) + -1) * 0x38);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 0x38;
  }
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
  ImVec2::ImVec2(0.0,0.0,&local_20);
  *(ImVec2 *)(this + 0x30) = local_20;
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(this + 0x38) = 0;
  return;
}

// ===== ImGui::AddDrawListToDrawDataEx @ 00064af8 =====
/* ImGui::AddDrawListToDrawDataEx(ImDrawData*, ImVector<ImDrawList*>*, ImDrawList*) */

void ImGui::AddDrawListToDrawDataEx(long param_1,ImDrawList **param_2,int *param_3)

{
  bool bVar1;
  long lVar2;
  
  if (*param_3 != 0) {
    if (*param_3 == 1) {
      lVar2 = ImVector<ImDrawCmd>::operator[]((int)param_3);
      if ((*(int *)(lVar2 + 0x20) == 0) &&
         (lVar2 = ImVector<ImDrawCmd>::operator[]((int)param_3), *(long *)(lVar2 + 0x28) == 0)) {
        return;
      }
    }
    bVar1 = true;
    if (param_3[8] != 0) {
      bVar1 = *(long *)(param_3 + 0x12) == *(long *)(param_3 + 10) + (long)param_3[8] * 0x14;
    }
    if (!bVar1) {
      ___assert_rtn("AddDrawListToDrawDataEx","imgui_draw.cpp",0x751,
                    "draw_list->VtxBuffer.Size == 0 || draw_list->_VtxWritePtr == draw_list->VtxBuffer.Data + draw_list->VtxBuffer.Size"
                   );
    }
    bVar1 = true;
    if (param_3[4] != 0) {
      bVar1 = *(long *)(param_3 + 0x14) == *(long *)(param_3 + 6) + (long)param_3[4] * 2;
    }
    if (!bVar1) {
      ___assert_rtn("AddDrawListToDrawDataEx","imgui_draw.cpp",0x752,
                    "draw_list->IdxBuffer.Size == 0 || draw_list->_IdxWritePtr == draw_list->IdxBuffer.Data + draw_list->IdxBuffer.Size"
                   );
    }
    if ((((uint)param_3[0xc] >> 3 & 1) == 0) && (param_3[0xd] != param_3[8])) {
      ___assert_rtn("AddDrawListToDrawDataEx","imgui_draw.cpp",0x754,
                    "(int)draw_list->_VtxCurrentIdx == draw_list->VtxBuffer.Size");
    }
    if (0xffff < (uint)param_3[0xd]) {
      ___assert_rtn("AddDrawListToDrawDataEx","imgui_draw.cpp",0x766,
                    "draw_list->_VtxCurrentIdx < (1 << 16) && \"Too many vertices in ImDrawList using 16-bit indices. Read comment above\""
                   );
    }
    ImVector<ImDrawList*>::push_back(param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3[8];
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3[4];
  }
  return;
}

// ===== ImVector<ImDrawList*>::push_back @ 00064d64 =====
/* ImVector<ImDrawList*>::push_back(ImDrawList* const&) */

void __thiscall ImVector<ImDrawList*>::push_back(ImVector<ImDrawList*> *this,undefined8 *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImDrawList*>::_grow_capacity((int)this);
    ImVector<ImDrawList*>::reserve((int)this);
  }
  *(undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 8) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== ImDrawData::AddDrawList @ 00064de4 =====
/* ImDrawData::AddDrawList(ImDrawList*) */

void __thiscall ImDrawData::AddDrawList(ImDrawData *this,ImDrawList *param_1)

{
  if (*(int *)(this + 0x10) != *(int *)(this + 4)) {
    ___assert_rtn("AddDrawList","imgui_draw.cpp",0x771,"CmdLists.Size == CmdListsCount");
  }
  ImDrawList::_PopUnusedDrawCmd(param_1);
  ImGui::AddDrawListToDrawDataEx((long)this,(ImDrawList **)(this + 0x10),(int *)param_1);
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
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x14;
}

// ===== ImVector<ImDrawVert>::swap @ 00065180 =====
/* ImVector<ImDrawVert>::swap(ImVector<ImDrawVert>&) */

void __thiscall ImVector<ImDrawVert>::swap(ImVector<ImDrawVert> *this,undefined4 *param_1)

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

// ===== ImDrawData::ScaleClipRects @ 000651f8 =====
/* ImDrawData::ScaleClipRects(ImVec2 const&) */

void __thiscall ImDrawData::ScaleClipRects(ImDrawData *this,float *param_1)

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
  float *local_20;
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
      ImVec4::ImVec4(*local_50 * *local_20,local_50[1] * local_20[1],local_50[2] * *local_20,
                     local_50[3] * local_20[1],&local_70);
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
               (float param_1_00,undefined4 param_2_00,float param_3_00,undefined4 param_4,
               long param_5,int param_6,int param_7,uint param_8,uint param_9)

{
  float fVar1;
  float local_84;
  float local_80;
  float local_7c;
  float *local_78;
  int local_70;
  int local_6c;
  int local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  float *local_58;
  float *local_50;
  float local_44;
  float local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  long local_28;
  float local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  local_38 = param_9;
  local_34 = param_8;
  local_30 = param_7;
  local_2c = param_6;
  local_28 = param_5;
  local_20 = param_3_00;
  local_1c = param_4;
  local_18 = param_1_00;
  local_14 = param_2_00;
  local_40 = operator-(&local_20,&local_18);
  local_3c = param_2_00;
  fVar1 = ImLengthSqr(&local_40);
  local_44 = 1.0 / fVar1;
  local_58 = (float *)(*(long *)(local_28 + 0x28) + (long)local_30 * 0x14);
  local_5c = local_34 & 0xff;
  local_60 = local_34 >> 8 & 0xff;
  local_64 = local_34 >> 0x10 & 0xff;
  local_68 = (local_38 & 0xff) - local_5c;
  local_6c = (local_38 >> 8 & 0xff) - local_60;
  local_70 = (local_38 >> 0x10 & 0xff) - local_64;
  local_78 = (float *)(*(long *)(local_28 + 0x28) + (long)local_2c * 0x14);
  local_50 = local_78;
  for (; local_78 < local_58; local_78 = local_78 + 5) {
    local_84 = operator-(local_78,&local_18);
    local_80 = fVar1;
    local_7c = ImDot(&local_84,&local_40);
    fVar1 = ImClamp<float>(local_7c * local_44,0.0,1.0);
    local_78[4] = (float)((int)((float)(int)local_60 + fVar1 * (float)local_6c) << 8 |
                          (int)((float)(int)local_5c + fVar1 * (float)local_68) |
                          (int)((float)(int)local_64 + fVar1 * (float)local_70) << 0x10 |
                         (uint)local_78[4] & 0xff000000);
  }
  return;
}

// ===== ImLengthSqr @ 0006558c =====
/* ImLengthSqr(ImVec2 const&) */

float ImLengthSqr(float *param_1)

{
  return param_1[1] * param_1[1] + *param_1 * *param_1;
}

// ===== ImDot @ 000655c4 =====
/* ImDot(ImVec2 const&, ImVec2 const&) */

float ImDot(float *param_1,float *param_2)

{
  return param_1[1] * param_2[1] + *param_2 * *param_1;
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

// ===== ImMax @ 0006572c =====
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

// ===== ImClamp @ 000657e4 =====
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

// ===== ImMul @ 00065904 =====
/* ImMul(ImVec2 const&, ImVec2 const&) */

float ImMul(float *param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_1 * *param_2,param_1[1] * param_2[1],&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::ShadeVertsTransformPos @ 0006595c =====
/* ImGui::ShadeVertsTransformPos(ImDrawList*, int, int, ImVec2 const&, float, float, ImVec2 const&)
    */

void ImGui::ShadeVertsTransformPos
               (float param_1,float param_2,long param_3,int param_4,int param_5,float *param_6,
               float *param_7)

{
  float fVar1;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float *local_50;
  float *local_48;
  float *local_40;
  float *local_38;
  float local_30;
  float local_2c;
  float *local_28;
  int local_20;
  int local_1c;
  long local_18;
  
  local_48 = (float *)(*(long *)(param_3 + 0x28) + (long)param_5 * 0x14);
  local_50 = (float *)(*(long *)(param_3 + 0x28) + (long)param_4 * 0x14);
  local_40 = local_50;
  local_38 = param_7;
  local_30 = param_2;
  local_2c = param_1;
  local_28 = param_6;
  local_20 = param_5;
  local_1c = param_4;
  local_18 = param_3;
  for (; local_50 < local_48; local_50 = local_50 + 5) {
    local_68 = operator-(local_50,local_28);
    fVar1 = local_30;
    local_64 = param_2;
    local_60 = ImRotate(local_2c,local_30,&local_68);
    local_5c = fVar1;
    local_58 = operator+(&local_60,local_38);
    *(ulong *)local_50 = CONCAT44(fVar1,local_58);
    param_2 = fVar1;
    fStack_54 = fVar1;
  }
  return;
}

// ===== ImRotate @ 00065a44 =====
/* ImRotate(ImVec2 const&, float, float) */

float ImRotate(float param_1,float param_2,float *param_3)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_3 * param_1 - param_3[1] * param_2,param_3[1] * param_1 + param_2 * *param_3
                 ,&local_18);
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
    ___assert_rtn("ClearInputData","imgui_draw.cpp",0x825,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  local_28 = (long *)ImVector<ImFontConfig>::begin();
  plVar1 = (long *)ImVector<ImFontConfig>::end();
  for (; local_28 != plVar1; local_28 = local_28 + 0x12) {
    if ((*local_28 != 0) && ((*(byte *)((long)local_28 + 0xc) & 1) != 0)) {
      ImGui::MemFree(*local_28);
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
    ImGui::MemFree(*(long *)(this + 8));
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
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImFontAtlas::ClearTexData @ 00066168 =====
/* ImFontAtlas::ClearTexData() */

void __thiscall ImFontAtlas::ClearTexData(ImFontAtlas *this)

{
  if (((byte)this[0x18] & 1) != 0) {
    ___assert_rtn("ClearTexData","imgui_draw.cpp",0x83c,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  if (*(long *)(this + 0x30) != 0) {
    ImGui::MemFree(*(long *)(this + 0x30));
  }
  if (*(long *)(this + 0x38) != 0) {
    ImGui::MemFree(*(long *)(this + 0x38));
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
          (ImFontAtlas *this,undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,
          undefined4 *param_4)

{
  if (*(long *)(this + 0x30) == 0) {
    Build(this);
  }
  *param_1 = *(undefined8 *)(this + 0x30);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(this + 0x40);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(this + 0x44);
  }
  if (param_4 != (undefined4 *)0x0) {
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
    ___assert_rtn("Build","imgui_draw.cpp",0x938,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  if (*(int *)(this + 0x78) == 0) {
    AddFontDefault(this,(void *)0x0);
  }
  local_20 = *(undefined8 **)(this + 0x488);
  if (local_20 == (undefined8 *)0x0) {
    local_20 = ImFontAtlasGetBuilderForStbTruetype();
  }
  (*(code *)*local_20)(this);
  return;
}

// ===== ImFontAtlas::GetTexDataAsRGBA32 @ 000664a8 =====
/* ImFontAtlas::GetTexDataAsRGBA32(unsigned char**, int*, int*, int*) */

void __thiscall
ImFontAtlas::GetTexDataAsRGBA32
          (ImFontAtlas *this,undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,
          undefined4 *param_4)

{
  undefined8 uVar1;
  int local_54;
  uint *local_50;
  byte *local_48;
  byte *local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  undefined8 *local_20;
  ImFontAtlas *local_18;
  
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  if (*(long *)(this + 0x38) == 0) {
    local_40 = (byte *)0x0;
    local_18 = this;
    GetTexDataAsAlpha8(this,&local_40,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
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
  *local_20 = *(undefined8 *)(this + 0x38);
  if (local_28 != (undefined4 *)0x0) {
    *local_28 = *(undefined4 *)(this + 0x40);
  }
  if (local_30 != (undefined4 *)0x0) {
    *local_30 = *(undefined4 *)(this + 0x44);
  }
  if (local_38 != (undefined4 *)0x0) {
    *local_38 = 4;
  }
  return;
}

// ===== ImFontAtlas::AddFont @ 0006661c =====
/* ImFontAtlas::AddFont(ImFontConfig const*) */

undefined8 __thiscall ImFontAtlas::AddFont(ImFontAtlas *this,long *param_1)

{
  bool bVar1;
  ImFont *this_00;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  if (((byte)this[0x18] & 1) != 0) {
    ___assert_rtn("AddFont","imgui_draw.cpp",0x87b,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  bVar1 = false;
  if (*param_1 != 0) {
    bVar1 = 0 < (int)param_1[1];
  }
  if (bVar1) {
    if (*(float *)((long)param_1 + 0x14) <= 0.0) {
      ___assert_rtn("AddFont","imgui_draw.cpp",0x87d,"font_cfg->SizePixels > 0.0f");
    }
    if ((*(byte *)(param_1 + 9) & 1) == 0) {
      ImGui::MemAlloc(0x78);
      this_00 = operator_new();
      ImFont::ImFont(this_00);
      ImVector<ImFont*>::push_back((ImFont **)(this + 0x58));
    }
    else {
      uVar2 = ImVector<ImFont*>::empty();
      if ((uVar2 & 1) != 0) {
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
      _memcpy((void *)*puVar3,(void *)*param_1,(long)*(int *)(puVar3 + 1));
    }
    if (*(short *)(puVar3[0x11] + 0x54) == -1) {
      *(short *)(puVar3[0x11] + 0x54) = (short)param_1[0xb];
    }
    ImFontAtlasUpdateConfigDataPointers();
    this[0x28] = (ImFontAtlas)0x0;
    ClearTexData(this);
    return puVar3[0x11];
  }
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

void __thiscall ImVector<ImFontConfig>::push_back(ImVector<ImFontConfig> *this,void *param_1)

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
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x90;
}

// ===== ImFontAtlasUpdateConfigDataPointers @ 00066a24 =====
/* ImFontAtlasUpdateConfigDataPointers(ImFontAtlas*) */

void ImFontAtlasUpdateConfigDataPointers(void)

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

undefined8 __thiscall ImFontAtlas::AddFontDefault(ImFontAtlas *this,void *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined6 *local_e0;
  ImFontConfig aIStack_a8 [20];
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88;
  float local_78;
  undefined6 *local_70;
  undefined2 local_50;
  char local_4e [54];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_1 == (void *)0x0) {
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
  pcVar1 = GetDefaultCompressedFontDataTTFBase85();
  if (local_70 == (undefined6 *)0x0) {
    local_e0 = GetGlyphRangesDefault();
  }
  else {
    local_e0 = local_70;
  }
  uVar2 = AddFontFromMemoryCompressedBase85TTF(local_94,this,pcVar1,aIStack_a8,(long)local_e0);
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return uVar2;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}

// ===== GetDefaultCompressedFontDataTTFBase85 @ 00066c64 =====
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
          (float param_1,ImFontAtlas *this,char *param_3,void *param_4,long param_5)

{
  uint uVar1;
  size_t sVar2;
  byte *pbVar3;
  undefined8 uVar4;
  
  sVar2 = _strlen(param_3);
  uVar1 = ((int)sVar2 + 4) / 5 << 2;
  pbVar3 = (byte *)ImGui::MemAlloc((long)(int)uVar1);
  Decode85(param_3,pbVar3);
  uVar4 = AddFontFromMemoryCompressedTTF(param_1,this,pbVar3,(ulong)uVar1,param_4,param_5);
  ImGui::MemFree((long)pbVar3);
  return uVar4;
}

// ===== ImFontAtlas::AddFontFromFileTTF @ 00066d20 =====
/* ImFontAtlas::AddFontFromFileTTF(char const*, float, ImFontConfig const*, unsigned short const*)
    */

undefined8 __thiscall
ImFontAtlas::AddFontFromFileTTF
          (float param_1,ImFontAtlas *this,char *param_3,void *param_4,long param_5)

{
  bool bVar1;
  void *pvVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *local_f8;
  size_t local_e8;
  long local_e0;
  void *local_d8;
  float local_cc;
  char *local_c8;
  ImFontAtlas *local_c0;
  ImFontConfig aIStack_b8 [90];
  char local_5e [54];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_e0 = param_5;
  local_d8 = param_4;
  local_cc = param_1;
  local_c8 = param_3;
  local_c0 = this;
  if (((byte)this[0x18] & 1) != 0) {
    ___assert_rtn("AddFontFromFileTTF","imgui_draw.cpp",0x8c3,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  local_e8 = 0;
  pvVar2 = ImFileLoadToMemory(param_3,"rb",&local_e8,0);
  if (pvVar2 != (void *)0x0) {
    if (local_d8 == (void *)0x0) {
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
    uVar4 = AddFontFromMemoryTTF(local_cc,this,(long)pvVar2,(int)local_e8,aIStack_b8,local_e0);
    if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
      return uVar4;
    }
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  ___assert_rtn("AddFontFromFileTTF","imgui_draw.cpp",0x8c8,"(0) && \"Could not load font file!\"");
}

// ===== ImFontAtlas::AddFontFromMemoryTTF @ 00066f4c =====
/* ImFontAtlas::AddFontFromMemoryTTF(void*, int, float, ImFontConfig const*, unsigned short const*)
    */

undefined8 __thiscall
ImFontAtlas::AddFontFromMemoryTTF
          (float param_1,ImFontAtlas *this,long param_3,int param_4,void *param_5,long param_6)

{
  undefined8 uVar1;
  float local_e8;
  long local_a8;
  int local_a0;
  float local_94;
  long local_70;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (((byte)this[0x18] & 1) != 0) {
    ___assert_rtn("AddFontFromMemoryTTF","imgui_draw.cpp",0x8d9,
                  "!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\""
                 );
  }
  if (param_5 == (void *)0x0) {
    ImFontConfig::ImFontConfig((ImFontConfig *)&local_a8);
  }
  else {
    _memcpy(&local_a8,param_5,0x90);
  }
  if (local_a8 != 0) {
    ___assert_rtn("AddFontFromMemoryTTF","imgui_draw.cpp",0x8db,"font_cfg.FontData == __null");
  }
  if (param_4 < 0x65) {
    ___assert_rtn("AddFontFromMemoryTTF","imgui_draw.cpp",0x8dc,
                  "font_data_size > 100 && \"Incorrect value for font_data_size!\"");
  }
  local_e8 = param_1;
  if (param_1 <= 0.0) {
    local_e8 = local_94;
  }
  local_94 = local_e8;
  if (param_6 != 0) {
    local_70 = param_6;
  }
  local_a8 = param_3;
  local_a0 = param_4;
  uVar1 = AddFont(this,&local_a8);
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return uVar1;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}

// ===== ImFontAtlas::AddFontFromMemoryCompressedTTF @ 00067120 =====
/* ImFontAtlas::AddFontFromMemoryCompressedTTF(void const*, int, float, ImFontConfig const*,
   unsigned short const*) */

undefined8 __thiscall
ImFontAtlas::AddFontFromMemoryCompressedTTF
          (float param_1,ImFontAtlas *this,byte *param_3,undefined8 param_4_00,void *param_5,
          long param_6)

{
  uint uVar1;
  byte *pbVar2;
  undefined8 uVar3;
  long local_a8;
  undefined1 local_9c;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  uVar1 = stb_decompress_length((long)param_3);
  pbVar2 = (byte *)ImGui::MemAlloc((ulong)uVar1);
  stb_decompress(pbVar2,param_3);
  if (param_5 == (void *)0x0) {
    ImFontConfig::ImFontConfig((ImFontConfig *)&local_a8);
  }
  else {
    _memcpy(&local_a8,param_5,0x90);
  }
  if (local_a8 != 0) {
    ___assert_rtn("AddFontFromMemoryCompressedTTF","imgui_draw.cpp",0x8ec,
                  "font_cfg.FontData == __null");
  }
  local_9c = 1;
  uVar3 = AddFontFromMemoryTTF(param_1,this,(long)pbVar2,uVar1,&local_a8,param_6);
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return uVar3;
}

// ===== stb_decompress_length @ 0006723c =====
/* stb_decompress_length(unsigned char const*) */

int stb_decompress_length(long param_1)

{
  return (uint)*(byte *)(param_1 + 9) * 0x10000 + (uint)*(byte *)(param_1 + 8) * 0x1000000 +
         (uint)*(byte *)(param_1 + 10) * 0x100 + (uint)*(byte *)(param_1 + 0xb);
}

// ===== stb_decompress @ 0006727c =====
/* stb_decompress(unsigned char*, unsigned char const*, unsigned int) */

uint stb_decompress(byte *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *local_28;
  
  if (((uint)param_2[3] + (uint)param_2[2] * 0x100 + (uint)param_2[1] * 0x10000 +
       (uint)*param_2 * 0x1000000 == 0x57bc0000) &&
     ((uint)param_2[7] + (uint)param_2[6] * 0x100 + (uint)param_2[5] * 0x10000 +
      (uint)param_2[4] * 0x1000000 == 0)) {
    uVar1 = stb_decompress_length((long)param_2);
    stb__barrier_out_e = param_1 + uVar1;
    stb__barrier_in_b = param_2;
    stb__barrier_out_b = param_1;
    stb__dout = param_1;
    local_28 = param_2 + 0x10;
    do {
      pbVar3 = stb_decompress_token(local_28);
      if (pbVar3 == local_28) {
        if ((*pbVar3 != 5) || (pbVar3[1] != 0xfa)) {
          ___assert_rtn("stb_decompress","imgui_draw.cpp",0x1061,"0");
        }
        if (stb__dout != param_1 + uVar1) {
          ___assert_rtn("stb_decompress","imgui_draw.cpp",0x105b,"stb__dout == output + olen");
        }
        if (stb__dout == param_1 + uVar1) {
          iVar2 = stb_adler32(1,param_1,uVar1);
          if (iVar2 != (uint)pbVar3[5] + (uint)pbVar3[4] * 0x100 + (uint)pbVar3[3] * 0x10000 +
                       (uint)pbVar3[2] * 0x1000000) {
            return 0;
          }
          return uVar1;
        }
        return 0;
      }
      if (param_1 + uVar1 < stb__dout) {
        ___assert_rtn("stb_decompress","imgui_draw.cpp",0x1065,"stb__dout <= output + olen");
      }
      local_28 = pbVar3;
    } while (stb__dout <= param_1 + uVar1);
  }
  return 0;
}

// ===== Decode85 @ 00067520 =====
/* Decode85(unsigned char const*, unsigned char*) */

void Decode85(char *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_20;
  char *local_18;
  
  local_20 = param_2;
  for (local_18 = param_1; *local_18 != '\0'; local_18 = local_18 + 5) {
    iVar1 = Decode85Byte(*local_18);
    iVar2 = Decode85Byte(local_18[1]);
    iVar3 = Decode85Byte(local_18[2]);
    iVar4 = Decode85Byte(local_18[3]);
    iVar5 = Decode85Byte(local_18[4]);
    iVar1 = iVar1 + (iVar2 + (iVar3 + (iVar4 + iVar5 * 0x55) * 0x55) * 0x55) * 0x55;
    *local_20 = (char)iVar1;
    local_20[1] = (char)((uint)iVar1 >> 8);
    local_20[2] = (char)((uint)iVar1 >> 0x10);
    local_20[3] = (char)((uint)iVar1 >> 0x18);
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
    ___assert_rtn("AddCustomRectRegular","imgui_draw.cpp",0x8fd,"width > 0 && width <= 0xFFFF");
  }
  if (param_2 < 1 || 0xffff < param_2) {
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
          (ImVector<ImFontAtlasCustomRect> *this,undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImFontAtlasCustomRect>::_grow_capacity((int)this);
    ImVector<ImFontAtlasCustomRect>::reserve((int)this);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x20);
  uVar2 = *param_1;
  puVar1[1] = param_1[1];
  *puVar1 = uVar2;
  uVar2 = param_1[2];
  puVar1[3] = param_1[3];
  puVar1[2] = uVar2;
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== ImFontAtlas::AddCustomRectFontGlyph @ 0006781c =====
/* ImFontAtlas::AddCustomRectFontGlyph(ImFont*, unsigned short, int, int, float, ImVec2 const&) */

int __thiscall
ImFontAtlas::AddCustomRectFontGlyph
          (undefined4 param_1,ImFontAtlas *this,long param_3,ushort param_4,int param_5,int param_6,
          undefined8 *param_7)

{
  undefined2 local_58;
  undefined2 local_56;
  uint local_50;
  undefined4 local_4c;
  undefined8 local_48;
  long local_40;
  undefined8 *local_38;
  undefined4 local_30;
  int local_2c;
  int local_28;
  ushort local_22;
  long local_20;
  ImFontAtlas *local_18;
  
  local_38 = param_7;
  local_30 = param_1;
  local_2c = param_6;
  local_28 = param_5;
  local_22 = param_4;
  local_20 = param_3;
  local_18 = this;
  if (param_3 == 0) {
    ___assert_rtn("AddCustomRectFontGlyph","imgui_draw.cpp",0x90b,"font != __null");
  }
  if (param_5 < 1 || 0xffff < param_5) {
    ___assert_rtn("AddCustomRectFontGlyph","imgui_draw.cpp",0x90c,"width > 0 && width <= 0xFFFF");
  }
  if (param_6 < 1 || 0xffff < param_6) {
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
ImFontAtlas::CalcCustomRectUV(ImFontAtlas *this,ushort *param_1,ImVec2 *param_2,ImVec2 *param_3)

{
  bool bVar1;
  ulong uVar2;
  ImVec2 local_40;
  ImVec2 local_38;
  ImVec2 *local_30;
  ImVec2 *local_28;
  ushort *local_20;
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
    ___assert_rtn("CalcCustomRectUV","imgui_draw.cpp",0x91b,"TexWidth > 0 && TexHeight > 0");
  }
  uVar2 = ImFontAtlasCustomRect::IsPacked();
  if ((uVar2 & 1) == 0) {
    ___assert_rtn("CalcCustomRectUV","imgui_draw.cpp",0x91c,"rect->IsPacked()");
  }
  ImVec2::ImVec2((float)local_20[2] * *(float *)(this + 0x48),
                 (float)local_20[3] * *(float *)(this + 0x4c),&local_38);
  *local_28 = local_38;
  ImVec2::ImVec2((float)((uint)local_20[2] + (uint)*local_20) * *(float *)(this + 0x48),
                 (float)((uint)local_20[3] + (uint)local_20[1]) * *(float *)(this + 0x4c),&local_40)
  ;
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
          (ImFontAtlas *this,int param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4
          ,undefined8 *param_5)

{
  long lVar1;
  undefined4 uVar2;
  float fVar3;
  float local_98;
  undefined4 local_94;
  float local_88;
  undefined4 uStack_84;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  undefined8 local_68;
  ImVec2 IStack_60;
  float local_58;
  float local_54;
  long local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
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
      ___assert_rtn("GetMouseCursorTexData","imgui_draw.cpp",0x928,"PackIdMouseCursors != -1");
    }
    local_50 = ::ImFontAtlas::GetCustomRectByIndex((int)this);
    lVar1 = (long)local_24;
    fVar3 = (float)*(ushort *)(local_50 + 6);
    ImVec2::ImVec2((float)*(ushort *)(local_50 + 4),fVar3,&IStack_60);
    local_58 = operator+((float *)(&FONT_ATLAS_DEFAULT_TEX_CURSOR_DATA + lVar1 * 0x18),
                         &IStack_60.field0_0x0);
    local_68 = *(undefined8 *)(&DAT_000deb58 + (long)local_24 * 0x18);
    *local_38 = local_68;
    *local_30 = *(undefined8 *)(&DAT_000deb60 + (long)local_24 * 0x18);
    local_54 = fVar3;
    local_70 = operator*(&local_58,(float *)(this + 0x48));
    *local_40 = CONCAT44(fVar3,local_70);
    fStack_6c = fVar3;
    local_80 = operator+(&local_58,(float *)&local_68);
    local_7c = fVar3;
    local_78 = operator*(&local_80,(float *)(this + 0x48));
    local_40[1] = CONCAT44(fVar3,local_78);
    uVar2 = 0x42f60000;
    local_58 = local_58 + 123.0;
    fStack_74 = fVar3;
    local_88 = operator*(&local_58,(float *)(this + 0x48));
    *local_48 = CONCAT44(uVar2,local_88);
    uStack_84 = uVar2;
    local_98 = operator+(&local_58,(float *)&local_68);
    local_94 = uVar2;
    fVar3 = operator*(&local_98,(float *)(this + 0x48));
    local_48[1] = CONCAT44(uVar2,fVar3);
    local_11 = 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImFontAtlas::GetCustomRectByIndex @ 00067d84 =====
/* ImFontAtlas::GetCustomRectByIndex(int) */

void __thiscall ImFontAtlas::GetCustomRectByIndex(int param_1_00,int param_2)

{
  if (param_2 < 0) {
    ___assert_rtn("GetCustomRectByIndex","imgui.h",0xbbc,"index >= 0");
  }
  ImVector<ImFontAtlasCustomRect>::operator[](param_1_00 + 0x68);
  return;
}

// ===== operator* @ 00067dec =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator*(float *param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_1 * *param_2,param_1[1] * param_2[1],&local_18);
  return local_18.field0_0x0;
}

// ===== ImFontAtlasGetBuilderForStbTruetype @ 00067e44 =====
/* ImFontAtlasGetBuilderForStbTruetype() */

undefined8 * ImFontAtlasGetBuilderForStbTruetype(void)

{
  ImFontAtlasGetBuilderForStbTruetype()::io = ImFontAtlasBuildWithStbTruetype;
  return &ImFontAtlasGetBuilderForStbTruetype()::io;
}

// ===== ImFontAtlasBuildMultiplyCalcLookupTable @ 00067e60 =====
/* ImFontAtlasBuildMultiplyCalcLookupTable(unsigned char*, float) */

void ImFontAtlasBuildMultiplyCalcLookupTable(float param_1,long param_2)

{
  float fVar1;
  undefined1 local_18;
  undefined4 local_10;
  
  for (local_10 = 0; local_10 < 0x100; local_10 = local_10 + 1) {
    fVar1 = (float)NEON_ucvtf(local_10);
    if ((uint)(int)(fVar1 * param_1) < 0x100) {
      local_18 = (undefined1)(int)(fVar1 * param_1);
    }
    else {
      local_18 = 0xff;
    }
    *(undefined1 *)(param_2 + (ulong)local_10) = local_18;
  }
  return;
}

// ===== ImFontAtlasBuildMultiplyRectAlpha8 @ 00067ef0 =====
/* ImFontAtlasBuildMultiplyRectAlpha8(unsigned char const*, unsigned char*, int, int, int, int, int)
    */

void ImFontAtlasBuildMultiplyRectAlpha8
               (long param_1,long param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7)

{
  int local_38;
  int local_34;
  byte *local_30;
  
  local_30 = (byte *)(param_2 + param_3 + (long)(param_4 * param_7));
  for (local_34 = param_6; local_38 = param_5, 0 < local_34; local_34 = local_34 + -1) {
    for (; 0 < local_38; local_38 = local_38 + -1) {
      *local_30 = *(byte *)(param_1 + (ulong)*local_30);
      local_30 = local_30 + 1;
    }
    local_30 = local_30 + (param_7 - param_5);
  }
  return;
}

