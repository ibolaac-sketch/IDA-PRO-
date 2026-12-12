// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui_draw.cpp

// ===== ImFontAtlasBuildWithStbTruetype @ 00067fd8 =====
/* ImFontAtlasBuildWithStbTruetype(ImFontAtlas*) */

byte ImFontAtlasBuildWithStbTruetype(ImFontAtlas *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  long lVar8;
  uint local_490;
  uint local_46c;
  uint local_468;
  float local_448;
  undefined6 *local_3c0;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  uint local_330;
  uint local_32c;
  float local_328;
  float local_324;
  uint local_320;
  uint local_31c;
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
  long local_2d8;
  long local_2d0;
  int local_2c8;
  int local_2c4;
  long local_2c0;
  undefined8 *local_2b8;
  long local_2b0;
  int local_2a8;
  ImVec2 local_2a4;
  int local_29c;
  long local_298;
  int local_28c;
  undefined8 uStack_288;
  int *local_280;
  uint local_274;
  undefined8 local_258;
  undefined4 local_248;
  int local_244;
  uint local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  uint local_228;
  float local_224;
  long local_220;
  long local_218;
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
  long local_1b8;
  int local_1b0;
  int local_1ac;
  ushort *local_1a8;
  int *local_1a0;
  uint local_194;
  undefined4 local_190;
  int local_18c;
  long *local_188;
  long local_180;
  int local_178;
  int local_168 [2];
  void *local_160;
  int local_158 [2];
  void *local_150;
  ImVec2 local_148;
  ImVec2 local_140;
  ImFontAtlas *local_138;
  byte local_129;
  undefined1 auStack_128 [256];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_138 = param_1;
  if (*(int *)(param_1 + 0x78) < 1) {
    ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x98d,
                  "atlas->ConfigData.Size > 0");
  }
  ImFontAtlasBuildInit(param_1);
  *(undefined8 *)(local_138 + 8) = 0;
  *(undefined4 *)(local_138 + 0x44) = 0;
  *(undefined4 *)(local_138 + 0x40) = 0;
  ImVec2::ImVec2(0.0,0.0,&local_140);
  *(ImVec2 *)(local_138 + 0x48) = local_140;
  ImVec2::ImVec2(0.0,0.0,&local_148);
  *(ImVec2 *)(local_138 + 0x50) = local_148;
  ImFontAtlas::ClearTexData(local_138);
  ImVector<ImFontBuildSrcData>::ImVector((ImVector<ImFontBuildSrcData> *)local_158);
  ImVector<ImFontBuildDstData>::ImVector((ImVector<ImFontBuildDstData> *)local_168);
  ImVector<ImFontBuildSrcData>::resize((int)local_158);
  ImVector<ImFontBuildDstData>::resize((int)local_168);
  iVar2 = ImVector<ImFontBuildSrcData>::size_in_bytes();
  _bzero(local_150,(long)iVar2);
  iVar2 = ImVector<ImFontBuildDstData>::size_in_bytes();
  _bzero(local_160,(long)iVar2);
  local_178 = 0;
  do {
    if ((int)*(uint *)(local_138 + 0x78) <= local_178) {
      local_1ac = 0;
      for (local_1b0 = 0; local_1b0 < local_158[0]; local_1b0 = local_1b0 + 1) {
        local_1b8 = ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
        local_1c0 = ImVector<ImFontBuildDstData>::operator[]((int)local_168);
        ImBitVector::Create((int)local_1b8 + 0xf0);
        uVar3 = ImVector<unsigned_int>::empty();
        if ((uVar3 & 1) != 0) {
          ImBitVector::Create((int)local_1c0 + 0x10);
        }
        local_1c8 = *(ushort **)(local_1b8 + 0xd8);
        while( true ) {
          bVar1 = false;
          if (*local_1c8 != 0) {
            bVar1 = local_1c8[1] != 0;
          }
          if (!bVar1) break;
          for (local_1cc = (uint)*local_1c8; local_1cc <= local_1c8[1]; local_1cc = local_1cc + 1) {
            uVar3 = ImBitVector::TestBit((int)local_1c0 + 0x10);
            if (((uVar3 & 1) == 0) &&
               (uVar3 = stbtt_FindGlyphIndex(local_1b8,local_1cc), uVar3 != 0)) {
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
        UnpackBitVectorToFlatIndexList(local_1d8 + 0xf0,(int *)(local_1d8 + 0x100));
        ImBitVector::Clear();
        if (*(int *)(local_1d8 + 0x100) != *(int *)(local_1d8 + 0xe8)) {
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
      iVar2 = ImVector<stbrp_rect>::size_in_bytes();
      _bzero(local_1e8,(long)iVar2);
      iVar2 = ImVector<stbtt_packedchar>::size_in_bytes();
      _bzero(local_1f8,(long)iVar2);
      local_204 = 0;
      local_208 = 0;
      local_20c = 0;
      for (local_210 = 0; local_210 < local_158[0]; local_210 = local_210 + 1) {
        local_218 = ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
        if (*(int *)(local_218 + 0xe8) != 0) {
          uVar5 = ImVector<stbrp_rect>::operator[]((int)aIStack_1f0);
          *(undefined8 *)(local_218 + 200) = uVar5;
          uVar5 = ImVector<stbtt_packedchar>::operator[]((int)aIStack_200);
          *(undefined8 *)(local_218 + 0xd0) = uVar5;
          local_208 = local_208 + *(int *)(local_218 + 0xe8);
          local_20c = local_20c + *(int *)(local_218 + 0xe8);
          local_220 = ImVector<ImFontConfig>::operator[]((int)local_138 + 0x78);
          *(float *)(local_218 + 0xa0) = *(float *)(local_220 + 0x14) * *(float *)(local_220 + 0x54)
          ;
          *(undefined4 *)(local_218 + 0xa4) = 0;
          *(undefined8 *)(local_218 + 0xa8) = *(undefined8 *)(local_218 + 0x108);
          *(undefined4 *)(local_218 + 0xb0) = *(undefined4 *)(local_218 + 0x100);
          *(undefined8 *)(local_218 + 0xb8) = *(undefined8 *)(local_218 + 0xd0);
          *(char *)(local_218 + 0xc0) = (char)*(undefined4 *)(local_220 + 0x18);
          *(char *)(local_218 + 0xc1) = (char)*(undefined4 *)(local_220 + 0x1c);
          if (*(float *)(local_220 + 0x14) <= 0.0) {
            local_448 = stbtt_ScaleForMappingEmToPixels
                                  (-(*(float *)(local_220 + 0x14) * *(float *)(local_220 + 0x54)),
                                   local_218);
          }
          else {
            local_448 = stbtt_ScaleForPixelHeight
                                  (*(float *)(local_220 + 0x14) * *(float *)(local_220 + 0x54),
                                   local_218);
          }
          local_224 = local_448;
          local_228 = *(uint *)(local_138 + 0x14);
          for (local_22c = 0; lVar8 = local_218, local_22c < *(int *)(local_218 + 0x100);
              local_22c = local_22c + 1) {
            puVar6 = (uint *)ImVector<int>::operator[]((int)local_218 + 0x100);
            local_240 = stbtt_FindGlyphIndex(lVar8,*puVar6);
            if (local_240 == 0) {
              ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0xa19,
                            "glyph_index_in_font != 0");
            }
            stbtt_GetGlyphBitmapBoxSubpixel
                      (local_224 * (float)*(int *)(local_220 + 0x18),
                       local_224 * (float)*(int *)(local_220 + 0x1c),0.0,0.0,local_218,local_240,
                       &local_230,&local_234,&local_238,&local_23c);
            *(uint *)(*(long *)(local_218 + 200) + (long)local_22c * 0x18 + 4) =
                 (local_238 - local_230) + local_228 + *(int *)(local_220 + 0x18) + -1;
            *(uint *)(*(long *)(local_218 + 200) + (long)local_22c * 0x18 + 8) =
                 (local_23c - local_234) + local_228 + *(int *)(local_220 + 0x1c) + -1;
            local_204 = local_204 +
                        *(int *)(*(long *)(local_218 + 200) + (long)local_22c * 0x18 + 4) *
                        *(int *)(*(long *)(local_218 + 200) + (long)local_22c * 0x18 + 8);
          }
        }
      }
      local_244 = (int)SQRT((float)local_204) + 1;
      *(uint *)(local_138 + 0x44) = 0;
      if ((int)*(uint *)(local_138 + 0x10) < 1) {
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
        *(uint *)(local_138 + 0x40) = local_468;
      }
      else {
        *(uint *)(local_138 + 0x40) = *(uint *)(local_138 + 0x10);
      }
      local_248 = 0x8000;
      _memset(&uStack_288,0,0x40);
      stbtt_PackBegin(&uStack_288,(void *)0x0,*(uint *)(local_138 + 0x40),0x8000,0,
                      *(uint *)(local_138 + 0x14),0);
      ImFontAtlasBuildPackCustomRects((long)local_138,local_280);
      for (local_28c = 0; local_28c < local_158[0]; local_28c = local_28c + 1) {
        local_298 = ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
        if (*(int *)(local_298 + 0xe8) != 0) {
          stbrp_pack_rects(local_280,*(void **)(local_298 + 200),*(int *)(local_298 + 0xe8));
          for (local_29c = 0; local_29c < *(int *)(local_298 + 0xe8); local_29c = local_29c + 1) {
            if (*(int *)(*(long *)(local_298 + 200) + (long)local_29c * 0x18 + 0x14) != 0) {
              uVar3 = ImMax<int>(*(uint *)(local_138 + 0x44),
                                 *(int *)(*(long *)(local_298 + 200) + (long)local_29c * 0x18 + 0x10
                                         ) +
                                 *(int *)(*(long *)(local_298 + 200) + (long)local_29c * 0x18 + 8));
              *(uint *)(local_138 + 0x44) = uVar3;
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
      ImVec2::ImVec2(1.0 / (float)(int)*(uint *)(local_138 + 0x40),
                     1.0 / (float)(int)*(uint *)(local_138 + 0x44),&local_2a4);
      *(ImVec2 *)(local_138 + 0x48) = local_2a4;
      uVar5 = ImGui::MemAlloc((long)(int)(*(uint *)(local_138 + 0x40) * *(uint *)(local_138 + 0x44))
                             );
      *(undefined8 *)(local_138 + 0x30) = uVar5;
      _bzero(*(void **)(local_138 + 0x30),
             (long)(int)(*(uint *)(local_138 + 0x40) * *(uint *)(local_138 + 0x44)));
      local_258 = *(undefined8 *)(local_138 + 0x30);
      local_274 = *(uint *)(local_138 + 0x44);
      for (local_2a8 = 0; local_2a8 < local_158[0]; local_2a8 = local_2a8 + 1) {
        local_2b0 = ImVector<ImFontConfig>::operator[]((int)local_138 + 0x78);
        local_2b8 = (undefined8 *)ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
        if (*(int *)(local_2b8 + 0x1d) != 0) {
          stbtt_PackFontRangesRenderIntoRects
                    ((long)&uStack_288,local_2b8,(long)(local_2b8 + 0x14),1,local_2b8[0x19]);
          if (*(float *)(local_2b0 + 0x50) != 1.0) {
            ImFontAtlasBuildMultiplyCalcLookupTable(*(float *)(local_2b0 + 0x50),(long)auStack_128);
            local_2c0 = local_2b8[0x19];
            for (local_2c4 = 0; local_2c4 < *(int *)(local_2b8 + 0x1d); local_2c4 = local_2c4 + 1) {
              if (*(int *)(local_2c0 + 0x14) != 0) {
                ImFontAtlasBuildMultiplyRectAlpha8
                          ((long)auStack_128,*(long *)(local_138 + 0x30),*(int *)(local_2c0 + 0xc),
                           *(int *)(local_2c0 + 0x10),*(int *)(local_2c0 + 4),
                           *(int *)(local_2c0 + 8),*(uint *)(local_138 + 0x40));
              }
              local_2c0 = local_2c0 + 0x18;
            }
          }
          local_2b8[0x19] = 0;
        }
      }
      stbtt_PackEnd((long)&uStack_288);
      ImVector<stbrp_rect>::clear();
      for (local_2c8 = 0; local_2c8 < local_158[0]; local_2c8 = local_2c8 + 1) {
        local_2d0 = ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
        local_2d8 = ImVector<ImFontConfig>::operator[]((int)local_138 + 0x78);
        local_2e0 = *(ImFont **)(local_2d8 + 0x88);
        local_2e4 = stbtt_ScaleForPixelHeight(*(float *)(local_2d8 + 0x14),local_2d0);
        stbtt_GetFontVMetrics(local_2d0,&local_2e8,&local_2ec,&iStack_2f0);
        iVar2 = -1;
        if (0.0 < (float)local_2e8) {
          iVar2 = 1;
        }
        local_2f4 = ImTrunc((float)iVar2 + local_2e4 * (float)local_2e8);
        iVar2 = -1;
        if (0.0 < (float)local_2ec) {
          iVar2 = 1;
        }
        local_2f8 = ImTrunc((float)iVar2 + local_2e4 * (float)local_2ec);
        ImFontAtlasBuildSetupFont(local_2f4,local_2f8,local_138,local_2e0,local_2d8);
        local_2fc = *(float *)(local_2d8 + 0x2c);
        local_300 = *(float *)(local_2d8 + 0x30) + (float)(int)(*(float *)(local_2e0 + 0x68) + 0.5);
        local_304 = 1.0 / *(float *)(local_2d8 + 0x54);
        for (local_308 = 0; local_308 < *(int *)(local_2d0 + 0xe8); local_308 = local_308 + 1) {
          puVar7 = (undefined4 *)ImVector<int>::operator[]((int)local_2d0 + 0x100);
          local_30c = *puVar7;
          local_318 = *(long *)(local_2d0 + 0xd0) + (long)local_308 * 0x1c;
          local_33c = 0.0;
          local_340 = 0.0;
          stbtt_GetPackedQuad(*(long *)(local_2d0 + 0xd0),*(uint *)(local_138 + 0x40),
                              *(uint *)(local_138 + 0x44),local_308,&local_33c,&local_340,&local_338
                              ,0);
          ImFont::AddGlyph(local_2fc + local_304 * local_338,local_300 + local_304 * local_334,
                           local_2fc + local_304 * local_328,local_300 + local_304 * local_324,
                           local_330,local_32c,local_320,local_31c,(long)local_2e0,local_2d8,
                           (ushort)local_30c);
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
      ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
    }
    local_180 = ImVector<ImFontBuildSrcData>::operator[]((int)local_158);
    local_188 = (long *)ImVector<ImFontConfig>::operator[]((int)local_138 + 0x78);
    bVar1 = false;
    if (local_188[0x11] != 0) {
      uVar3 = ImFont::IsLoaded();
      bVar1 = true;
      if ((uVar3 & 1) != 0) {
        bVar1 = *(ImFontAtlas **)(local_188[0x11] + 0x40) == local_138;
      }
    }
    if (!bVar1) {
      ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x9a5,
                    "cfg.DstFont && (!cfg.DstFont->IsLoaded() || cfg.DstFont->ContainerAtlas == atlas)"
                   );
    }
    *(undefined4 *)(local_180 + 0xe0) = 0xffffffff;
    local_18c = 0;
    while( true ) {
      bVar1 = false;
      if (local_18c < (int)*(uint *)(local_138 + 0x58)) {
        bVar1 = *(int *)(local_180 + 0xe0) == -1;
      }
      if (!bVar1) break;
      lVar8 = local_188[0x11];
      plVar4 = (long *)ImVector<ImFont*>::operator[]((int)local_138 + 0x58);
      if (lVar8 == *plVar4) {
        *(int *)(local_180 + 0xe0) = local_18c;
      }
      local_18c = local_18c + 1;
    }
    if (*(int *)(local_180 + 0xe0) == -1) {
      if (*(int *)(local_180 + 0xe0) == -1) {
        ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x9ae,
                      "src_tmp.DstIndex != -1");
      }
      local_129 = 0;
      local_190 = 1;
      goto LAB_000695a0;
    }
    local_194 = stbtt_GetFontOffsetForIndex((char *)*local_188,(int)local_188[2]);
    if ((int)local_194 < 0) {
      ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x9b3,
                    "font_offset >= 0 && \"FontData is incorrect, or FontNo cannot be found.\"");
    }
    bVar1 = stbtt_InitFont(local_180,*local_188,local_194);
    if (!bVar1) {
      ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x9b6,
                    "0 && \"stbtt_InitFont(): failed to parse FontData. It is correct and complete? Check FontDataSize.\""
                   );
    }
    local_1a0 = (int *)ImVector<ImFontBuildDstData>::operator[]((int)local_168);
    if (local_188[7] == 0) {
      local_3c0 = ImFontAtlas::GetGlyphRangesDefault();
    }
    else {
      local_3c0 = (undefined6 *)local_188[7];
    }
    *(undefined6 **)(local_180 + 0xd8) = local_3c0;
    local_1a8 = *(ushort **)(local_180 + 0xd8);
    while( true ) {
      bVar1 = false;
      if (*local_1a8 != 0) {
        bVar1 = local_1a8[1] != 0;
      }
      if (!bVar1) break;
      if (local_1a8[1] < *local_1a8) {
        ___assert_rtn("ImFontAtlasBuildWithStbTruetype","imgui_draw.cpp",0x9c1,
                      "src_range[0] <= src_range[1]");
      }
      iVar2 = ImMax<int>(*(int *)(local_180 + 0xe4),(uint)local_1a8[1]);
      *(int *)(local_180 + 0xe4) = iVar2;
      local_1a8 = local_1a8 + 2;
    }
    *local_1a0 = *local_1a0 + 1;
    iVar2 = ImMax<int>(local_1a0[1],*(int *)(local_180 + 0xe4));
    local_1a0[1] = iVar2;
    local_178 = local_178 + 1;
  } while( true );
}

// ===== ImFontAtlasBuildSetupFont @ 00069624 =====
/* ImFontAtlasBuildSetupFont(ImFontAtlas*, ImFont*, ImFontConfig*, float, float) */

void ImFontAtlasBuildSetupFont
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,ImFont *param_4,
               long param_5)

{
  if ((*(byte *)(param_5 + 0x48) & 1) == 0) {
    ImFont::ClearOutputData(param_4);
    *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(param_5 + 0x14);
    if (*(long *)(param_4 + 0x48) != param_5) {
      ___assert_rtn("ImFontAtlasBuildSetupFont","imgui_draw.cpp",0xaaf,
                    "font->ConfigData == font_config");
    }
    *(undefined8 *)(param_4 + 0x40) = param_3;
    *(undefined4 *)(param_4 + 0x68) = param_1;
    *(undefined4 *)(param_4 + 0x6c) = param_2;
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

void ImFontAtlasBuildPackCustomRects(long param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int *piVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  long lVar11;
  void *pvVar12;
  int local_64;
  int local_60;
  int local_50 [2];
  void *local_48;
  int *local_40;
  int *local_38;
  int *local_30;
  long local_28;
  
  local_38 = param_2;
  local_30 = param_2;
  local_28 = param_1;
  if (param_2 == (int *)0x0) {
    ___assert_rtn("ImFontAtlasBuildPackCustomRects","imgui_draw.cpp",0xab9,"pack_context != __null")
    ;
  }
  local_40 = (int *)(param_1 + 0x68);
  if (*local_40 < 1) {
    ___assert_rtn("ImFontAtlasBuildPackCustomRects","imgui_draw.cpp",0xabc,"user_rects.Size >= 1");
  }
  if (*local_40 < 1) {
    pcVar6 = (code *)SoftwareBreakpoint(1,0x697fc);
    (*pcVar6)();
  }
  ImVector<stbrp_rect>::ImVector((ImVector<stbrp_rect> *)local_50);
  ImVector<stbrp_rect>::resize((int)(ImVector<stbrp_rect> *)local_50);
  iVar8 = ImVector<stbrp_rect>::size_in_bytes();
  _bzero(local_48,(long)iVar8);
  for (local_60 = 0; piVar5 = local_38, iVar8 = (int)&stack0xfffffffffffffff0, local_60 < *local_40;
      local_60 = local_60 + 1) {
    puVar10 = (ushort *)ImVector<ImFontAtlasCustomRect>::operator[]((int)local_40);
    uVar4 = *puVar10;
    lVar11 = ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
    *(uint *)(lVar11 + 4) = (uint)uVar4;
    lVar11 = ImVector<ImFontAtlasCustomRect>::operator[]((int)local_40);
    uVar4 = *(ushort *)(lVar11 + 2);
    lVar11 = ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
    *(uint *)(lVar11 + 8) = (uint)uVar4;
  }
  pvVar12 = (void *)ImVector<stbrp_rect>::operator[](iVar8 + -0x40);
  stbrp_pack_rects(piVar5,pvVar12,local_50[0]);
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
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x18;
}

// ===== stbrp_pack_rects @ 00069d6c =====
/* stbrp_pack_rects(stbrp_context*, stbrp_rect*, int) */

undefined4 stbrp_pack_rects(int *param_1,void *param_2,int param_3)

{
  undefined1 auVar1 [16];
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  undefined4 local_2c;
  int local_28;
  
  local_2c = 1;
  for (local_28 = 0; local_28 < param_3; local_28 = local_28 + 1) {
    *(int *)((long)param_2 + (long)local_28 * 0x18 + 0x14) = local_28;
  }
  ImQsort(param_2,(long)param_3,0x18,(int *)rect_height_compare);
  for (local_28 = 0; local_28 < param_3; local_28 = local_28 + 1) {
    if ((*(int *)((long)param_2 + (long)local_28 * 0x18 + 4) == 0) ||
       (*(int *)((long)param_2 + (long)local_28 * 0x18 + 8) == 0)) {
      *(undefined4 *)((long)param_2 + (long)local_28 * 0x18 + 0x10) = 0;
      *(undefined4 *)((long)param_2 + (long)local_28 * 0x18 + 0xc) = 0;
    }
    else {
      auVar1 = stbrp__skyline_pack_rectangle
                         (param_1,*(int *)((long)param_2 + (long)local_28 * 0x18 + 4),
                          *(int *)((long)param_2 + (long)local_28 * 0x18 + 8));
      local_38 = auVar1._8_8_;
      if (local_38 == 0) {
        *(undefined4 *)((long)param_2 + (long)local_28 * 0x18 + 0x10) = 0x7fffffff;
        *(undefined4 *)((long)param_2 + (long)local_28 * 0x18 + 0xc) = 0x7fffffff;
      }
      else {
        local_40 = auVar1._0_4_;
        *(undefined4 *)((long)param_2 + (long)local_28 * 0x18 + 0xc) = local_40;
        uStack_3c = auVar1._4_4_;
        *(undefined4 *)((long)param_2 + (long)local_28 * 0x18 + 0x10) = uStack_3c;
      }
    }
  }
  ImQsort(param_2,(long)param_3,0x18,(int *)rect_original_order);
  for (local_28 = 0; local_28 < param_3; local_28 = local_28 + 1) {
    local_44 = 0;
    if (*(int *)((long)param_2 + (long)local_28 * 0x18 + 0xc) == 0x7fffffff) {
      local_44 = (uint)(*(int *)((long)param_2 + (long)local_28 * 0x18 + 0x10) == 0x7fffffff);
    }
    *(uint *)((long)param_2 + (long)local_28 * 0x18 + 0x14) = local_44 ^ 1;
    if (*(int *)((long)param_2 + (long)local_28 * 0x18 + 0x14) == 0) {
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
               (long param_1,int param_2,int param_3,int param_4,int param_5,long param_6,
               byte param_7,undefined1 param_8)

{
  bool bVar1;
  undefined1 uVar2;
  int local_48;
  int local_44;
  long local_40;
  long local_30;
  
  bVar1 = false;
  if (-1 < param_2) {
    bVar1 = param_2 + param_4 <= *(int *)(param_1 + 0x40);
  }
  if (!bVar1) {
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
        if ((int)*(char *)(local_30 + local_48) != (uint)param_7) {
          uVar2 = 0;
        }
        *(undefined1 *)(local_40 + local_48) = uVar2;
      }
      local_40 = local_40 + *(int *)(param_1 + 0x40);
      local_30 = local_30 + param_4;
    }
    return;
  }
  ___assert_rtn("ImFontAtlasBuildRender8bppRectFromString","imgui_draw.cpp",0xad7,
                "y >= 0 && y + h <= atlas->TexHeight");
}

// ===== ImFontAtlasBuildRender32bppRectFromString @ 0006a268 =====
/* ImFontAtlasBuildRender32bppRectFromString(ImFontAtlas*, int, int, int, int, char const*, char,
   unsigned int) */

void ImFontAtlasBuildRender32bppRectFromString
               (long param_1,int param_2,int param_3,int param_4,int param_5,long param_6,
               byte param_7,undefined4 param_8)

{
  bool bVar1;
  undefined4 local_54;
  int local_48;
  int local_44;
  long local_40;
  long local_30;
  
  bVar1 = false;
  if (-1 < param_2) {
    bVar1 = param_2 + param_4 <= *(int *)(param_1 + 0x40);
  }
  if (!bVar1) {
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
        if ((int)*(char *)(local_30 + local_48) != (uint)param_7) {
          local_54 = 0;
        }
        *(undefined4 *)(local_40 + (long)local_48 * 4) = local_54;
      }
      local_40 = local_40 + (long)*(int *)(param_1 + 0x40) * 4;
      local_30 = local_30 + param_4;
    }
    return;
  }
  ___assert_rtn("ImFontAtlasBuildRender32bppRectFromString","imgui_draw.cpp",0xae1,
                "y >= 0 && y + h <= atlas->TexHeight");
}

// ===== ImFontAtlasBuildInit @ 0006a460 =====
/* ImFontAtlasBuildInit(ImFontAtlas*) */

void ImFontAtlasBuildInit(ImFontAtlas *param_1)

{
  int iVar1;
  long lVar2;
  float fVar3;
  long local_28;
  
  local_28 = ImVector<ImFontConfig>::begin();
  lVar2 = ImVector<ImFontConfig>::end();
  for (; local_28 != lVar2; local_28 = local_28 + 0x90) {
    fVar3 = ImTrunc(*(float *)(local_28 + 0x14));
    *(float *)(local_28 + 0x14) = fVar3;
  }
  if (*(int *)(param_1 + 0x494) < 0) {
    if ((*(uint *)param_1 >> 1 & 1) == 0) {
      iVar1 = ImFontAtlas::AddCustomRectRegular(param_1,0xf5,0x1b);
      *(int *)(param_1 + 0x494) = iVar1;
    }
    else {
      iVar1 = ImFontAtlas::AddCustomRectRegular(param_1,2,2);
      *(int *)(param_1 + 0x494) = iVar1;
    }
  }
  if ((*(int *)(param_1 + 0x498) < 0) && ((*(uint *)param_1 >> 2 & 1) == 0)) {
    iVar1 = ImFontAtlas::AddCustomRectRegular(param_1,0x41,0x40);
    *(int *)(param_1 + 0x498) = iVar1;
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
  ushort *local_28;
  int local_1c;
  ImFontAtlas *local_18;
  
  bVar1 = true;
  if (*(long *)(param_1 + 0x30) == 0) {
    bVar1 = *(long *)(param_1 + 0x38) != 0;
  }
  local_18 = param_1;
  if (bVar1) {
    ImFontAtlasBuildRenderDefaultTexData((uint *)param_1);
    ImFontAtlasBuildRenderLinesTexData((uint *)local_18);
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
      local_28 = (ushort *)ImVector<ImFontAtlasCustomRect>::operator[]((int)local_18 + 0x68);
      if ((*(long *)(local_28 + 0xc) != 0) && (*(int *)(local_28 + 4) != 0)) {
        if (*(ImFontAtlas **)(*(long *)(local_28 + 0xc) + 0x40) != local_18) {
          ___assert_rtn("ImFontAtlasBuildFinish","imgui_draw.cpp",0xb6f,
                        "r->Font->ContainerAtlas == atlas");
        }
        ImVec2::ImVec2(&local_30);
        ImVec2::ImVec2(&local_38);
        ImFontAtlas::CalcCustomRectUV(local_18,local_28,&local_30,&local_38);
        ImFont::AddGlyph(*(float *)(local_28 + 8),*(float *)(local_28 + 10),
                         *(float *)(local_28 + 8) + (float)*local_28,
                         *(float *)(local_28 + 10) + (float)local_28[1],(uint)local_30.field0_0x0,
                         (uint)local_30.field1_0x4,(uint)local_38.field0_0x0,
                         (uint)local_38.field1_0x4,*(long *)(local_28 + 0xc),0,
                         (ushort)*(undefined4 *)(local_28 + 4));
      }
      local_1c = local_1c + 1;
    } while( true );
  }
  ___assert_rtn("ImFontAtlasBuildFinish","imgui_draw.cpp",0xb63,
                "atlas->TexPixelsAlpha8 != __null || atlas->TexPixelsRGBA32 != __null");
}

// ===== ImFontAtlasBuildRenderDefaultTexData @ 0006a804 =====
/* ImFontAtlasBuildRenderDefaultTexData(ImFontAtlas*) */

void ImFontAtlasBuildRenderDefaultTexData(uint *param_1)

{
  bool bVar1;
  ulong uVar2;
  ImVec2 local_38;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  short *local_20;
  uint *local_18;
  
  local_18 = param_1;
  local_20 = (short *)ImFontAtlas::GetCustomRectByIndex((int)param_1);
  uVar2 = ImFontAtlasCustomRect::IsPacked();
  if ((uVar2 & 1) == 0) {
    ___assert_rtn("ImFontAtlasBuildRenderDefaultTexData","imgui_draw.cpp",0xaeb,"r->IsPacked()");
  }
  local_24 = local_18[0x10];
  if ((*local_18 >> 1 & 1) == 0) {
    bVar1 = false;
    if (*local_20 == 0xf5) {
      bVar1 = local_20[1] == 0x1b;
    }
    if (!bVar1) {
      ___assert_rtn("ImFontAtlasBuildRenderDefaultTexData","imgui_draw.cpp",0xaf1,
                    "r->Width == FONT_ATLAS_DEFAULT_TEX_DATA_W * 2 + 1 && r->Height == FONT_ATLAS_DEFAULT_TEX_DATA_H"
                   );
    }
    local_28 = (uint)(ushort)local_20[2];
    local_2c = (ushort)local_20[2] + 0x7b;
    if (*(long *)(local_18 + 0xc) == 0) {
      ImFontAtlasBuildRender32bppRectFromString
                ((long)local_18,local_28,(uint)(ushort)local_20[3],0x7a,0x1b,0xe17c0,0x2e,0xffffffff
                );
      ImFontAtlasBuildRender32bppRectFromString
                ((long)local_18,local_2c,(uint)(ushort)local_20[3],0x7a,0x1b,0xe17c0,0x58,0xffffffff
                );
    }
    else {
      ImFontAtlasBuildRender8bppRectFromString
                ((long)local_18,local_28,(uint)(ushort)local_20[3],0x7a,0x1b,0xe17c0,0x2e,0xff);
      ImFontAtlasBuildRender8bppRectFromString
                ((long)local_18,local_2c,(uint)(ushort)local_20[3],0x7a,0x1b,0xe17c0,0x58,0xff);
    }
  }
  else {
    bVar1 = false;
    if (*local_20 == 2) {
      bVar1 = local_20[1] == 2;
    }
    if (!bVar1) {
      ___assert_rtn("ImFontAtlasBuildRenderDefaultTexData","imgui_draw.cpp",0xb02,
                    "r->Width == 2 && r->Height == 2");
    }
    local_30 = (uint)(ushort)local_20[2] + (ushort)local_20[3] * local_24;
    if (*(long *)(local_18 + 0xc) == 0) {
      *(undefined4 *)(*(long *)(local_18 + 0xe) + (long)(int)(local_30 + local_24 + 1) * 4) =
           0xffffffff;
      *(undefined4 *)(*(long *)(local_18 + 0xe) + (long)(int)(local_30 + local_24) * 4) = 0xffffffff
      ;
      *(undefined4 *)(*(long *)(local_18 + 0xe) + (long)(local_30 + 1) * 4) = 0xffffffff;
      *(undefined4 *)(*(long *)(local_18 + 0xe) + (long)local_30 * 4) = 0xffffffff;
    }
    else {
      *(undefined1 *)(*(long *)(local_18 + 0xc) + (long)(int)(local_30 + local_24 + 1)) = 0xff;
      *(undefined1 *)(*(long *)(local_18 + 0xc) + (long)(int)(local_30 + local_24)) = 0xff;
      *(undefined1 *)(*(long *)(local_18 + 0xc) + (long)(local_30 + 1)) = 0xff;
      *(undefined1 *)(*(long *)(local_18 + 0xc) + (long)local_30) = 0xff;
    }
  }
  ImVec2::ImVec2(((float)(ushort)local_20[2] + 0.5) * (float)local_18[0x12],
                 ((float)(ushort)local_20[3] + 0.5) * (float)local_18[0x13],&local_38);
  *(ImVec2 *)(local_18 + 0x14) = local_38;
  return;
}

// ===== ImFontAtlasBuildRenderLinesTexData @ 0006aba4 =====
/* ImFontAtlasBuildRenderLinesTexData(ImFontAtlas*) */

void ImFontAtlasBuildRenderLinesTexData(uint *param_1)

{
  uint *puVar1;
  bool bVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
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
  uint *local_18;
  
  if ((*param_1 >> 2 & 1) == 0) {
    local_18 = param_1;
    local_20 = (ushort *)ImFontAtlas::GetCustomRectByIndex((int)param_1);
    uVar3 = ImFontAtlasCustomRect::IsPacked();
    if ((uVar3 & 1) == 0) {
      ___assert_rtn("ImFontAtlasBuildRenderLinesTexData","imgui_draw.cpp",0xb17,"r->IsPacked()");
    }
    for (local_24 = 0; local_24 < 0x40; local_24 = local_24 + 1) {
      local_28 = local_24;
      local_2c = local_24;
      local_30 = (*local_20 - local_24) / 2;
      local_34 = (uint)*local_20 - (local_30 + local_24);
      bVar2 = false;
      if (local_30 + local_24 + local_34 == (uint)*local_20) {
        bVar2 = local_24 < local_20[1];
      }
      if (!bVar2) {
        ___assert_rtn("ImFontAtlasBuildRenderLinesTexData","imgui_draw.cpp",0xb21,
                      "pad_left + line_width + pad_right == r->Width && y < r->Height");
      }
      if (*(long *)(local_18 + 0xc) == 0) {
        local_58 = *(long *)(local_18 + 0xe) +
                   (ulong)((uint)local_20[2] + (local_20[3] + local_24) * local_18[0x10]) * 4;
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
        local_40 = *(long *)(local_18 + 0xc) +
                   (ulong)((uint)local_20[2] + (local_20[3] + local_24) * local_18[0x10]);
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
      fVar4 = (float)(local_20[3] + local_24);
      ImVec2::ImVec2((float)((local_20[2] + local_30) - 1),fVar4,&IStack_74);
      local_6c = operator*(&IStack_74.field0_0x0,(float *)(local_18 + 0x12));
      fVar5 = (float)(local_20[3] + local_28 + 1);
      local_68 = fVar4;
      ImVec2::ImVec2((float)(local_20[2] + local_30 + local_2c + 1),fVar5,&IStack_84);
      local_7c = operator*(&IStack_84.field0_0x0,(float *)(local_18 + 0x12));
      local_88 = (local_68 + fVar5) * 0.5;
      local_78 = fVar5;
      ImVec4::ImVec4(local_6c,local_88,local_7c,local_88,&local_98);
      puVar1 = local_18 + (ulong)local_24 * 4 + 0x22;
      puVar1[2] = (uint)local_98.field2_0x8;
      puVar1[3] = (uint)local_98.field3_0xc;
      puVar1[0] = (uint)local_98.field0_0x0;
      puVar1[1] = (uint)local_98.field1_0x4;
    }
  }
  return;
}

// ===== ImFont::AddGlyph @ 0006b048 =====
/* ImFont::AddGlyph(ImFontConfig const*, unsigned short, float, float, float, float, float, float,
   float, float, float) */

void ImFont::AddGlyph(float param_1,float param_2,float param_3,float param_4,uint param_5,
                     uint param_6,uint param_7,uint param_8,long param_9,long param_10_00,
                     ushort param_11_00)

{
  uint *puVar1;
  float fVar2;
  float in_stack_00000000;
  uint local_70;
  float local_6c;
  float local_48;
  float local_30;
  float local_28;
  
  local_48 = in_stack_00000000;
  local_30 = param_3;
  local_28 = param_1;
  if (param_10_00 != 0) {
    local_48 = ImClamp<float>(in_stack_00000000,*(float *)(param_10_00 + 0x40),
                              *(float *)(param_10_00 + 0x44));
    if (local_48 != in_stack_00000000) {
      if ((*(byte *)(param_10_00 + 0x20) & 1) == 0) {
        local_6c = (local_48 - in_stack_00000000) * 0.5;
      }
      else {
        local_6c = ImTrunc((local_48 - in_stack_00000000) * 0.5);
      }
      local_28 = param_1 + local_6c;
      local_30 = param_3 + local_6c;
    }
    if ((*(byte *)(param_10_00 + 0x20) & 1) != 0) {
      local_48 = (float)(int)(local_48 + 0.5);
    }
    local_48 = local_48 + *(float *)(param_10_00 + 0x24);
  }
  ImVector<ImFontGlyph>::resize((int)param_9 + 0x28);
  puVar1 = (uint *)ImVector<ImFontGlyph>::back();
  *puVar1 = *puVar1 & 3 | (uint)param_11_00 << 2;
  local_70 = 0;
  if (local_28 != local_30) {
    local_70 = (uint)(param_2 != param_4);
  }
  *puVar1 = *puVar1 & 0xfffffffd | local_70 << 1;
  *puVar1 = *puVar1 & 0xfffffffe;
  puVar1[2] = (uint)local_28;
  puVar1[3] = (uint)param_2;
  puVar1[4] = (uint)local_30;
  puVar1[5] = (uint)param_4;
  puVar1[6] = param_5;
  puVar1[7] = param_6;
  puVar1[8] = param_7;
  puVar1[9] = param_8;
  puVar1[1] = (uint)local_48;
  fVar2 = (float)*(int *)(*(long *)(param_9 + 0x40) + 0x14) + 0.99;
  *(undefined1 *)(param_9 + 0x60) = 1;
  *(int *)(param_9 + 0x70) =
       *(int *)(param_9 + 0x70) +
       (int)(fVar2 + (float)*(int *)(*(long *)(param_9 + 0x40) + 0x40) *
                     ((float)puVar1[8] - (float)puVar1[6])) *
       (int)(fVar2 + (float)*(int *)(*(long *)(param_9 + 0x40) + 0x44) *
                     ((float)puVar1[9] - (float)puVar1[7]));
  return;
}

// ===== ImFont::BuildLookupTable @ 0006b344 =====
/* ImFont::BuildLookupTable() */

void __thiscall ImFont::BuildLookupTable(ImFont *this)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint *puVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  void *pvVar9;
  short *psVar10;
  undefined8 uVar11;
  float *pfVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined2 local_3c;
  uint *local_38;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  ImFont *local_18;
  
  local_1c = 0;
  local_18 = this;
  for (local_20 = 0; iVar2 = local_1c, iVar1 = (int)this, local_20 != *(int *)(this + 0x28);
      local_20 = local_20 + 1) {
    puVar5 = (uint *)ImVector<ImFontGlyph>::operator[](iVar1 + 0x28);
    local_1c = ImMax<int>(iVar2,*puVar5 >> 2);
  }
  if (*(int *)(this + 0x28) < 1) {
    ___assert_rtn("BuildLookupTable","imgui_draw.cpp",0xce5,
                  "Glyphs.Size > 0 && \"Font has not loaded glyph!\"");
  }
  if (0xfffe < *(int *)(this + 0x28)) {
    ___assert_rtn("BuildLookupTable","imgui_draw.cpp",0xce6,"Glyphs.Size < 0xFFFF");
  }
  ImVector<float>::clear();
  ImVector<unsigned_short>::clear();
  this[0x60] = (ImFont)0x0;
  *(undefined2 *)(this + 0x74) = 0;
  GrowIndex(this,local_1c + 1);
  for (local_24 = 0; local_24 < *(int *)(this + 0x28); local_24 = local_24 + 1) {
    puVar5 = (uint *)ImVector<ImFontGlyph>::operator[](iVar1 + 0x28);
    local_28 = *puVar5 >> 2;
    lVar6 = ImVector<ImFontGlyph>::operator[](iVar1 + 0x28);
    uVar13 = *(undefined4 *)(lVar6 + 4);
    puVar7 = (undefined4 *)ImVector<float>::operator[](iVar1);
    iVar2 = local_24;
    *puVar7 = uVar13;
    puVar8 = (undefined2 *)ImVector<unsigned_short>::operator[](iVar1 + 0x18);
    *puVar8 = (short)iVar2;
    local_2c = (int)local_28 / 0x1000;
    this[(long)((int)local_2c >> 3) + 0x74] =
         (ImFont)((byte)this[(long)((int)local_2c >> 3) + 0x74] | (byte)(1 << (ulong)(local_2c & 7))
                 );
  }
  lVar6 = FindGlyph(this,0x20);
  if (lVar6 != 0) {
    puVar5 = (uint *)ImVector<ImFontGlyph>::back();
    if (*puVar5 >> 2 != 9) {
      ImVector<ImFontGlyph>::resize(iVar1 + 0x28);
    }
    local_38 = (uint *)ImVector<ImFontGlyph>::back();
    pvVar9 = (void *)FindGlyph(this,0x20);
    _memcpy(local_38,pvVar9,0x28);
    *local_38 = *local_38 & 3 | 0x24;
    local_38[1] = (uint)((float)local_38[1] * 4.0);
    uVar14 = local_38[1];
    puVar5 = (uint *)ImVector<float>::operator[](iVar1);
    *puVar5 = uVar14;
    uVar13 = *(undefined4 *)(this + 0x28);
    psVar10 = (short *)ImVector<unsigned_short>::operator[](iVar1 + 0x18);
    *psVar10 = (short)uVar13 + -1;
  }
  SetGlyphVisible(this,0x20,0);
  SetGlyphVisible(this,9,0);
  local_40 = 0x3ffffd;
  local_3c = 0x20;
  lVar6 = FindGlyphNoFallback(this,*(ushort *)(this + 0x52));
  *(long *)(this + 0x38) = lVar6;
  if (*(long *)(this + 0x38) == 0) {
    uVar3 = FindFirstExistingGlyph(this,(long)&local_40,3);
    *(undefined2 *)(this + 0x52) = uVar3;
    lVar6 = FindGlyphNoFallback(this,*(ushort *)(this + 0x52));
    *(long *)(this + 0x38) = lVar6;
    if (*(long *)(this + 0x38) == 0) {
      uVar11 = ImVector<ImFontGlyph>::back();
      *(undefined8 *)(this + 0x38) = uVar11;
      *(short *)(this + 0x52) = (short)(**(uint **)(this + 0x38) >> 2);
    }
  }
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(*(long *)(this + 0x38) + 4);
  for (local_44 = 0; local_44 < local_1c + 1; local_44 = local_44 + 1) {
    pfVar12 = (float *)ImVector<float>::operator[](iVar1);
    if (*pfVar12 < 0.0) {
      uVar13 = *(undefined4 *)(this + 0x10);
      puVar7 = (undefined4 *)ImVector<float>::operator[](iVar1);
      *puVar7 = uVar13;
    }
  }
  local_48 = 0x852026;
  local_4c = 0xff0e002e;
  if (*(short *)(this + 0x54) == -1) {
    uVar3 = FindFirstExistingGlyph(this,(long)&local_48,2);
    *(undefined2 *)(this + 0x54) = uVar3;
  }
  uVar4 = FindFirstExistingGlyph(this,(long)&local_4c,2);
  if (*(short *)(this + 0x54) == -1) {
    if (uVar4 != 0xffff) {
      lVar6 = FindGlyph(this,uVar4);
      *(ushort *)(this + 0x54) = uVar4;
      *(undefined2 *)(this + 0x56) = 3;
      *(float *)(this + 0x5c) = (*(float *)(lVar6 + 0x10) - *(float *)(lVar6 + 8)) + 1.0;
      *(float *)(this + 0x58) = *(float *)(this + 0x5c) * 3.0 + -1.0;
    }
  }
  else {
    *(undefined2 *)(this + 0x56) = 1;
    lVar6 = FindGlyph(this,*(ushort *)(this + 0x54));
    uVar13 = *(undefined4 *)(lVar6 + 0x10);
    *(undefined4 *)(this + 0x5c) = uVar13;
    *(undefined4 *)(this + 0x58) = uVar13;
  }
  return;
}

// ===== ImFontAtlas::GetGlyphRangesGreek @ 0006b8d0 =====
/* ImFontAtlas::GetGlyphRangesGreek() */

undefined1 * ImFontAtlas::GetGlyphRangesGreek(void)

{
  return &GetGlyphRangesGreek()::ranges;
}

// ===== ImFontAtlas::GetGlyphRangesKorean @ 0006b8e8 =====
/* ImFontAtlas::GetGlyphRangesKorean() */

undefined1 * ImFontAtlas::GetGlyphRangesKorean(void)

{
  return &GetGlyphRangesKorean()::ranges;
}

// ===== ImFontAtlas::GetGlyphRangesChineseFull @ 0006b900 =====
/* ImFontAtlas::GetGlyphRangesChineseFull() */

undefined1 * ImFontAtlas::GetGlyphRangesChineseFull(void)

{
  return &GetGlyphRangesChineseFull()::ranges;
}

// ===== ImFontAtlas::GetGlyphRangesChineseSimplifiedCommon @ 0006b918 =====
/* ImFontAtlas::GetGlyphRangesChineseSimplifiedCommon() */

undefined2 * ImFontAtlas::GetGlyphRangesChineseSimplifiedCommon(void)

{
  if (GetGlyphRangesChineseSimplifiedCommon()::full_ranges == 0) {
    uRam00000000000ed9f0 = uRam00000000000ed748;
    _full_ranges = _base_ranges;
    DAT_000ed9f8 = DAT_000ed750;
    UnpackAccumulativeOffsetsIntoRanges(0x4e00,0xdec68,0x9c4,(short *)&DAT_000eda00);
  }
  return &GetGlyphRangesChineseSimplifiedCommon()::full_ranges;
}

// ===== UnpackAccumulativeOffsetsIntoRanges @ 0006b988 =====
/* UnpackAccumulativeOffsetsIntoRanges(int, short const*, int, unsigned short*) */

void UnpackAccumulativeOffsetsIntoRanges(short param_1,long param_2,int param_3,short *param_4)

{
  short sVar1;
  int local_24;
  short *local_20;
  
  local_20 = param_4;
  for (local_24 = 0; local_24 < param_3; local_24 = local_24 + 1) {
    sVar1 = param_1 + *(short *)(param_2 + (long)local_24 * 2);
    local_20[1] = sVar1;
    *local_20 = sVar1;
    param_1 = param_1 + *(short *)(param_2 + (long)local_24 * 2);
    local_20 = local_20 + 2;
  }
  *local_20 = 0;
  return;
}

// ===== ImFontAtlas::GetGlyphRangesJapanese @ 0006ba24 =====
/* ImFontAtlas::GetGlyphRangesJapanese() */

undefined2 * ImFontAtlas::GetGlyphRangesJapanese(void)

{
  if (GetGlyphRangesJapanese()::full_ranges == 0) {
    uRam00000000000f011a = uRam00000000000ed760;
    _full_ranges = _base_ranges;
    DAT_000f0122 = DAT_000ed768;
    UnpackAccumulativeOffsetsIntoRanges(0x4e00,0xdfff0,2999,(short *)&DAT_000f0126);
  }
  return &GetGlyphRangesJapanese()::full_ranges;
}

// ===== ImFontAtlas::GetGlyphRangesCyrillic @ 0006ba94 =====
/* ImFontAtlas::GetGlyphRangesCyrillic() */

undefined1 * ImFontAtlas::GetGlyphRangesCyrillic(void)

{
  return &GetGlyphRangesCyrillic()::ranges;
}

// ===== ImFontAtlas::GetGlyphRangesThai @ 0006baac =====
/* ImFontAtlas::GetGlyphRangesThai() */

undefined1 * ImFontAtlas::GetGlyphRangesThai(void)

{
  return &GetGlyphRangesThai()::ranges;
}

// ===== ImFontAtlas::GetGlyphRangesVietnamese @ 0006bac4 =====
/* ImFontAtlas::GetGlyphRangesVietnamese() */

undefined1 * ImFontAtlas::GetGlyphRangesVietnamese(void)

{
  return &GetGlyphRangesVietnamese()::ranges;
}

// ===== ImFontGlyphRangesBuilder::AddText @ 0006badc =====
/* ImFontGlyphRangesBuilder::AddText(char const*, char const*) */

void __thiscall
ImFontGlyphRangesBuilder::AddText(ImFontGlyphRangesBuilder *this,byte *param_1,byte *param_2)

{
  int iVar1;
  uint local_3c;
  uint local_2c;
  byte *local_28;
  byte *local_20;
  ImFontGlyphRangesBuilder *local_18;
  
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  while( true ) {
    if (local_28 == (byte *)0x0) {
      local_3c = (uint)(char)*local_20;
    }
    else {
      local_3c = (uint)(local_20 < local_28);
    }
    if (local_3c == 0) break;
    local_2c = 0;
    iVar1 = ImTextCharFromUtf8(&local_2c,local_20,local_28);
    local_20 = local_20 + iVar1;
    if (iVar1 == 0) {
      return;
    }
    ImFontGlyphRangesBuilder::AddChar((ushort)this);
  }
  return;
}

// ===== ImFontGlyphRangesBuilder::AddChar @ 0006bb98 =====
/* ImFontGlyphRangesBuilder::AddChar(unsigned short) */

void ImFontGlyphRangesBuilder::AddChar(ulong param_1)

{
  ImFontGlyphRangesBuilder::SetBit(param_1);
  return;
}

// ===== ImFontGlyphRangesBuilder::AddRanges @ 0006bbc8 =====
/* ImFontGlyphRangesBuilder::AddRanges(unsigned short const*) */

void __thiscall ImFontGlyphRangesBuilder::AddRanges(ushort param_1_00,ushort *param_2)

{
  uint local_24;
  ushort *local_20;
  
  for (local_20 = param_2; *local_20 != 0; local_20 = local_20 + 2) {
    for (local_24 = (uint)*local_20; local_24 <= local_20[1] && local_24 < 0x10000;
        local_24 = local_24 + 1) {
      ImFontGlyphRangesBuilder::AddChar(param_1_00);
    }
  }
  return;
}

// ===== ImFontGlyphRangesBuilder::BuildRanges @ 0006bc8c =====
/* ImFontGlyphRangesBuilder::BuildRanges(ImVector<unsigned short>*) */

void __thiscall
ImFontGlyphRangesBuilder::BuildRanges(ImFontGlyphRangesBuilder *this,ushort *param_1)

{
  ulong uVar1;
  undefined4 local_3c;
  undefined4 local_28;
  
  for (local_28 = 0; local_28 < 0x10000; local_28 = local_28 + 1) {
    uVar1 = ImFontGlyphRangesBuilder::GetBit((ulong)this);
    if ((uVar1 & 1) != 0) {
      ImVector<unsigned_short>::push_back(param_1);
      while( true ) {
        local_3c = 0;
        if (local_28 < 0xffff) {
          local_3c = ImFontGlyphRangesBuilder::GetBit((ulong)this);
        }
        if ((local_3c & 1) == 0) break;
        local_28 = local_28 + 1;
      }
      ImVector<unsigned_short>::push_back(param_1);
    }
  }
  ImVector<unsigned_short>::push_back(param_1);
  return;
}

// ===== ImFontGlyphRangesBuilder::GetBit @ 0006bd94 =====
/* ImFontGlyphRangesBuilder::GetBit(unsigned long) const */

bool __thiscall ImFontGlyphRangesBuilder::GetBit(int param_1_00,ulong param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)ImVector<unsigned_int>::operator[](param_1_00);
  return (*puVar1 & 1 << (param_2 & 0x1f)) != 0;
}

// ===== ImFont::ImFont @ 0006bdf4 =====
/* ImFont::ImFont() */

void __thiscall ImFont::ImFont(ImFont *this)

{
  ImVector<float>::ImVector((ImVector<float> *)this);
  ImVector<unsigned_short>::ImVector((ImVector<unsigned_short> *)(this + 0x18));
  ImVector<ImFontGlyph>::ImVector((ImVector<ImFontGlyph> *)(this + 0x28));
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x52) = 0xffff;
  *(undefined2 *)(this + 0x54) = 0xffff;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined2 *)(this + 0x56) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined2 *)(this + 0x50) = 0;
  this[0x60] = (ImFont)0x0;
  *(undefined4 *)(this + 100) = 0x3f800000;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined2 *)(this + 0x74) = 0;
  return;
}

// ===== ImVector<ImFontGlyph>::ImVector @ 0006bed0 =====
/* ImVector<ImFontGlyph>::ImVector() */

ImVector<ImFontGlyph> * __thiscall ImVector<ImFontGlyph>::ImVector(ImVector<ImFontGlyph> *this)

{
  ImVector(this);
  return this;
}

// ===== ImFont::~ImFont @ 0006befc =====
/* ImFont::~ImFont() */

ImFont * __thiscall ImFont::~ImFont(ImFont *this)

{
  ClearOutputData(this);
  ImVector<ImFontGlyph>::~ImVector((ImVector<ImFontGlyph> *)(this + 0x28));
  ImVector<unsigned_short>::~ImVector((ImVector<unsigned_short> *)(this + 0x18));
  ImVector<float>::~ImVector((ImVector<float> *)this);
  return this;
}

// ===== ImVector<ImFontGlyph>::~ImVector @ 0006bf50 =====
/* ImVector<ImFontGlyph>::~ImVector() */

ImVector<ImFontGlyph> * __thiscall ImVector<ImFontGlyph>::~ImVector(ImVector<ImFontGlyph> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImFont::~ImFont @ 0006bf7c =====
/* ImFont::~ImFont() */

ImFont * __thiscall ImFont::~ImFont(ImFont *this)

{
  ~ImFont(this);
  return this;
}

// ===== ImVector<ImFontGlyph>::clear @ 0006bfa8 =====
/* ImVector<ImFontGlyph>::clear() */

void __thiscall ImVector<ImFontGlyph>::clear(ImVector<ImFontGlyph> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImVector<ImFontGlyph>::operator[] @ 0006bff8 =====
/* ImVector<ImFontGlyph>::operator[](int) */

long __thiscall ImVector<ImFontGlyph>::operator[](ImVector<ImFontGlyph> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x28;
}

// ===== ImFont::GrowIndex @ 0006c098 =====
/* ImFont::GrowIndex(int) */

void __thiscall ImFont::GrowIndex(ImFont *this,uint param_1)

{
  if (*(int *)this == *(int *)(this + 0x18)) {
    if (*(int *)(this + 0x18) < (int)param_1) {
      ImVector<float>::resize((int)this,(float *)(ulong)param_1);
      ImVector<unsigned_short>::resize((int)this + 0x18,(ushort *)(ulong)param_1);
    }
    return;
  }
  ___assert_rtn("GrowIndex","imgui_draw.cpp",0xd47,"IndexAdvanceX.Size == IndexLookup.Size");
}

// ===== ImFont::FindGlyph @ 0006c14c =====
/* ImFont::FindGlyph(unsigned short) const */

long __thiscall ImFont::FindGlyph(ImFont *this,ushort param_1)

{
  ushort uVar1;
  long local_8;
  
  if ((uint)param_1 < *(uint *)(this + 0x18)) {
    uVar1 = *(ushort *)(*(long *)(this + 0x20) + (ulong)param_1 * 2);
    if (uVar1 == 0xffff) {
      local_8 = *(long *)(this + 0x38);
    }
    else {
      local_8 = *(long *)(this + 0x30) + (ulong)uVar1 * 0x28;
    }
  }
  else {
    local_8 = *(long *)(this + 0x38);
  }
  return local_8;
}

// ===== ImVector<ImFontGlyph>::back @ 0006c1e8 =====
/* ImVector<ImFontGlyph>::back() */

long __thiscall ImVector<ImFontGlyph>::back(ImVector<ImFontGlyph> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x28;
}

// ===== ImVector<ImFontGlyph>::resize @ 0006c258 =====
/* ImVector<ImFontGlyph>::resize(int) */

void __thiscall ImVector<ImFontGlyph>::resize(ImVector<ImFontGlyph> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImFontGlyph>::_grow_capacity((int)this);
    ImVector<ImFontGlyph>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImFont::SetGlyphVisible @ 0006c2bc =====
/* ImFont::SetGlyphVisible(unsigned short, bool) */

void __thiscall ImFont::SetGlyphVisible(ImFont *this,ushort param_1,byte param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FindGlyph(this,param_1);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 & 0xfffffffd | (uint)((param_2 & 1) != 0) << 1;
  }
  return;
}

// ===== ImFont::FindGlyphNoFallback @ 0006c32c =====
/* ImFont::FindGlyphNoFallback(unsigned short) const */

long __thiscall ImFont::FindGlyphNoFallback(ImFont *this,ushort param_1)

{
  ushort uVar1;
  long local_8;
  
  if ((uint)param_1 < *(uint *)(this + 0x18)) {
    uVar1 = *(ushort *)(*(long *)(this + 0x20) + (ulong)param_1 * 2);
    if (uVar1 == 0xffff) {
      local_8 = 0;
    }
    else {
      local_8 = *(long *)(this + 0x30) + (ulong)uVar1 * 0x28;
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}

// ===== FindFirstExistingGlyph @ 0006c3b8 =====
/* FindFirstExistingGlyph(ImFont*, unsigned short const*, int) */

undefined2 FindFirstExistingGlyph(ImFont *param_1,long param_2,int param_3)

{
  long lVar1;
  int local_30;
  
  local_30 = 0;
  while( true ) {
    if (param_3 <= local_30) {
      return 0xffff;
    }
    lVar1 = ImFont::FindGlyphNoFallback(param_1,*(ushort *)(param_2 + (long)local_30 * 2));
    if (lVar1 != 0) break;
    local_30 = local_30 + 1;
  }
  return *(undefined2 *)(param_2 + (long)local_30 * 2);
}

// ===== ImFont::IsGlyphRangeUnused @ 0006c450 =====
/* ImFont::IsGlyphRangeUnused(unsigned int, unsigned int) */

undefined1 __thiscall ImFont::IsGlyphRangeUnused(ImFont *this,uint param_1,uint param_2)

{
  uint local_24;
  
  local_24 = param_1 / 0x1000;
  while( true ) {
    if (param_2 / 0x1000 < local_24) {
      return 1;
    }
    if ((local_24 >> 3 < 2) &&
       (((uint)(byte)this[(ulong)(local_24 >> 3) + 0x74] & 1 << (ulong)(local_24 & 7)) != 0)) break;
    local_24 = local_24 + 1;
  }
  return 0;
}

// ===== ImVector<float>::resize @ 0006c53c =====
/* ImVector<float>::resize(int, float const&) */

void __thiscall ImVector<float>::resize(ImVector<float> *this,int param_1,undefined4 *param_2)

{
  int local_2c;
  
  if (*(int *)(this + 4) < param_1) {
    ImVector<float>::_grow_capacity((int)this);
    ImVector<float>::reserve((int)this);
  }
  if (*(int *)this < param_1) {
    for (local_2c = *(int *)this; local_2c < param_1; local_2c = local_2c + 1) {
      *(undefined4 *)(*(long *)(this + 8) + (long)local_2c * 4) = *param_2;
    }
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<unsigned_short>::resize @ 0006c610 =====
/* ImVector<unsigned short>::resize(int, unsigned short const&) */

void __thiscall
ImVector<unsigned_short>::resize(ImVector<unsigned_short> *this,int param_1,undefined2 *param_2)

{
  int local_2c;
  
  if (*(int *)(this + 4) < param_1) {
    ImVector<unsigned_short>::_grow_capacity((int)this);
    ImVector<unsigned_short>::reserve((int)this);
  }
  if (*(int *)this < param_1) {
    for (local_2c = *(int *)this; local_2c < param_1; local_2c = local_2c + 1) {
      *(undefined2 *)(*(long *)(this + 8) + (long)local_2c * 2) = *param_2;
    }
  }
  *(int *)this = param_1;
  return;
}

// ===== ImFont::AddRemapChar @ 0006c6e8 =====
/* ImFont::AddRemapChar(unsigned short, unsigned short, bool) */

void __thiscall ImFont::AddRemapChar(ImFont *this,ushort param_1,ushort param_2,byte param_3)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined4 local_3c;
  
  if (0 < *(int *)(this + 0x18)) {
    uVar1 = *(uint *)(this + 0x18);
    if ((((uVar1 <= param_1) || (*(short *)(*(long *)(this + 0x20) + (ulong)param_1 * 2) != -1)) ||
        ((param_3 & 1) != 0)) && ((param_2 < uVar1 || (param_1 < uVar1)))) {
      GrowIndex(this,param_1 + 1);
      if (param_2 < uVar1) {
        uVar2 = *(undefined2 *)(*(long *)(this + 0x20) + (ulong)param_2 * 2);
      }
      else {
        uVar2 = 0xffff;
      }
      puVar3 = (undefined2 *)ImVector<unsigned_short>::operator[]((int)this + 0x18);
      *puVar3 = uVar2;
      if (param_2 < uVar1) {
        local_3c = *(undefined4 *)(*(long *)(this + 8) + (ulong)param_2 * 4);
      }
      else {
        local_3c = 0x3f800000;
      }
      puVar4 = (undefined4 *)ImVector<float>::operator[]((int)this);
      *puVar4 = local_3c;
    }
    return;
  }
  ___assert_rtn("AddRemapChar","imgui_draw.cpp",0xd7f,"IndexLookup.Size > 0");
}

// ===== ImFont::CalcWordWrapPositionA @ 0006c88c =====
/* ImFont::CalcWordWrapPositionA(float, char const*, char const*, float) const */

byte * __thiscall
ImFont::CalcWordWrapPositionA(float param_1,float param_2,ImFont *this,byte *param_4,byte *param_5)

{
  bool bVar1;
  int iVar2;
  byte *local_a0;
  float local_94;
  byte *local_78;
  uint local_6c;
  byte *local_68;
  bool local_59;
  byte *local_58;
  byte *local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  byte *local_38;
  byte *local_30;
  float local_24;
  ImFont *local_20;
  byte *local_18;
  
  local_40 = 0.0;
  local_44 = 0.0;
  local_48 = 0.0;
  local_3c = param_2 / param_1;
  local_58 = (byte *)0x0;
  local_59 = true;
  local_68 = param_4;
  local_50 = param_4;
  local_38 = param_5;
  local_30 = param_4;
  local_24 = param_1;
  local_20 = this;
  if (param_5 == (byte *)0x0) {
    ___assert_rtn("CalcWordWrapPositionA","imgui_draw.cpp",0xdc4,"text_end != __null");
  }
LAB_0006c924:
  do {
    local_78 = local_68;
    if (local_38 <= local_68) {
LAB_0006cbf4:
      if ((local_68 == local_30) && (local_30 < local_38)) {
        local_18 = local_68 + 1;
      }
      else {
        local_18 = local_68;
      }
      return local_18;
    }
    local_6c = (uint)(char)*local_68;
    if (local_6c < 0x80) {
      local_78 = local_68 + 1;
    }
    else {
      iVar2 = ImTextCharFromUtf8(&local_6c,local_68,local_38);
      local_78 = local_78 + iVar2;
    }
    if (0x1f < local_6c) {
LAB_0006c9f0:
      if ((int)local_6c < *(int *)this) {
        local_94 = *(float *)(*(long *)(this + 8) + (ulong)local_6c * 4);
      }
      else {
        local_94 = *(float *)(this + 0x10);
      }
      bVar1 = ImCharIsBlankW(local_6c);
      if (bVar1) {
        if ((local_59 & 1U) != 0) {
          local_40 = local_40 + local_48;
          local_48 = 0.0;
          local_50 = local_68;
        }
        local_48 = local_48 + local_94;
        local_59 = false;
      }
      else {
        local_44 = local_44 + local_94;
        if ((local_59 & 1U) == 0) {
          local_58 = local_50;
          local_40 = local_40 + local_44 + local_48;
          local_48 = 0.0;
          local_44 = 0.0;
        }
        else {
          local_50 = local_78;
        }
        local_59 = false;
        if ((((local_6c != 0x2e) && (local_59 = false, local_6c != 0x2c)) &&
            (local_59 = false, local_6c != 0x3b)) &&
           ((local_59 = false, local_6c != 0x21 && (local_59 = false, local_6c != 0x3f)))) {
          local_59 = local_6c != 0x22;
        }
      }
      if (local_3c < local_40 + local_44) {
        if (local_44 < local_3c) {
          if (local_58 == (byte *)0x0) {
            local_a0 = local_50;
          }
          else {
            local_a0 = local_58;
          }
          local_68 = local_a0;
        }
        goto LAB_0006cbf4;
      }
      local_68 = local_78;
      goto LAB_0006c924;
    }
    if (local_6c == 10) {
      local_48 = 0.0;
      local_44 = 0.0;
      local_40 = 0.0;
      local_59 = true;
      local_68 = local_78;
    }
    else {
      if (local_6c != 0xd) goto LAB_0006c9f0;
      local_68 = local_78;
    }
  } while( true );
}

// ===== ImCharIsBlankW @ 0006cc48 =====
/* ImCharIsBlankW(unsigned int) */

bool ImCharIsBlankW(int param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if ((param_1 != 0x20) && (bVar1 = true, param_1 != 9)) {
    bVar1 = param_1 == 0x3000;
  }
  return bVar1;
}

// ===== ImFont::CalcTextSizeA @ 0006cca4 =====
/* ImFont::CalcTextSizeA(float, float, float, char const*, char const*, char const**) const */

float __thiscall
ImFont::CalcTextSizeA
          (float param_1,float param_2,float param_3,ImFont *this,byte *param_5,byte *param_6,
          undefined8 *param_7)

{
  int iVar1;
  size_t sVar2;
  float local_90;
  uint local_74;
  byte *local_70;
  byte *local_68;
  byte *local_60;
  byte local_55;
  float local_54;
  float local_50;
  float local_4c;
  undefined8 *local_48;
  byte *local_40;
  byte *local_38;
  float local_2c;
  float local_28;
  float local_24;
  ImFont *local_20;
  ImVec2 local_18;
  
  local_48 = param_7;
  local_40 = param_6;
  local_38 = param_5;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  local_20 = this;
  if (param_6 == (byte *)0x0) {
    sVar2 = _strlen((char *)param_5);
    local_40 = param_5 + sVar2;
  }
  local_4c = local_24;
  local_50 = local_24 / *(float *)(this + 0x14);
  ImVec2::ImVec2(0.0,0.0,&local_18);
  local_54 = 0.0;
  local_55 = 0.0 < local_2c;
  local_60 = (byte *)0x0;
  local_68 = local_38;
LAB_0006cd58:
  do {
    if (local_40 <= local_68) {
LAB_0006cf58:
      if (local_18.field0_0x0 < local_54) {
        local_18.field0_0x0 = local_54;
      }
      if (local_48 != (undefined8 *)0x0) {
        *local_48 = local_68;
      }
      return local_18.field0_0x0;
    }
    if ((local_55 & 1) != 0) {
      if (local_60 == (byte *)0x0) {
        local_60 = CalcWordWrapPositionA(local_50,local_2c - local_54,this,local_68,local_40);
      }
      if (local_60 <= local_68) {
        if (local_18.field0_0x0 < local_54) {
          local_18.field0_0x0 = local_54;
        }
        local_18.field1_0x4 = local_18.field1_0x4 + local_4c;
        local_54 = 0.0;
        local_60 = (byte *)0x0;
        local_68 = (byte *)CalcWordWrapNextLineStartA((char *)local_68,(char *)local_40);
        goto LAB_0006cd58;
      }
    }
    local_70 = local_68;
    local_74 = (uint)(char)*local_68;
    if (local_74 < 0x80) {
      local_68 = local_68 + 1;
    }
    else {
      iVar1 = ImTextCharFromUtf8(&local_74,local_68,local_40);
      local_68 = local_68 + iVar1;
    }
    if (local_74 < 0x20) {
      if (local_74 == 10) {
        local_18.field0_0x0 = ImMax<float>(local_18.field0_0x0,local_54);
        local_18.field1_0x4 = local_18.field1_0x4 + local_4c;
        local_54 = 0.0;
      }
      else if (local_74 != 0xd) goto LAB_0006cecc;
    }
    else {
LAB_0006cecc:
      if ((int)local_74 < *(int *)this) {
        local_90 = *(float *)(*(long *)(this + 8) + (ulong)local_74 * 4);
      }
      else {
        local_90 = *(float *)(this + 0x10);
      }
      if (local_28 <= local_54 + local_90 * local_50) {
        local_68 = local_70;
        goto LAB_0006cf58;
      }
      local_54 = local_54 + local_90 * local_50;
    }
  } while( true );
}

// ===== CalcWordWrapNextLineStartA @ 0006cfdc =====
/* CalcWordWrapNextLineStartA(char const*, char const*) */

char * CalcWordWrapNextLineStartA(char *param_1,char *param_2)

{
  bool bVar1;
  char *local_18;
  
  local_18 = param_1;
  while( true ) {
    bVar1 = false;
    if (local_18 < param_2) {
      bVar1 = ImCharIsBlankA(*local_18);
    }
    if (bVar1 == false) break;
    local_18 = local_18 + 1;
  }
  if (*local_18 == '\n') {
    local_18 = local_18 + 1;
  }
  return local_18;
}

// ===== ImFont::RenderChar @ 0006d074 =====
/* ImFont::RenderChar(ImDrawList*, float, ImVec2 const&, unsigned int, unsigned short) const */

void __thiscall
ImFont::RenderChar(float param_1,ImFont *this,ImDrawList *param_3,float *param_4,uint param_5,
                  ushort param_6)

{
  ImDrawList *this_00;
  float local_7c;
  ImVec2 IStack_6c;
  ImVec2 IStack_64;
  ImVec2 IStack_5c;
  ImVec2 IStack_54;
  float local_4c;
  float local_48;
  float local_44;
  uint *local_40;
  ushort local_36;
  uint local_34;
  float *local_30;
  float local_24;
  ImDrawList *local_20;
  ImFont *local_18;
  
  local_36 = param_6;
  local_34 = param_5;
  local_30 = param_4;
  local_24 = param_1;
  local_20 = param_3;
  local_18 = this;
  local_40 = (uint *)FindGlyph(this,param_6);
  if ((local_40 != (uint *)0x0) && ((*local_40 >> 1 & 1) != 0)) {
    if ((*local_40 & 1) != 0) {
      local_34 = local_34 | 0xffffff;
    }
    if (local_24 < 0.0) {
      local_7c = 1.0;
    }
    else {
      local_7c = local_24 / *(float *)(this + 0x14);
    }
    local_44 = local_7c;
    local_48 = (float)(int)*local_30;
    local_4c = (float)(int)local_30[1];
    ImDrawList::PrimReserve(local_20,6,4);
    this_00 = local_20;
    ImVec2::ImVec2(local_48 + local_44 * (float)local_40[2],local_4c + local_44 * (float)local_40[3]
                   ,&IStack_54);
    ImVec2::ImVec2(local_48 + local_44 * (float)local_40[4],local_4c + local_44 * (float)local_40[5]
                   ,&IStack_5c);
    ImVec2::ImVec2((float)local_40[6],(float)local_40[7],&IStack_64);
    ImVec2::ImVec2((float)local_40[8],(float)local_40[9],&IStack_6c);
    ImDrawList::PrimRectUV
              (this_00,&IStack_54.field0_0x0,&IStack_5c.field0_0x0,&IStack_64.field0_0x0,
               &IStack_6c.field0_0x0,local_34);
  }
  return;
}

// ===== ImGui::RenderArrow @ 0006d234 =====
/* ImGui::RenderArrow(ImDrawList*, ImVec2, unsigned int, int, float) */

void __thiscall
ImGui::RenderArrow(float param_1,undefined4 param_2,float param_3,ImGui *this,undefined4 param_5_00,
                  uint param_6)

{
  ImVec2 *pIVar1;
  float fVar2;
  float fVar3;
  ImVec2 IStack_d0;
  float local_c8;
  float fStack_c4;
  ImVec2 IStack_c0;
  float local_b8;
  float fStack_b4;
  ImVec2 IStack_b0;
  float local_a8;
  float fStack_a4;
  ImVec2 IStack_a0;
  float local_98;
  float fStack_94;
  ImVec2 IStack_90;
  float local_88;
  float fStack_84;
  ImVec2 IStack_80;
  float local_78;
  float fStack_74;
  ImVec2 local_70;
  ImVec2 local_68;
  ImVec2 local_60;
  ImVec2 IStack_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  uint local_38;
  undefined4 local_34;
  ImVec2 *local_30;
  float local_28;
  undefined4 local_24;
  
  local_40 = *(float *)(*(long *)(this + 0x38) + 0x10) * 1.0;
  local_44 = local_40 * 0.4 * param_3;
  fVar2 = local_40 * 0.5 * param_3;
  local_3c = param_3;
  local_38 = param_6;
  local_34 = param_5_00;
  local_30 = (ImVec2 *)this;
  local_28 = param_1;
  local_24 = param_2;
  ImVec2::ImVec2(local_40 * 0.5,fVar2,&IStack_54);
  local_4c = operator+(&local_28,&IStack_54.field0_0x0);
  local_48 = fVar2;
  ImVec2::ImVec2(&local_60);
  ImVec2::ImVec2(&local_68);
  ImVec2::ImVec2(&local_70);
  if (local_38 == 0xffffffff) {
LAB_0006d4d4:
    ___assert_rtn("RenderArrow","imgui_draw.cpp",0xf4e,"0");
  }
  if (local_38 < 2) {
    if (local_38 == 0) {
      local_44 = -local_44;
    }
    fVar3 = 0.0;
    ImVec2::ImVec2(0.75,0.0,&IStack_b0);
    local_a8 = operator*(local_44,&IStack_b0.field0_0x0);
    local_60.field1_0x4 = fVar3;
    local_60.field0_0x0 = local_a8;
    fVar2 = 0.866;
    fStack_a4 = fVar3;
    ImVec2::ImVec2(-0.75,0.866,&IStack_c0);
    local_b8 = operator*(local_44,&IStack_c0.field0_0x0);
    local_68.field1_0x4 = fVar2;
    local_68.field0_0x0 = local_b8;
    fVar3 = -0.866;
    fStack_b4 = fVar2;
    ImVec2::ImVec2(-0.75,-0.866,&IStack_d0);
    local_c8 = operator*(local_44,&IStack_d0.field0_0x0);
    local_70.field1_0x4 = fVar3;
    local_70.field0_0x0 = local_c8;
    fStack_c4 = fVar3;
  }
  else if (local_38 - 2 < 2) {
    if (local_38 == 2) {
      local_44 = -local_44;
    }
    fVar2 = 0.75;
    ImVec2::ImVec2(0.0,0.75,&IStack_80);
    local_78 = operator*(local_44,&IStack_80.field0_0x0);
    local_60.field1_0x4 = fVar2;
    local_60.field0_0x0 = local_78;
    fVar3 = -0.75;
    fStack_74 = fVar2;
    ImVec2::ImVec2(-0.866,-0.75,&IStack_90);
    local_88 = operator*(local_44,&IStack_90.field0_0x0);
    fVar2 = -0.75;
    local_68.field1_0x4 = fVar3;
    local_68.field0_0x0 = local_88;
    fStack_84 = fVar3;
    ImVec2::ImVec2(0.866,-0.75,&IStack_a0);
    local_98 = operator*(local_44,&IStack_a0.field0_0x0);
    local_70.field1_0x4 = fVar2;
    local_70.field0_0x0 = local_98;
    fStack_94 = fVar2;
  }
  else if (local_38 == 4) goto LAB_0006d4d4;
  pIVar1 = local_30;
  operator+(&local_4c,&local_60.field0_0x0);
  operator+(&local_4c,&local_68.field0_0x0);
  operator+(&local_4c,&local_70.field0_0x0);
  ImDrawList::AddTriangleFilled(pIVar1);
  return;
}

// ===== ImGui::RenderBullet @ 0006d574 =====
/* ImGui::RenderBullet(ImDrawList*, ImVec2, unsigned int) */

void __thiscall ImGui::RenderBullet(float param_1,undefined4 param_2,ImGui *this,uint param_4)

{
  float local_18;
  undefined4 local_14;
  
  local_18 = param_1;
  local_14 = param_2;
  ImDrawList::AddCircleFilled
            (*(float *)(*(long *)(this + 0x38) + 0x10) * 0.2,(ImDrawList *)this,&local_18,param_4,8)
  ;
  return;
}

// ===== ImGui::RenderCheckMark @ 0006d5d0 =====
/* ImGui::RenderCheckMark(ImDrawList*, ImVec2, unsigned int, float) */

void __thiscall
ImGui::RenderCheckMark(float param_1,float param_2,float param_3,ImGui *this,int param_5)

{
  ImVec2 *pIVar1;
  ImVec2 IStack_58;
  ImVec2 IStack_50;
  ImVec2 IStack_48;
  float local_40;
  float local_3c;
  float local_38;
  ImVec2 IStack_34;
  float local_2c;
  float local_28;
  int local_24;
  ImVec2 *local_20;
  float local_18;
  float local_14;
  
  local_28 = param_3;
  local_24 = param_5;
  local_20 = (ImVec2 *)this;
  local_18 = param_1;
  local_14 = param_2;
  local_2c = ImMax<float>(param_3 / 5.0,1.0);
  local_28 = local_28 - local_2c * 0.5;
  ImVec2::ImVec2(local_2c * 0.25,local_2c * 0.25,&IStack_34);
  operator+=(&local_18,&IStack_34.field0_0x0);
  pIVar1 = local_20;
  local_38 = local_28 / 3.0;
  local_3c = local_18 + local_38;
  local_40 = (local_14 + local_28) - local_38 * 0.5;
  ImVec2::ImVec2(local_3c - local_38,local_40 - local_38,&IStack_48);
  ImDrawList::PathLineTo(pIVar1);
  pIVar1 = local_20;
  ImVec2::ImVec2(local_3c,local_40,&IStack_50);
  ImDrawList::PathLineTo(pIVar1);
  pIVar1 = local_20;
  ImVec2::ImVec2(local_3c + local_38 * 2.0,local_40 - local_38 * 2.0,&IStack_58);
  ImDrawList::PathLineTo(pIVar1);
  ImDrawList::PathStroke((uint)local_20,local_24,local_2c);
  return;
}

// ===== operator+= @ 0006d74c =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2&, ImVec2 const&) */

float * operator+=(float *param_1,float *param_2)

{
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + param_2[1];
  return param_1;
}

// ===== ImGui::RenderArrowPointingAt @ 0006d794 =====
/* ImGui::RenderArrowPointingAt(ImDrawList*, ImVec2, ImVec2, int, unsigned int) */

void ImGui::RenderArrowPointingAt
               (float param_1_00,float param_2,float param_3,float param_4_00,ImVec2 *param_5,
               int param_6,undefined4 param_7)

{
  ImVec2 IStack_80;
  ImVec2 IStack_78;
  ImVec2 IStack_70;
  ImVec2 IStack_68;
  ImVec2 IStack_60;
  ImVec2 IStack_58;
  ImVec2 IStack_50;
  ImVec2 IStack_48;
  undefined4 local_40;
  int local_3c;
  ImVec2 *local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_6 != -1) {
    local_40 = param_7;
    local_3c = param_6;
    local_38 = param_5;
    local_30 = param_3;
    local_2c = param_4_00;
    local_28 = param_1_00;
    local_24 = param_2;
    if (param_6 == 0) {
      ImVec2::ImVec2(param_1_00 + param_3,param_2 - param_4_00,&IStack_48);
      ImVec2::ImVec2(local_28 + local_30,local_24 + local_2c,&IStack_50);
      ImDrawList::AddTriangleFilled(param_5);
    }
    else if (param_6 == 1) {
      ImVec2::ImVec2(param_1_00 - param_3,param_2 + param_4_00,&IStack_58);
      ImVec2::ImVec2(local_28 - local_30,local_24 - local_2c,&IStack_60);
      ImDrawList::AddTriangleFilled(param_5);
    }
    else if (param_6 == 2) {
      ImVec2::ImVec2(param_1_00 + param_3,param_2 + param_4_00,&IStack_68);
      ImVec2::ImVec2(local_28 - local_30,local_24 + local_2c,&IStack_70);
      ImDrawList::AddTriangleFilled(param_5);
    }
    else if (param_6 == 3) {
      ImVec2::ImVec2(param_1_00 - param_3,param_2 - param_4_00,&IStack_78);
      ImVec2::ImVec2(local_28 + local_30,local_24 - local_2c,&IStack_80);
      ImDrawList::AddTriangleFilled(param_5);
    }
  }
  return;
}

// ===== ImGui::RenderRectFilledRangeH @ 0006da04 =====
/* ImGui::RenderRectFilledRangeH(ImDrawList*, ImRect const&, unsigned int, float, float, float) */

void ImGui::RenderRectFilledRangeH
               (float param_1,float param_2,float param_3,ImVec2 *param_4,float *param_5,
               uint param_6)

{
  ImVec2 *pIVar1;
  float fVar2;
  ImVec2 IStack_d0;
  ImVec2 IStack_c8;
  ImVec2 IStack_c0;
  ImVec2 IStack_b8;
  ImVec2 IStack_b0;
  ImVec2 IStack_a8;
  float local_a0;
  float local_9c;
  float local_98;
  ImVec2 IStack_94;
  ImVec2 IStack_8c;
  ImVec2 IStack_84;
  ImVec2 IStack_7c;
  ImVec2 IStack_74;
  ImVec2 IStack_6c;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  ImVec2 local_50;
  ImVec2 local_48;
  float local_40;
  float local_3c;
  float local_38;
  uint local_34;
  float *local_30;
  ImVec2 *local_28;
  
  if (param_2 != param_1) {
    local_40 = param_3;
    local_3c = param_2;
    local_38 = param_1;
    local_34 = param_6;
    local_30 = param_5;
    local_28 = param_4;
    if (param_2 < param_1) {
      ImSwap<float>(&local_38,&local_3c);
    }
    fVar2 = ImLerp<float>(*local_30,local_30[2],local_38);
    ImVec2::ImVec2(fVar2,local_30[1],&local_48);
    fVar2 = ImLerp<float>(*local_30,local_30[2],local_3c);
    ImVec2::ImVec2(fVar2,local_30[3],&local_50);
    if (local_40 == 0.0) {
      ImDrawList::AddRectFilled
                (0.0,(ImDrawList *)local_28,&local_48.field0_0x0,&local_50.field0_0x0,local_34,0);
    }
    else {
      fVar2 = ImMin<float>((local_30[2] - *local_30) * 0.5,(local_30[3] - local_30[1]) * 0.5);
      local_40 = ImClamp<float>(fVar2 - 1.0,0.0,local_40);
      local_54 = 1.0 / local_40;
      local_58 = (float)ImAcos01(1.0 - local_54 * (local_48.field0_0x0 - *local_30));
      local_5c = (float)ImAcos01(1.0 - local_54 * (local_50.field0_0x0 - *local_30));
      local_60 = 0x3fc90fdb;
      local_64 = ImMax<float>(local_48.field0_0x0,*local_30 + local_40);
      pIVar1 = local_28;
      if (local_58 == local_5c) {
        ImVec2::ImVec2(local_64,local_50.field1_0x4,&IStack_6c);
        ImDrawList::PathLineTo(pIVar1);
        pIVar1 = local_28;
        ImVec2::ImVec2(local_64,local_48.field1_0x4,&IStack_74);
        ImDrawList::PathLineTo(pIVar1);
      }
      else if ((local_58 == 0.0) && (local_5c == 1.5707964)) {
        ImVec2::ImVec2(local_64,local_50.field1_0x4 - local_40,&IStack_7c);
        ImDrawList::PathArcToFast(local_40,(ImDrawList *)pIVar1,&IStack_7c.field0_0x0,3,6);
        pIVar1 = local_28;
        ImVec2::ImVec2(local_64,local_48.field1_0x4 + local_40,&IStack_84);
        ImDrawList::PathArcToFast(local_40,(ImDrawList *)pIVar1,&IStack_84.field0_0x0,6,9);
      }
      else {
        ImVec2::ImVec2(local_64,local_50.field1_0x4 - local_40,&IStack_8c);
        ImDrawList::PathArcTo
                  (local_40,3.1415927 - local_5c,3.1415927 - local_58,(ImDrawList *)pIVar1,
                   &IStack_8c.field0_0x0,3);
        pIVar1 = local_28;
        ImVec2::ImVec2(local_64,local_48.field1_0x4 + local_40,&IStack_94);
        ImDrawList::PathArcTo
                  (local_40,local_58 + 3.1415927,local_5c + 3.1415927,(ImDrawList *)pIVar1,
                   &IStack_94.field0_0x0,3);
      }
      if (*local_30 + local_40 < local_50.field0_0x0) {
        local_98 = (float)ImAcos01(1.0 - local_54 * (local_30[2] - local_50.field0_0x0));
        local_9c = (float)ImAcos01(1.0 - local_54 * (local_30[2] - local_48.field0_0x0));
        local_a0 = ImMin<float>(local_50.field0_0x0,local_30[2] - local_40);
        pIVar1 = local_28;
        if (local_98 == local_9c) {
          ImVec2::ImVec2(local_a0,local_48.field1_0x4,&IStack_a8);
          ImDrawList::PathLineTo(pIVar1);
          pIVar1 = local_28;
          ImVec2::ImVec2(local_a0,local_50.field1_0x4,&IStack_b0);
          ImDrawList::PathLineTo(pIVar1);
        }
        else if ((local_98 == 0.0) && (local_9c == 1.5707964)) {
          ImVec2::ImVec2(local_a0,local_48.field1_0x4 + local_40,&IStack_b8);
          ImDrawList::PathArcToFast(local_40,(ImDrawList *)pIVar1,&IStack_b8.field0_0x0,9,0xc);
          pIVar1 = local_28;
          ImVec2::ImVec2(local_a0,local_50.field1_0x4 - local_40,&IStack_c0);
          ImDrawList::PathArcToFast(local_40,(ImDrawList *)pIVar1,&IStack_c0.field0_0x0,0,3);
        }
        else {
          ImVec2::ImVec2(local_a0,local_48.field1_0x4 + local_40,&IStack_c8);
          ImDrawList::PathArcTo
                    (local_40,-local_9c,-local_98,(ImDrawList *)pIVar1,&IStack_c8.field0_0x0,3);
          pIVar1 = local_28;
          ImVec2::ImVec2(local_a0,local_50.field1_0x4 - local_40,&IStack_d0);
          ImDrawList::PathArcTo
                    (local_40,local_98,local_9c,(ImDrawList *)pIVar1,&IStack_d0.field0_0x0,3);
        }
      }
      ImDrawList::PathFillConvex((uint)local_28);
    }
  }
  return;
}

// ===== ImSwap<float> @ 0006dfd0 =====
/* void ImSwap<float>(float&, float&) */

void ImSwap<float>(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}

// ===== ImLerp<float> @ 0006e00c =====
/* float ImLerp<float>(float, float, float) */

float ImLerp<float>(float param_1,float param_2,float param_3)

{
  return param_1 + param_3 * (param_2 - param_1);
}

// ===== ImAcos01 @ 0006e03c =====
/* ImAcos01(float) */

undefined4 ImAcos01(float param_1)

{
  undefined4 local_14;
  
  if (0.0 < param_1) {
    if (param_1 < 1.0) {
      local_14 = _acosf(param_1);
    }
    else {
      local_14 = 0;
    }
  }
  else {
    local_14 = 0x3fc90fdb;
  }
  return local_14;
}

// ===== ImGui::RenderRectFilledWithHole @ 0006e0b0 =====
/* ImGui::RenderRectFilledWithHole(ImDrawList*, ImRect const&, ImRect const&, unsigned int, float)
    */

void ImGui::RenderRectFilledWithHole
               (float param_1,ImDrawList *param_2,float *param_3,float *param_4,uint param_5)

{
  ImDrawList *pIVar1;
  uint uVar2;
  uint uVar3;
  ImVec2 IStack_c4;
  ImVec2 IStack_bc;
  ImVec2 IStack_b4;
  ImVec2 IStack_ac;
  ImVec2 IStack_a4;
  ImVec2 IStack_9c;
  ImVec2 IStack_94;
  ImVec2 IStack_8c;
  ImVec2 IStack_84;
  ImVec2 IStack_7c;
  ImVec2 IStack_74;
  ImVec2 IStack_6c;
  ImVec2 IStack_64;
  ImVec2 IStack_5c;
  ImVec2 IStack_54;
  ImVec2 IStack_4c;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  float local_40;
  uint local_3c;
  float *local_38;
  float *local_30;
  ImDrawList *local_28;
  
  local_41 = *param_3 < *param_4;
  local_42 = param_4[2] < param_3[2];
  local_43 = param_3[1] < param_4[1];
  local_44 = param_4[3] < param_3[3];
  local_40 = param_1;
  local_3c = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  if ((bool)local_41) {
    ImVec2::ImVec2(*param_3,param_4[1],&IStack_4c);
    ImVec2::ImVec2(*local_38,local_38[3],&IStack_54);
    uVar3 = 0;
    uVar2 = uVar3;
    if ((local_43 & 1) == 0) {
      uVar2 = 0x10;
    }
    if ((local_44 & 1) == 0) {
      uVar3 = 0x40;
    }
    ImDrawList::AddRectFilled
              (local_40,param_2,&IStack_4c.field0_0x0,&IStack_54.field0_0x0,local_3c,
               uVar2 | 0x100 | uVar3);
  }
  pIVar1 = local_28;
  if ((local_42 & 1) != 0) {
    ImVec2::ImVec2(local_38[2],local_38[1],&IStack_5c);
    ImVec2::ImVec2(local_30[2],local_38[3],&IStack_64);
    uVar3 = 0;
    uVar2 = uVar3;
    if ((local_43 & 1) == 0) {
      uVar2 = 0x20;
    }
    if ((local_44 & 1) == 0) {
      uVar3 = 0x80;
    }
    ImDrawList::AddRectFilled
              (local_40,pIVar1,&IStack_5c.field0_0x0,&IStack_64.field0_0x0,local_3c,
               uVar2 | 0x100 | uVar3);
  }
  pIVar1 = local_28;
  if ((local_43 & 1) != 0) {
    ImVec2::ImVec2(*local_38,local_30[1],&IStack_6c);
    ImVec2::ImVec2(local_38[2],local_38[1],&IStack_74);
    uVar3 = 0;
    uVar2 = uVar3;
    if ((local_41 & 1) == 0) {
      uVar2 = 0x10;
    }
    if ((local_42 & 1) == 0) {
      uVar3 = 0x20;
    }
    ImDrawList::AddRectFilled
              (local_40,pIVar1,&IStack_6c.field0_0x0,&IStack_74.field0_0x0,local_3c,
               uVar2 | 0x100 | uVar3);
  }
  pIVar1 = local_28;
  if ((local_44 & 1) != 0) {
    ImVec2::ImVec2(*local_38,local_38[3],&IStack_7c);
    ImVec2::ImVec2(local_38[2],local_30[3],&IStack_84);
    uVar3 = 0;
    uVar2 = uVar3;
    if ((local_41 & 1) == 0) {
      uVar2 = 0x40;
    }
    if ((local_42 & 1) == 0) {
      uVar3 = 0x80;
    }
    ImDrawList::AddRectFilled
              (local_40,pIVar1,&IStack_7c.field0_0x0,&IStack_84.field0_0x0,local_3c,
               uVar2 | 0x100 | uVar3);
  }
  pIVar1 = local_28;
  if (((local_41 & 1) != 0) && ((local_43 & 1) != 0)) {
    ImVec2::ImVec2(*local_30,local_30[1],&IStack_8c);
    ImVec2::ImVec2(*local_38,local_38[1],&IStack_94);
    ImDrawList::AddRectFilled
              (local_40,pIVar1,&IStack_8c.field0_0x0,&IStack_94.field0_0x0,local_3c,0x10);
  }
  pIVar1 = local_28;
  if (((local_42 & 1) != 0) && ((local_43 & 1) != 0)) {
    ImVec2::ImVec2(local_38[2],local_30[1],&IStack_9c);
    ImVec2::ImVec2(local_30[2],local_38[1],&IStack_a4);
    ImDrawList::AddRectFilled
              (local_40,pIVar1,&IStack_9c.field0_0x0,&IStack_a4.field0_0x0,local_3c,0x20);
  }
  pIVar1 = local_28;
  if (((local_41 & 1) != 0) && ((local_44 & 1) != 0)) {
    ImVec2::ImVec2(*local_30,local_38[3],&IStack_ac);
    ImVec2::ImVec2(*local_38,local_30[3],&IStack_b4);
    ImDrawList::AddRectFilled
              (local_40,pIVar1,&IStack_ac.field0_0x0,&IStack_b4.field0_0x0,local_3c,0x40);
  }
  pIVar1 = local_28;
  if (((local_42 & 1) != 0) && ((local_44 & 1) != 0)) {
    ImVec2::ImVec2(local_38[2],local_38[3],&IStack_bc);
    ImVec2::ImVec2(local_30[2],local_30[3],&IStack_c4);
    ImDrawList::AddRectFilled
              (local_40,pIVar1,&IStack_bc.field0_0x0,&IStack_c4.field0_0x0,local_3c,0x80);
  }
  return;
}

// ===== ImGui::RenderColorRectWithAlphaCheckerboard @ 0006e5fc =====
/* ImGui::RenderColorRectWithAlphaCheckerboard(ImDrawList*, ImVec2, ImVec2, unsigned int, float,
   ImVec2, float, int) */

void ImGui::RenderColorRectWithAlphaCheckerboard
               (float param_1_00,float param_2,float param_3,float param_4_00,float param_5,
               float param_6,float param_7_00,float param_8,ImDrawList *param_9,uint param_10,
               uint param_11)

{
  ImDrawList *this;
  uint uVar1;
  uint local_7c;
  ImVec2 IStack_78;
  ImVec2 IStack_70;
  uint local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  float local_3c;
  float local_38;
  uint local_34;
  ImDrawList *local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_40 = param_11;
  if ((param_11 & 0x1f0) == 0) {
    local_40 = 0xf0;
  }
  local_3c = param_8;
  local_38 = param_5;
  local_34 = param_10;
  local_30 = param_9;
  local_28 = param_6;
  local_24 = param_7_00;
  local_20 = param_3;
  local_1c = param_4_00;
  local_18 = param_1_00;
  local_14 = param_2;
  if (param_10 >> 0x18 < 0xff) {
    uVar1 = ImAlphaBlendColors(0xffcccccc,param_10);
    local_44 = GetColorU32(uVar1);
    uVar1 = ImAlphaBlendColors(0xff808080,local_34);
    local_48 = GetColorU32(uVar1);
    ImDrawList::AddRectFilled(local_3c,local_30,&local_18,&local_20,local_44,local_40);
    local_4c = 0;
    for (local_50 = local_14 + local_24; local_50 < local_1c; local_50 = local_50 + local_38) {
      local_54 = ImClamp<float>(local_50,local_14,local_1c);
      local_58 = ImMin<float>(local_50 + local_38,local_1c);
      if (local_54 < local_58) {
        for (local_5c = local_18 + local_28 + local_38 * (float)(local_4c & 1); local_5c < local_20;
            local_5c = local_5c + local_38 * 2.0) {
          local_60 = ImClamp<float>(local_5c,local_18,local_20);
          local_64 = ImMin<float>(local_5c + local_38,local_20);
          this = local_30;
          if (local_60 < local_64) {
            local_68 = 0x100;
            if (local_54 <= local_14) {
              if (local_60 <= local_18) {
                local_68 = 0x110;
              }
              if (local_20 <= local_64) {
                local_68 = local_68 | 0x20;
              }
            }
            if (local_1c <= local_58) {
              if (local_60 <= local_18) {
                local_68 = local_68 | 0x40;
              }
              if (local_20 <= local_64) {
                local_68 = local_68 | 0x80;
              }
            }
            if ((local_40 == 0x100) || (local_68 == 0x100)) {
              local_7c = 0x100;
            }
            else {
              local_7c = local_68 & local_40;
            }
            local_68 = local_7c;
            ImVec2::ImVec2(local_60,local_54,&IStack_70);
            ImVec2::ImVec2(local_64,local_58,&IStack_78);
            ImDrawList::AddRectFilled
                      (local_3c,this,&IStack_70.field0_0x0,&IStack_78.field0_0x0,local_48,local_68);
          }
        }
      }
      local_4c = local_4c + 1;
    }
  }
  else {
    ImDrawList::AddRectFilled(param_8,param_9,&local_18,&local_20,param_10,local_40);
  }
  return;
}

// ===== ImDrawCmd::ImDrawCmd @ 0006e970 =====
/* ImDrawCmd::ImDrawCmd() */

ImDrawCmd * __thiscall ImDrawCmd::ImDrawCmd(ImDrawCmd *this)

{
  ImVec4::ImVec4((ImVec4 *)this);
  _memset(this,0,0x38);
  return this;
}

// ===== ImDrawChannel::ImDrawChannel @ 0006e9ac =====
/* ImDrawChannel::ImDrawChannel() */

ImDrawChannel * __thiscall ImDrawChannel::ImDrawChannel(ImDrawChannel *this)

{
  ImVector<ImDrawCmd>::ImVector((ImVector<ImDrawCmd> *)this);
  ImVector<unsigned_short>::ImVector((ImVector<unsigned_short> *)(this + 0x10));
  return this;
}

// ===== Decode85Byte @ 0006ea0c =====
/* Decode85Byte(char) */

int Decode85Byte(char param_1)

{
  undefined4 local_8;
  
  if (param_1 < '\\') {
    local_8 = param_1 + -0x23;
  }
  else {
    local_8 = param_1 + -0x24;
  }
  return local_8;
}

// ===== ImFontAtlasCustomRect::ImFontAtlasCustomRect @ 0006ea50 =====
/* ImFontAtlasCustomRect::ImFontAtlasCustomRect() */

void __thiscall ImFontAtlasCustomRect::ImFontAtlasCustomRect(ImFontAtlasCustomRect *this)

{
  ImVec2 local_20;
  ImFontAtlasCustomRect *local_18;
  
  local_18 = this;
  ImVec2::ImVec2((ImVec2 *)(this + 0x10));
  *(undefined2 *)(this + 2) = 0;
  *(undefined2 *)this = 0;
  *(undefined2 *)(this + 6) = 0xffff;
  *(undefined2 *)(this + 4) = 0xffff;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  ImVec2::ImVec2(0.0,0.0,&local_20);
  *(ImVec2 *)(this + 0x10) = local_20;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}

// ===== ImVector<ImFontBuildSrcData>::ImVector @ 0006eabc =====
/* ImVector<ImFontBuildSrcData>::ImVector() */

ImVector<ImFontBuildSrcData> * __thiscall
ImVector<ImFontBuildSrcData>::ImVector(ImVector<ImFontBuildSrcData> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImFontBuildDstData>::ImVector @ 0006eae8 =====
/* ImVector<ImFontBuildDstData>::ImVector() */

ImVector<ImFontBuildDstData> * __thiscall
ImVector<ImFontBuildDstData>::ImVector(ImVector<ImFontBuildDstData> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImFontBuildSrcData>::resize @ 0006eb14 =====
/* ImVector<ImFontBuildSrcData>::resize(int) */

void __thiscall ImVector<ImFontBuildSrcData>::resize(ImVector<ImFontBuildSrcData> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImFontBuildSrcData>::_grow_capacity((int)this);
    ImVector<ImFontBuildSrcData>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImFontBuildDstData>::resize @ 0006eb78 =====
/* ImVector<ImFontBuildDstData>::resize(int) */

void __thiscall ImVector<ImFontBuildDstData>::resize(ImVector<ImFontBuildDstData> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImFontBuildDstData>::_grow_capacity((int)this);
    ImVector<ImFontBuildDstData>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImFontBuildSrcData>::size_in_bytes @ 0006ebdc =====
/* ImVector<ImFontBuildSrcData>::size_in_bytes() const */

int __thiscall ImVector<ImFontBuildSrcData>::size_in_bytes(ImVector<ImFontBuildSrcData> *this)

{
  return *(int *)this * 0x110;
}

// ===== ImVector<ImFontBuildDstData>::size_in_bytes @ 0006ebfc =====
/* ImVector<ImFontBuildDstData>::size_in_bytes() const */

int __thiscall ImVector<ImFontBuildDstData>::size_in_bytes(ImVector<ImFontBuildDstData> *this)

{
  return *(int *)this << 5;
}

// ===== ImVector<ImFontBuildSrcData>::operator[] @ 0006ec18 =====
/* ImVector<ImFontBuildSrcData>::operator[](int) */

long __thiscall
ImVector<ImFontBuildSrcData>::operator[](ImVector<ImFontBuildSrcData> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x110;
}

// ===== ImVector<ImFontConfig>::operator[] @ 0006ecb8 =====
/* ImVector<ImFontConfig>::operator[](int) */

long __thiscall ImVector<ImFontConfig>::operator[](ImVector<ImFontConfig> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x90;
}

// ===== stbtt_GetFontOffsetForIndex @ 0006ed58 =====
/* stbtt_GetFontOffsetForIndex(unsigned char const*, int) */

int stbtt_GetFontOffsetForIndex(char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = stbtt_GetFontOffsetForIndex_internal(param_1,param_2);
  return iVar1;
}

// ===== stbtt_InitFont @ 0006ed84 =====
/* stbtt_InitFont(stbtt_fontinfo*, unsigned char const*, int) */

bool stbtt_InitFont(long param_1,long param_2,uint param_3)

{
  bool bVar1;
  
  bVar1 = stbtt_InitFont_internal(param_1,param_2,param_3);
  return bVar1;
}

// ===== ImVector<ImFontBuildDstData>::operator[] @ 0006edb8 =====
/* ImVector<ImFontBuildDstData>::operator[](int) */

long __thiscall
ImVector<ImFontBuildDstData>::operator[](ImVector<ImFontBuildDstData> *this,int param_1)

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

// ===== ImBitVector::Create @ 0006ee50 =====
/* ImBitVector::Create(int) */

void ImBitVector::Create(int *param_1)

{
  ImVector<unsigned_int>::resize((int)param_1);
  _bzero(*(void **)(param_1 + 2),(long)*param_1 << 2);
  return;
}

// ===== ImVector<unsigned_int>::empty @ 0006ee9c =====
/* ImVector<unsigned int>::empty() const */

bool __thiscall ImVector<unsigned_int>::empty(ImVector<unsigned_int> *this)

{
  return *(int *)this == 0;
}

// ===== ImBitVector::TestBit @ 0006eebc =====
/* ImBitVector::TestBit(int) const */

bool __thiscall ImBitVector::TestBit(ImBitVector *this,uint param_1)

{
  if (*(int *)this * 0x20 <= (int)param_1) {
    ___assert_rtn("TestBit","imgui_internal.h",0x25c,"n < (Storage.Size << 5)");
  }
  return (*(uint *)(*(long *)(this + 8) + (long)((int)param_1 >> 5) * 4) &
         1 << (ulong)(param_1 & 0x1f)) != 0;
}

// ===== stbtt_FindGlyphIndex @ 0006ef48 =====
/* stbtt_FindGlyphIndex(stbtt_fontinfo const*, int) */

uint stbtt_FindGlyphIndex(long param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int local_6c;
  int local_68;
  uint local_54;
  short local_4a;
  ushort local_48;
  uint local_14;
  
  lVar9 = *(long *)(param_1 + 8);
  uVar8 = *(uint *)(param_1 + 0x38);
  iVar2 = ttUSHORT((byte *)(lVar9 + (ulong)uVar8));
  sVar1 = (short)iVar2;
  if (sVar1 == 0) {
    iVar2 = ttUSHORT((byte *)(lVar9 + (ulong)uVar8 + 2));
    if ((int)param_2 < iVar2 + -6) {
      local_14 = (uint)*(byte *)(lVar9 + (ulong)uVar8 + 6 + (long)(int)param_2);
    }
    else {
      local_14 = 0;
    }
  }
  else if (sVar1 == 6) {
    uVar3 = ttUSHORT((byte *)(lVar9 + (ulong)uVar8 + 6));
    iVar2 = ttUSHORT((byte *)(lVar9 + (ulong)uVar8 + 8));
    if ((param_2 < uVar3) || (uVar3 + iVar2 <= param_2)) {
      local_14 = 0;
    }
    else {
      local_14 = ttUSHORT((byte *)(lVar9 + (ulong)uVar8 + 10 + (ulong)((param_2 - uVar3) * 2)));
    }
  }
  else {
    if (sVar1 == 2) {
      ___assert_rtn("stbtt_FindGlyphIndex","imstb_truetype.h",0x5ef,"0");
    }
    if (sVar1 == 4) {
      iVar2 = ttUSHORT((byte *)(lVar9 + (ulong)uVar8 + 6));
      uVar7 = iVar2 >> 1;
      iVar2 = ttUSHORT((byte *)(lVar9 + (ulong)uVar8 + 8));
      local_48 = (ushort)(iVar2 >> 1);
      iVar2 = ttUSHORT((byte *)(lVar9 + (ulong)uVar8 + 10));
      local_4a = (short)iVar2;
      iVar2 = ttUSHORT((byte *)(lVar9 + (ulong)uVar8 + 0xc));
      uVar3 = uVar8 + 0xe;
      if ((int)param_2 < 0x10000) {
        iVar4 = ttUSHORT((byte *)(lVar9 + (ulong)uVar3 + (long)(int)((iVar2 >> 1 & 0xffffU) << 1)));
        local_54 = uVar3;
        if (iVar4 <= (int)param_2) {
          local_54 = uVar3 + (iVar2 >> 1 & 0xffffU) * 2;
        }
        local_54 = local_54 - 2;
        for (; local_4a != 0; local_4a = local_4a + -1) {
          iVar2 = (int)(uint)local_48 >> 1;
          local_48 = (ushort)iVar2;
          uVar5 = ttUSHORT((byte *)(lVar9 + (ulong)local_54 + (long)(iVar2 << 1)));
          if ((int)(uVar5 & 0xffff) < (int)param_2) {
            local_54 = local_54 + iVar2 * 2;
          }
        }
        uVar5 = (local_54 + 2) - uVar3 >> 1;
        uVar6 = ttUSHORT((byte *)(lVar9 + (ulong)uVar8 + (long)(int)((uVar7 & 0xffff) << 1) + 0x10 +
                                 (long)(int)((uVar5 & 0xffff) * 2)));
        uVar3 = ttUSHORT((byte *)(lVar9 + (ulong)uVar3 + (long)(int)((uVar5 & 0xffff) * 2)));
        if (((int)param_2 < (int)(uVar6 & 0xffff)) || ((int)(uVar3 & 0xffff) < (int)param_2)) {
          local_14 = 0;
        }
        else {
          uVar3 = ttUSHORT((byte *)(lVar9 + (ulong)uVar8 + (long)(int)((uVar7 & 0xffff) * 6) + 0x10
                                   + (long)(int)((uVar5 & 0xffff) * 2)));
          if ((short)uVar3 == 0) {
            iVar2 = ttSHORT((byte *)(lVar9 + (ulong)uVar8 + (long)(int)((uVar7 & 0xffff) << 2) +
                                     0x10 + (long)(int)((uVar5 & 0xffff) * 2)));
            local_14 = param_2 + iVar2 & 0xffff;
          }
          else {
            local_14 = ttUSHORT((byte *)(lVar9 + (int)(uVar3 & 0xffff) +
                                         (long)(int)((param_2 - (uVar6 & 0xffff)) * 2) +
                                         (ulong)uVar8 + (long)(int)((uVar7 & 0xffff) * 6) + 0x10 +
                                        (long)(int)((uVar5 & 0xffff) * 2)));
          }
        }
      }
      else {
        local_14 = 0;
      }
    }
    else {
      if ((sVar1 != 0xc) && (sVar1 != 0xd)) {
        ___assert_rtn("stbtt_FindGlyphIndex","imstb_truetype.h",0x636,"0");
      }
      iVar2 = ttULONG((byte *)(lVar9 + (ulong)uVar8 + 0xc));
      local_68 = 0;
      while (local_6c = iVar2, local_68 < local_6c) {
        iVar2 = local_68 + (local_6c - local_68 >> 1);
        uVar3 = ttULONG((byte *)(lVar9 + (ulong)uVar8 + 0x10 + (long)(iVar2 * 0xc)));
        uVar7 = ttULONG((byte *)(lVar9 + (ulong)uVar8 + (long)(iVar2 * 0xc) + 0x14));
        if (uVar3 <= param_2) {
          if (param_2 <= uVar7) {
            uVar8 = ttULONG((byte *)(lVar9 + (ulong)uVar8 + (long)(iVar2 * 0xc) + 0x18));
            if (sVar1 != 0xc) {
              return uVar8;
            }
            return (uVar8 + param_2) - uVar3;
          }
          local_68 = iVar2 + 1;
          iVar2 = local_6c;
        }
      }
      local_14 = 0;
    }
  }
  return local_14;
}

// ===== ImBitVector::SetBit @ 0006f5ac =====
/* ImBitVector::SetBit(int) */

void __thiscall ImBitVector::SetBit(ImBitVector *this,int param_1)

{
  if (*(int *)this * 0x20 <= param_1) {
    ___assert_rtn("SetBit","imgui_internal.h",0x25d,"n < (Storage.Size << 5)");
  }
  ImBitArraySetBit(*(uint **)(this + 8),param_1);
  return;
}

// ===== UnpackBitVectorToFlatIndexList @ 0006f61c =====
/* UnpackBitVectorToFlatIndexList(ImBitVector const*, ImVector<int>*) */

void UnpackBitVectorToFlatIndexList(undefined8 param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint local_40;
  uint *local_38;
  
  local_38 = (uint *)ImVector<unsigned_int>::begin();
  puVar2 = (uint *)ImVector<unsigned_int>::end();
  for (; local_38 < puVar2; local_38 = local_38 + 1) {
    uVar1 = *local_38;
    if (uVar1 != 0) {
      for (local_40 = 0; local_40 < 0x20; local_40 = local_40 + 1) {
        if ((uVar1 & 1 << (ulong)(local_40 & 0x1f)) != 0) {
          ImVector<int>::push_back(param_2);
        }
      }
    }
  }
  return;
}

// ===== ImBitVector::Clear @ 0006f71c =====
/* ImBitVector::Clear() */

void ImBitVector::Clear(void)

{
  ImVector<unsigned_int>::clear();
  return;
}

// ===== ImVector<ImFontBuildDstData>::clear @ 0006f740 =====
/* ImVector<ImFontBuildDstData>::clear() */

void __thiscall ImVector<ImFontBuildDstData>::clear(ImVector<ImFontBuildDstData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImVector<stbtt_packedchar>::ImVector @ 0006f790 =====
/* ImVector<stbtt_packedchar>::ImVector() */

ImVector<stbtt_packedchar> * __thiscall
ImVector<stbtt_packedchar>::ImVector(ImVector<stbtt_packedchar> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<stbtt_packedchar>::resize @ 0006f7bc =====
/* ImVector<stbtt_packedchar>::resize(int) */

void __thiscall ImVector<stbtt_packedchar>::resize(ImVector<stbtt_packedchar> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<stbtt_packedchar>::_grow_capacity((int)this);
    ImVector<stbtt_packedchar>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<stbtt_packedchar>::size_in_bytes @ 0006f820 =====
/* ImVector<stbtt_packedchar>::size_in_bytes() const */

int __thiscall ImVector<stbtt_packedchar>::size_in_bytes(ImVector<stbtt_packedchar> *this)

{
  return *(int *)this * 0x1c;
}

// ===== ImVector<stbtt_packedchar>::operator[] @ 0006f840 =====
/* ImVector<stbtt_packedchar>::operator[](int) */

long __thiscall ImVector<stbtt_packedchar>::operator[](ImVector<stbtt_packedchar> *this,int param_1)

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

// ===== stbtt_ScaleForPixelHeight @ 0006f8e0 =====
/* stbtt_ScaleForPixelHeight(stbtt_fontinfo const*, float) */

float stbtt_ScaleForPixelHeight(float param_1,long param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ttSHORT((byte *)(*(long *)(param_2 + 8) + (long)*(int *)(param_2 + 0x24) + 4));
  iVar2 = ttSHORT((byte *)(*(long *)(param_2 + 8) + (long)*(int *)(param_2 + 0x24) + 6));
  return param_1 / (float)(iVar1 - iVar2);
}

// ===== stbtt_ScaleForMappingEmToPixels @ 0006f95c =====
/* stbtt_ScaleForMappingEmToPixels(stbtt_fontinfo const*, float) */

float stbtt_ScaleForMappingEmToPixels(float param_1,long param_2)

{
  int iVar1;
  
  iVar1 = ttUSHORT((byte *)(*(long *)(param_2 + 8) + (long)*(int *)(param_2 + 0x1c) + 0x12));
  return param_1 / (float)iVar1;
}

// ===== stbtt_GetGlyphBitmapBoxSubpixel @ 0006f9ac =====
/* stbtt_GetGlyphBitmapBoxSubpixel(stbtt_fontinfo const*, int, float, float, float, float, int*,
   int*, int*, int*) */

void stbtt_GetGlyphBitmapBoxSubpixel
               (float param_1,float param_2,float param_3,float param_4,long param_5,int param_6,
               int *param_7,int *param_8,int *param_9,int *param_10)

{
  int iVar1;
  float fVar2;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int *local_50;
  int *local_48;
  int *local_40;
  int *local_38;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  long local_18;
  
  local_54 = 0;
  local_58 = 0;
  local_50 = param_10;
  local_48 = param_9;
  local_40 = param_8;
  local_38 = param_7;
  local_2c = param_4;
  local_28 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  local_1c = param_6;
  local_18 = param_5;
  iVar1 = stbtt_GetGlyphBox(param_5,param_6,&local_54,&local_58,&local_5c,&local_60);
  if (iVar1 == 0) {
    if (local_38 != (int *)0x0) {
      *local_38 = 0;
    }
    if (local_40 != (int *)0x0) {
      *local_40 = 0;
    }
    if (local_48 != (int *)0x0) {
      *local_48 = 0;
    }
    if (local_50 != (int *)0x0) {
      *local_50 = 0;
    }
  }
  else {
    if (local_38 != (int *)0x0) {
      fVar2 = ImFloor(local_28 + local_20 * (float)local_54);
      *local_38 = (int)fVar2;
    }
    if (local_40 != (int *)0x0) {
      fVar2 = ImFloor(local_2c + local_24 * (float)-local_60);
      *local_40 = (int)fVar2;
    }
    if (local_48 != (int *)0x0) {
      *local_48 = (int)(local_28 + local_20 * (float)local_5c);
    }
    if (local_50 != (int *)0x0) {
      *local_50 = (int)(local_2c + local_24 * (float)-local_58);
    }
  }
  return;
}

// ===== stbtt_PackBegin @ 0006fb58 =====
/* stbtt_PackBegin(stbtt_pack_context*, unsigned char*, int, int, int, int, void*) */

undefined4
stbtt_PackBegin(undefined8 *param_1,void *param_2,int param_3,int param_4,int param_5,int param_6,
               undefined8 param_7)

{
  int *piVar1;
  long lVar2;
  int local_5c;
  undefined4 local_14;
  
  piVar1 = (int *)ImGui::MemAlloc(0x48);
  lVar2 = ImGui::MemAlloc((long)(param_3 - param_6) * 0x10);
  if ((piVar1 == (int *)0x0) || (lVar2 == 0)) {
    if (piVar1 != (int *)0x0) {
      ImGui::MemFree((long)piVar1);
    }
    if (lVar2 != 0) {
      ImGui::MemFree(lVar2);
    }
    local_14 = 0;
  }
  else {
    *param_1 = param_7;
    *(int *)(param_1 + 2) = param_3;
    *(int *)((long)param_1 + 0x14) = param_4;
    param_1[6] = param_2;
    param_1[1] = piVar1;
    param_1[7] = lVar2;
    *(int *)((long)param_1 + 0x1c) = param_6;
    local_5c = param_3;
    if (param_5 != 0) {
      local_5c = param_5;
    }
    *(int *)(param_1 + 3) = local_5c;
    *(undefined4 *)((long)param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 5) = 1;
    *(undefined4 *)(param_1 + 4) = 0;
    stbrp_init_target(piVar1,param_3 - param_6,param_4 - param_6,lVar2,param_3 - param_6);
    if (param_2 != (void *)0x0) {
      _bzero(param_2,(long)(param_3 * param_4));
    }
    local_14 = 1;
  }
  return local_14;
}

// ===== ImUpperPowerOfTwo @ 0006fd10 =====
/* ImUpperPowerOfTwo(int) */

int ImUpperPowerOfTwo(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 1U | (int)(param_1 - 1U) >> 1;
  uVar1 = uVar1 | (int)uVar1 >> 2;
  uVar1 = uVar1 | (int)uVar1 >> 4;
  uVar1 = uVar1 | (int)uVar1 >> 8;
  return (uVar1 | (int)uVar1 >> 0x10) + 1;
}

// ===== stbtt_PackFontRangesRenderIntoRects @ 0006fd8c =====
/* stbtt_PackFontRangesRenderIntoRects(stbtt_pack_context*, stbtt_fontinfo const*,
   stbtt_pack_range*, int, stbrp_rect*) */

undefined4
stbtt_PackFontRangesRenderIntoRects
          (long param_1,undefined8 *param_2,long param_3,int param_4,long param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  uint local_b8;
  float local_b4;
  int iStack_98;
  int iStack_94;
  int local_90;
  int local_8c;
  int iStack_88;
  int local_84;
  undefined2 *local_80;
  long local_78;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  long local_38;
  int local_2c;
  long local_28;
  undefined8 *local_20;
  long local_18;
  
  local_48 = -1;
  local_4c = 1;
  local_50 = *(undefined4 *)(param_1 + 0x24);
  local_54 = *(undefined4 *)(param_1 + 0x28);
  local_44 = 0;
  local_38 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  for (local_3c = 0; local_3c < local_2c; local_3c = local_3c + 1) {
    local_58 = *(float *)(local_28 + (long)local_3c * 0x28);
    if (local_58 <= 0.0) {
      local_b4 = stbtt_ScaleForMappingEmToPixels(-local_58,(long)local_20);
    }
    else {
      local_b4 = stbtt_ScaleForPixelHeight(local_58,(long)local_20);
    }
    local_5c = local_b4;
    *(uint *)(local_18 + 0x24) = (uint)*(byte *)(local_28 + (long)local_3c * 0x28 + 0x20);
    *(uint *)(local_18 + 0x28) = (uint)*(byte *)(local_28 + (long)local_3c * 0x28 + 0x21);
    local_60 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x24));
    local_60 = 1.0 / local_60;
    local_64 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x28));
    local_64 = 1.0 / local_64;
    local_68 = stbtt__oversample_shift(*(int *)(local_18 + 0x24));
    local_6c = stbtt__oversample_shift(*(int *)(local_18 + 0x28));
    for (local_40 = 0; local_40 < *(int *)(local_28 + (long)local_3c * 0x28 + 0x10);
        local_40 = local_40 + 1) {
      local_78 = local_38 + (long)local_44 * 0x18;
      if (((*(int *)(local_78 + 0x14) == 0) || (*(int *)(local_78 + 4) == 0)) ||
         (*(int *)(local_78 + 8) == 0)) {
        if (*(int *)(local_18 + 0x20) == 0) {
          if (((*(int *)(local_78 + 0x14) == 0) || (*(int *)(local_78 + 4) != 0)) ||
             ((*(int *)(local_78 + 8) != 0 || (local_48 < 0)))) {
            local_4c = 0;
          }
          else {
            puVar1 = (undefined8 *)
                     (*(long *)(local_28 + (long)local_3c * 0x28 + 0x18) + (long)local_48 * 0x1c);
            puVar2 = (undefined8 *)
                     (*(long *)(local_28 + (long)local_3c * 0x28 + 0x18) + (long)local_40 * 0x1c);
            uVar5 = *puVar1;
            puVar2[1] = puVar1[1];
            *puVar2 = uVar5;
            uVar5 = *(undefined8 *)((long)puVar1 + 0xc);
            *(undefined8 *)((long)puVar2 + 0x14) = *(undefined8 *)((long)puVar1 + 0x14);
            *(undefined8 *)((long)puVar2 + 0xc) = uVar5;
          }
        }
        else {
          local_4c = 0;
        }
      }
      else {
        local_80 = (undefined2 *)
                   (*(long *)(local_28 + (long)local_3c * 0x28 + 0x18) + (long)local_40 * 0x1c);
        if (*(long *)(local_28 + (long)local_3c * 0x28 + 8) == 0) {
          local_b8 = *(int *)(local_28 + (long)local_3c * 0x28 + 4) + local_40;
        }
        else {
          local_b8 = *(uint *)(*(long *)(local_28 + (long)local_3c * 0x28 + 8) + (long)local_40 * 4)
          ;
        }
        uVar4 = stbtt_FindGlyphIndex((long)local_20,local_b8);
        iVar3 = *(int *)(local_18 + 0x1c);
        *(int *)(local_78 + 0xc) = *(int *)(local_78 + 0xc) + iVar3;
        *(int *)(local_78 + 0x10) = *(int *)(local_78 + 0x10) + iVar3;
        *(int *)(local_78 + 4) = *(int *)(local_78 + 4) - iVar3;
        *(int *)(local_78 + 8) = *(int *)(local_78 + 8) - iVar3;
        stbtt_GetGlyphHMetrics((long)local_20,uVar4,&local_84,&iStack_88);
        fVar6 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x24));
        fVar7 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x28));
        stbtt_GetGlyphBitmapBox
                  (local_5c * fVar6,local_5c * fVar7,(long)local_20,uVar4,&local_8c,&local_90,
                   &iStack_94,&iStack_98);
        fVar6 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x24));
        fVar7 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x28));
        stbtt_MakeGlyphBitmapSubpixel
                  (local_5c * fVar6,local_5c * fVar7,0.0,0.0,local_20,
                   *(long *)(local_18 + 0x30) + (long)*(int *)(local_78 + 0xc) +
                   (long)(*(int *)(local_78 + 0x10) * *(int *)(local_18 + 0x18)),
                   (*(int *)(local_78 + 4) - *(int *)(local_18 + 0x24)) + 1,
                   (*(int *)(local_78 + 8) - *(int *)(local_18 + 0x28)) + 1,
                   *(undefined4 *)(local_18 + 0x18),uVar4);
        if (1 < *(uint *)(local_18 + 0x24)) {
          stbtt__h_prefilter(*(long *)(local_18 + 0x30) + (long)*(int *)(local_78 + 0xc) +
                             (long)(*(int *)(local_78 + 0x10) * *(int *)(local_18 + 0x18)),
                             *(int *)(local_78 + 4),*(int *)(local_78 + 8),*(int *)(local_18 + 0x18)
                             ,*(uint *)(local_18 + 0x24));
        }
        if (1 < *(uint *)(local_18 + 0x28)) {
          stbtt__v_prefilter(*(long *)(local_18 + 0x30) + (long)*(int *)(local_78 + 0xc) +
                             (long)(*(int *)(local_78 + 0x10) * *(int *)(local_18 + 0x18)),
                             *(int *)(local_78 + 4),*(int *)(local_78 + 8),*(int *)(local_18 + 0x18)
                             ,*(uint *)(local_18 + 0x28));
        }
        *local_80 = (short)*(undefined4 *)(local_78 + 0xc);
        local_80[1] = (short)*(undefined4 *)(local_78 + 0x10);
        local_80[2] = (short)*(undefined4 *)(local_78 + 0xc) + (short)*(undefined4 *)(local_78 + 4);
        local_80[3] = (short)*(undefined4 *)(local_78 + 0x10) + (short)*(undefined4 *)(local_78 + 8)
        ;
        *(float *)(local_80 + 8) = local_5c * (float)local_84;
        *(float *)(local_80 + 4) = local_68 + local_60 * (float)local_8c;
        *(float *)(local_80 + 6) = local_6c + local_64 * (float)local_90;
        *(float *)(local_80 + 10) = local_68 + local_60 * (float)(local_8c + *(int *)(local_78 + 4))
        ;
        *(float *)(local_80 + 0xc) =
             local_6c + local_64 * (float)(local_90 + *(int *)(local_78 + 8));
        if (uVar4 == 0) {
          local_48 = local_40;
        }
      }
      local_44 = local_44 + 1;
    }
  }
  *(undefined4 *)(local_18 + 0x24) = local_50;
  *(undefined4 *)(local_18 + 0x28) = local_54;
  return local_4c;
}

// ===== stbtt_PackEnd @ 00070494 =====
/* stbtt_PackEnd(stbtt_pack_context*) */

void stbtt_PackEnd(long param_1)

{
  ImGui::MemFree(*(long *)(param_1 + 0x38));
  ImGui::MemFree(*(long *)(param_1 + 8));
  return;
}

// ===== ImVector<stbrp_rect>::clear @ 000704c8 =====
/* ImVector<stbrp_rect>::clear() */

void __thiscall ImVector<stbrp_rect>::clear(ImVector<stbrp_rect> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== stbtt_GetFontVMetrics @ 00070518 =====
/* stbtt_GetFontVMetrics(stbtt_fontinfo const*, int*, int*, int*) */

void stbtt_GetFontVMetrics(long param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = ttSHORT((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x24) + 4));
    *param_2 = iVar1;
  }
  if (param_3 != (int *)0x0) {
    iVar1 = ttSHORT((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x24) + 6));
    *param_3 = iVar1;
  }
  if (param_4 != (int *)0x0) {
    iVar1 = ttSHORT((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x24) + 8));
    *param_4 = iVar1;
  }
  return;
}

// ===== stbtt_GetPackedQuad @ 000705dc =====
/* stbtt_GetPackedQuad(stbtt_packedchar const*, int, int, int, float*, float*, stbtt_aligned_quad*,
   int) */

void stbtt_GetPackedQuad(long param_1,int param_2,int param_3,int param_4,float *param_5,
                        float *param_6,float *param_7,int param_8)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  
  puVar1 = (ushort *)(param_1 + (long)param_4 * 0x1c);
  if (param_8 == 0) {
    *param_7 = *param_5 + *(float *)(puVar1 + 4);
    param_7[1] = *param_6 + *(float *)(puVar1 + 6);
    param_7[4] = *param_5 + *(float *)(puVar1 + 10);
    param_7[5] = *param_6 + *(float *)(puVar1 + 0xc);
  }
  else {
    fVar2 = ImFloor(*param_5 + *(float *)(puVar1 + 4) + 0.5);
    fVar3 = ImFloor(*param_6 + *(float *)(puVar1 + 6) + 0.5);
    *param_7 = (float)(int)fVar2;
    param_7[1] = (float)(int)fVar3;
    param_7[4] = ((float)(int)fVar2 + *(float *)(puVar1 + 10)) - *(float *)(puVar1 + 4);
    param_7[5] = ((float)(int)fVar3 + *(float *)(puVar1 + 0xc)) - *(float *)(puVar1 + 6);
  }
  param_7[2] = (float)*puVar1 * (1.0 / (float)param_2);
  param_7[3] = (float)puVar1[1] * (1.0 / (float)param_3);
  param_7[6] = (float)puVar1[2] * (1.0 / (float)param_2);
  param_7[7] = (float)puVar1[3] * (1.0 / (float)param_3);
  *param_5 = *param_5 + *(float *)(puVar1 + 8);
  return;
}

// ===== ImVector<ImFontBuildSrcData>::clear_destruct @ 00070818 =====
/* ImVector<ImFontBuildSrcData>::clear_destruct() */

void __thiscall ImVector<ImFontBuildSrcData>::clear_destruct(ImVector<ImFontBuildSrcData> *this)

{
  int local_1c;
  
  for (local_1c = 0; local_1c < *(int *)this; local_1c = local_1c + 1) {
    ImFontBuildSrcData::~ImFontBuildSrcData
              ((ImFontBuildSrcData *)(*(long *)(this + 8) + (long)local_1c * 0x110));
  }
  ImVector<ImFontBuildSrcData>::clear();
  return;
}

// ===== ImVector<stbtt_packedchar>::~ImVector @ 00070894 =====
/* ImVector<stbtt_packedchar>::~ImVector() */

ImVector<stbtt_packedchar> * __thiscall
ImVector<stbtt_packedchar>::~ImVector(ImVector<stbtt_packedchar> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImFontBuildDstData>::~ImVector @ 000708c0 =====
/* ImVector<ImFontBuildDstData>::~ImVector() */

ImVector<ImFontBuildDstData> * __thiscall
ImVector<ImFontBuildDstData>::~ImVector(ImVector<ImFontBuildDstData> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImFontBuildSrcData>::~ImVector @ 000708ec =====
/* ImVector<ImFontBuildSrcData>::~ImVector() */

ImVector<ImFontBuildSrcData> * __thiscall
ImVector<ImFontBuildSrcData>::~ImVector(ImVector<ImFontBuildSrcData> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImFontBuildSrcData>::ImVector @ 00070918 =====
/* ImVector<ImFontBuildSrcData>::ImVector() */

void __thiscall ImVector<ImFontBuildSrcData>::ImVector(ImVector<ImFontBuildSrcData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImFontBuildDstData>::ImVector @ 00070938 =====
/* ImVector<ImFontBuildDstData>::ImVector() */

void __thiscall ImVector<ImFontBuildDstData>::ImVector(ImVector<ImFontBuildDstData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImFontBuildSrcData>::reserve @ 00070958 =====
/* ImVector<ImFontBuildSrcData>::reserve(int) */

void __thiscall
ImVector<ImFontBuildSrcData>::reserve(ImVector<ImFontBuildSrcData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x110);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x110);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImFontBuildSrcData>::_grow_capacity @ 00070a00 =====
/* ImVector<ImFontBuildSrcData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImFontBuildSrcData>::_grow_capacity(ImVector<ImFontBuildSrcData> *this,int param_1)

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

// ===== ImVector<ImFontBuildDstData>::reserve @ 00070a8c =====
/* ImVector<ImFontBuildDstData>::reserve(int) */

void __thiscall
ImVector<ImFontBuildDstData>::reserve(ImVector<ImFontBuildDstData> *this,int param_1)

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

// ===== ImVector<ImFontBuildDstData>::_grow_capacity @ 00070b2c =====
/* ImVector<ImFontBuildDstData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImFontBuildDstData>::_grow_capacity(ImVector<ImFontBuildDstData> *this,int param_1)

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

// ===== stbtt_GetFontOffsetForIndex_internal @ 00070bb8 =====
/* stbtt_GetFontOffsetForIndex_internal(unsigned char*, int) */

int stbtt_GetFontOffsetForIndex_internal(char *param_1,int param_2)

{
  int iVar1;
  int local_14;
  
  iVar1 = stbtt__isfont(param_1);
  if (iVar1 == 0) {
    if ((((*param_1 == 't') && (param_1[1] == 't')) && (param_1[2] == 'c')) &&
       ((param_1[3] == 'f' &&
        ((iVar1 = ttULONG((byte *)(param_1 + 4)), iVar1 == 0x10000 ||
         (iVar1 = ttULONG((byte *)(param_1 + 4)), iVar1 == 0x20000)))))) {
      iVar1 = ttLONG((byte *)(param_1 + 8));
      if (param_2 < iVar1) {
        local_14 = ttULONG((byte *)(param_1 + (long)(param_2 << 2) + 0xc));
      }
      else {
        local_14 = -1;
      }
    }
    else {
      local_14 = -1;
    }
  }
  else {
    local_14 = -(uint)(param_2 != 0);
  }
  return local_14;
}

// ===== stbtt__isfont @ 00070d0c =====
/* stbtt__isfont(unsigned char*) */

undefined4 stbtt__isfont(char *param_1)

{
  undefined4 local_4;
  
  if ((((*param_1 == '1') && (param_1[1] == '\0')) && (param_1[2] == '\0')) && (param_1[3] == '\0'))
  {
    local_4 = 1;
  }
  else if (((*param_1 == 't') && (param_1[1] == 'y')) &&
          ((param_1[2] == 'p' && (param_1[3] == '1')))) {
    local_4 = 1;
  }
  else if (((*param_1 == 'O') && (param_1[1] == 'T')) &&
          ((param_1[2] == 'T' && (param_1[3] == 'O')))) {
    local_4 = 1;
  }
  else if ((((*param_1 == '\0') && (param_1[1] == '\x01')) && (param_1[2] == '\0')) &&
          (param_1[3] == '\0')) {
    local_4 = 1;
  }
  else if (((*param_1 == 't') && (param_1[1] == 'r')) &&
          ((param_1[2] == 'u' && (param_1[3] == 'e')))) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  return local_4;
}

// ===== ttULONG @ 00070f60 =====
/* ttULONG(unsigned char*) */

int ttULONG(byte *param_1)

{
  return (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[2] * 0x100 +
         (uint)param_1[3];
}

// ===== ttLONG @ 00070fa0 =====
/* ttLONG(unsigned char*) */

int ttLONG(byte *param_1)

{
  return (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[2] * 0x100 +
         (uint)param_1[3];
}

// ===== stbtt_InitFont_internal @ 00070fe0 =====
/* stbtt_InitFont_internal(stbtt_fontinfo*, unsigned char*, int) */

bool stbtt_InitFont_internal(long param_1,long param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  long local_108;
  undefined8 uStack_100;
  long local_f8;
  undefined8 uStack_f0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  long local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_68;
  undefined1 local_60 [16];
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  long local_38;
  long local_30;
  
  *(long *)(param_1 + 8) = param_2;
  *(uint *)(param_1 + 0x10) = param_3;
  local_3c = param_3;
  local_38 = param_2;
  local_30 = param_1;
  local_60 = stbtt__new_buf(0,0);
  *(undefined8 *)(local_30 + 0x48) = local_60._8_8_;
  *(undefined8 *)(local_30 + 0x40) = local_60._0_8_;
  local_40 = stbtt__find_table(local_38,local_3c,"cmap");
  iVar4 = stbtt__find_table(local_38,local_3c,"loca");
  *(int *)(local_30 + 0x18) = iVar4;
  iVar4 = stbtt__find_table(local_38,local_3c,"head");
  *(int *)(local_30 + 0x1c) = iVar4;
  iVar4 = stbtt__find_table(local_38,local_3c,"glyf");
  *(int *)(local_30 + 0x20) = iVar4;
  iVar4 = stbtt__find_table(local_38,local_3c,"hhea");
  *(int *)(local_30 + 0x24) = iVar4;
  iVar4 = stbtt__find_table(local_38,local_3c,"hmtx");
  *(int *)(local_30 + 0x28) = iVar4;
  iVar4 = stbtt__find_table(local_38,local_3c,"kern");
  *(int *)(local_30 + 0x2c) = iVar4;
  iVar4 = stbtt__find_table(local_38,local_3c,"GPOS");
  *(int *)(local_30 + 0x30) = iVar4;
  if ((((local_40 == 0) || (*(int *)(local_30 + 0x1c) == 0)) || (*(int *)(local_30 + 0x24) == 0)) ||
     (*(int *)(local_30 + 0x28) == 0)) {
    return false;
  }
  if (*(int *)(local_30 + 0x20) == 0) {
    local_94 = 2;
    local_98 = 0;
    local_9c = 0;
    local_a0 = 0;
    uVar5 = stbtt__find_table(local_38,local_3c,"CFF ");
    if (uVar5 == 0) {
      return false;
    }
    auVar6 = stbtt__new_buf(0,0);
    uStack_b0 = auVar6._8_8_;
    local_b8 = auVar6._0_8_;
    *(undefined8 *)(local_30 + 0x88) = uStack_b0;
    *(undefined8 *)(local_30 + 0x80) = local_b8;
    auVar6 = stbtt__new_buf(0,0);
    uStack_c0 = auVar6._8_8_;
    local_c8 = auVar6._0_8_;
    *(undefined8 *)(local_30 + 0x98) = uStack_c0;
    *(undefined8 *)(local_30 + 0x90) = local_c8;
    auVar6 = stbtt__new_buf(local_38 + (ulong)uVar5,0x20000000);
    uStack_d0 = auVar6._8_8_;
    local_d8 = auVar6._0_8_;
    *(undefined8 *)(local_30 + 0x48) = uStack_d0;
    *(undefined8 *)(local_30 + 0x40) = local_d8;
    uStack_68 = *(undefined8 *)(local_30 + 0x48);
    local_70 = *(long *)(local_30 + 0x40);
    stbtt__buf_skip((long)&local_70,2);
    bVar3 = stbtt__buf_get8(&local_70);
    stbtt__buf_seek((long)&local_70,(uint)bVar3);
    stbtt__cff_get_index(&local_70);
    auVar6 = stbtt__cff_get_index(&local_70);
    uStack_f0 = auVar6._8_8_;
    local_f8 = auVar6._0_8_;
    uStack_88 = uStack_f0;
    local_90 = local_f8;
    auVar6 = stbtt__cff_index_get(local_f8,uStack_f0,0);
    uStack_100 = auVar6._8_8_;
    local_108 = auVar6._0_8_;
    uStack_78 = uStack_100;
    local_80 = local_108;
    stbtt__cff_get_index(&local_70);
    auVar6 = stbtt__cff_get_index(&local_70);
    uStack_138 = auVar6._8_8_;
    local_140 = auVar6._0_8_;
    *(undefined8 *)(local_30 + 0x68) = uStack_138;
    *(undefined8 *)(local_30 + 0x60) = local_140;
    stbtt__dict_get_ints(&local_80,0x11,1,(long)&local_98);
    stbtt__dict_get_ints(&local_80,0x106,1,(long)&local_94);
    stbtt__dict_get_ints(&local_80,0x124,1,(long)&local_9c);
    stbtt__dict_get_ints(&local_80,0x125,1,(long)&local_a0);
    auVar6 = stbtt__get_subrs(local_70,uStack_68,local_80,uStack_78);
    uStack_148 = auVar6._8_8_;
    local_150 = auVar6._0_8_;
    *(undefined8 *)(local_30 + 0x78) = uStack_148;
    *(undefined8 *)(local_30 + 0x70) = local_150;
    if (local_94 != 2) {
      return false;
    }
    if (local_98 == 0) {
      return false;
    }
    if (local_9c != 0) {
      if (local_a0 == 0) {
        return false;
      }
      stbtt__buf_seek((long)&local_70,local_9c);
      auVar6 = stbtt__cff_get_index(&local_70);
      uStack_178 = auVar6._8_8_;
      local_180 = auVar6._0_8_;
      *(undefined8 *)(local_30 + 0x88) = uStack_178;
      *(undefined8 *)(local_30 + 0x80) = local_180;
      auVar6 = stbtt__buf_range(&local_70,local_a0,uStack_68._4_4_ - local_a0);
      uStack_188 = auVar6._8_8_;
      local_190 = auVar6._0_8_;
      *(undefined8 *)(local_30 + 0x98) = uStack_188;
      *(undefined8 *)(local_30 + 0x90) = local_190;
    }
    stbtt__buf_seek((long)&local_70,local_98);
    auVar6 = stbtt__cff_get_index(&local_70);
    uStack_198 = auVar6._8_8_;
    local_1a0 = auVar6._0_8_;
    *(undefined8 *)(local_30 + 0x58) = uStack_198;
    *(undefined8 *)(local_30 + 0x50) = local_1a0;
  }
  else if (*(int *)(local_30 + 0x18) == 0) {
    return false;
  }
  local_44 = stbtt__find_table(local_38,local_3c,"maxp");
  if (local_44 == 0) {
    *(undefined4 *)(local_30 + 0x14) = 0xffff;
  }
  else {
    iVar4 = ttUSHORT((byte *)(local_38 + (ulong)local_44 + 4));
    *(int *)(local_30 + 0x14) = iVar4;
  }
  *(undefined4 *)(local_30 + 0x34) = 0xffffffff;
  local_4c = ttUSHORT((byte *)(local_38 + (ulong)local_40 + 2));
  *(undefined4 *)(local_30 + 0x38) = 0;
  for (local_48 = 0; local_48 < local_4c; local_48 = local_48 + 1) {
    uVar5 = local_40 + 4 + local_48 * 8;
    iVar4 = ttUSHORT((byte *)(local_38 + (ulong)uVar5));
    uVar2 = local_40;
    if (iVar4 == 0) {
      iVar4 = ttULONG((byte *)(local_38 + (ulong)uVar5 + 4));
      *(uint *)(local_30 + 0x38) = uVar2 + iVar4;
    }
    else if ((iVar4 == 3) &&
            ((iVar4 = ttUSHORT((byte *)(local_38 + (ulong)uVar5 + 2)), uVar2 = local_40, iVar4 == 1
             || (iVar4 == 10)))) {
      iVar4 = ttULONG((byte *)(local_38 + (ulong)uVar5 + 4));
      *(uint *)(local_30 + 0x38) = uVar2 + iVar4;
    }
  }
  bVar1 = *(int *)(local_30 + 0x38) != 0;
  if (bVar1) {
    iVar4 = ttUSHORT((byte *)(local_38 + *(int *)(local_30 + 0x1c) + 0x32));
    *(int *)(local_30 + 0x3c) = iVar4;
  }
  return bVar1;
}

// ===== stbtt__new_buf @ 000716fc =====
/* stbtt__new_buf(void const*, unsigned long) */

undefined1  [16] stbtt__new_buf(ulong param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  
  if (0x3fffffff < param_2) {
    ___assert_rtn("stbtt__new_buf","imstb_truetype.h",0x498,"size < 0x40000000");
  }
  auVar1._8_4_ = 0;
  auVar1._0_8_ = param_1;
  auVar1._12_4_ = (int)param_2;
  return auVar1;
}

// ===== stbtt__find_table @ 00071778 =====
/* stbtt__find_table(unsigned char*, unsigned int, char const*) */

int stbtt__find_table(long param_1,uint param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  int local_3c;
  
  iVar2 = ttUSHORT((byte *)(param_1 + (ulong)param_2 + 4));
  local_3c = 0;
  while( true ) {
    if (iVar2 <= local_3c) {
      return 0;
    }
    uVar1 = param_2 + 0xc + local_3c * 0x10;
    if (((((uint)*(byte *)(param_1 + (ulong)uVar1) == (int)*param_3) &&
         ((uint)*(byte *)(param_1 + (ulong)uVar1 + 1) == (int)param_3[1])) &&
        ((uint)*(byte *)(param_1 + (ulong)uVar1 + 2) == (int)param_3[2])) &&
       ((uint)*(byte *)(param_1 + (ulong)uVar1 + 3) == (int)param_3[3])) break;
    local_3c = local_3c + 1;
  }
  iVar2 = ttULONG((byte *)(param_1 + (ulong)uVar1 + 8));
  return iVar2;
}

// ===== stbtt__buf_skip @ 000718bc =====
/* stbtt__buf_skip(stbtt__buf*, int) */

void stbtt__buf_skip(long param_1,int param_2)

{
  stbtt__buf_seek(param_1,*(int *)(param_1 + 8) + param_2);
  return;
}

// ===== stbtt__buf_seek @ 000718f4 =====
/* stbtt__buf_seek(stbtt__buf*, int) */

void stbtt__buf_seek(long param_1,int param_2)

{
  int local_24;
  
  if (*(int *)(param_1 + 0xc) < param_2 || param_2 < 0) {
    ___assert_rtn("stbtt__buf_seek","imstb_truetype.h",0x482,"!(o > b->size || o < 0)");
  }
  if ((*(int *)(param_1 + 0xc) < param_2) || (local_24 = param_2, param_2 < 0)) {
    local_24 = *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 8) = local_24;
  return;
}

// ===== stbtt__buf_get8 @ 000719cc =====
/* stbtt__buf_get8(stbtt__buf*) */

undefined1 stbtt__buf_get8(long *param_1)

{
  long lVar1;
  undefined1 local_1;
  
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
    lVar1 = param_1[1];
    *(int *)(param_1 + 1) = (int)lVar1 + 1;
    local_1 = *(undefined1 *)(*param_1 + (long)(int)lVar1);
  }
  else {
    local_1 = 0;
  }
  return local_1;
}

// ===== stbtt__cff_get_index @ 00071a30 =====
/* stbtt__cff_get_index(stbtt__buf*) */

undefined1  [16] stbtt__cff_get_index(long *param_1)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  
  lVar1 = param_1[1];
  uVar3 = stbtt__buf_get(param_1,2);
  if (uVar3 != 0) {
    bVar2 = stbtt__buf_get8(param_1);
    uVar4 = (uint)bVar2;
    if (uVar4 == 0 || 4 < uVar4) {
      ___assert_rtn("stbtt__cff_get_index","imstb_truetype.h",0x4b2,"offsize >= 1 && offsize <= 4");
    }
    stbtt__buf_skip((long)param_1,uVar4 * uVar3);
    uVar3 = stbtt__buf_get(param_1,uVar4);
    stbtt__buf_skip((long)param_1,uVar3 - 1);
  }
  auVar5 = stbtt__buf_range(param_1,(int)lVar1,(int)param_1[1] - (int)lVar1);
  return auVar5;
}

// ===== stbtt__cff_index_get @ 00071b4c =====
/* stbtt__cff_index_get(stbtt__buf, int) */

undefined1  [16] stbtt__cff_index_get(long param_1,undefined8 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  long local_30;
  undefined8 local_28;
  
  local_30 = param_1;
  local_28 = param_2;
  stbtt__buf_seek((long)&local_30,0);
  uVar2 = stbtt__buf_get(&local_30,2);
  bVar1 = stbtt__buf_get8(&local_30);
  uVar3 = (uint)bVar1;
  if (param_3 < 0 || (int)uVar2 <= param_3) {
    ___assert_rtn("stbtt__cff_index_get","imstb_truetype.h",0x4f7,"i >= 0 && i < count");
  }
  if (uVar3 == 0 || 4 < uVar3) {
    ___assert_rtn("stbtt__cff_index_get","imstb_truetype.h",0x4f8,"offsize >= 1 && offsize <= 4");
  }
  stbtt__buf_skip((long)&local_30,param_3 * uVar3);
  uVar4 = stbtt__buf_get(&local_30,uVar3);
  uVar5 = stbtt__buf_get(&local_30,uVar3);
  auVar6 = stbtt__buf_range(&local_30,(uVar2 + 1) * uVar3 + 2 + uVar4,uVar5 - uVar4);
  return auVar6;
}

// ===== stbtt__dict_get_ints @ 00071cec =====
/* stbtt__dict_get_ints(stbtt__buf*, int, int, unsigned int*) */

void stbtt__dict_get_ints(long *param_1,uint param_2,int param_3,long param_4)

{
  bool bVar1;
  uint uVar2;
  undefined1 local_40 [16];
  int local_2c;
  long local_28;
  int local_20;
  uint local_1c;
  long *local_18;
  
  local_28 = param_4;
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  local_40 = stbtt__dict_get(param_1,param_2);
  local_2c = 0;
  while( true ) {
    bVar1 = false;
    if (local_2c < local_20) {
      bVar1 = (int)local_40._8_4_ < (int)local_40._12_4_;
    }
    if (!bVar1) break;
    uVar2 = stbtt__cff_int((long *)local_40);
    *(uint *)(local_28 + (long)local_2c * 4) = uVar2;
    local_2c = local_2c + 1;
  }
  return;
}

// ===== stbtt__get_subrs @ 00071d98 =====
/* stbtt__get_subrs(stbtt__buf, stbtt__buf) */

undefined1  [16] stbtt__get_subrs(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  long local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_68;
  int local_54;
  long local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined1 local_30 [16];
  undefined8 local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_54 = 0;
  local_20 = 0;
  local_50 = param_3;
  local_48 = param_4;
  local_40 = param_1;
  local_38 = param_2;
  stbtt__dict_get_ints(&local_50,0x12,2,(long)&local_20);
  if ((local_20._4_4_ == 0) || ((int)local_20 == 0)) {
    local_30 = stbtt__new_buf(0,0);
  }
  else {
    auVar1 = stbtt__buf_range(&local_40,local_20._4_4_,(int)local_20);
    uStack_78 = auVar1._8_8_;
    local_80 = auVar1._0_8_;
    uStack_68 = uStack_78;
    local_70 = local_80;
    stbtt__dict_get_ints(&local_70,0x13,1,(long)&local_54);
    if (local_54 == 0) {
      local_30 = stbtt__new_buf(0,0);
    }
    else {
      stbtt__buf_seek((long)&local_40,local_20._4_4_ + local_54);
      local_30 = stbtt__cff_get_index(&local_40);
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return local_30;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}

// ===== stbtt__buf_range @ 00071ed8 =====
/* stbtt__buf_range(stbtt__buf const*, int, int) */

undefined1  [16] stbtt__buf_range(long *param_1,int param_2,int param_3)

{
  undefined1 local_20 [16];
  
  local_20 = stbtt__new_buf(0,0);
  if ((((-1 < param_2) && (-1 < param_3)) && (param_2 <= *(int *)((long)param_1 + 0xc))) &&
     (param_3 <= *(int *)((long)param_1 + 0xc) - param_2)) {
    local_20._0_8_ = *param_1 + (long)param_2;
    local_20._12_4_ = param_3;
  }
  return local_20;
}

// ===== ttUSHORT @ 00071f8c =====
/* ttUSHORT(unsigned char*) */

int ttUSHORT(byte *param_1)

{
  return (uint)param_1[1] + (uint)*param_1 * 0x100;
}

// ===== stbtt__buf_get @ 00071fb4 =====
/* stbtt__buf_get(stbtt__buf*, int) */

uint stbtt__buf_get(long *param_1,int param_2)

{
  byte bVar1;
  int local_24;
  uint local_20;
  
  local_20 = 0;
  if (param_2 < 1 || 4 < param_2) {
    ___assert_rtn("stbtt__buf_get","imstb_truetype.h",0x48f,"n >= 1 && n <= 4");
  }
  for (local_24 = 0; local_24 < param_2; local_24 = local_24 + 1) {
    bVar1 = stbtt__buf_get8(param_1);
    local_20 = (uint)bVar1 | local_20 << 8;
  }
  return local_20;
}

// ===== stbtt__dict_get @ 0007208c =====
/* stbtt__dict_get(stbtt__buf*, int) */

undefined1  [16] stbtt__dict_get(long *param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  uint local_38;
  
  stbtt__buf_seek((long)param_1,0);
  do {
    if (*(int *)((long)param_1 + 0xc) <= (int)param_1[1]) {
      auVar4 = stbtt__buf_range(param_1,0,0);
      return auVar4;
    }
    lVar1 = param_1[1];
    while (bVar3 = stbtt__buf_peek8(param_1), 0x1b < bVar3) {
      stbtt__cff_skip_operand(param_1);
    }
    lVar2 = param_1[1];
    bVar3 = stbtt__buf_get8(param_1);
    local_38 = (uint)bVar3;
    if (local_38 == 0xc) {
      bVar3 = stbtt__buf_get8(param_1);
      local_38 = bVar3 | 0x100;
    }
  } while (local_38 != param_2);
  auVar4 = stbtt__buf_range(param_1,(int)lVar1,(int)lVar2 - (int)lVar1);
  return auVar4;
}

// ===== stbtt__cff_int @ 000721a4 =====
/* stbtt__cff_int(stbtt__buf*) */

uint stbtt__cff_int(long *param_1)

{
  byte bVar1;
  uint local_14;
  
  bVar1 = stbtt__buf_get8(param_1);
  local_14 = (uint)bVar1;
  if ((local_14 < 0x20) || (0xf6 < local_14)) {
    if ((local_14 < 0xf7) || (0xfa < local_14)) {
      if ((local_14 < 0xfb) || (0xfe < local_14)) {
        if (local_14 == 0x1c) {
          local_14 = stbtt__buf_get(param_1,2);
        }
        else {
          if (local_14 != 0x1d) {
            ___assert_rtn("stbtt__cff_int","imstb_truetype.h",0x4c1,"0");
          }
          local_14 = stbtt__buf_get(param_1,4);
        }
      }
      else {
        bVar1 = stbtt__buf_get8(param_1);
        local_14 = ((local_14 - 0xfb) * -0x100 - (uint)bVar1) - 0x6c;
      }
    }
    else {
      bVar1 = stbtt__buf_get8(param_1);
      local_14 = (uint)bVar1 + (local_14 - 0xf7) * 0x100 + 0x6c;
    }
  }
  else {
    local_14 = local_14 - 0x8b;
  }
  return local_14;
}

// ===== stbtt__buf_peek8 @ 00072318 =====
/* stbtt__buf_peek8(stbtt__buf*) */

undefined1 stbtt__buf_peek8(long *param_1)

{
  undefined1 local_1;
  
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
    local_1 = *(undefined1 *)(*param_1 + (long)(int)param_1[1]);
  }
  else {
    local_1 = 0;
  }
  return local_1;
}

// ===== stbtt__cff_skip_operand @ 00072370 =====
/* stbtt__cff_skip_operand(stbtt__buf*) */

ulong stbtt__cff_skip_operand(long *param_1)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  
  bVar1 = stbtt__buf_peek8(param_1);
  if (bVar1 < 0x1c) {
    ___assert_rtn("stbtt__cff_skip_operand","imstb_truetype.h",0x4c7,"b0 >= 28");
  }
  if (bVar1 == 0x1e) {
    uVar3 = stbtt__buf_skip((long)param_1,1);
    while ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
      bVar1 = stbtt__buf_get8(param_1);
      uVar3 = (ulong)bVar1;
      if ((bVar1 & 0xf) == 0xf) {
        return uVar3;
      }
      if ((int)(uint)bVar1 >> 4 == 0xf) {
        return uVar3;
      }
    }
  }
  else {
    uVar2 = stbtt__cff_int(param_1);
    uVar3 = (ulong)uVar2;
  }
  return uVar3;
}

// ===== ttSHORT @ 0007245c =====
/* ttSHORT(unsigned char*) */

int ttSHORT(byte *param_1)

{
  return (int)(short)((ushort)param_1[1] + (ushort)*param_1 * 0x100);
}

// ===== ImVector<unsigned_int>::begin @ 00072484 =====
/* ImVector<unsigned int>::begin() const */

undefined8 __thiscall ImVector<unsigned_int>::begin(ImVector<unsigned_int> *this)

{
  return *(undefined8 *)(this + 8);
}

// ===== ImVector<unsigned_int>::end @ 0007249c =====
/* ImVector<unsigned int>::end() const */

long __thiscall ImVector<unsigned_int>::end(ImVector<unsigned_int> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 4;
}

// ===== ImVector<stbtt_packedchar>::ImVector @ 000724bc =====
/* ImVector<stbtt_packedchar>::ImVector() */

void __thiscall ImVector<stbtt_packedchar>::ImVector(ImVector<stbtt_packedchar> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<stbtt_packedchar>::reserve @ 000724dc =====
/* ImVector<stbtt_packedchar>::reserve(int) */

void __thiscall ImVector<stbtt_packedchar>::reserve(ImVector<stbtt_packedchar> *this,int param_1)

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

// ===== ImVector<stbtt_packedchar>::_grow_capacity @ 00072584 =====
/* ImVector<stbtt_packedchar>::_grow_capacity(int) const */

int __thiscall
ImVector<stbtt_packedchar>::_grow_capacity(ImVector<stbtt_packedchar> *this,int param_1)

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

// ===== stbtt_GetGlyphBox @ 00072610 =====
/* stbtt_GetGlyphBox(stbtt_fontinfo const*, int, int*, int*, int*, int*) */

undefined4
stbtt_GetGlyphBox(long param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar1 = stbtt__GetGlyfOffset(param_1,param_2);
    if (iVar1 < 0) {
      return 0;
    }
    if (param_3 != (int *)0x0) {
      iVar2 = ttSHORT((byte *)(*(long *)(param_1 + 8) + (long)iVar1 + 2));
      *param_3 = iVar2;
    }
    if (param_4 != (int *)0x0) {
      iVar2 = ttSHORT((byte *)(*(long *)(param_1 + 8) + (long)iVar1 + 4));
      *param_4 = iVar2;
    }
    if (param_5 != (int *)0x0) {
      iVar2 = ttSHORT((byte *)(*(long *)(param_1 + 8) + (long)iVar1 + 6));
      *param_5 = iVar2;
    }
    if (param_6 != (int *)0x0) {
      iVar1 = ttSHORT((byte *)(*(long *)(param_1 + 8) + (long)iVar1 + 8));
      *param_6 = iVar1;
    }
  }
  else {
    stbtt__GetGlyphInfoT2(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return 1;
}

// ===== stbtt__GetGlyphInfoT2 @ 00072768 =====
/* stbtt__GetGlyphInfoT2(stbtt_fontinfo const*, int, int*, int*, int*, int*) */

undefined4
stbtt__GetGlyphInfoT2
          (long param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
          undefined4 *param_6)

{
  int iVar1;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_78 [6];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  int local_1c;
  long local_18;
  
  local_40 = param_6;
  local_38 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  _memset(local_78,0,0x38);
  local_78[0] = 1;
  iVar1 = stbtt__run_charstring(local_18,local_1c,local_78);
  if (local_28 != (undefined4 *)0x0) {
    if (iVar1 == 0) {
      local_8c = 0;
    }
    else {
      local_8c = local_60;
    }
    *local_28 = local_8c;
  }
  if (local_30 != (undefined4 *)0x0) {
    if (iVar1 == 0) {
      local_90 = 0;
    }
    else {
      local_90 = local_58;
    }
    *local_30 = local_90;
  }
  if (local_38 != (undefined4 *)0x0) {
    if (iVar1 == 0) {
      local_94 = 0;
    }
    else {
      local_94 = local_5c;
    }
    *local_38 = local_94;
  }
  if (local_40 != (undefined4 *)0x0) {
    if (iVar1 == 0) {
      local_98 = 0;
    }
    else {
      local_98 = local_54;
    }
    *local_40 = local_98;
  }
  if (iVar1 == 0) {
    local_9c = 0;
  }
  else {
    local_9c = local_48;
  }
  return local_9c;
}

// ===== stbtt__GetGlyfOffset @ 000728f0 =====
/* stbtt__GetGlyfOffset(stbtt_fontinfo const*, int) */

int stbtt__GetGlyfOffset(long param_1,int param_2)

{
  int iVar1;
  int local_40;
  int local_2c;
  int local_28;
  int local_14;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    ___assert_rtn("stbtt__GetGlyfOffset","imstb_truetype.h",0x64c,"!info->cff.size");
  }
  if (param_2 < *(int *)(param_1 + 0x14)) {
    if (*(int *)(param_1 + 0x3c) < 2) {
      if (*(int *)(param_1 + 0x3c) == 0) {
        local_28 = *(int *)(param_1 + 0x20);
        iVar1 = ttUSHORT((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x18) +
                                 (long)(param_2 << 1)));
        local_28 = local_28 + iVar1 * 2;
        local_2c = *(int *)(param_1 + 0x20);
        iVar1 = ttUSHORT((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x18) +
                                  (long)(param_2 << 1) + 2));
        local_2c = local_2c + iVar1 * 2;
      }
      else {
        local_28 = *(int *)(param_1 + 0x20);
        iVar1 = ttULONG((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x18) +
                                (long)(param_2 << 2)));
        local_28 = local_28 + iVar1;
        local_2c = *(int *)(param_1 + 0x20);
        iVar1 = ttULONG((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x18) +
                                 (long)(param_2 << 2) + 4));
        local_2c = local_2c + iVar1;
      }
      if (local_28 == local_2c) {
        local_40 = -1;
      }
      else {
        local_40 = local_28;
      }
      local_14 = local_40;
    }
    else {
      local_14 = -1;
    }
  }
  else {
    local_14 = -1;
  }
  return local_14;
}

// ===== stbtt__run_charstring @ 00072adc =====
/* stbtt__run_charstring(stbtt_fontinfo const*, int, stbtt__csctx*) */

undefined4 stbtt__run_charstring(long param_1,int param_2,int *param_3)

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
  byte bVar10;
  char cVar11;
  uint uVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  long *local_2e0;
  float local_2d4;
  float local_2bc;
  float local_280;
  float local_268;
  long local_240;
  long lStack_238;
  long local_230;
  undefined8 uStack_228;
  long local_208;
  long lStack_200;
  float local_1f4;
  long local_1f0;
  undefined8 uStack_1e8;
  long local_1e0;
  undefined8 uStack_1d8;
  int local_1cc;
  int local_1c8;
  uint local_1c4;
  int local_1c0;
  int local_1bc;
  uint local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int *local_1a8;
  int local_19c;
  long local_198;
  undefined4 local_18c;
  long alStack_188 [20];
  float local_e8 [4];
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_1ac = 1;
  local_1b0 = 0;
  local_1b4 = 0;
  local_1b8 = 0;
  local_1c8 = 0;
  uStack_1d8 = *(undefined8 *)(param_1 + 0x78);
  local_1e0 = *(long *)(param_1 + 0x70);
  local_1a8 = param_3;
  local_19c = param_2;
  local_198 = param_1;
  auVar16 = stbtt__cff_index_get(*(long *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),param_2);
  lStack_200 = auVar16._8_8_;
  local_208 = auVar16._0_8_;
  uStack_1e8 = lStack_200;
  local_1f0 = local_208;
  while( true ) {
    if ((int)uStack_1e8._4_4_ <= (int)uStack_1e8) break;
    local_1c0 = 0;
    local_1cc = 1;
    bVar10 = stbtt__buf_get8(&local_1f0);
    local_1c4 = (uint)bVar10;
    switch(local_1c4) {
    case 1:
    case 3:
    case 0x12:
    case 0x17:
      local_1b0 = local_1b0 + (int)local_1b8 / 2;
      break;
    default:
      if (((local_1c4 != 0xff) && (local_1c4 != 0x1c)) && (local_1c4 < 0x20)) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      if (local_1c4 == 0xff) {
        uVar12 = stbtt__buf_get(&local_1f0,4);
        local_1f4 = (float)(int)uVar12 / 65536.0;
      }
      else {
        stbtt__buf_skip((long)&local_1f0,-1);
        uVar12 = stbtt__cff_int(&local_1f0);
        local_1f4 = (float)(int)(short)uVar12;
      }
      if (0x2f < (int)local_1b8) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      lVar13 = (long)(int)local_1b8;
      local_1b8 = local_1b8 + 1;
      local_e8[lVar13] = local_1f4;
      local_1cc = 0;
      break;
    case 4:
      local_1ac = 0;
      if ((int)local_1b8 < 1) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      stbtt__csctx_rmove_to(0.0,local_e8[(int)(local_1b8 - 1)],local_1a8);
      break;
    case 5:
      if ((int)local_1b8 < 2) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      for (; local_1c0 + 1 < (int)local_1b8; local_1c0 = local_1c0 + 2) {
        stbtt__csctx_rline_to(local_e8[local_1c0],local_e8[local_1c0 + 1],local_1a8);
      }
      break;
    case 6:
      if ((int)local_1b8 < 1) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      for (; local_1c0 < (int)local_1b8; local_1c0 = local_1c0 + 1) {
        stbtt__csctx_rline_to(local_e8[local_1c0],0.0,local_1a8);
        local_1c0 = local_1c0 + 1;
LAB_00072de0:
        if ((int)local_1b8 <= local_1c0) break;
        stbtt__csctx_rline_to(0.0,local_e8[local_1c0],local_1a8);
      }
      break;
    case 7:
      if (0 < (int)local_1b8) goto LAB_00072de0;
      local_18c = 0;
      goto LAB_000739fc;
    case 8:
      if ((int)local_1b8 < 6) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      for (; local_1c0 + 5 < (int)local_1b8; local_1c0 = local_1c0 + 6) {
        stbtt__csctx_rccurve_to
                  (local_e8[local_1c0],local_e8[local_1c0 + 1],local_e8[local_1c0 + 2],
                   local_e8[local_1c0 + 3],local_e8[local_1c0 + 4],local_e8[local_1c0 + 5],local_1a8
                  );
      }
      break;
    case 10:
      if (local_1c8 == 0) {
        if (*(int *)(local_198 + 0x9c) != 0) {
          auVar16 = stbtt__cid_get_glyph_subrs(local_198,local_19c);
          uStack_228 = auVar16._8_8_;
          local_230 = auVar16._0_8_;
          uStack_1d8 = uStack_228;
          local_1e0 = local_230;
        }
        local_1c8 = 1;
      }
    case 0x1d:
      if ((int)local_1b8 < 1) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      local_1b8 = local_1b8 - 1;
      local_1bc = (int)local_e8[(int)local_1b8];
      if (9 < local_1b4) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      lVar13 = (long)local_1b4;
      local_1b4 = local_1b4 + 1;
      alStack_188[lVar13 * 2 + 1] = uStack_1e8;
      alStack_188[lVar13 * 2] = local_1f0;
      if (local_1c4 == 10) {
        local_2e0 = &local_1e0;
      }
      else {
        local_2e0 = (long *)(local_198 + 0x60);
      }
      auVar16 = stbtt__get_subr(*local_2e0,local_2e0[1],local_1bc);
      lStack_238 = auVar16._8_8_;
      local_240 = auVar16._0_8_;
      uStack_1e8 = lStack_238;
      lVar13 = uStack_1e8;
      local_1f0 = local_240;
      uStack_1e8._4_4_ = auVar16._12_4_;
      if (uStack_1e8._4_4_ == 0) {
        local_18c = 0;
        uStack_1e8 = lVar13;
        goto LAB_000739fc;
      }
      uStack_1e8 = (ulong)uStack_1e8._4_4_ << 0x20;
      local_1cc = 0;
      break;
    case 0xb:
      if (local_1b4 < 1) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      local_1b4 = local_1b4 + -1;
      uStack_1e8 = alStack_188[(long)local_1b4 * 2 + 1];
      local_1f0 = alStack_188[(long)local_1b4 * 2];
      local_1cc = 0;
      break;
    case 0xc:
      cVar11 = stbtt__buf_get8(&local_1f0);
      fVar9 = local_bc;
      fVar8 = local_c0;
      fVar7 = local_c4;
      fVar6 = local_c8;
      fVar5 = local_cc;
      fVar4 = local_d0;
      fVar3 = local_d4;
      fVar2 = local_d8;
      fVar1 = local_e8[3];
      fVar15 = local_e8[2];
      fVar14 = local_e8[1];
      if (cVar11 == '\"') {
        if ((int)local_1b8 < 7) {
          local_18c = 0;
          goto LAB_000739fc;
        }
        stbtt__csctx_rccurve_to(local_e8[0],0.0,local_e8[1],local_e8[2],local_e8[3],0.0,local_1a8);
        stbtt__csctx_rccurve_to(fVar2,0.0,fVar3,-fVar15,fVar4,0.0,local_1a8);
      }
      else if (cVar11 == '#') {
        if ((int)local_1b8 < 0xd) {
          local_18c = 0;
          goto LAB_000739fc;
        }
        stbtt__csctx_rccurve_to
                  (local_e8[0],local_e8[1],local_e8[2],local_e8[3],local_d8,local_d4,local_1a8);
        stbtt__csctx_rccurve_to(fVar4,fVar5,fVar6,fVar7,fVar8,fVar9,local_1a8);
      }
      else if (cVar11 == '$') {
        if ((int)local_1b8 < 9) {
          local_18c = 0;
          goto LAB_000739fc;
        }
        stbtt__csctx_rccurve_to
                  (local_e8[0],local_e8[1],local_e8[2],local_e8[3],local_d8,0.0,local_1a8);
        stbtt__csctx_rccurve_to(fVar3,0.0,fVar4,fVar5,fVar6,-(fVar14 + fVar1 + fVar5),local_1a8);
      }
      else {
        if (cVar11 != '%') {
          local_18c = 0;
          goto LAB_000739fc;
        }
        if ((int)local_1b8 < 0xb) {
          local_18c = 0;
          goto LAB_000739fc;
        }
        local_280 = local_c0;
        local_268 = local_c0;
        fVar14 = local_e8[0] + local_e8[2] + local_d8 + local_d0 + local_c8;
        fVar15 = local_e8[1] + local_e8[3] + local_d4 + local_cc + local_c4;
        if (ABS(fVar14) <= ABS(fVar15)) {
          local_268 = -fVar14;
        }
        else {
          local_280 = -fVar15;
        }
        stbtt__csctx_rccurve_to
                  (local_e8[0],local_e8[1],local_e8[2],local_e8[3],local_d8,local_d4,local_1a8);
        stbtt__csctx_rccurve_to(fVar4,fVar5,fVar6,fVar7,local_268,local_280,local_1a8);
      }
      break;
    case 0xe:
      stbtt__csctx_close_shape(local_1a8);
      local_18c = 1;
      goto LAB_000739fc;
    case 0x13:
    case 0x14:
      if (local_1ac != 0) {
        local_1b0 = local_1b0 + (int)local_1b8 / 2;
      }
      local_1ac = 0;
      stbtt__buf_skip((long)&local_1f0,(local_1b0 + 7) / 8);
      break;
    case 0x15:
      local_1ac = 0;
      if ((int)local_1b8 < 2) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      stbtt__csctx_rmove_to(local_e8[(int)(local_1b8 - 2)],local_e8[(int)(local_1b8 - 1)],local_1a8)
      ;
      break;
    case 0x16:
      local_1ac = 0;
      if ((int)local_1b8 < 1) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      stbtt__csctx_rmove_to(local_e8[(int)(local_1b8 - 1)],0.0,local_1a8);
      break;
    case 0x18:
      if ((int)local_1b8 < 8) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      for (; local_1c0 + 5 < (int)(local_1b8 - 2); local_1c0 = local_1c0 + 6) {
        stbtt__csctx_rccurve_to
                  (local_e8[local_1c0],local_e8[local_1c0 + 1],local_e8[local_1c0 + 2],
                   local_e8[local_1c0 + 3],local_e8[local_1c0 + 4],local_e8[local_1c0 + 5],local_1a8
                  );
      }
      if ((int)local_1b8 <= local_1c0 + 1) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      stbtt__csctx_rline_to(local_e8[local_1c0],local_e8[local_1c0 + 1],local_1a8);
      break;
    case 0x19:
      if ((int)local_1b8 < 8) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      for (; local_1c0 + 1 < (int)(local_1b8 - 6); local_1c0 = local_1c0 + 2) {
        stbtt__csctx_rline_to(local_e8[local_1c0],local_e8[local_1c0 + 1],local_1a8);
      }
      if ((int)local_1b8 <= local_1c0 + 5) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      stbtt__csctx_rccurve_to
                (local_e8[local_1c0],local_e8[local_1c0 + 1],local_e8[local_1c0 + 2],
                 local_e8[local_1c0 + 3],local_e8[local_1c0 + 4],local_e8[local_1c0 + 5],local_1a8);
      break;
    case 0x1a:
    case 0x1b:
      if ((int)local_1b8 < 4) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      local_1f4 = 0.0;
      if ((local_1b8 & 1) != 0) {
        local_1f4 = local_e8[local_1c0];
        local_1c0 = local_1c0 + 1;
      }
      for (; local_1c0 + 3 < (int)local_1b8; local_1c0 = local_1c0 + 4) {
        if (local_1c4 == 0x1b) {
          stbtt__csctx_rccurve_to
                    (local_e8[local_1c0],local_1f4,local_e8[local_1c0 + 1],local_e8[local_1c0 + 2],
                     local_e8[local_1c0 + 3],0.0,local_1a8);
        }
        else {
          stbtt__csctx_rccurve_to
                    (local_1f4,local_e8[local_1c0],local_e8[local_1c0 + 1],local_e8[local_1c0 + 2],
                     0.0,local_e8[local_1c0 + 3],local_1a8);
        }
        local_1f4 = 0.0;
      }
      break;
    case 0x1e:
      if ((int)local_1b8 < 4) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      for (; local_1c0 + 3 < (int)local_1b8; local_1c0 = local_1c0 + 4) {
        if (local_1b8 - local_1c0 == 5) {
          local_2bc = local_e8[local_1c0 + 4];
        }
        else {
          local_2bc = 0.0;
        }
        stbtt__csctx_rccurve_to
                  (0.0,local_e8[local_1c0],local_e8[local_1c0 + 1],local_e8[local_1c0 + 2],
                   local_e8[local_1c0 + 3],local_2bc,local_1a8);
        local_1c0 = local_1c0 + 4;
LAB_00072f34:
        if ((int)local_1b8 <= local_1c0 + 3) break;
        if (local_1b8 - local_1c0 == 5) {
          local_2d4 = local_e8[local_1c0 + 4];
        }
        else {
          local_2d4 = 0.0;
        }
        stbtt__csctx_rccurve_to
                  (local_e8[local_1c0],0.0,local_e8[local_1c0 + 1],local_e8[local_1c0 + 2],local_2d4
                   ,local_e8[local_1c0 + 3],local_1a8);
      }
      break;
    case 0x1f:
      if (3 < (int)local_1b8) goto LAB_00072f34;
      local_18c = 0;
      goto LAB_000739fc;
    }
    if (local_1cc != 0) {
      local_1b8 = 0;
    }
  }
  local_18c = 0;
LAB_000739fc:
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return local_18c;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== stbtt__csctx_rmove_to @ 00073ab4 =====
/* stbtt__csctx_rmove_to(stbtt__csctx*, float, float) */

void stbtt__csctx_rmove_to(float param_1,float param_2,int *param_3)

{
  float fVar1;
  
  stbtt__csctx_close_shape(param_3);
  fVar1 = (float)param_3[4];
  param_3[4] = (int)(fVar1 + param_1);
  param_3[2] = (int)(fVar1 + param_1);
  fVar1 = (float)param_3[5];
  param_3[5] = (int)(fVar1 + param_2);
  param_3[3] = (int)(fVar1 + param_2);
  stbtt__csctx_v(param_3,'\x01',(int)(float)param_3[4],(int)(float)param_3[5],0,0,0,0);
  return;
}

// ===== stbtt__csctx_rline_to @ 00073b54 =====
/* stbtt__csctx_rline_to(stbtt__csctx*, float, float) */

void stbtt__csctx_rline_to(float param_1,float param_2,int *param_3)

{
  param_3[4] = (int)((float)param_3[4] + param_1);
  param_3[5] = (int)((float)param_3[5] + param_2);
  stbtt__csctx_v(param_3,'\x02',(int)(float)param_3[4],(int)(float)param_3[5],0,0,0,0);
  return;
}

// ===== stbtt__csctx_rccurve_to @ 00073bd4 =====
/* stbtt__csctx_rccurve_to(stbtt__csctx*, float, float, float, float, float, float) */

void stbtt__csctx_rccurve_to
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               int *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (float)param_7[4];
  fVar2 = (float)param_7[5];
  fVar3 = fVar1 + param_1 + param_3;
  fVar4 = fVar2 + param_2 + param_4;
  param_7[4] = (int)(fVar3 + param_5);
  param_7[5] = (int)(fVar4 + param_6);
  stbtt__csctx_v(param_7,'\x04',(int)(float)param_7[4],(int)(float)param_7[5],(int)(fVar1 + param_1)
                 ,(int)(fVar2 + param_2),(int)fVar3,(int)fVar4);
  return;
}

// ===== stbtt__cid_get_glyph_subrs @ 00073cbc =====
/* stbtt__cid_get_glyph_subrs(stbtt_fontinfo const*, int) */

undefined1  [16] stbtt__cid_get_glyph_subrs(long param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  long local_80;
  undefined8 local_78;
  int local_5c;
  uint local_58;
  uint local_48;
  long local_40;
  undefined8 uStack_38;
  int local_2c;
  long local_28;
  undefined1 local_20 [16];
  
  uStack_38 = *(undefined8 *)(param_1 + 0x98);
  local_40 = *(long *)(param_1 + 0x90);
  local_58 = 0xffffffff;
  local_2c = param_2;
  local_28 = param_1;
  stbtt__buf_seek((long)&local_40,0);
  cVar2 = stbtt__buf_get8(&local_40);
  if (cVar2 == '\0') {
    stbtt__buf_skip((long)&local_40,local_2c);
    bVar3 = stbtt__buf_get8(&local_40);
    uVar1 = (uint)bVar3;
  }
  else {
    uVar1 = local_58;
    if (cVar2 == '\x03') {
      uVar4 = stbtt__buf_get(&local_40,2);
      local_48 = stbtt__buf_get(&local_40,2);
      for (local_5c = 0; uVar1 = local_58, local_5c < (int)uVar4; local_5c = local_5c + 1) {
        bVar3 = stbtt__buf_get8(&local_40);
        uVar5 = stbtt__buf_get(&local_40,2);
        if (((int)local_48 <= local_2c) && (uVar1 = (uint)bVar3, local_2c < (int)uVar5)) break;
        local_48 = uVar5;
      }
    }
  }
  local_58 = uVar1;
  if (local_58 == 0xffffffff) {
    local_20 = stbtt__new_buf(0,0);
  }
  else {
    uVar7 = *(undefined8 *)(local_28 + 0x48);
    lVar6 = *(long *)(local_28 + 0x40);
    auVar8 = stbtt__cff_index_get
                       (*(long *)(local_28 + 0x80),*(undefined8 *)(local_28 + 0x88),local_58);
    local_80 = auVar8._0_8_;
    local_78 = auVar8._8_8_;
    local_20 = stbtt__get_subrs(lVar6,uVar7,local_80,local_78);
  }
  return local_20;
}

// ===== stbtt__get_subr @ 00073e8c =====
/* stbtt__get_subr(stbtt__buf, int) */

undefined1  [16] stbtt__get_subr(long param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  int local_3c;
  long local_30;
  undefined8 uStack_28;
  undefined1 local_20 [16];
  
  local_30 = param_1;
  uStack_28 = param_2;
  uVar1 = stbtt__cff_index_count(&local_30);
  local_3c = 0x6b;
  if ((int)uVar1 < 0x846c) {
    if (0x4d7 < (int)uVar1) {
      local_3c = 0x46b;
    }
  }
  else {
    local_3c = 0x8000;
  }
  local_3c = param_3 + local_3c;
  if ((local_3c < 0) || ((int)uVar1 <= local_3c)) {
    local_20 = stbtt__new_buf(0,0);
  }
  else {
    local_20 = stbtt__cff_index_get(local_30,uStack_28,local_3c);
  }
  return local_20;
}

// ===== stbtt__csctx_close_shape @ 00073f7c =====
/* stbtt__csctx_close_shape(stbtt__csctx*) */

void stbtt__csctx_close_shape(int *param_1)

{
  if (((float)param_1[2] != (float)param_1[4]) || ((float)param_1[3] != (float)param_1[5])) {
    stbtt__csctx_v(param_1,'\x02',(int)(float)param_1[2],(int)(float)param_1[3],0,0,0,0);
  }
  return;
}

// ===== stbtt__csctx_v @ 00074008 =====
/* stbtt__csctx_v(stbtt__csctx*, unsigned char, int, int, int, int, int, int) */

void stbtt__csctx_v(int *param_1,char param_2,int param_3,int param_4,int param_5,int param_6,
                   int param_7,int param_8)

{
  if (*param_1 == 0) {
    stbtt_setvertex((undefined2 *)(*(long *)(param_1 + 10) + (long)param_1[0xc] * 0xe),param_2,
                    (short)param_3,(short)param_4,(short)param_5,(short)param_6);
    *(short *)(*(long *)(param_1 + 10) + (long)param_1[0xc] * 0xe + 8) = (short)param_7;
    *(short *)(*(long *)(param_1 + 10) + (long)param_1[0xc] * 0xe + 10) = (short)param_8;
  }
  else {
    stbtt__track_vertex((long)param_1,param_3,param_4);
    if (param_2 == '\x04') {
      stbtt__track_vertex((long)param_1,param_5,param_6);
      stbtt__track_vertex((long)param_1,param_7,param_8);
    }
  }
  param_1[0xc] = param_1[0xc] + 1;
  return;
}

// ===== stbtt__track_vertex @ 00074128 =====
/* stbtt__track_vertex(stbtt__csctx*, int, int) */

void stbtt__track_vertex(long param_1,int param_2,int param_3)

{
  if ((*(int *)(param_1 + 0x1c) < param_2) || (*(int *)(param_1 + 4) == 0)) {
    *(int *)(param_1 + 0x1c) = param_2;
  }
  if ((*(int *)(param_1 + 0x24) < param_3) || (*(int *)(param_1 + 4) == 0)) {
    *(int *)(param_1 + 0x24) = param_3;
  }
  if ((param_2 < *(int *)(param_1 + 0x18)) || (*(int *)(param_1 + 4) == 0)) {
    *(int *)(param_1 + 0x18) = param_2;
  }
  if ((param_3 < *(int *)(param_1 + 0x20)) || (*(int *)(param_1 + 4) == 0)) {
    *(int *)(param_1 + 0x20) = param_3;
  }
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}

// ===== stbtt_setvertex @ 0007422c =====
/* stbtt_setvertex(stbtt_vertex*, unsigned char, int, int, int, int) */

void stbtt_setvertex(undefined2 *param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
                    undefined2 param_5,undefined2 param_6)

{
  *(undefined1 *)(param_1 + 6) = param_2;
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  param_1[3] = param_6;
  return;
}

// ===== stbtt__cff_index_count @ 0007428c =====
/* stbtt__cff_index_count(stbtt__buf*) */

uint stbtt__cff_index_count(long *param_1)

{
  uint uVar1;
  
  stbtt__buf_seek((long)param_1,0);
  uVar1 = stbtt__buf_get(param_1,2);
  return uVar1;
}

// ===== stbrp_init_target @ 000742c0 =====
/* stbrp_init_target(stbrp_context*, int, int, stbrp_node*, int) */

void stbrp_init_target(int *param_1,int param_2,int param_3,long param_4,int param_5)

{
  int local_30;
  
  for (local_30 = 0; local_30 < param_5 + -1; local_30 = local_30 + 1) {
    *(long *)(param_4 + (long)local_30 * 0x10 + 8) = param_4 + (long)(local_30 + 1) * 0x10;
  }
  *(undefined8 *)(param_4 + (long)local_30 * 0x10 + 8) = 0;
  param_1[3] = 1;
  param_1[4] = 0;
  *(long *)(param_1 + 8) = param_4;
  *(int **)(param_1 + 6) = param_1 + 10;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[5] = param_5;
  stbrp_setup_allow_out_of_mem(param_1,0);
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(int **)(param_1 + 0xc) = param_1 + 0xe;
  param_1[0xe] = param_2;
  param_1[0xf] = 0x40000000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}

// ===== stbrp_setup_allow_out_of_mem @ 000743f0 =====
/* stbrp_setup_allow_out_of_mem(stbrp_context*, int) */

void stbrp_setup_allow_out_of_mem(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
    if (param_1[5] != 0) {
      iVar1 = (*param_1 + param_1[5] + -1) / param_1[5];
    }
    param_1[2] = iVar1;
  }
  else {
    param_1[2] = 1;
  }
  return;
}

// ===== stbtt__oversample_shift @ 00074450 =====
/* stbtt__oversample_shift(int) */

float stbtt__oversample_shift(int param_1)

{
  undefined4 local_4;
  
  if (param_1 == 0) {
    local_4 = 0.0;
  }
  else {
    local_4 = (float)-(param_1 + -1) / ((float)param_1 * 2.0);
  }
  return local_4;
}

// ===== stbtt_GetGlyphHMetrics @ 000744ac =====
/* stbtt_GetGlyphHMetrics(stbtt_fontinfo const*, int, int*, int*) */

void stbtt_GetGlyphHMetrics(long param_1,int param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = ttUSHORT((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x24) + 0x22));
  if (param_2 < (int)(uVar1 & 0xffff)) {
    if (param_3 != (int *)0x0) {
      iVar2 = ttSHORT((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x28) +
                              (long)(param_2 * 4)));
      *param_3 = iVar2;
    }
    if (param_4 != (int *)0x0) {
      iVar2 = ttSHORT((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x28) +
                               (long)(param_2 * 4) + 2));
      *param_4 = iVar2;
    }
  }
  else {
    if (param_3 != (int *)0x0) {
      iVar2 = ttSHORT((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x28) +
                              (long)(int)(((uVar1 & 0xffff) - 1) * 4)));
      *param_3 = iVar2;
    }
    if (param_4 != (int *)0x0) {
      iVar2 = ttSHORT((byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x28) +
                               (long)(int)((uVar1 & 0xffff) * 4) +
                              (long)(int)((param_2 - (uVar1 & 0xffff)) * 2)));
      *param_4 = iVar2;
    }
  }
  return;
}

// ===== stbtt_GetGlyphBitmapBox @ 00074630 =====
/* stbtt_GetGlyphBitmapBox(stbtt_fontinfo const*, int, float, float, int*, int*, int*, int*) */

void stbtt_GetGlyphBitmapBox
               (float param_1,float param_2,long param_3,int param_4,int *param_5,int *param_6,
               int *param_7,int *param_8)

{
  stbtt_GetGlyphBitmapBoxSubpixel
            (param_1,param_2,0.0,0.0,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}

// ===== stbtt_MakeGlyphBitmapSubpixel @ 00074694 =====
/* stbtt_MakeGlyphBitmapSubpixel(stbtt_fontinfo const*, unsigned char*, int, int, int, float, float,
   float, float, int) */

void stbtt_MakeGlyphBitmapSubpixel
               (float param_1,float param_2,float param_3,float param_4,undefined8 *param_5,
               undefined8 param_6,int param_7,int param_8,undefined4 param_9,int param_10)

{
  int local_70;
  int local_6c;
  undefined4 local_68;
  undefined8 local_60;
  int local_54;
  long local_50;
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined8 local_20;
  undefined8 *local_18;
  
  local_40 = param_10;
  local_3c = param_4;
  local_38 = param_3;
  local_34 = param_2;
  local_30 = param_1;
  local_2c = param_9;
  local_28 = param_8;
  local_24 = param_7;
  local_20 = param_6;
  local_18 = param_5;
  local_54 = stbtt_GetGlyphShape((long)param_5,param_10,&local_50);
  stbtt_GetGlyphBitmapBoxSubpixel
            (local_30,local_34,local_38,local_3c,(long)local_18,local_40,&local_44,&local_48,
             (int *)0x0,(int *)0x0);
  local_60 = local_20;
  local_70 = local_24;
  local_6c = local_28;
  local_68 = local_2c;
  if ((local_24 != 0) && (local_28 != 0)) {
    stbtt_Rasterize(0.35,local_30,local_34,local_38,local_3c,&local_70,local_50,local_54,local_44,
                    local_48,1,*local_18);
  }
  ImGui::MemFree(local_50);
  return;
}

// ===== stbtt__h_prefilter @ 00074798 =====
/* stbtt__h_prefilter(unsigned char*, int, int, int, unsigned int) */

void stbtt__h_prefilter(long param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined1 uVar2;
  uint local_48;
  uint local_44;
  int local_40;
  long local_28;
  byte local_20 [8];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  iVar1 = param_2 - param_5;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  local_40 = 0;
  local_28 = param_1;
  do {
    if (param_3 <= local_40) {
      if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
        ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
      }
      return;
    }
    _bzero(local_20,(ulong)param_5);
    local_48 = 0;
    if (param_5 == 2) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)*(byte *)(local_28 + (int)local_44) - (uint)local_20[(int)(local_44 & 7)])
        ;
        local_20[local_44 + 2 & 7] = *(byte *)(local_28 + (int)local_44);
        *(char *)(local_28 + (int)local_44) = (char)(local_48 / 2);
      }
    }
    else if (param_5 == 3) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)*(byte *)(local_28 + (int)local_44) - (uint)local_20[(int)(local_44 & 7)])
        ;
        local_20[local_44 + 3 & 7] = *(byte *)(local_28 + (int)local_44);
        *(char *)(local_28 + (int)local_44) = (char)(local_48 / 3);
      }
    }
    else if (param_5 == 4) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)*(byte *)(local_28 + (int)local_44) - (uint)local_20[(int)(local_44 & 7)])
        ;
        local_20[local_44 + 4 & 7] = *(byte *)(local_28 + (int)local_44);
        *(char *)(local_28 + (int)local_44) = (char)(local_48 / 4);
      }
    }
    else if (param_5 == 5) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)*(byte *)(local_28 + (int)local_44) - (uint)local_20[(int)(local_44 & 7)])
        ;
        local_20[local_44 + 5 & 7] = *(byte *)(local_28 + (int)local_44);
        *(char *)(local_28 + (int)local_44) = (char)(local_48 / 5);
      }
    }
    else {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)*(byte *)(local_28 + (int)local_44) - (uint)local_20[(int)(local_44 & 7)])
        ;
        local_20[local_44 + param_5 & 7] = *(byte *)(local_28 + (int)local_44);
        uVar2 = 0;
        if (param_5 != 0) {
          uVar2 = (undefined1)(local_48 / param_5);
        }
        *(undefined1 *)(local_28 + (int)local_44) = uVar2;
      }
    }
    for (; (int)local_44 < param_2; local_44 = local_44 + 1) {
      if (*(char *)(local_28 + (int)local_44) != '\0') {
        ___assert_rtn("stbtt__h_prefilter","imstb_truetype.h",0xfe9,"pixels[i] == 0");
      }
      local_48 = local_48 - local_20[(int)(local_44 & 7)];
      uVar2 = 0;
      if (param_5 != 0) {
        uVar2 = (undefined1)(local_48 / param_5);
      }
      *(undefined1 *)(local_28 + (int)local_44) = uVar2;
    }
    local_28 = local_28 + param_4;
    local_40 = local_40 + 1;
  } while( true );
}

// ===== stbtt__v_prefilter @ 00074c74 =====
/* stbtt__v_prefilter(unsigned char*, int, int, int, unsigned int) */

void stbtt__v_prefilter(long param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined1 uVar2;
  uint local_48;
  uint local_44;
  int local_40;
  long local_28;
  byte local_20 [8];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  iVar1 = param_3 - param_5;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  local_40 = 0;
  local_28 = param_1;
  do {
    if (param_2 <= local_40) {
      if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
        ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
      }
      return;
    }
    _bzero(local_20,(ulong)param_5);
    local_48 = 0;
    if (param_5 == 2) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)*(byte *)(local_28 + (int)(local_44 * param_4)) -
                   (uint)local_20[(int)(local_44 & 7)]);
        local_20[local_44 + 2 & 7] = *(byte *)(local_28 + (int)(local_44 * param_4));
        *(char *)(local_28 + (int)(local_44 * param_4)) = (char)(local_48 / 2);
      }
    }
    else if (param_5 == 3) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)*(byte *)(local_28 + (int)(local_44 * param_4)) -
                   (uint)local_20[(int)(local_44 & 7)]);
        local_20[local_44 + 3 & 7] = *(byte *)(local_28 + (int)(local_44 * param_4));
        *(char *)(local_28 + (int)(local_44 * param_4)) = (char)(local_48 / 3);
      }
    }
    else if (param_5 == 4) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)*(byte *)(local_28 + (int)(local_44 * param_4)) -
                   (uint)local_20[(int)(local_44 & 7)]);
        local_20[local_44 + 4 & 7] = *(byte *)(local_28 + (int)(local_44 * param_4));
        *(char *)(local_28 + (int)(local_44 * param_4)) = (char)(local_48 / 4);
      }
    }
    else if (param_5 == 5) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)*(byte *)(local_28 + (int)(local_44 * param_4)) -
                   (uint)local_20[(int)(local_44 & 7)]);
        local_20[local_44 + 5 & 7] = *(byte *)(local_28 + (int)(local_44 * param_4));
        *(char *)(local_28 + (int)(local_44 * param_4)) = (char)(local_48 / 5);
      }
    }
    else {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)*(byte *)(local_28 + (int)(local_44 * param_4)) -
                   (uint)local_20[(int)(local_44 & 7)]);
        local_20[local_44 + param_5 & 7] = *(byte *)(local_28 + (int)(local_44 * param_4));
        uVar2 = 0;
        if (param_5 != 0) {
          uVar2 = (undefined1)(local_48 / param_5);
        }
        *(undefined1 *)(local_28 + (int)(local_44 * param_4)) = uVar2;
      }
    }
    for (; (int)local_44 < param_3; local_44 = local_44 + 1) {
      if (*(char *)(local_28 + (int)(local_44 * param_4)) != '\0') {
        ___assert_rtn("stbtt__v_prefilter","imstb_truetype.h",0x1027,
                      "pixels[i*stride_in_bytes] == 0");
      }
      local_48 = local_48 - local_20[(int)(local_44 & 7)];
      uVar2 = 0;
      if (param_5 != 0) {
        uVar2 = (undefined1)(local_48 / param_5);
      }
      *(undefined1 *)(local_28 + (int)(local_44 * param_4)) = uVar2;
    }
    local_28 = local_28 + 1;
    local_40 = local_40 + 1;
  } while( true );
}

// ===== stbtt_GetGlyphShape @ 000751d4 =====
/* stbtt_GetGlyphShape(stbtt_fontinfo const*, int, stbtt_vertex**) */

int stbtt_GetGlyphShape(long param_1,int param_2,long *param_3)

{
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    local_14 = stbtt__GetGlyphShapeTT(param_1,param_2,param_3);
  }
  else {
    local_14 = stbtt__GetGlyphShapeT2(param_1,param_2,param_3);
  }
  return local_14;
}

// ===== stbtt_Rasterize @ 0007523c =====
/* stbtt_Rasterize(stbtt__bitmap*, float, stbtt_vertex*, int, float, float, float, float, int, int,
   int, void*) */

void stbtt_Rasterize(float param_1,float param_2,float param_3,float param_4,float param_5,
                    int *param_6,long param_7,int param_8,int param_9,int param_10,int param_11,
                    undefined8 param_12)

{
  long lVar1;
  float local_6c;
  long local_60;
  int local_58;
  float local_54;
  undefined8 local_50;
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  long local_28;
  float local_1c;
  int *local_18;
  
  local_6c = param_2;
  if (param_3 < param_2) {
    local_6c = param_3;
  }
  local_54 = local_6c;
  local_58 = 0;
  local_60 = 0;
  local_50 = param_12;
  local_48 = param_11;
  local_44 = param_10;
  local_40 = param_9;
  local_3c = param_5;
  local_38 = param_4;
  local_34 = param_3;
  local_30 = param_2;
  local_2c = param_8;
  local_28 = param_7;
  local_1c = param_1;
  local_18 = param_6;
  lVar1 = stbtt_FlattenCurves(param_1 / local_6c,param_7,param_8,&local_60,&local_58,param_12);
  if (lVar1 != 0) {
    stbtt__rasterize(local_30,local_34,local_38,local_3c,local_18,lVar1,local_60,local_58,local_40,
                     local_44,local_48,local_50);
    ImGui::MemFree(local_60);
    ImGui::MemFree(lVar1);
  }
  return;
}

// ===== stbtt__GetGlyphShapeTT @ 0007533c =====
/* stbtt__GetGlyphShapeTT(stbtt_fontinfo const*, int, stbtt_vertex**) */

int stbtt__GetGlyphShapeTT(long param_1,int param_2,long *param_3)

{
  byte *pbVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  int local_130;
  int local_12c;
  void *local_100;
  int local_f4;
  int local_f0;
  ushort local_ec;
  ushort local_ea;
  byte *local_e8;
  uint local_e0;
  ushort local_dc;
  ushort local_da;
  byte *local_d8;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  uint local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  byte local_8a;
  byte local_89;
  int local_88;
  int local_84;
  void *local_80;
  long local_78;
  long local_70;
  short local_62;
  long *local_60;
  int local_54;
  long local_50;
  int local_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_78 = *(long *)(param_1 + 8);
  local_80 = (void *)0x0;
  local_84 = 0;
  local_60 = param_3;
  local_54 = param_2;
  local_50 = param_1;
  local_88 = stbtt__GetGlyfOffset(param_1,param_2);
  *local_60 = 0;
  if (local_88 < 0) {
    local_44 = 0;
  }
  else {
    iVar5 = ttSHORT((byte *)(local_78 + local_88));
    local_62 = (short)iVar5;
    if (local_62 < 1) {
      if (local_62 < 0) {
        local_e8 = (byte *)(local_78 + local_88 + 10);
        local_84 = 0;
        local_80 = (void *)0x0;
        local_e0 = 1;
        while (local_e0 != 0) {
          local_f0 = 0;
          local_100 = (void *)0x0;
          fStack_34 = 1.0;
          fStack_38 = 0.0;
          fStack_3c = 0.0;
          local_40 = 1.0;
          fStack_2c = 0.0;
          local_30 = 0.0;
          iVar5 = ttSHORT(local_e8);
          local_ea = (ushort)iVar5;
          local_e8 = local_e8 + 2;
          iVar5 = ttSHORT(local_e8);
          local_ec = (ushort)iVar5;
          pbVar1 = local_e8 + 2;
          if ((local_ea >> 1 & 1) == 0) {
            local_e8 = pbVar1;
            ___assert_rtn("stbtt__GetGlyphShapeTT","imstb_truetype.h",0x733,"0");
          }
          if ((local_ea & 1) == 0) {
            local_30 = (float)(int)(char)*pbVar1;
            iVar5 = (int)(char)local_e8[3];
            local_e8 = local_e8 + 4;
          }
          else {
            local_e8 = pbVar1;
            iVar5 = ttSHORT(pbVar1);
            local_30 = (float)iVar5;
            local_e8 = local_e8 + 2;
            iVar5 = ttSHORT(local_e8);
            local_e8 = local_e8 + 2;
          }
          fStack_2c = (float)iVar5;
          if ((local_ea >> 3 & 1) == 0) {
            if ((local_ea >> 6 & 1) == 0) {
              if ((local_ea >> 7 & 1) != 0) {
                iVar5 = ttSHORT(local_e8);
                local_40 = (float)iVar5 / 16384.0;
                local_e8 = local_e8 + 2;
                iVar5 = ttSHORT(local_e8);
                fStack_3c = (float)iVar5 / 16384.0;
                local_e8 = local_e8 + 2;
                iVar5 = ttSHORT(local_e8);
                fStack_38 = (float)iVar5 / 16384.0;
                local_e8 = local_e8 + 2;
                iVar5 = ttSHORT(local_e8);
                fStack_34 = (float)iVar5 / 16384.0;
                local_e8 = local_e8 + 2;
              }
            }
            else {
              iVar5 = ttSHORT(local_e8);
              local_40 = (float)iVar5 / 16384.0;
              local_e8 = local_e8 + 2;
              fStack_38 = 0.0;
              fStack_3c = 0.0;
              iVar5 = ttSHORT(local_e8);
              fStack_34 = (float)iVar5 / 16384.0;
              local_e8 = local_e8 + 2;
            }
          }
          else {
            iVar5 = ttSHORT(local_e8);
            local_40 = (float)iVar5 / 16384.0;
            local_e8 = local_e8 + 2;
            fStack_38 = 0.0;
            fStack_3c = 0.0;
            fStack_34 = local_40;
          }
          fVar8 = SQRT(fStack_3c * fStack_3c + local_40 * local_40);
          fVar9 = SQRT(fStack_34 * fStack_34 + fStack_38 * fStack_38);
          local_f0 = stbtt_GetGlyphShape(local_50,(uint)local_ec,(long *)&local_100);
          if (0 < local_f0) {
            for (local_f4 = 0; local_f4 < local_f0; local_f4 = local_f4 + 1) {
              psVar2 = (short *)((long)local_100 + (long)local_f4 * 0xe);
              sVar3 = *psVar2;
              *psVar2 = (short)(int)(fVar8 * (fStack_38 * (float)(int)psVar2[1] +
                                              (float)(int)sVar3 * local_40 + local_30));
              psVar2[1] = (short)(int)(fVar9 * (fStack_34 * (float)(int)psVar2[1] +
                                                (float)(int)sVar3 * fStack_3c + fStack_2c));
              sVar3 = psVar2[2];
              psVar2[2] = (short)(int)(fVar8 * (fStack_38 * (float)(int)psVar2[3] +
                                                (float)(int)sVar3 * local_40 + local_30));
              psVar2[3] = (short)(int)(fVar9 * (fStack_34 * (float)(int)psVar2[3] +
                                                (float)(int)sVar3 * fStack_3c + fStack_2c));
            }
            pvVar6 = (void *)ImGui::MemAlloc((long)(local_84 + local_f0) * 0xe);
            if (pvVar6 == (void *)0x0) {
              if (local_80 != (void *)0x0) {
                ImGui::MemFree((long)local_80);
              }
              if (local_100 != (void *)0x0) {
                ImGui::MemFree((long)local_100);
              }
              local_44 = 0;
              goto LAB_000761fc;
            }
            if ((0 < local_84) && (local_80 != (void *)0x0)) {
              _memcpy(pvVar6,local_80,(long)local_84 * 0xe);
            }
            _memcpy((void *)((long)pvVar6 + (long)local_84 * 0xe),local_100,(long)local_f0 * 0xe);
            if (local_80 != (void *)0x0) {
              ImGui::MemFree((long)local_80);
            }
            local_80 = pvVar6;
            ImGui::MemFree((long)local_100);
            local_84 = local_84 + local_f0;
          }
          local_e0 = local_ea & 0x20;
        }
      }
    }
    else {
      local_89 = 0;
      local_98 = 0;
      local_a8 = 0;
      local_b0 = 0;
      local_70 = local_78 + local_88 + 10;
      local_90 = ttUSHORT((byte *)(local_78 + local_88 + 10 + (long)((int)local_62 << 1)));
      local_d8 = (byte *)(local_78 + local_88 + (long)((int)local_62 << 1) + 0xc + (long)local_90);
      local_a0 = ttUSHORT((byte *)(local_70 + ((int)local_62 << 1) + -2));
      local_a0 = local_a0 + 1;
      local_9c = local_a0 + local_62 * 2;
      local_80 = (void *)ImGui::MemAlloc((long)local_9c * 0xe);
      if (local_80 == (void *)0x0) {
        local_44 = 0;
        goto LAB_000761fc;
      }
      local_a4 = 0;
      local_8a = 0;
      local_ac = local_9c - local_a0;
      for (local_94 = 0; local_94 < local_a0; local_94 = local_94 + 1) {
        if (local_8a == 0) {
          local_89 = *local_d8;
          pbVar1 = local_d8 + 1;
          if ((local_89 >> 3 & 1) != 0) {
            local_8a = local_d8[1];
            pbVar1 = local_d8 + 2;
          }
        }
        else {
          local_8a = local_8a - 1;
          pbVar1 = local_d8;
        }
        local_d8 = pbVar1;
        *(byte *)((long)local_80 + (long)(local_ac + local_94) * 0xe + 0xc) = local_89;
      }
      local_b4 = 0;
      for (local_94 = 0; local_94 < local_a0; local_94 = local_94 + 1) {
        local_89 = *(byte *)((long)local_80 + (long)(local_ac + local_94) * 0xe + 0xc);
        if ((local_89 >> 1 & 1) == 0) {
          if ((local_89 >> 4 & 1) == 0) {
            local_b4 = local_b4 + (short)((ushort)local_d8[1] + (ushort)*local_d8 * 0x100);
            local_d8 = local_d8 + 2;
          }
        }
        else {
          local_da = (ushort)*local_d8;
          if ((local_89 >> 4 & 1) == 0) {
            local_12c = -(int)(short)local_da;
          }
          else {
            local_12c = (int)(short)local_da;
          }
          local_b4 = local_b4 + local_12c;
          local_d8 = local_d8 + 1;
        }
        *(short *)((long)local_80 + (long)(local_ac + local_94) * 0xe) = (short)local_b4;
      }
      local_b8 = 0;
      for (local_94 = 0; local_94 < local_a0; local_94 = local_94 + 1) {
        local_89 = *(byte *)((long)local_80 + (long)(local_ac + local_94) * 0xe + 0xc);
        if ((local_89 >> 2 & 1) == 0) {
          if ((local_89 >> 5 & 1) == 0) {
            local_b8 = local_b8 + (short)((ushort)local_d8[1] + (ushort)*local_d8 * 0x100);
            local_d8 = local_d8 + 2;
          }
        }
        else {
          local_dc = (ushort)*local_d8;
          if ((local_89 >> 5 & 1) == 0) {
            local_130 = -(int)(short)local_dc;
          }
          else {
            local_130 = (int)(short)local_dc;
          }
          local_b8 = local_b8 + local_130;
          local_d8 = local_d8 + 1;
        }
        *(short *)((long)local_80 + (long)(local_ac + local_94) * 0xe + 2) = (short)local_b8;
      }
      local_84 = 0;
      local_d0 = 0;
      local_cc = 0;
      local_c0 = 0;
      local_bc = 0;
      local_c8 = 0;
      local_c4 = 0;
      local_94 = 0;
      while( true ) {
        if (local_a0 <= local_94) break;
        local_89 = *(byte *)((long)local_80 + (long)(local_ac + local_94) * 0xe + 0xc);
        sVar4 = *(short *)((long)local_80 + (long)(local_ac + local_94) * 0xe);
        local_b4 = (int)sVar4;
        sVar3 = *(short *)((long)local_80 + (long)(local_ac + local_94) * 0xe + 2);
        local_b8 = (int)sVar3;
        if (local_a4 == local_94) {
          if (local_94 != 0) {
            local_84 = stbtt__close_shape((long)local_80,local_84,local_a8,local_b0,(short)local_c4,
                                          (short)local_c8,local_cc,local_d0,
                                          CONCAT44(local_c0,local_bc));
          }
          local_b0 = (uint)((local_89 & 1) == 0);
          if (local_b0 == 0) {
            local_c4 = local_b4;
            local_c8 = local_b8;
          }
          else {
            local_cc = local_b4;
            local_d0 = local_b8;
            if ((*(byte *)((long)local_80 + (long)(local_ac + local_94 + 1) * 0xe + 0xc) & 1) == 0)
            {
              local_c4 = local_b4 +
                         *(short *)((long)local_80 + (long)(local_ac + local_94 + 1) * 0xe) >> 1;
              local_c8 = local_b8 +
                         *(short *)((long)local_80 + (long)(local_ac + local_94 + 1) * 0xe + 2) >> 1
              ;
            }
            else {
              local_c4 = (int)*(short *)((long)local_80 + (long)(local_ac + local_94 + 1) * 0xe);
              local_c8 = (int)*(short *)((long)local_80 + (long)(local_ac + local_94 + 1) * 0xe + 2)
              ;
              local_94 = local_94 + 1;
            }
          }
          lVar7 = (long)local_84;
          local_84 = local_84 + 1;
          stbtt_setvertex((undefined2 *)((long)local_80 + lVar7 * 0xe),1,(short)local_c4,
                          (short)local_c8,0,0);
          local_a8 = 0;
          local_a4 = ttUSHORT((byte *)(local_70 + (local_98 << 1)));
          local_a4 = local_a4 + 1;
          local_98 = local_98 + 1;
        }
        else if ((local_89 & 1) == 0) {
          if (local_a8 != 0) {
            lVar7 = (long)local_84;
            local_84 = local_84 + 1;
            stbtt_setvertex((undefined2 *)((long)local_80 + lVar7 * 0xe),3,
                            (short)(local_bc + local_b4 >> 1),(short)(local_c0 + local_b8 >> 1),
                            (short)local_bc,(short)local_c0);
          }
          local_bc = local_b4;
          local_c0 = local_b8;
          local_a8 = 1;
        }
        else {
          if (local_a8 == 0) {
            lVar7 = (long)local_84;
            local_84 = local_84 + 1;
            stbtt_setvertex((undefined2 *)((long)local_80 + lVar7 * 0xe),2,sVar4,sVar3,0,0);
          }
          else {
            lVar7 = (long)local_84;
            local_84 = local_84 + 1;
            stbtt_setvertex((undefined2 *)((long)local_80 + lVar7 * 0xe),3,sVar4,sVar3,
                            (short)local_bc,(short)local_c0);
          }
          local_a8 = 0;
        }
        local_94 = local_94 + 1;
      }
      local_84 = stbtt__close_shape((long)local_80,local_84,local_a8,local_b0,(short)local_c4,
                                    (short)local_c8,local_cc,local_d0,CONCAT44(local_c0,local_bc));
    }
    *local_60 = (long)local_80;
    local_44 = local_84;
  }
LAB_000761fc:
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return local_44;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== stbtt__GetGlyphShapeT2 @ 00076238 =====
/* stbtt__GetGlyphShapeT2(stbtt_fontinfo const*, int, stbtt_vertex**) */

int stbtt__GetGlyphShapeT2(long param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  int aiStack_a0 [10];
  undefined8 local_78;
  int local_70;
  int local_68 [12];
  int local_38;
  undefined8 *local_30;
  int local_24;
  long local_20;
  
  local_30 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  _memset(local_68,0,0x38);
  local_68[0] = 1;
  _memset(aiStack_a0,0,0x38);
  iVar1 = stbtt__run_charstring(local_20,local_24,local_68);
  if (iVar1 != 0) {
    uVar2 = ImGui::MemAlloc((long)local_38 * 0xe);
    *local_30 = uVar2;
    local_78 = *local_30;
    iVar1 = stbtt__run_charstring(local_20,local_24,aiStack_a0);
    if (iVar1 != 0) {
      if (local_70 == local_38) {
        return local_70;
      }
      ___assert_rtn("stbtt__GetGlyphShapeT2","imstb_truetype.h",0x8eb,
                    "output_ctx.num_vertices == count_ctx.num_vertices");
    }
  }
  *local_30 = 0;
  return 0;
}

// ===== stbtt__close_shape @ 00076348 =====
/* stbtt__close_shape(stbtt_vertex*, int, int, int, int, int, int, int, int, int) */

int stbtt__close_shape(long param_1,int param_2,int param_3,int param_4,undefined2 param_5,
                      undefined2 param_6,int param_7,int param_8,undefined8 param_9)

{
  undefined2 uVar1;
  undefined4 local_1c;
  
  uVar1 = (undefined2)((ulong)param_9 >> 0x20);
  local_1c = param_2;
  if (param_4 == 0) {
    if (param_3 == 0) {
      stbtt_setvertex((undefined2 *)(param_1 + (long)param_2 * 0xe),2,param_5,param_6,0,0);
    }
    else {
      stbtt_setvertex((undefined2 *)(param_1 + (long)param_2 * 0xe),3,param_5,param_6,(short)param_9
                      ,uVar1);
    }
  }
  else {
    if (param_3 != 0) {
      local_1c = param_2 + 1;
      stbtt_setvertex((undefined2 *)(param_1 + (long)param_2 * 0xe),3,
                      (short)((int)param_9 + param_7 >> 1),(short)(param_9._4_4_ + param_8 >> 1),
                      (short)param_9,uVar1);
    }
    stbtt_setvertex((undefined2 *)(param_1 + (long)local_1c * 0xe),3,param_5,param_6,(short)param_7,
                    (short)param_8);
  }
  local_1c = local_1c + 1;
  return local_1c;
}

