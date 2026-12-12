// ===== stbrp__skyline_find_best_pos @ 000799cc =====

/* stbrp__skyline_find_best_pos(stbrp_context*, int, int) */

undefined1  [16] stbrp__skyline_find_best_pos(stbrp_context *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  stbrp_context *local_60;
  int *local_58;
  stbrp_node *local_50;
  stbrp_context *local_48;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  stbrp_context *local_28;
  int local_20;
  int iStack_1c;
  stbrp_context *local_18;
  
  local_34 = 0x40000000;
  local_3c = 0x40000000;
  local_60 = (stbrp_context *)0x0;
  iVar2 = *(int *)(param_1 + 8);
  local_2c = 0;
  if (iVar2 != 0) {
    local_2c = (param_2 + *(int *)(param_1 + 8) + -1) / iVar2;
  }
  local_2c = local_2c * iVar2;
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = local_2c / iVar2;
  }
  local_30 = param_3;
  local_28 = param_1;
  if (local_2c != iVar3 * iVar2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbrp__skyline_find_best_pos","imstb_rectpack.h",0x164,"width % c->align == 0");
  }
  if ((*(int *)param_1 < local_2c) || (*(int *)(param_1 + 4) < param_3)) {
    local_18 = (stbrp_context *)0x0;
    iStack_1c = 0;
    local_20 = 0;
  }
  else {
    local_48 = param_1 + 0x18;
    for (local_50 = *(stbrp_node **)(param_1 + 0x18);
        *(int *)local_50 + local_2c <= *(int *)local_28; local_50 = *(stbrp_node **)(local_50 + 8))
    {
      local_64 = stbrp__skyline_find_min_y(local_28,local_50,*(int *)local_50,local_2c,&local_68);
      if (*(int *)(local_28 + 0x10) == 0) {
        if (local_64 < local_3c) {
          local_60 = local_48;
          local_3c = local_64;
        }
      }
      else if ((local_64 + local_30 <= *(int *)(local_28 + 4)) &&
              ((local_64 < local_3c || ((local_64 == local_3c && (local_68 < local_34)))))) {
        local_34 = local_68;
        local_60 = local_48;
        local_3c = local_64;
      }
      local_48 = (stbrp_context *)(local_50 + 8);
    }
    if (local_60 == (stbrp_context *)0x0) {
      local_78 = 0;
    }
    else {
      local_78 = **(int **)local_60;
    }
    local_38 = local_78;
    if (*(int *)(local_28 + 0x10) == 1) {
      local_50 = *(stbrp_node **)(local_28 + 0x18);
      local_48 = local_28 + 0x18;
      for (local_58 = *(int **)(local_28 + 0x18); *local_58 < local_2c;
          local_58 = *(int **)(local_58 + 2)) {
      }
      for (; local_58 != (int *)0x0; local_58 = *(int **)(local_58 + 2)) {
        local_6c = *local_58 - local_2c;
        if (local_6c < 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbrp__skyline_find_best_pos","imstb_rectpack.h",0x1a4,"xpos >= 0");
        }
        for (; **(int **)(local_50 + 8) <= local_6c; local_50 = *(stbrp_node **)(local_50 + 8)) {
          local_48 = (stbrp_context *)(local_50 + 8);
        }
        bVar1 = false;
        if (local_6c < **(int **)(local_50 + 8)) {
          bVar1 = *(int *)local_50 <= local_6c;
        }
        if (!bVar1) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbrp__skyline_find_best_pos","imstb_rectpack.h",0x1aa,
                        "node->next->x > xpos && node->x <= xpos");
        }
        local_70 = stbrp__skyline_find_min_y(local_28,local_50,local_6c,local_2c,&local_74);
        if (((local_70 + local_30 <= *(int *)(local_28 + 4)) && (local_70 <= local_3c)) &&
           (((local_70 < local_3c || (local_74 < local_34)) ||
            ((local_74 == local_34 && (local_6c < local_38)))))) {
          local_38 = local_6c;
          local_34 = local_74;
          local_60 = local_48;
          local_3c = local_70;
        }
      }
    }
    local_18 = local_60;
    local_20 = local_38;
    iStack_1c = local_3c;
  }
  auVar4._4_4_ = iStack_1c;
  auVar4._0_4_ = local_20;
  auVar4._8_8_ = local_18;
  return auVar4;
}


// ===== stbrp__skyline_find_min_y @ 00079eac =====

/* stbrp__skyline_find_min_y(stbrp_context*, stbrp_node*, int, int, int*) */

int stbrp__skyline_find_min_y
              (stbrp_context *param_1,stbrp_node *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  stbrp_node *local_38;
  
  if (param_3 < *(int *)param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbrp__skyline_find_min_y","imstb_rectpack.h",299,"first->x <= x0");
  }
  if (param_3 < **(int **)(param_2 + 8)) {
    if (*(int *)param_2 <= param_3) {
      local_40 = 0;
      local_48 = 0;
      local_44 = 0;
      for (local_38 = param_2; *(int *)local_38 < param_3 + param_4;
          local_38 = *(stbrp_node **)(local_38 + 8)) {
        if (local_40 < *(int *)(local_38 + 4)) {
          iVar1 = local_44 * (*(int *)(local_38 + 4) - local_40);
          local_40 = *(int *)(local_38 + 4);
          if (*(int *)local_38 < param_3) {
            local_4c = **(int **)(local_38 + 8) - param_3;
          }
          else {
            local_4c = **(int **)(local_38 + 8) - *(int *)local_38;
          }
        }
        else {
          local_4c = **(int **)(local_38 + 8) - *(int *)local_38;
          if (param_4 < local_4c + local_44) {
            local_4c = param_4 - local_44;
          }
          iVar1 = local_4c * (local_40 - *(int *)(local_38 + 4));
        }
        local_44 = local_44 + local_4c;
        local_48 = local_48 + iVar1;
      }
      *param_5 = local_48;
      return local_40;
    }
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbrp__skyline_find_min_y","imstb_rectpack.h",0x135,"node->x <= x0");
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("stbrp__skyline_find_min_y","imstb_rectpack.h",0x132,"node->next->x > x0");
}


// ===== ImFontGlyphRangesBuilder::SetBit @ 0007a13c =====

/* ImFontGlyphRangesBuilder::SetBit(unsigned long) */

void __thiscall ImFontGlyphRangesBuilder::SetBit(ImFontGlyphRangesBuilder *this,ulong param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)ImVector<unsigned_int>::operator[]((int)this);
  *puVar1 = *puVar1 | 1 << (param_1 & 0x1f);
  return;
}


// ===== ImVector<unsigned_int>::operator[] @ 0007a1a4 =====

/* ImVector<unsigned int>::operator[](int) const */

long __thiscall ImVector<unsigned_int>::operator[](ImVector<unsigned_int> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x786,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 4;
}


// ===== ImCharIsBlankA @ 0007a23c =====

/* ImCharIsBlankA(char) */

bool ImCharIsBlankA(char param_1)

{
  return param_1 == ' ' || param_1 == '\t';
}


// ===== stb_decompress_token @ 0007a280 =====

/* stb_decompress_token(unsigned char const*) */

uchar * stb_decompress_token(uchar *param_1)

{
  uchar *local_18;
  
  if (*param_1 < 0x20) {
    if (*param_1 < 0x18) {
      if (*param_1 < 0x10) {
        if (*param_1 < 8) {
          if (*param_1 == '\a') {
            stb__lit(param_1 + 3,(uint)param_1[2] + (uint)param_1[1] * 0x100 + 1);
            local_18 = param_1 + (int)((uint)param_1[2] + (uint)param_1[1] * 0x100 + 4);
          }
          else if (*param_1 == '\x06') {
            stb__match((uchar *)(stb__dout -
                                (int)((uint)param_1[3] + (uint)param_1[2] * 0x100 +
                                      (uint)param_1[1] * 0x10000 + 1)),param_1[4] + 1);
            local_18 = param_1 + 5;
          }
          else {
            local_18 = param_1;
            if (*param_1 == '\x04') {
              stb__match((uchar *)(stb__dout -
                                  (int)((uint)param_1[3] + (uint)param_1[2] * 0x100 +
                                        (uint)param_1[1] * 0x10000 + 1)),
                         (uint)param_1[5] + (uint)param_1[4] * 0x100 + 1);
              local_18 = param_1 + 6;
            }
          }
        }
        else {
          stb__lit(param_1 + 2,((uint)param_1[1] + (uint)*param_1 * 0x100) - 0x7ff);
          local_18 = param_1 + (int)((uint)param_1[1] + (uint)*param_1 * 0x100 + -0x7fd);
        }
      }
      else {
        stb__match((uchar *)(stb__dout -
                            (int)((uint)param_1[2] + (uint)param_1[1] * 0x100 +
                                  (uint)*param_1 * 0x10000 + -0xfffff)),
                   (uint)param_1[4] + (uint)param_1[3] * 0x100 + 1);
        local_18 = param_1 + 5;
      }
    }
    else {
      stb__match((uchar *)(stb__dout -
                          (int)((uint)param_1[2] + (uint)param_1[1] * 0x100 +
                                (uint)*param_1 * 0x10000 + -0x17ffff)),param_1[3] + 1);
      local_18 = param_1 + 4;
    }
  }
  else if (*param_1 < 0x80) {
    if (*param_1 < 0x40) {
      stb__lit(param_1 + 1,*param_1 - 0x1f);
      local_18 = param_1 + (int)(*param_1 - 0x1e);
    }
    else {
      stb__match((uchar *)(stb__dout - (int)((uint)param_1[1] + (uint)*param_1 * 0x100 + -0x3fff)),
                 param_1[2] + 1);
      local_18 = param_1 + 3;
    }
  }
  else {
    stb__match((uchar *)((stb__dout - (int)(uint)param_1[1]) + -1),*param_1 - 0x7f);
    local_18 = param_1 + 2;
  }
  return local_18;
}


// ===== stb_adler32 @ 0007a670 =====

/* stb_adler32(unsigned int, unsigned char*, unsigned int) */

int stb_adler32(uint param_1,uchar *param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined *local_40;
  undefined *local_38;
  ulong local_30;
  ulong local_28;
  uint local_14;
  byte *local_10;
  ushort local_4;
  
  local_4 = (ushort)param_1;
  local_28 = (ulong)local_4;
  local_30 = (ulong)(param_1 >> 0x10);
  local_38 = (undefined *)(ulong)(param_3 % 0x15b0);
  local_10 = param_2;
  for (local_14 = param_3; local_14 != 0; local_14 = local_14 - iVar8) {
    for (local_40 = (undefined *)0x0; local_40 + 7 < local_38; local_40 = local_40 + 8) {
      lVar1 = local_28 + *local_10;
      lVar2 = lVar1 + (ulong)local_10[1];
      lVar3 = lVar2 + (ulong)local_10[2];
      lVar4 = lVar3 + (ulong)local_10[3];
      lVar5 = lVar4 + (ulong)local_10[4];
      lVar6 = lVar5 + (ulong)local_10[5];
      lVar7 = lVar6 + (ulong)local_10[6];
      local_28 = lVar7 + (ulong)local_10[7];
      local_30 = local_30 + lVar1 + lVar2 + lVar3 + lVar4 + lVar5 + lVar6 + lVar7 + local_28;
      local_10 = local_10 + 8;
    }
    for (; local_40 < local_38; local_40 = local_40 + 1) {
      local_28 = local_28 + *local_10;
      local_30 = local_30 + local_28;
      local_10 = local_10 + 1;
    }
    local_28 = local_28 % 0xfff1;
    local_30 = local_30 % 0xfff1;
    iVar8 = (int)local_38;
    local_38 = &DAT_000015b0;
  }
  return (int)(local_30 << 0x10) + (int)local_28;
}


// ===== stb__match @ 0007a908 =====

/* stb__match(unsigned char const*, unsigned int) */

void stb__match(uchar *param_1,uint param_2)

{
  uchar *puVar1;
  uint local_1c;
  uchar *local_18;
  
  if (stb__dout + param_2 <= stb__barrier_out_e) {
    if (stb__barrier_out_e < stb__dout + param_2) {
      stb__dout = stb__dout + param_2;
    }
    else {
      local_1c = param_2;
      local_18 = param_1;
      if (param_1 < stb__barrier_out_b) {
        stb__dout = stb__barrier_out_e + 1;
      }
      else {
        while (local_1c != 0) {
          puVar1 = stb__dout + 1;
          *stb__dout = *local_18;
          stb__dout = puVar1;
          local_1c = local_1c - 1;
          local_18 = local_18 + 1;
        }
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("stb__match","imgui_draw.cpp",0x1008,"stb__dout + length <= stb__barrier_out_e");
}


// ===== stb__lit @ 0007aa24 =====

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* stb__lit(unsigned char const*, unsigned int) */

void stb__lit(uchar *param_1,uint param_2)

{
  if (stb__barrier_out_e < (long)stb__dout + (ulong)param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stb__lit","imgui_draw.cpp",0x1010,"stb__dout + length <= stb__barrier_out_e");
  }
  if (stb__barrier_out_e < (long)stb__dout + (ulong)param_2) {
    stb__dout = (void *)((long)stb__dout + (ulong)param_2);
  }
  else if (param_1 < stb__barrier_in_b) {
    stb__dout = (void *)(stb__barrier_out_e + 1);
  }
  else {
    _memcpy(stb__dout,param_1,(ulong)param_2);
    stb__dout = (void *)((long)stb__dout + (ulong)param_2);
  }
  return;
}


// ===== ImVector<ImDrawVert>::_grow_capacity @ 0007ab38 =====

/* ImVector<ImDrawVert>::_grow_capacity(int) const */

int __thiscall ImVector<ImDrawVert>::_grow_capacity(ImVector<ImDrawVert> *this,int param_1)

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


// ===== ImVector<ImVec4>::reserve @ 0007abc4 =====

/* ImVector<ImVec4>::reserve(int) */

void __thiscall ImVector<ImVec4>::reserve(ImVector<ImVec4> *this,int param_1)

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


// ===== ImVector<ImVec4>::_grow_capacity @ 0007ac64 =====

/* ImVector<ImVec4>::_grow_capacity(int) const */

int __thiscall ImVector<ImVec4>::_grow_capacity(ImVector<ImVec4> *this,int param_1)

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


// ===== ImVector<void*>::reserve @ 0007acf0 =====

/* ImVector<void*>::reserve(int) */

void __thiscall ImVector<void*>::reserve(ImVector<void*> *this,int param_1)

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


// ===== ImVector<void*>::_grow_capacity @ 0007ad90 =====

/* ImVector<void*>::_grow_capacity(int) const */

int __thiscall ImVector<void*>::_grow_capacity(ImVector<void*> *this,int param_1)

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


// ===== ImVector<ImDrawChannel>::_grow_capacity @ 0007ae1c =====

/* ImVector<ImDrawChannel>::_grow_capacity(int) const */

int __thiscall ImVector<ImDrawChannel>::_grow_capacity(ImVector<ImDrawChannel> *this,int param_1)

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


// ===== ImVector<ImFontAtlasCustomRect>::ImVector @ 0007aea8 =====

/* ImVector<ImFontAtlasCustomRect>::ImVector() */

void __thiscall ImVector<ImFontAtlasCustomRect>::ImVector(ImVector<ImFontAtlasCustomRect> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImFontConfig>::ImVector @ 0007aec8 =====

/* ImVector<ImFontConfig>::ImVector() */

void __thiscall ImVector<ImFontConfig>::ImVector(ImVector<ImFontConfig> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImFontAtlasCustomRect>::~ImVector @ 0007aee8 =====

/* ImVector<ImFontAtlasCustomRect>::~ImVector() */

ImVector<ImFontAtlasCustomRect> * __thiscall
ImVector<ImFontAtlasCustomRect>::~ImVector(ImVector<ImFontAtlasCustomRect> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImFontConfig>::~ImVector @ 0007af3c =====

/* ImVector<ImFontConfig>::~ImVector() */

ImVector<ImFontConfig> * __thiscall ImVector<ImFontConfig>::~ImVector(ImVector<ImFontConfig> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== IM_DELETE<ImFont> @ 0007af90 =====

/* void IM_DELETE<ImFont>(ImFont*) */

void IM_DELETE<ImFont>(ImFont *param_1)

{
  if (param_1 != (ImFont *)0x0) {
    ImFont::~ImFont(param_1);
    ImGui::MemFree(param_1);
  }
  return;
}


// ===== ImVector<ImFontConfig>::reserve @ 0007afcc =====

/* ImVector<ImFontConfig>::reserve(int) */

void __thiscall ImVector<ImFontConfig>::reserve(ImVector<ImFontConfig> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x90);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x90);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImFontConfig>::_grow_capacity @ 0007b074 =====

/* ImVector<ImFontConfig>::_grow_capacity(int) const */

int __thiscall ImVector<ImFontConfig>::_grow_capacity(ImVector<ImFontConfig> *this,int param_1)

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


// ===== ImVector<ImFontAtlasCustomRect>::reserve @ 0007b100 =====

/* ImVector<ImFontAtlasCustomRect>::reserve(int) */

void __thiscall
ImVector<ImFontAtlasCustomRect>::reserve(ImVector<ImFontAtlasCustomRect> *this,int param_1)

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


// ===== ImVector<ImFontAtlasCustomRect>::_grow_capacity @ 0007b1a0 =====

/* ImVector<ImFontAtlasCustomRect>::_grow_capacity(int) const */

int __thiscall
ImVector<ImFontAtlasCustomRect>::_grow_capacity(ImVector<ImFontAtlasCustomRect> *this,int param_1)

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


// ===== ImVector<stbrp_rect>::ImVector @ 0007b22c =====

/* ImVector<stbrp_rect>::ImVector() */

void __thiscall ImVector<stbrp_rect>::ImVector(ImVector<stbrp_rect> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<stbrp_rect>::~ImVector @ 0007b24c =====

/* ImVector<stbrp_rect>::~ImVector() */

ImVector<stbrp_rect> * __thiscall ImVector<stbrp_rect>::~ImVector(ImVector<stbrp_rect> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<stbrp_rect>::reserve @ 0007b2a0 =====

/* ImVector<stbrp_rect>::reserve(int) */

void __thiscall ImVector<stbrp_rect>::reserve(ImVector<stbrp_rect> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x18);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x18);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<stbrp_rect>::_grow_capacity @ 0007b348 =====

/* ImVector<stbrp_rect>::_grow_capacity(int) const */

int __thiscall ImVector<stbrp_rect>::_grow_capacity(ImVector<stbrp_rect> *this,int param_1)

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


// ===== ImVector<ImFontGlyph>::ImVector @ 0007b3d4 =====

/* ImVector<ImFontGlyph>::ImVector() */

void __thiscall ImVector<ImFontGlyph>::ImVector(ImVector<ImFontGlyph> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImFontGlyph>::~ImVector @ 0007b3f4 =====

/* ImVector<ImFontGlyph>::~ImVector() */

ImVector<ImFontGlyph> * __thiscall ImVector<ImFontGlyph>::~ImVector(ImVector<ImFontGlyph> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImFontGlyph>::reserve @ 0007b448 =====

/* ImVector<ImFontGlyph>::reserve(int) */

void __thiscall ImVector<ImFontGlyph>::reserve(ImVector<ImFontGlyph> *this,int param_1)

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


// ===== ImVector<ImFontGlyph>::_grow_capacity @ 0007b4f0 =====

/* ImVector<ImFontGlyph>::_grow_capacity(int) const */

int __thiscall ImVector<ImFontGlyph>::_grow_capacity(ImVector<ImFontGlyph> *this,int param_1)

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


// ===== ImGui::TableFindByID @ 0007b57c =====

/* ImGui::TableFindByID(unsigned int) */

void ImGui::TableFindByID(uint param_1)

{
  ImPool<ImGuiTable>::GetByKey((int)_GImGui + 0x4e08);
  return;
}


// ===== ImPool<ImGuiTable>::GetByKey @ 0007b5bc =====

/* ImPool<ImGuiTable>::GetByKey(unsigned int) */

undefined8 __thiscall ImPool<ImGuiTable>::GetByKey(ImPool<ImGuiTable> *this,uint param_1)

{
  int iVar1;
  undefined8 local_30;
  
  iVar1 = ImGuiStorage::GetInt((ImGuiStorage *)(this + 0x10),param_1,-1);
  if (iVar1 == -1) {
    local_30 = 0;
  }
  else {
    local_30 = ImVector<ImGuiTable>::operator[]((int)this);
  }
  return local_30;
}


// ===== ImGui::BeginTable @ 0007b62c =====

/* ImGui::BeginTable(char const*, int, int, ImVec2 const&, float) */

void ImGui::BeginTable(char *param_1,int param_2,int param_3,ImVec2 *param_4,float param_5)

{
  uint uVar1;
  ImVec2 *in_x5;
  
  uVar1 = GetID(param_1);
  BeginTableEx((ImGui *)param_1,(char *)(ulong)uVar1,param_2,param_3,(int)param_4,in_x5,param_5);
  return;
}


// ===== ImGui::BeginTableEx @ 0007b680 =====

/* ImGui::BeginTableEx(char const*, unsigned int, int, int, ImVec2 const&, float) */

undefined1 __thiscall
ImGui::BeginTableEx(ImGui *this,char *param_1,uint param_2,int param_3,int param_4,ImVec2 *param_5,
                   float param_6)

{
  int iVar1;
  ImVec2 *pIVar2;
  ImGuiTableInstanceData *pIVar3;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  undefined4 uVar7;
  ImGui *extraout_x0;
  ImGui *extraout_x0_00;
  ImGui *pIVar8;
  ulong uVar9;
  float *pfVar10;
  undefined2 *puVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  double dVar16;
  float in_s1;
  float fVar17;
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
  void *local_1e8;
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
  ImVec2 local_194;
  int local_18c;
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
  ImVec2 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  ImVec2 local_80;
  ImVec2 local_74;
  float local_6c;
  float local_68;
  byte local_61;
  ImGuiWindow *local_60;
  long local_58;
  float local_4c;
  ImVec2 *local_48;
  uint local_3c;
  uint local_38;
  uint local_34;
  ImGui *local_30;
  undefined1 local_21;
  
  local_48 = (ImVec2 *)(ulong)(uint)param_4;
  local_34 = (uint)param_1;
  local_58 = _GImGui;
  local_4c = param_6;
  local_3c = param_3;
  local_38 = param_2;
  local_30 = this;
  local_60 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_60[0xc3] & 1) == 0) {
    if ((int)local_38 < 1 || 0x1ff < (int)local_38) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginTableEx","imgui_tables.cpp",0x13c,
                    "columns_count > 0 && columns_count < 512");
    }
    if (((local_3c >> 0x18 & 1) != 0) && (local_4c < 0.0)) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginTableEx","imgui_tables.cpp",0x13e,"inner_width >= 0.0f");
    }
    local_61 = (local_3c & 0x3000000) != 0;
    local_6c = (float)GetContentRegionAvail();
    local_80 = *local_48;
    local_68 = in_s1;
    fVar13 = ImMax<float>(local_6c,1.0);
    if ((local_61 & 1) == 0) {
      local_284 = 0.0;
      pIVar8 = extraout_x0;
    }
    else {
      local_284 = ImMax<float>(local_68,1.0);
      pIVar8 = extraout_x0_00;
    }
    fVar17 = local_80.field1_0x4;
    local_74.field0_0x0 = (float)CalcItemSize(pIVar8,local_80,fVar13,local_284);
    pIVar2 = (ImVec2 *)(local_60 + 0x110);
    local_74.field1_0x4 = fVar17;
    local_98.field0_0x0 = (float)operator+((ImVec2 *)(local_60 + 0x110),&local_74);
    local_98.field1_0x4 = fVar17;
    ImRect::ImRect((ImRect *)&local_90,pIVar2,&local_98);
    local_99 = true;
    if ((char)local_60[0xdc] < '\x01') {
      local_99 = '\0' < (char)local_60[0xdd];
    }
    if ((((local_61 & 1) == 0) || (uVar9 = IsClippedEx((ImRect *)&local_90,0), (uVar9 & 1) == 0)) ||
       ((local_99 & 1) != 0)) {
      if (*(uint *)(local_58 + 0x4df0) == local_34) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf000,0x7b8e8);
        (*pcVar4)();
      }
      local_a8 = (ImGuiTable *)ImPool<ImGuiTable>::GetOrAddByKey((int)local_58 + 0x4e08);
      local_ac = *(uint *)(local_a8 + 4);
      local_b0 = ImPool<ImGuiTable>::GetIndex((ImGuiTable *)(local_58 + 0x4e08));
      iVar1 = *(int *)(local_58 + 0x4df4) + 1;
      *(int *)(local_58 + 0x4df4) = iVar1;
      if (*(int *)(local_58 + 0x4df8) < iVar1) {
        iVar1 = (int)local_58;
        uVar6 = *(uint *)(local_58 + 0x4df4);
        ImGuiTableTempData::ImGuiTableTempData(aIStack_128);
        ImVector<ImGuiTableTempData>::resize(iVar1 + 0x4df8,(ImGuiTableTempData *)(ulong)uVar6);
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
      *(ImVec2 *)(local_140 + 3) = *local_48;
      *(short *)(local_a8 + 0x78) = (short)local_2b4;
      if (local_2b4 < 1) {
        local_14c = local_34;
      }
      else {
        if (*(uint *)(local_a8 + 0x6c) != local_38) {
                    /* WARNING: Subroutine does not return */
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
        uVar6 = GetIDWithSeed("##Instances",(char *)0x0,local_34);
        local_14c = GetIDWithSeed(iVar1,uVar6);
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
        ImVec2::ImVec2(&local_178,3.4028235e+38,3.4028235e+38);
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
          ImVec2::ImVec2(&IStack_180,local_2d0,local_2d8);
          SetNextWindowContentSize(&IStack_180);
        }
        if ((local_ac & 0x3000000) == 0) {
          local_2d8 = 0.0;
          ImVec2::ImVec2(&IStack_188,0.0,0.0);
          SetNextWindowScroll(&IStack_188);
        }
        pIVar8 = local_30;
        uVar6 = local_14c;
        local_18c = 0x800;
        if ((local_3c & 0x1000000) == 0) {
          local_18c = 0;
        }
        local_194.field0_0x0 = (float)ImRect::GetSize();
        local_194.field1_0x4 = local_2d8;
        BeginChildEx((char *)pIVar8,uVar6,&local_194,0,local_18c);
        *(undefined8 *)(local_a8 + 0x188) = *(undefined8 *)(local_58 + 0x4008);
        uVar15 = *(undefined8 *)(*(long *)(local_a8 + 0x188) + 0x228);
        *(undefined8 *)(local_a8 + 0x118) = *(undefined8 *)(*(long *)(local_a8 + 0x188) + 0x230);
        *(undefined8 *)(local_a8 + 0x110) = uVar15;
        local_1a4 = ImGuiWindow::Rect();
        *(ulong *)(local_a8 + 0xf8) = CONCAT44(local_284,fVar13);
        *(ulong *)(local_a8 + 0xf0) = CONCAT44(local_2d8,local_1a4);
        uVar15 = *(undefined8 *)(*(long *)(local_a8 + 0x188) + 0x208);
        *(undefined8 *)(local_a8 + 0x108) = *(undefined8 *)(*(long *)(local_a8 + 0x188) + 0x210);
        *(undefined8 *)(local_a8 + 0x100) = uVar15;
        bVar5 = false;
        if ((*(float *)(*(long *)(local_a8 + 0x188) + 0x58) == 0.0) &&
           (bVar5 = false, *(float *)(*(long *)(local_a8 + 0x188) + 0x5c) == 0.0)) {
          bVar5 = *(float *)(*(long *)(local_a8 + 0x188) + 100) == 0.0;
        }
        fStack_1a0 = local_2d8;
        fStack_19c = fVar13;
        fStack_198 = local_284;
        if (!bVar5) {
                    /* WARNING: Subroutine does not return */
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
      uVar15 = *(undefined8 *)(local_1b0 + 0x248);
      *(undefined8 *)(local_a8 + 0x168) = *(undefined8 *)(local_1b0 + 0x250);
      *(undefined8 *)(local_a8 + 0x160) = uVar15;
      local_a8[0x249] = (ImGuiTable)((byte)local_1b0[0xc3] & 1);
      uVar15 = *(undefined8 *)(local_1b0 + 0x228);
      *(undefined8 *)(local_140 + 0xe) = *(undefined8 *)(local_1b0 + 0x230);
      *(undefined8 *)(local_140 + 0xc) = uVar15;
      uVar15 = *(undefined8 *)(local_1b0 + 0x238);
      *(undefined8 *)(local_140 + 0x12) = *(undefined8 *)(local_1b0 + 0x240);
      *(undefined8 *)(local_140 + 0x10) = uVar15;
      local_140[0x1a] = *(int *)(local_60 + 0x158);
      *(undefined8 *)(local_140 + 0x14) = *(undefined8 *)(local_1b0 + 0x140);
      *(undefined8 *)(local_140 + 0x16) = *(undefined8 *)(local_1b0 + 0x138);
      *(undefined8 *)(local_140 + 0x18) = *(undefined8 *)(local_1b0 + 0x128);
      local_140[0x1b] = *(int *)(local_60 + 0x1cc);
      local_140[0x1c] = *(int *)(local_60 + 0x1d8);
      ImVec2::ImVec2(&local_1b8,0.0,0.0);
      *(ImVec2 *)(local_1b0 + 0x138) = local_1b8;
      *(undefined8 *)(local_1b0 + 0x140) = *(undefined8 *)(local_1b0 + 0x138);
      if (local_1b0 != local_60) {
        if ((local_3c >> 10 & 1) != 0) {
          fVar13 = ImMin<float>(*(float *)(local_a8 + 0x160) + 1.0,*(float *)(local_a8 + 0x168));
          *(float *)(local_a8 + 0x160) = fVar13;
        }
        if ((local_3c >> 8 & 1) != 0) {
          fVar13 = ImMin<float>(*(float *)(local_a8 + 0x164) + 1.0,*(float *)(local_a8 + 0x16c));
          *(float *)(local_a8 + 0x164) = fVar13;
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
      uVar15 = *(undefined8 *)local_320;
      *(undefined8 *)(local_a8 + 0x128) = *(undefined8 *)(local_320 + 8);
      *(undefined8 *)(local_a8 + 0x120) = uVar15;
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
      uVar7 = GetColorU32(0x2b,1.0);
      *(undefined4 *)(local_a8 + 0xa4) = uVar7;
      uVar7 = GetColorU32(0x2c,1.0);
      *(undefined4 *)(local_a8 + 0xa8) = uVar7;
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
      dVar16 = *(double *)(&DAT_00003f58 + local_58);
      pfVar10 = (float *)ImVector<float>::operator[]((int)local_58 + 0x4e30);
      *pfVar10 = (float)dVar16;
      local_140[1] = (int)(float)*(double *)(&DAT_00003f58 + local_58);
      local_a8[0x248] = (ImGuiTable)0x0;
      local_1e0 = 0;
      local_1e8 = (void *)0x0;
      local_1ec = ImSpan<ImGuiTableColumn>::size();
      if ((local_1ec != 0) && (local_1ec != local_38)) {
        local_1e0 = *(long *)(local_a8 + 0x18);
        local_1e8 = *(void **)(local_a8 + 8);
        *(undefined8 *)(local_a8 + 8) = 0;
      }
      if (*(long *)(local_a8 + 8) == 0) {
        TableBeginInitMemory(local_a8,local_38);
        local_a8[0x23d] = (ImGuiTable)0x1;
        local_a8[0x238] = (ImGuiTable)0x1;
      }
      if (((byte)local_a8[0x240] & 1) != 0) {
        TableResetSettings(local_a8);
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
          puVar11 = (undefined2 *)ImSpan<short>::operator[]((int)local_a8 + 0x28);
          *puVar11 = (short)iVar1;
          *(short *)((long)local_1f8 + 0x52) = (short)iVar1;
        }
      }
      if (local_1e8 != (void *)0x0) {
        MemFree(local_1e8);
      }
      if (((byte)local_a8[0x23d] & 1) != 0) {
        TableLoadSettings(local_a8);
      }
      fVar13 = *(float *)(&DAT_00003d40 + local_58);
      if ((*(float *)(local_a8 + 0xe4) != 0.0) && (*(float *)(local_a8 + 0xe4) != fVar13)) {
        fVar17 = *(float *)(local_a8 + 0xe4);
        for (local_278 = 0; local_278 < (int)local_38; local_278 = local_278 + 1) {
          lVar12 = ImSpan<ImGuiTableColumn>::operator[]((int)local_a8 + 0x18);
          fVar14 = *(float *)(lVar12 + 0x10);
          lVar12 = ImSpan<ImGuiTableColumn>::operator[]((int)local_a8 + 0x18);
          *(float *)(lVar12 + 0x10) = fVar14 * (fVar13 / fVar17);
        }
      }
      *(float *)(local_a8 + 0xe4) = fVar13;
      local_1b0[0xc3] = (ImGuiWindow)0x1;
      if (0 < *(int *)(local_a8 + 400)) {
        ImVector<char>::resize((int)local_a8 + 400);
      }
      TableBeginApplyRequests(local_a8);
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

float operator+(ImVec2 *param_1,ImVec2 *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 + param_2->field0_0x0,
                 param_1->field1_0x4 + param_2->field1_0x4);
  return local_18.field0_0x0;
}


// ===== ImGui::ItemSize @ 0007c964 =====

/* ImGui::ItemSize(ImRect const&, float) */

void __thiscall ImGui::ItemSize(ImGui *this,ImRect *param_1,float param_2)

{
  ImVec2 local_24;
  float local_1c;
  ImGui *local_18;
  
  local_1c = param_2;
  local_18 = this;
  local_24.field0_0x0 = (float)ImRect::GetSize();
  ItemSize(&local_24,local_1c);
  return;
}


// ===== ImPool<ImGuiTable>::GetOrAddByKey @ 0007c9a0 =====

/* ImPool<ImGuiTable>::GetOrAddByKey(unsigned int) */

undefined8 __thiscall ImPool<ImGuiTable>::GetOrAddByKey(ImPool<ImGuiTable> *this,uint param_1)

{
  int *piVar1;
  undefined8 local_18;
  
  piVar1 = (int *)ImGuiStorage::GetIntRef((ImGuiStorage *)(this + 0x10),param_1,-1);
  if (*piVar1 == -1) {
    *piVar1 = *(int *)(this + 0x20);
    local_18 = ImPool<ImGuiTable>::Add();
  }
  else {
    local_18 = ImVector<ImGuiTable>::operator[]((int)this);
  }
  return local_18;
}


// ===== ImPool<ImGuiTable>::GetIndex @ 0007ca28 =====

/* ImPool<ImGuiTable>::GetIndex(ImGuiTable const*) const */

long __thiscall ImPool<ImGuiTable>::GetIndex(ImPool<ImGuiTable> *this,ImGuiTable *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ImGuiTable **)(this + 8) <= param_1) {
    bVar1 = param_1 < (ImGuiTable *)(*(long *)(this + 8) + (long)*(int *)this * 0x250);
  }
  if (bVar1) {
    return ((long)param_1 - *(long *)(this + 8)) / 0x250;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("GetIndex","imgui_internal.h",0x2a5,"p >= Buf.Data && p < Buf.Data + Buf.Size");
}


// ===== ImVector<ImGuiTableTempData>::resize @ 0007cae4 =====

/* ImVector<ImGuiTableTempData>::resize(int, ImGuiTableTempData const&) */

void __thiscall
ImVector<ImGuiTableTempData>::resize
          (ImVector<ImGuiTableTempData> *this,int param_1,ImGuiTableTempData *param_2)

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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x78;
}


// ===== TableFixFlags @ 0007cc90 =====

/* TableFixFlags(int, ImGuiWindow*) */

uint TableFixFlags(int param_1,ImGuiWindow *param_2)

{
  bool bVar1;
  uint local_4;
  
  local_4 = param_1;
  if ((param_1 & 0xe000U) == 0) {
    bVar1 = true;
    if (((uint)param_1 >> 0x18 & 1) == 0) {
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
          (ImVector<ImGuiTableInstanceData> *this,ImGuiTableInstanceData *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiTableInstanceData>::_grow_capacity((int)this);
    ImVector<ImGuiTableInstanceData>::reserve((int)this);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x18);
  uVar2 = *(undefined8 *)param_1;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  *puVar1 = uVar2;
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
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

void ImGui::TableBeginInitMemory(ImGuiTable *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  uint local_64;
  ImSpanAllocator<6> aIStack_60 [64];
  int local_20;
  int local_1c;
  ImGuiTable *local_18;
  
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

void ImGui::TableResetSettings(ImGuiTable *param_1)

{
  param_1[0x23e] = (ImGuiTable)0x1;
  param_1[0x238] = (ImGuiTable)0x1;
  param_1[0x240] = (ImGuiTable)0x0;
  param_1[0x23d] = (ImGuiTable)0x0;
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui_internal.h",0x273,"p >= Data && p < DataEnd");
  }
  return uVar1;
}


// ===== ImGui::TableLoadSettings @ 0007d1b4 =====

/* ImGui::TableLoadSettings(ImGuiTable*) */

void ImGui::TableLoadSettings(ImGuiTable *param_1)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  long lVar5;
  undefined2 *puVar6;
  ulong local_60;
  int local_58;
  int local_54;
  int local_3c;
  ulong local_38;
  undefined4 *local_30;
  long local_28;
  
  lVar5 = _GImGui;
  param_1[0x23d] = (ImGuiTable)0x0;
  if ((*(uint *)(param_1 + 4) >> 4 & 1) == 0) {
    if (*(int *)(param_1 + 100) == -1) {
      local_28 = TableSettingsFindByID(*(uint *)param_1);
      if (local_28 == 0) {
        return;
      }
      if ((int)*(short *)(local_28 + 0xc) != *(int *)(param_1 + 0x6c)) {
        param_1[0x23e] = (ImGuiTable)0x1;
      }
      uVar4 = ImChunkStream<ImGuiTableSettings>::offset_from_ptr
                        ((ImGuiTableSettings *)(lVar5 + 0x5f60));
      *(undefined4 *)(param_1 + 100) = uVar4;
    }
    else {
      local_28 = TableGetBoundSettings(param_1);
    }
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(local_28 + 4);
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(local_28 + 8);
    local_30 = (undefined4 *)ImGuiTableSettings::GetColumnSettings();
    local_38 = 0;
    for (local_3c = 0; iVar2 = (int)param_1, local_3c < *(short *)(local_28 + 0xc);
        local_3c = local_3c + 1) {
      sVar1 = *(short *)(local_30 + 2);
      if ((-1 < sVar1) && ((int)sVar1 < *(int *)(param_1 + 0x6c))) {
        lVar5 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
        if ((*(uint *)(local_28 + 4) & 1) != 0) {
          if ((*(byte *)((long)local_30 + 0xe) >> 3 & 1) == 0) {
            *(undefined4 *)(lVar5 + 0x10) = *local_30;
          }
          else {
            *(undefined4 *)(lVar5 + 0x18) = *local_30;
          }
          *(undefined1 *)(lVar5 + 0x6b) = 0;
        }
        if ((*(uint *)(local_28 + 4) >> 1 & 1) == 0) {
          *(short *)(lVar5 + 0x52) = sVar1;
        }
        else {
          *(undefined2 *)(lVar5 + 0x52) = *(undefined2 *)((long)local_30 + 10);
        }
        local_38 = local_38 | 1L << ((long)*(short *)(lVar5 + 0x52) & 0x3fU);
        bVar3 = (*(byte *)((long)local_30 + 0xe) >> 2 & 1) != 0;
        *(bool *)(lVar5 + 100) = bVar3;
        *(bool *)(lVar5 + 99) = bVar3;
        *(undefined2 *)(lVar5 + 0x5a) = *(undefined2 *)(local_30 + 3);
        *(byte *)(lVar5 + 0x6d) =
             *(byte *)(lVar5 + 0x6d) & 0xfc | *(byte *)((long)local_30 + 0xe) & 3;
      }
      local_30 = local_30 + 4;
    }
    if (*(short *)(local_28 + 0xc) == 0x40) {
      local_60 = 0xffffffffffffffff;
    }
    else {
      local_60 = (1L << ((long)*(short *)(local_28 + 0xc) & 0x3fU)) - 1;
    }
    if (local_38 != local_60) {
      for (local_54 = 0; local_54 < *(int *)(param_1 + 0x6c); local_54 = local_54 + 1) {
        lVar5 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
        *(short *)(lVar5 + 0x52) = (short)local_54;
      }
    }
    for (local_58 = 0; local_58 < *(int *)(param_1 + 0x6c); local_58 = local_58 + 1) {
      ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
      puVar6 = (undefined2 *)ImSpan<short>::operator[](iVar2 + 0x28);
      *puVar6 = (short)local_58;
    }
  }
  return;
}


// ===== ImGui::TableBeginApplyRequests @ 0007d564 =====

/* ImGui::TableBeginApplyRequests(ImGuiTable*) */

void ImGui::TableBeginApplyRequests(ImGuiTable *param_1)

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
      TableSetColumnWidth((int)*(short *)(param_1 + 0x212),*(float *)(param_1 + 0xdc));
    }
    *(undefined2 *)(param_1 + 0x214) = *(undefined2 *)(param_1 + 0x212);
    *(undefined4 *)(param_1 + 0xdc) = 0x7f7fffff;
    *(undefined2 *)(param_1 + 0x212) = 0xffff;
    if (*(short *)(param_1 + 0x210) != -1) {
      sVar1 = *(short *)(param_1 + 0x210);
      lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
      TableSetColumnWidth((int)sVar1,*(float *)(lVar4 + 0x14));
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
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("TableBeginApplyRequests","imgui_tables.cpp",0x2a4,
                      "reorder_dir == -1 || reorder_dir == +1");
      }
      if ((*(uint *)(param_1 + 4) >> 1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("TableBeginApplyRequests","imgui_tables.cpp",0x2ae,
                      "dst_column->DisplayOrder == dst_order - reorder_dir");
      }
      for (local_40 = 0; local_40 < *(int *)(param_1 + 0x6c); local_40 = local_40 + 1) {
        ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
        puVar6 = (undefined2 *)ImSpan<short>::operator[](iVar3 + 0x28);
        *puVar6 = (short)local_40;
      }
      *(undefined2 *)(param_1 + 0x21a) = 0;
      param_1[0x23e] = (ImGuiTable)0x1;
    }
  }
  if (((byte)param_1[0x241] & 1) != 0) {
    for (local_44 = 0; local_44 < *(int *)(param_1 + 0x6c); local_44 = local_44 + 1) {
      lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar3 + 0x18);
      *(short *)(lVar4 + 0x52) = (short)local_44;
      puVar6 = (undefined2 *)ImSpan<short>::operator[](iVar3 + 0x28);
      *puVar6 = (short)local_44;
    }
    param_1[0x241] = (ImGuiTable)0x0;
    param_1[0x23e] = (ImGuiTable)0x1;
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
ImSpanAllocator<6>::Reserve(ImSpanAllocator<6> *this,int param_1,ulong param_2,int param_3)

{
  if (param_1 != *(int *)(this + 0xc) || 5 < param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Reserve","imgui_internal.h",0x28c,"n == CurrIdx && n < CHUNKS");
  }
  *(uint *)(this + 8) = *(int *)(this + 8) + param_3 + -1 & (param_3 - 1U ^ 0xffffffff);
  *(undefined4 *)(this + (long)param_1 * 4 + 0x10) = *(undefined4 *)(this + 8);
  *(int *)(this + (long)param_1 * 4 + 0x28) = (int)param_2;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  *(int *)(this + 8) = *(int *)(this + 8) + (int)param_2;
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

void __thiscall ImSpanAllocator<6>::SetArenaBasePtr(ImSpanAllocator<6> *this,void *param_1)

{
  *(void **)this = param_1;
  return;
}


// ===== ImSpanAllocator<6>::GetSpan<ImGuiTableColumn> @ 0007db6c =====

/* void ImSpanAllocator<6>::GetSpan<ImGuiTableColumn>(int, ImSpan<ImGuiTableColumn>*) */

void __thiscall
ImSpanAllocator<6>::GetSpan<ImGuiTableColumn>(ImSpanAllocator<6> *this,int param_1,ImSpan *param_2)

{
  ImGuiTableColumn *pIVar1;
  
  pIVar1 = (ImGuiTableColumn *)ImSpanAllocator<6>::GetSpanPtrBegin((int)this);
  ImSpanAllocator<6>::GetSpanPtrEnd((int)this);
  ImSpan<ImGuiTableColumn>::set((ImGuiTableColumn *)param_2,pIVar1);
  return;
}


// ===== ImSpanAllocator<6>::GetSpan<short> @ 0007dbcc =====

/* void ImSpanAllocator<6>::GetSpan<short>(int, ImSpan<short>*) */

void __thiscall
ImSpanAllocator<6>::GetSpan<short>(ImSpanAllocator<6> *this,int param_1,ImSpan *param_2)

{
  short *psVar1;
  
  psVar1 = (short *)ImSpanAllocator<6>::GetSpanPtrBegin((int)this);
  ImSpanAllocator<6>::GetSpanPtrEnd((int)this);
  ImSpan<short>::set((short *)param_2,psVar1);
  return;
}


// ===== ImSpanAllocator<6>::GetSpan<ImGuiTableCellData> @ 0007dc2c =====

/* void ImSpanAllocator<6>::GetSpan<ImGuiTableCellData>(int, ImSpan<ImGuiTableCellData>*) */

void __thiscall
ImSpanAllocator<6>::GetSpan<ImGuiTableCellData>
          (ImSpanAllocator<6> *this,int param_1,ImSpan *param_2)

{
  ImGuiTableCellData *pIVar1;
  
  pIVar1 = (ImGuiTableCellData *)ImSpanAllocator<6>::GetSpanPtrBegin((int)this);
  ImSpanAllocator<6>::GetSpanPtrEnd((int)this);
  ImSpan<ImGuiTableCellData>::set((ImGuiTableCellData *)param_2,pIVar1);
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetSpanPtrBegin","imgui_internal.h",0x28f,
                  "n >= 0 && n < CHUNKS && CurrIdx == CHUNKS");
  }
  return *(long *)this + (long)*(int *)(this + (long)param_1 * 4 + 0x10);
}


// ===== ImGui::TableSetColumnWidth @ 0007dd40 =====

/* ImGui::TableSetColumnWidth(int, float) */

void ImGui::TableSetColumnWidth(int param_1,float param_2)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  long lVar4;
  ImGuiTable *pIVar5;
  float fVar6;
  float fVar7;
  uint *local_68;
  uint *local_60;
  uint *local_48;
  
  pIVar5 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  bVar2 = false;
  if (pIVar5 != (ImGuiTable *)0x0) {
    bVar2 = ((byte)pIVar5[0x236] & 1) == 0;
  }
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetColumnWidth","imgui_tables.cpp",0x8a4,
                  "table != __null && table->IsLayoutLocked == false");
  }
  bVar2 = false;
  if (-1 < param_1) {
    bVar2 = param_1 < *(int *)(pIVar5 + 0x6c);
  }
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetColumnWidth","imgui_tables.cpp",0x8a5,
                  "column_n >= 0 && column_n < table->ColumnsCount");
  }
  iVar1 = (int)pIVar5;
  puVar3 = (uint *)ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
  if (*(float *)(pIVar5 + 0xb8) <= 0.0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetColumnWidth","imgui_tables.cpp",0x8ab,"table->MinColumnWidth > 0.0f");
  }
  fVar6 = *(float *)(pIVar5 + 0xb8);
  fVar7 = (float)TableGetMaxColumnWidth(pIVar5,param_1);
  fVar7 = ImMax<float>(fVar6,fVar7);
  fVar7 = ImClamp<float>(param_2,fVar6,fVar7);
  if (((float)puVar3[1] != fVar7) && ((float)puVar3[4] != fVar7)) {
    if ((short)puVar3[0x16] == -1) {
      local_60 = (uint *)0x0;
    }
    else {
      local_60 = (uint *)ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
    }
    local_48 = local_60;
    if (((*puVar3 >> 4 & 1) == 0) ||
       (((local_60 != (uint *)0x0 && (*(short *)(pIVar5 + 0x220) != -1)) &&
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
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("TableSetColumnWidth","imgui_tables.cpp",0x8e9,
                        "column_0_width > 0.0f && column_1_width > 0.0f");
        }
        puVar3[4] = (uint)fVar7;
        local_48[4] = (uint)fVar6;
        if (((*puVar3 | *local_48) >> 3 & 1) != 0) {
          TableUpdateColumnsWeightFromWidth(pIVar5);
        }
        pIVar5[0x23e] = (ImGuiTable)0x1;
      }
    }
    else {
      puVar3[4] = (uint)fVar7;
      pIVar5[0x23e] = (ImGuiTable)0x1;
    }
  }
  return;
}


// ===== ImGui::TableUpdateLayout @ 0007e11c =====

/* ImGui::TableUpdateLayout(ImGuiTable*) */

void ImGui::TableUpdateLayout(ImGuiTable *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  ImGuiTable IVar3;
  short sVar4;
  undefined2 uVar5;
  bool bVar6;
  bool bVar7;
  ImGuiTableColumn IVar8;
  bool bVar9;
  byte bVar10;
  short *psVar11;
  long lVar12;
  uint *puVar13;
  ulong uVar14;
  int iVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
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
  ImGuiTableColumn *local_60;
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableUpdateLayout","imgui_tables.cpp",0x301,"table->IsLayoutLocked == false");
  }
  local_34 = *(uint *)(param_1 + 4) & 0xe000;
  param_1[0x23f] = (ImGuiTable)0x1;
  *(undefined2 *)(param_1 + 0x202) = 0;
  ImBitArrayClearAllBits(*(uint **)(param_1 + 0x50),*(int *)(param_1 + 0x6c));
  ImBitArrayClearAllBits(*(uint **)(local_28 + 0x48),*(int *)(local_28 + 0x6c));
  *(undefined2 *)(local_28 + 0x21c) = 0xffff;
  fVar16 = ImMax<float>(1.0,*(float *)(&DAT_0000392c + local_30) * 1.0);
  *(float *)(local_28 + 0xb8) = fVar16;
  local_38 = 0;
  local_3c = 0;
  local_40 = -1;
  local_41 = 0;
  local_42 = 0;
  local_48 = 0.0;
  local_4c = 0.0;
  for (local_50 = 0; local_50 < *(int *)(local_28 + 0x6c); local_50 = local_50 + 1) {
    psVar11 = (short *)ImSpan<short>::operator[]((int)local_28 + 0x28);
    local_54 = (int)*psVar11;
    if (local_54 != local_50) {
      local_28[0x23f] = (ImGuiTable)0x0;
    }
    local_60 = (ImGuiTableColumn *)ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
    if (*(short *)(local_28 + 0x206) <= local_54) {
      TableSetupColumnFlags(local_28,local_60,0);
      *(undefined2 *)(local_60 + 0x50) = 0xffff;
      *(uint *)(local_60 + 0x30) = 0;
      *(uint *)(local_60 + 0x1c) = 0xbf800000;
    }
    if (((*(uint *)(local_28 + 4) >> 2 & 1) == 0) || ((*(uint *)local_60 >> 7 & 1) != 0)) {
      local_60[100] = (ImGuiTableColumn)0x1;
    }
    if (((byte)local_60[99] & 1) != ((byte)local_60[100] & 1)) {
      local_60[99] = (ImGuiTableColumn)((byte)local_60[100] & 1);
      local_28[0x23e] = (ImGuiTable)0x1;
    }
    IVar8 = (ImGuiTableColumn)0x0;
    if (((byte)local_60[99] & 1) != 0) {
      IVar8 = (ImGuiTableColumn)((*(uint *)local_60 & 1) == 0);
    }
    local_60[0x62] = IVar8;
    if ((*(short *)(local_60 + 0x5a) != -1) && (((byte)local_60[0x62] & 1) == 0)) {
      local_28[0x239] = (ImGuiTable)0x1;
    }
    if ((0 < *(short *)(local_60 + 0x5a)) && ((*(uint *)(local_28 + 4) >> 0x1a & 1) == 0)) {
      local_28[0x239] = (ImGuiTable)0x1;
    }
    if ((*(uint *)local_60 >> 4 & 1) == 0) {
      fVar16 = *(float *)(local_60 + 0x18);
    }
    else {
      fVar16 = *(float *)(local_60 + 0x10);
    }
    local_61 = fVar16 < 0.0;
    if ((bool)local_61) {
      local_60[0x6c] = (ImGuiTableColumn)0x7;
      local_60[0x6b] = (ImGuiTableColumn)0x7;
    }
    if (((byte)local_60[0x62] & 1) == 0) {
      *(undefined2 *)(local_60 + 0x54) = 0xffff;
    }
    else {
      *(short *)(local_60 + 0x56) = (short)local_40;
      *(undefined2 *)(local_60 + 0x58) = 0xffff;
      uVar5 = (undefined2)local_54;
      if (local_40 == -1) {
        *(undefined2 *)(local_28 + 0x21c) = uVar5;
      }
      else {
        lVar12 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
        *(undefined2 *)(lVar12 + 0x58) = uVar5;
      }
      sVar4 = *(short *)(local_28 + 0x202);
      *(short *)(local_28 + 0x202) = sVar4 + 1;
      *(short *)(local_60 + 0x54) = sVar4;
      ImBitArraySetBit(*(uint **)(local_28 + 0x50),local_54);
      ImBitArraySetBit(*(uint **)(local_28 + 0x48),(int)*(short *)(local_60 + 0x52));
      local_40 = local_54;
      if (*(short *)(local_60 + 0x52) < *(short *)(local_60 + 0x54)) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("TableUpdateLayout","imgui_tables.cpp",0x34b,
                      "column->IndexWithinEnabledSet <= column->DisplayOrder");
      }
      if (((byte)local_60[0x69] & 1) == 0) {
        uVar17 = TableGetColumnWidthAuto(local_28,local_60);
        *(uint *)(local_60 + 0x14) = uVar17;
      }
      local_62 = (*(uint *)local_60 & 0x20) == 0;
      if ((bool)local_62) {
        local_42 = 1;
      }
      if ((((*(uint *)local_60 >> 4 & 1) != 0) && (0.0 < *(float *)(local_60 + 0x1c))) &&
         (!(bool)local_62)) {
        *(uint *)(local_60 + 0x14) = *(uint *)(local_60 + 0x1c);
      }
      if (local_60[0x6b] != (ImGuiTableColumn)0x0) {
        local_41 = 1;
      }
      if ((*(uint *)local_60 >> 3 & 1) == 0) {
        local_4c = ImMax<float>(local_4c,*(float *)(local_60 + 0x14));
        local_38 = local_38 + 1;
      }
      else {
        local_48 = local_48 + *(float *)(local_60 + 0x14);
        local_3c = local_3c + 1;
      }
    }
  }
  if ((((*(uint *)(local_28 + 4) >> 3 & 1) != 0) && (*(short *)(local_28 + 0x200) == 0)) &&
     ((*(uint *)(local_28 + 4) >> 0x1b & 1) == 0)) {
    local_28[0x239] = (ImGuiTable)0x1;
  }
  *(short *)(local_28 + 0x21e) = (short)local_40;
  bVar7 = false;
  if (-1 < *(short *)(local_28 + 0x21c)) {
    bVar7 = -1 < *(short *)(local_28 + 0x21e);
  }
  if (bVar7) {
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
             (lVar12 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18),
             *(short *)((long)local_78 + 0x52) < *(short *)(lVar12 + 0x52))) {
            *(short *)(local_28 + 0x220) = (short)local_70;
          }
          if ((*(short *)(local_28 + 0x222) == -1) ||
             (lVar12 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18),
             *(short *)(lVar12 + 0x52) < *(short *)((long)local_78 + 0x52))) {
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
            fVar16 = ImMax<float>((float)local_78[4],*(float *)(local_28 + 0xb8) * 4.0);
            local_78[4] = (uint)fVar16;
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
          fVar16 = ImMax<float>(local_a0 * local_b4,*(float *)(local_28 + 0xb8));
          local_b0[4] = (uint)(float)(int)(fVar16 + 0.01);
          local_a4 = local_a4 - (float)local_b0[4];
        }
        if (((short)local_b0[0x16] == -1) && (*(short *)(local_28 + 0x220) != -1)) {
          *local_b0 = *local_b0 | 0x40000000;
        }
        fVar16 = ImMax<float>((float)local_b0[4],*(float *)(local_28 + 0xb8));
        uVar17 = ImTrunc(fVar16);
        local_b0[1] = uVar17;
        *(float *)(local_28 + 0xd0) = *(float *)(local_28 + 0xd0) + (float)local_b0[1];
      }
    }
    if ((1.0 <= local_a4) && ((*(uint *)(local_28 + 4) >> 0x13 & 1) == 0)) {
      local_b8 = *(uint *)(local_28 + 0x6c);
      while( true ) {
        local_b8 = local_b8 - 1;
        bVar7 = false;
        if ((0.0 < local_6c) && (bVar7 = false, 1.0 <= local_a4)) {
          bVar7 = -1 < (int)local_b8;
        }
        if (!bVar7) break;
        if ((*(uint *)(*(long *)(local_28 + 0x48) + (long)((int)local_b8 >> 5) * 4) &
            1 << (ulong)(local_b8 & 0x1f)) != 0) {
          iVar15 = (int)local_28;
          ImSpan<short>::operator[](iVar15 + 0x28);
          local_c0 = (uint *)ImSpan<ImGuiTableColumn>::operator[](iVar15 + 0x18);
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
    fVar16 = *(float *)(local_28 + 0xf0);
    fVar18 = *(float *)(local_28 + 0xf4);
    fVar19 = *(float *)(local_28 + 0xf8);
    fVar20 = ImMax<float>(*(float *)(local_28 + 0xfc),
                          *(float *)(local_28 + 0xf4) + *(float *)(local_c8 + 4));
    ImRect::ImRect(aIStack_d8,fVar16,fVar18,fVar19,fVar20);
    uVar2 = *(undefined4 *)(local_30 + 0x406c);
    *(undefined4 *)(local_30 + 0x406c) = 0;
    bVar10 = ItemHoverable(aIStack_d8,0,0);
    *(undefined4 *)(local_30 + 0x406c) = uVar2;
    local_e4 = *(float *)(local_30 + 0xe48);
    if (((0.0 < *(float *)(local_28 + 0xe8)) &&
        (*(float *)(local_28 + 0xf4) <= *(float *)(local_30 + 0xe4c))) &&
       (*(float *)(local_30 + 0xe4c) <= *(float *)(local_28 + 0xf4) + *(float *)(local_28 + 0xe8)))
    {
      fVar16 = (float)ImTrunc(((*(float *)(local_28 + 0xf4) + *(float *)(local_28 + 0xe8)) -
                              *(float *)(local_30 + 0xe4c)) * *(float *)(local_28 + 0xec));
      local_e4 = local_e4 + fVar16;
    }
    local_e8 = 0;
    bVar6 = false;
    bVar7 = 0 < *(short *)(local_28 + 0x22c);
    if (*(short *)(local_28 + 0x22c) < 1) {
      local_170 = (float)local_90;
    }
    else {
      local_170 = *(float *)(local_28 + 0xf0);
    }
    local_f0 = (local_170 + *(float *)(local_28 + 0xbc)) - *(float *)(local_28 + 0xc4);
    uVar21 = *(undefined8 *)(local_28 + 0x128);
    local_100 = *(ulong *)(local_28 + 0x120);
    ImBitArrayClearAllBits(*(uint **)(local_28 + 0x58),*(int *)(local_28 + 0x6c));
    local_104 = 0;
    do {
      if (*(int *)(local_28 + 0x6c) <= (int)local_104) {
        if (!bVar6) {
          lVar12 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
          *(undefined1 *)(lVar12 + 0x67) = 1;
          lVar12 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
          *(undefined1 *)(lVar12 + 0x68) = 0;
        }
        fVar16 = *(float *)(local_28 + 0x110);
        lVar12 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
        fVar16 = ImMax<float>(fVar16,*(float *)(lVar12 + 0x28));
        if ((((bVar10 & 1) != 0) && (*(short *)(local_28 + 0x20a) == -1)) && (fVar16 <= local_e4)) {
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
          *(float *)(local_28 + 0x118) = fVar16;
          *(float *)(local_28 + 0xf8) = fVar16;
          fVar16 = ImMin<float>(*(float *)(local_28 + 0x128),fVar16);
          *(float *)(local_28 + 0x128) = fVar16;
        }
        lVar12 = *(long *)(local_28 + 0x188);
        uVar21 = *(undefined8 *)(local_28 + 0x110);
        *(undefined8 *)(lVar12 + 0x240) = *(undefined8 *)(local_28 + 0x118);
        *(undefined8 *)(lVar12 + 0x238) = uVar21;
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
        fVar16 = ImClamp<float>(local_120 - *(float *)(&DAT_00003950 + local_30),
                                *(float *)(*(long *)(local_28 + 0x188) + 0x22c),
                                *(float *)(*(long *)(local_28 + 0x188) + 0x234));
        *(float *)(*(long *)(local_28 + 0x188) + 0x234) = fVar16;
        TableSetupDrawChannels(local_28);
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
           (uVar14 = TableBeginContextMenuPopup(local_28), (uVar14 & 1) != 0)) {
          TableDrawDefaultContextMenu(local_28,*(int *)(local_28 + 4));
          EndPopup();
        }
        if ((((byte)local_28[0x239] & 1) != 0) && ((*(uint *)(local_28 + 4) >> 3 & 1) != 0)) {
          TableSortSpecsBuild(local_28);
        }
        if (0 < *(short *)(local_28 + 0x22a)) {
          iVar15 = (int)local_28;
          ImSpan<short>::operator[](iVar15 + 0x28);
          lVar12 = ImSpan<ImGuiTableColumn>::operator[](iVar15 + 0x18);
          *(float *)(*(long *)(local_28 + 0x188) + 0x78) =
               *(float *)(lVar12 + 0xc) - *(float *)(local_28 + 0xf0);
        }
        if (0 < *(short *)(local_28 + 0x226)) {
          *(undefined4 *)(*(long *)(local_28 + 0x188) + 0x7c) = *(undefined4 *)(local_c8 + 0xc);
        }
        *(undefined4 *)(local_c8 + 0xc) = 0;
        lVar12 = *(long *)(local_28 + 0x188);
        if ((*(uint *)(local_28 + 4) >> 0x14 & 1) == 0) {
          ImDrawList::PushClipRect
                    (*(ImDrawList **)(lVar12 + 0x2a8),(ImVec2 *)(lVar12 + 0x248),
                     (ImVec2 *)(lVar12 + 0x250),false);
        }
        else {
          ImDrawListSplitter::SetCurrentChannel
                    (*(ImDrawListSplitter **)(local_28 + 0x1a0),*(ImDrawList **)(lVar12 + 0x2a8),2);
        }
        return;
      }
      psVar11 = (short *)ImSpan<short>::operator[]((int)local_28 + 0x28);
      sVar4 = *psVar11;
      iVar15 = (int)sVar4;
      puVar13 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
      *(bool *)((long)puVar13 + 0x6a) = 0 < *(short *)(local_28 + 0x228);
      if ((bVar7) && (*(short *)(local_28 + 0x22c) == local_e8)) {
        local_f0 = local_f0 + ((float)local_90 - *(float *)(local_28 + 0xf0));
        bVar7 = false;
      }
      *puVar13 = *puVar13 & 0xf0ffffff;
      if ((*(uint *)(*(long *)(local_28 + 0x48) + (long)((int)local_104 >> 5) * 4) &
          1 << (ulong)(local_104 & 0x1f)) == 0) {
        puVar13[10] = (uint)local_f0;
        puVar13[8] = (uint)local_f0;
        puVar13[0xd] = (uint)local_f0;
        puVar13[3] = (uint)local_f0;
        puVar13[2] = (uint)local_f0;
        puVar13[1] = 0;
        puVar13[9] = local_90._4_4_;
        puVar13[0xb] = 0x7f7fffff;
        ImRect::ClipWithFull((ImRect *)(puVar13 + 8));
        *(undefined1 *)((long)puVar13 + 0x67) = 0;
        *(undefined1 *)((long)puVar13 + 0x66) = 0;
        *(undefined1 *)((long)puVar13 + 0x65) = 0;
        *(undefined1 *)(puVar13 + 0x1a) = 1;
        puVar13[0xf] = 0x3f800000;
      }
      else {
        if ((((bVar10 & 1) != 0) && ((float)puVar13[8] <= local_e4)) &&
           (local_e4 < (float)puVar13[10])) {
          *(short *)(local_28 + 0x20a) = sVar4;
        }
        puVar13[2] = (uint)local_f0;
        fVar16 = (float)TableGetMaxColumnWidth(local_28,iVar15);
        fVar16 = ImMin<float>((float)puVar13[1],fVar16);
        puVar13[1] = (uint)fVar16;
        fVar16 = (float)puVar13[1];
        fVar18 = ImMin<float>((float)puVar13[4],*(float *)(local_28 + 0xb8));
        fVar16 = ImMax<float>(fVar16,fVar18);
        puVar13[1] = (uint)fVar16;
        puVar13[3] = (uint)(local_f0 + (float)puVar13[1] + *(float *)(local_28 + 0xc4) +
                            *(float *)(local_28 + 200) + *(float *)(local_28 + 0xc0) * 2.0);
        puVar13[0xd] = (uint)((float)puVar13[2] + *(float *)(local_28 + 0xc0) +
                             *(float *)(local_28 + 0xc4));
        puVar13[0xe] = (uint)(((float)puVar13[3] - *(float *)(local_28 + 0xc0)) -
                             *(float *)(local_28 + 200));
        uVar17 = ImTrunc((float)puVar13[1] * 0.65);
        puVar13[0xf] = uVar17;
        puVar13[8] = puVar13[2];
        puVar13[9] = local_90._4_4_;
        puVar13[10] = puVar13[3];
        puVar13[0xb] = 0x7f7fffff;
        ImRect::ClipWithFull((ImRect *)(puVar13 + 8));
        *(bool *)((long)puVar13 + 0x65) = (float)puVar13[8] < (float)puVar13[10];
        *(undefined1 *)((long)puVar13 + 0x66) = 1;
        bVar1 = *(byte *)((long)puVar13 + 0x65) & 1;
        if (bVar1 != 0) {
          ImBitArraySetBit(*(uint **)(local_28 + 0x58),iVar15);
        }
        bVar9 = true;
        if ((bVar1 == 0) && (bVar9 = true, *(char *)((long)puVar13 + 0x6b) == '\0')) {
          bVar9 = (char)puVar13[0x1b] != '\0';
        }
        *(bool *)((long)puVar13 + 0x67) = bVar9;
        IVar3 = (ImGuiTable)0x1;
        if ((*(byte *)((long)puVar13 + 0x62) & 1) != 0) {
          IVar3 = local_28[0x249];
        }
        *(byte *)(puVar13 + 0x1a) = (byte)IVar3 & 1;
        if (((puVar13[0x1a] & 1) != 0) && (bVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("TableUpdateLayout","imgui_tables.cpp",0x44a,"!is_visible");
        }
        if (((*(byte *)((long)puVar13 + 0x67) & 1) != 0) && ((puVar13[0x1a] & 1) == 0)) {
          bVar6 = true;
        }
        *puVar13 = *puVar13 | 0x1000000;
        if (bVar1 != 0) {
          *puVar13 = *puVar13 | 0x2000000;
        }
        if (*(short *)((long)puVar13 + 0x5a) != -1) {
          *puVar13 = *puVar13 | 0x4000000;
        }
        if (*(short *)(local_28 + 0x20a) == iVar15) {
          *puVar13 = *puVar13 | 0x8000000;
        }
        puVar13[0x11] = puVar13[0xd];
        puVar13[0x10] = puVar13[0xd];
        puVar13[0x13] = puVar13[0xd];
        puVar13[0x12] = puVar13[0xd];
        if (((byte)local_28[0x249] & 1) == 0) {
          *(char *)((long)puVar13 + 0x6b) = (char)((int)(uint)*(byte *)((long)puVar13 + 0x6b) >> 1);
          *(char *)(puVar13 + 0x1b) = (char)((int)(uint)(byte)puVar13[0x1b] >> 1);
        }
        if (local_e8 < *(short *)(local_28 + 0x22c)) {
          fStack_f8 = (float)uVar21;
          fVar16 = ImClamp<float>((float)puVar13[3] + 1.0,(float)local_100,fStack_f8);
          local_100 = (ulong)(uint)fVar16;
        }
        local_f0 = local_f0 +
                   (float)puVar13[1] + *(float *)(local_28 + 0xc4) + *(float *)(local_28 + 200) +
                   *(float *)(local_28 + 0xc0) * 2.0;
        local_e8 = local_e8 + 1;
      }
      local_104 = local_104 + 1;
    } while( true );
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("TableUpdateLayout","imgui_tables.cpp",0x369,
                "table->LeftMostEnabledColumn >= 0 && table->RightMostEnabledColumn >= 0");
}


// ===== ImBitArrayClearAllBits @ 0007fc34 =====

/* ImBitArrayClearAllBits(unsigned int*, int) */

void ImBitArrayClearAllBits(uint *param_1,int param_2)

{
  size_t sVar1;
  
  sVar1 = ImBitArrayGetStorageSizeInBytes(param_2);
  _bzero(param_1,sVar1);
  return;
}


// ===== TableSetupColumnFlags @ 0007fc70 =====

/* TableSetupColumnFlags(ImGuiTable*, ImGuiTableColumn*, int) */

void TableSetupColumnFlags(ImGuiTable *param_1,ImGuiTableColumn *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  ImGuiTableColumn local_38;
  uint local_30;
  uint local_28;
  
  if ((param_3 & 0x18U) == 0) {
    if (((*(uint *)(param_1 + 4) & 0xe000) == 0x2000) ||
       ((*(uint *)(param_1 + 4) & 0xe000) == 0x4000)) {
      local_28 = param_3 | 0x10;
    }
    else {
      local_28 = param_3 | 8;
    }
  }
  else {
    uVar3 = ImIsPowerOfTwo(param_3 & 0x18);
    local_28 = param_3;
    if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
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
    iVar2 = ImSpan<ImGuiTableColumn>::index_from_ptr((ImGuiTableColumn *)(param_1 + 0x18));
    uVar4 = 0x10000;
    if (iVar2 != 0) {
      uVar4 = 0x20000;
    }
    local_28 = local_28 | uVar4;
  }
  *(uint *)param_2 = local_28 | *(uint *)param_2 & 0xf000000;
  param_2[0x6e] = (ImGuiTableColumn)0x0;
  param_2[0x6d] = (ImGuiTableColumn)((byte)param_2[0x6d] & 0xf);
  param_2[0x6d] = (ImGuiTableColumn)((byte)param_2[0x6d] & 0xf3);
  if ((*(uint *)(param_1 + 4) >> 3 & 1) != 0) {
    local_30 = 0;
    bVar1 = 0;
    local_38 = (ImGuiTableColumn)0x0;
    if (((local_28 >> 0xe & 1) != 0) && ((local_28 >> 10 & 1) == 0)) {
      bVar1 = 2;
      local_38 = (ImGuiTableColumn)0x1;
      local_30 = 1;
    }
    if (((local_28 >> 0xf & 1) != 0) && ((local_28 >> 0xb & 1) == 0)) {
      bVar1 = bVar1 | 4;
      local_38 = (ImGuiTableColumn)((byte)local_38 | (byte)(2 << (ulong)(local_30 << 1)));
      local_30 = local_30 + 1;
    }
    if (((local_28 >> 0xe & 1) == 0) && ((local_28 >> 10 & 1) == 0)) {
      bVar1 = bVar1 | 2;
      local_38 = (ImGuiTableColumn)((byte)local_38 | (byte)(1 << (ulong)(local_30 << 1)));
      local_30 = local_30 + 1;
    }
    if (((local_28 >> 0xf & 1) == 0) && ((local_28 >> 0xb & 1) == 0)) {
      bVar1 = bVar1 | 4;
      local_38 = (ImGuiTableColumn)((byte)local_38 | (byte)(2 << (ulong)(local_30 << 1)));
      local_30 = local_30 + 1;
    }
    if (((*(uint *)(param_1 + 4) >> 0x1b & 1) != 0) || (local_30 == 0)) {
      bVar1 = bVar1 | 1;
      local_30 = local_30 + 1;
    }
    param_2[0x6e] = local_38;
    param_2[0x6d] = (ImGuiTableColumn)((byte)param_2[0x6d] & 0xf | bVar1 << 4);
    param_2[0x6d] = (ImGuiTableColumn)((byte)param_2[0x6d] & 0xf3 | (byte)((local_30 & 3) << 2));
    ImGui::TableFixColumnSortDirection(param_1,param_2);
  }
  return;
}


// ===== ImGui::TableGetColumnWidthAuto @ 00080000 =====

/* ImGui::TableGetColumnWidthAuto(ImGuiTable*, ImGuiTableColumn*) */

void ImGui::TableGetColumnWidthAuto(ImGuiTable *param_1,ImGuiTableColumn *param_2)

{
  float local_2c;
  
  local_2c = ImMax<float>(*(float *)(param_2 + 0x40),*(float *)(param_2 + 0x44));
  local_2c = local_2c - *(float *)(param_2 + 0x34);
  if ((*(uint *)param_2 >> 0xd & 1) == 0) {
    local_2c = ImMax<float>(local_2c,*(float *)(param_2 + 0x4c) - *(float *)(param_2 + 0x34));
  }
  if ((((*(uint *)param_2 >> 4 & 1) != 0) && (0.0 < *(float *)(param_2 + 0x1c))) &&
     (((*(uint *)(param_1 + 4) & 1) == 0 || ((*(uint *)param_2 >> 5 & 1) != 0)))) {
    local_2c = *(float *)(param_2 + 0x1c);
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

float ImGui::TableGetMaxColumnWidth(ImGuiTable *param_1,int param_2)

{
  long lVar1;
  float fVar2;
  float local_2c;
  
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

void ImGui::TableSetupDrawChannels(ImGuiTable *param_1)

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
             *(ImDrawList **)(*(long *)(param_1 + 0x188) + 0x2a8),iVar7);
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetupDrawChannels","imgui_tables.cpp",0x97f,
                  "table->BgClipRect.Min.y <= table->BgClipRect.Max.y");
  }
  return;
}


// ===== ImGui::TableUpdateBorders @ 0008066c =====

/* ImGui::TableUpdateBorders(ImGuiTable*) */

void ImGui::TableUpdateBorders(ImGuiTable *param_1)

{
  byte bVar1;
  short *psVar2;
  ulong uVar3;
  long lVar4;
  undefined4 local_7c;
  float local_6c;
  float local_68;
  bool local_62;
  bool local_61;
  ImRect aIStack_60 [16];
  uint local_50;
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
        psVar2 = (short *)ImSpan<short>::operator[]((int)local_18 + 0x28);
        local_40 = (int)*psVar2;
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
            ImRect::ImRect(aIStack_60,(float)local_48[3] - 4.0,local_30,(float)local_48[3] + 4.0,
                           local_4c);
            ItemAdd(aIStack_60,local_50,(ImRect *)0x0,8);
            local_61 = false;
            local_62 = false;
            bVar1 = ButtonBehavior(aIStack_60,local_50,&local_61,&local_62,0x40910);
            if (((bVar1 & 1) != 0) && (uVar3 = IsMouseDoubleClicked(0), (uVar3 & 1) != 0)) {
              TableSetColumnWidthAutoSingle(local_18,local_40);
              ClearActiveID();
              local_62 = false;
            }
            if ((local_62 & 1U) != 0) {
              if (*(short *)(local_18 + 0x214) == -1) {
                if (*(short *)(local_18 + 0x21e) == -1) {
                  local_7c = 0xff7fffff;
                }
                else {
                  lVar4 = ImSpan<ImGuiTableColumn>::operator[]((int)local_18 + 0x18);
                  local_7c = *(undefined4 *)(lVar4 + 0xc);
                }
                *(undefined4 *)(local_18 + 0xe0) = local_7c;
              }
              *(short *)(local_18 + 0x212) = (short)local_40;
              *(undefined2 *)(local_18 + 0x7a) = *(undefined2 *)(local_18 + 0x78);
            }
            if ((((local_61 & 1U) != 0) && (0.06 < *(float *)(local_20 + 0x4064))) ||
               ((local_62 & 1U) != 0)) {
              *(short *)(local_18 + 0x20c) = (short)local_40;
              SetMouseCursor(4);
            }
          }
        }
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("TableUpdateBorders","imgui_tables.cpp",0x4d2,
                "table->Flags & ImGuiTableFlags_Resizable");
}


// ===== ImGui::TableBeginContextMenuPopup @ 00080a38 =====

/* ImGui::TableBeginContextMenuPopup(ImGuiTable*) */

undefined1 ImGui::TableBeginContextMenuPopup(ImGuiTable *param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined1 local_11;
  
  if ((((byte)param_1[0x23b] & 1) == 0) ||
     (*(short *)(param_1 + 0x78) != *(short *)(param_1 + 0x7a))) {
    local_11 = 0;
  }
  else {
    uVar1 = ImHashStr("##ContextMenu",0,*(uint *)param_1);
    uVar2 = BeginPopupEx(uVar1,0x141);
    if ((uVar2 & 1) == 0) {
      param_1[0x23b] = (ImGuiTable)0x0;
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

void ImGui::TableDrawDefaultContextMenu(ImGuiTable *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  ulong uVar5;
  uint *puVar6;
  int iVar7;
  uint *local_78;
  int local_70;
  bool local_69;
  char *local_68;
  int local_54;
  char *local_50;
  
  if ((*(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3) & 1) != 0) {
    return;
  }
  bVar3 = false;
  if ((*(short *)(param_1 + 0x224) < 0) ||
     (*(int *)(param_1 + 0x6c) <= (int)*(short *)(param_1 + 0x224))) {
    local_70 = -1;
  }
  else {
    local_70 = (int)*(short *)(param_1 + 0x224);
  }
  if (local_70 == -1) {
    local_78 = (uint *)0x0;
  }
  else {
    local_78 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
  }
  if ((param_2 & 1U) == 0) goto LAB_00080ce8;
  if (local_78 != (uint *)0x0) {
    bVar1 = 0;
    if ((*local_78 >> 5 & 1) == 0) {
      bVar1 = *(byte *)((long)local_78 + 0x62);
    }
    pcVar4 = (char *)ImGui::LocalizeGetMsg();
    uVar5 = MenuItem(pcVar4,(char *)0x0,false,(bool)(bVar1 & 1));
    if ((uVar5 & 1) != 0) {
      TableSetColumnWidthAutoSingle(param_1,local_70);
    }
  }
  iVar7 = (int)*(short *)(param_1 + 0x204) - (int)*(short *)(param_1 + 0x202);
  if (iVar7 == 0) {
    iVar2 = (*(uint *)(param_1 + 4) & 0xe000) - 0x4000;
    iVar7 = 0;
    if (iVar2 == 0) goto LAB_00080c9c;
    local_50 = (char *)ImGui::LocalizeGetMsg(iVar2,2);
  }
  else {
LAB_00080c9c:
    local_50 = (char *)ImGui::LocalizeGetMsg(iVar7,3);
  }
  uVar5 = MenuItem(local_50,(char *)0x0,false,true);
  if ((uVar5 & 1) != 0) {
    TableSetColumnWidthAutoAll(param_1);
  }
  bVar3 = true;
LAB_00080ce8:
  if (((uint)param_2 >> 1 & 1) != 0) {
    pcVar4 = (char *)ImGui::LocalizeGetMsg(4);
    uVar5 = MenuItem(pcVar4,(char *)0x0,false,(bool)(((byte)param_1[0x23f] ^ 1) & 1));
    if ((uVar5 & 1) != 0) {
      param_1[0x241] = (ImGuiTable)0x1;
    }
    bVar3 = true;
  }
  if (((uint)param_2 >> 2 & 1) != 0) {
    if (bVar3) {
      Separator();
    }
    PushItemFlag(0x20,true);
    for (local_54 = 0; local_54 < *(int *)(param_1 + 0x6c); local_54 = local_54 + 1) {
      puVar6 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
      if ((*puVar6 & 1) == 0) {
        local_68 = (char *)TableGetColumnName(param_1,local_54);
        if ((local_68 == (char *)0x0) || (*local_68 == '\0')) {
          local_68 = "<Unknown>";
        }
        local_69 = (*puVar6 & 0x80) == 0;
        if (((*(byte *)((long)puVar6 + 99) & 1) != 0) && (*(short *)(param_1 + 0x202) < 2)) {
          local_69 = false;
        }
        uVar5 = MenuItem(local_68,(char *)0x0,(bool)(*(byte *)((long)puVar6 + 99) & 1),local_69);
        if ((uVar5 & 1) != 0) {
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

void ImGui::TableSortSpecsBuild(ImGuiTable *param_1)

{
  ImGuiTable *pIVar1;
  ImGuiTable IVar2;
  long lVar3;
  ImGuiTable *local_60;
  ImGuiTable *local_58;
  int local_2c;
  
  IVar2 = param_1[0x239];
  if (((byte)IVar2 & 1) != 0) {
    TableSortSpecsSanitize(param_1);
    ImVector<ImGuiTableColumnSortSpecs>::resize((int)param_1 + 0x1e0);
    param_1[0x1fc] = (ImGuiTable)0x1;
    param_1[0x239] = (ImGuiTable)0x0;
  }
  if (*(short *)(param_1 + 0x200) == 0) {
    local_58 = (ImGuiTable *)0x0;
  }
  else {
    if (*(short *)(param_1 + 0x200) == 1) {
      local_60 = param_1 + 0x1d0;
    }
    else {
      local_60 = *(ImGuiTable **)(param_1 + 0x1e8);
    }
    local_58 = local_60;
  }
  if ((((byte)IVar2 & 1) != 0) && (local_58 != (ImGuiTable *)0x0)) {
    for (local_2c = 0; local_2c < *(int *)(param_1 + 0x6c); local_2c = local_2c + 1) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
      if (*(short *)(lVar3 + 0x5a) != -1) {
        if (*(short *)(param_1 + 0x200) <= *(short *)(lVar3 + 0x5a)) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("TableSortSpecsBuild","imgui_tables.cpp",0xb62,
                        "column->SortOrder < table->SortSpecsCount");
        }
        pIVar1 = local_58 + (long)*(short *)(lVar3 + 0x5a) * 0xc;
        *(undefined4 *)pIVar1 = *(undefined4 *)(lVar3 + 0x30);
        *(short *)(pIVar1 + 4) = (short)local_2c;
        *(undefined2 *)(pIVar1 + 6) = *(undefined2 *)(lVar3 + 0x5a);
        pIVar1[8] = (ImGuiTable)(*(byte *)(lVar3 + 0x6d) & 3);
      }
    }
  }
  *(ImGuiTable **)(param_1 + 0x1f0) = local_58;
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableGetColumnResizeID","imgui_tables.cpp",0x6ac,
                  "column_n >= 0 && column_n < table->ColumnsCount");
  }
  iVar2 = ImGui::TableGetInstanceID(param_1,param_3);
  return iVar2 + 1 + param_2;
}


// ===== ImGui::TableSetColumnWidthAutoSingle @ 00081194 =====

/* ImGui::TableSetColumnWidthAutoSingle(ImGuiTable*, int) */

void ImGui::TableSetColumnWidthAutoSingle(ImGuiTable *param_1,int param_2)

{
  long lVar1;
  
  lVar1 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
  if ((*(byte *)(lVar1 + 0x62) & 1) != 0) {
    *(undefined1 *)(lVar1 + 0x6c) = 1;
    *(short *)(param_1 + 0x210) = (short)param_2;
  }
  return;
}


// ===== ImGui::EndTable @ 000811f8 =====

/* ImGui::EndTable() */

void ImGui::EndTable(void)

{
  bool bVar1;
  ImGuiTable IVar2;
  ulong uVar3;
  long lVar4;
  ImVec4 *pIVar5;
  int *piVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  undefined8 uVar10;
  undefined4 local_124;
  undefined8 local_120;
  long local_118;
  float local_108;
  float local_100;
  float local_e8;
  ImVec2 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  float local_bc;
  long local_b8;
  long local_b0;
  float local_a4;
  float local_a0;
  float local_9c;
  ImGuiTableColumn *local_98;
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
  ImGuiWindow *local_48;
  ImGuiWindow *local_40;
  uint local_34;
  ImGuiTable *local_30;
  long local_28;
  
  local_28 = _GImGui;
  local_30 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  if (local_30 == (ImGuiTable *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndTable","imgui_tables.cpp",0x510,
                  "table != __null && \"Only call EndTable() if BeginTable() returns true!\"");
  }
  if (((byte)local_30[0x236] & 1) == 0) {
    TableUpdateLayout(local_30);
  }
  local_34 = *(uint *)(local_30 + 4);
  local_40 = *(ImGuiWindow **)(local_30 + 0x188);
  local_48 = *(ImGuiWindow **)(local_30 + 0x180);
  local_50 = *(long *)(local_30 + 0x10);
  if (local_40 != *(ImGuiWindow **)(local_28 + 0x4008)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndTable","imgui_tables.cpp",0x51f,"inner_window == g.CurrentWindow");
  }
  bVar1 = true;
  if (local_48 != local_40) {
    bVar1 = local_48 == *(ImGuiWindow **)(local_40 + 0x378);
  }
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndTable","imgui_tables.cpp",0x520,
                  "outer_window == inner_window || outer_window == inner_window->ParentWindow");
  }
  if (((byte)local_30[0x237] & 1) != 0) {
    TableEndRow(local_30);
  }
  if (((((local_34 >> 5 & 1) != 0) && (*(short *)(local_30 + 0x20a) != -1)) &&
      (uVar3 = IsAnyItemHovered(), (uVar3 & 1) == 0)) &&
     (uVar3 = IsMouseReleased(1), (uVar3 & 1) != 0)) {
    TableOpenContextMenu((int)*(short *)(local_30 + 0x20a));
  }
  local_58 = (int *)ImGui::TableGetInstanceData(local_30,(int)*(short *)(local_30 + 0x78));
  *(undefined8 *)(local_40 + 0x140) = *(undefined8 *)(local_50 + 0x50);
  *(undefined8 *)(local_40 + 0x138) = *(undefined8 *)(local_50 + 0x58);
  *(undefined8 *)(local_40 + 0x128) = *(undefined8 *)(local_50 + 0x60);
  local_5c = *(float *)(local_30 + 0x80);
  if (*(float *)(local_30 + 0x80) != *(float *)(local_40 + 0x114)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndTable","imgui_tables.cpp",0x530,
                  "table->RowPosY2 == inner_window->DC.CursorPos.y");
  }
  if (local_40 == local_48) {
    if ((local_34 >> 0x11 & 1) == 0) {
      fVar7 = ImMax<float>(*(float *)(local_30 + 0xfc),local_5c);
      *(float *)(local_30 + 0x10c) = fVar7;
      *(float *)(local_30 + 0xfc) = fVar7;
    }
  }
  else {
    *(float *)(local_40 + 300) = local_5c;
  }
  fVar7 = ImMax<float>(*(float *)(local_30 + 0x11c),*(float *)(local_30 + 0xfc));
  *(float *)(local_30 + 0x11c) = fVar7;
  iVar8 = ImRect::GetHeight();
  local_58[1] = iVar8;
  if ((*(uint *)(local_30 + 4) >> 0x18 & 1) != 0) {
    local_60 = 1.0;
    if ((*(uint *)(local_30 + 4) & 0x400) == 0) {
      local_60 = 0.0;
    }
    fVar7 = *(float *)(*(long *)(local_30 + 0x188) + 0x128);
    local_64 = fVar7;
    if (*(short *)(local_30 + 0x21e) != -1) {
      lVar4 = ImSpan<ImGuiTableColumn>::operator[]((int)local_30 + 0x18);
      local_64 = ImMax<float>(fVar7,(*(float *)(lVar4 + 0x38) + *(float *)(local_30 + 0xc0) +
                                    *(float *)(local_30 + 0xbc)) - local_60);
    }
    if (*(short *)(local_30 + 0x212) != -1) {
      local_64 = ImMax<float>(local_64,*(float *)(local_30 + 0xe0));
    }
    *(float *)(*(long *)(local_30 + 0x188) + 0x128) =
         local_64 + *(float *)(*(long *)(local_30 + 0x10) + 8);
  }
  if ((local_34 >> 0x14 & 1) == 0) {
    ImDrawList::PopClipRect(*(ImDrawList **)(local_40 + 0x2a8));
  }
  pIVar5 = (ImVec4 *)ImVector<ImVec4>::back();
  ImRect::ImRect((ImRect *)&local_74,pIVar5);
  *(undefined8 *)(local_40 + 0x250) = uStack_6c;
  *(undefined8 *)(local_40 + 0x248) = local_74;
  if ((local_34 & 0x780) != 0) {
    TableDrawBorders(local_30);
  }
  local_80 = *(ImDrawListSplitter **)(local_30 + 0x1a0);
  ImDrawListSplitter::SetCurrentChannel(local_80,*(ImDrawList **)(local_40 + 0x2a8),0);
  if ((*(uint *)(local_30 + 4) >> 0x14 & 1) == 0) {
    TableMergeDrawChannels(local_30);
  }
  ImDrawListSplitter::Merge(local_80,*(ImDrawList **)(local_40 + 0x2a8));
  local_84 = 0.0;
  local_88 = 0.0;
  local_8c = 0.0;
  for (local_90 = 0; (int)local_90 < *(int *)(local_30 + 0x6c); local_90 = local_90 + 1) {
    if ((*(uint *)(*(long *)(local_30 + 0x50) + (long)((int)local_90 >> 5) * 4) &
        1 << (ulong)(local_90 & 0x1f)) != 0) {
      local_98 = (ImGuiTableColumn *)ImSpan<ImGuiTableColumn>::operator[]((int)local_30 + 0x18);
      if (((*(uint *)local_98 >> 4 & 1) == 0) || ((*(uint *)local_98 >> 5 & 1) != 0)) {
        local_e8 = (float)TableGetColumnWidthAuto(local_30,local_98);
      }
      else {
        local_e8 = *(float *)(local_98 + 0x10);
      }
      local_9c = local_e8;
      if ((*(uint *)local_98 >> 4 & 1) == 0) {
        local_88 = local_88 + local_e8;
      }
      else {
        local_84 = local_84 + local_e8;
      }
      if (((*(uint *)local_98 >> 3 & 1) != 0) && ((*(uint *)local_98 >> 5 & 1) != 0)) {
        local_8c = ImMax<float>(local_8c,local_e8 /
                                         (*(float *)(local_98 + 0x18) / *(float *)(local_30 + 0xd8))
                               );
      }
    }
  }
  local_a0 = (*(float *)(local_30 + 0xc4) + *(float *)(local_30 + 200)) *
             (float)(*(short *)(local_30 + 0x202) + -1) + *(float *)(local_30 + 0xbc) * 2.0;
  fVar7 = local_a0 + (float)(int)*(short *)(local_30 + 0x202) * *(float *)(local_30 + 0xc0) * 2.0 +
          local_84;
  fVar9 = ImMax<float>(local_88,local_8c);
  *(float *)(local_30 + 0xd4) = fVar7 + fVar9;
  if (((*(uint *)(local_30 + 4) >> 0x18 & 1) == 0) && (local_40 != local_48)) {
    *(undefined4 *)(local_40 + 0x8c) = 0;
  }
  else if ((*(short *)(local_30 + 0x214) != -1) &&
          (((*(short *)(local_30 + 0x212) == -1 && (((byte)local_40[0xbc] & 1) != 0)) &&
           (*(short *)(local_30 + 0x7a) == *(short *)(local_30 + 0x78))))) {
    local_a4 = *(float *)(local_30 + 0xb8) + *(float *)(local_30 + 0xc0) * 2.0;
    local_b0 = ImSpan<ImGuiTableColumn>::operator[]((int)local_30 + 0x18);
    if (*(float *)(local_30 + 0x120) <= *(float *)(local_b0 + 0xc)) {
      fVar9 = *(float *)(local_30 + 0x128);
      if (fVar9 < *(float *)(local_b0 + 0xc)) {
        fVar9 = 1.0;
        SetScrollFromPosX(local_40,(*(float *)(local_b0 + 0xc) - *(float *)(local_40 + 0x28)) +
                                   local_a4,1.0);
      }
    }
    else {
      fVar9 = 1.0;
      SetScrollFromPosX(local_40,(*(float *)(local_b0 + 0xc) - *(float *)(local_40 + 0x28)) -
                                 local_a4,1.0);
    }
  }
  if ((*(short *)(local_30 + 0x212) != -1) &&
     (*(short *)(local_30 + 0x78) == *(short *)(local_30 + 0x7a))) {
    local_b8 = ImSpan<ImGuiTableColumn>::operator[]((int)local_30 + 0x18);
    local_bc = (*(float *)(local_28 + 0xe48) - *(float *)(local_28 + 0x4080)) + 4.0;
    fVar9 = 2.0;
    local_c0 = ImTrunc(((local_bc - *(float *)(local_b8 + 8)) - *(float *)(local_30 + 0xc4)) -
                       *(float *)(local_30 + 0xc0) * 2.0);
    *(undefined4 *)(local_30 + 0xdc) = local_c0;
  }
  IVar2 = (ImGuiTable)0x0;
  if (*(int *)(local_28 + 0x4070) != 0) {
    IVar2 = (ImGuiTable)(((byte)local_30[0x244] & 1) == 0);
  }
  local_30[0x245] = IVar2;
  piVar6 = (int *)ImVector<unsigned_int>::back();
  if (*piVar6 != *local_58) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndTable","imgui_tables.cpp",0x592,
                  "(inner_window->IDStack.back() == table_instance->TableInstanceID) && \"Mismatching PushID/PopID!\""
                 );
  }
  if (*(int *)(local_48 + 0x1d8) < *(int *)(local_50 + 0x70)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndTable","imgui_tables.cpp",0x593,
                  "(outer_window->DC.ItemWidthStack.Size >= temp_data->HostBackupItemWidthStackSize) && \"Too many PopItemWidth!\""
                 );
  }
  if (0 < *(short *)(local_30 + 0x78)) {
    PopID();
  }
  PopID();
  local_c8 = *(undefined8 *)(local_48 + 0x128);
  uVar10 = *(undefined8 *)(local_50 + 0x30);
  *(undefined8 *)(local_40 + 0x230) = *(undefined8 *)(local_50 + 0x38);
  *(undefined8 *)(local_40 + 0x228) = uVar10;
  uVar10 = *(undefined8 *)(local_50 + 0x40);
  *(undefined8 *)(local_40 + 0x240) = *(undefined8 *)(local_50 + 0x48);
  *(undefined8 *)(local_40 + 0x238) = uVar10;
  local_40[0xc3] = (ImGuiWindow)((byte)local_30[0x249] & 1);
  *(undefined8 *)(local_48 + 0x110) = *(undefined8 *)(local_30 + 0xf0);
  *(undefined4 *)(local_48 + 0x1cc) = *(undefined4 *)(local_50 + 0x6c);
  *(undefined4 *)(local_48 + 0x1d8) = *(undefined4 *)(local_50 + 0x70);
  *(undefined4 *)(local_48 + 0x158) = *(undefined4 *)(local_50 + 0x68);
  if (local_40 == local_48) {
    local_d0.field0_0x0 = (float)ImRect::GetSize();
    local_d0.field1_0x4 = fVar9;
    ItemSize(&local_d0,-1.0);
    ItemAdd((ImRect *)(local_30 + 0xf0),0,(ImRect *)0x0,0);
  }
  else {
    EndChild();
  }
  if ((*(uint *)(local_30 + 4) >> 0x10 & 1) == 0) {
    if (0.0 < *(float *)(local_50 + 0xc)) {
      fVar7 = ImMax<float>((float)local_c8,*(float *)(local_30 + 0xf8));
      *(float *)(local_48 + 0x128) = fVar7;
    }
    else {
      if ((*(uint *)(local_30 + 4) >> 0x18 & 1) == 0) {
        local_100 = 0.0;
      }
      else {
        local_100 = *(float *)(local_40 + 0xb4);
      }
      fVar7 = ImMax<float>(*(float *)(local_48 + 0x130),
                           (*(float *)(local_30 + 0xf0) + *(float *)(local_30 + 0xd4) +
                           *(float *)(*(long *)(local_30 + 0x10) + 8) + local_100) -
                           *(float *)(local_50 + 0xc));
      *(float *)(local_48 + 0x130) = fVar7;
      fVar7 = (float)local_c8;
      fVar9 = ImMin<float>(*(float *)(local_30 + 0xf8),
                           *(float *)(local_30 + 0xf0) + *(float *)(local_30 + 0xd4));
      fVar7 = ImMax<float>(fVar7,fVar9);
      *(float *)(local_48 + 0x128) = fVar7;
    }
  }
  else {
    if ((*(uint *)(local_30 + 4) >> 0x18 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("EndTable","imgui_tables.cpp",0x5b4,
                    "(table->Flags & ImGuiTableFlags_ScrollX) == 0");
    }
    fVar7 = ImMax<float>((float)local_c8,*(float *)(local_30 + 0xf0) + *(float *)(local_30 + 0xd4));
    *(float *)(local_48 + 0x128) = fVar7;
  }
  if (0.0 < *(float *)(local_50 + 0x10)) {
    fVar7 = ImMax<float>(local_c8._4_4_,*(float *)(local_30 + 0xfc));
    *(float *)(local_48 + 300) = fVar7;
  }
  else {
    if ((*(uint *)(local_30 + 4) >> 0x19 & 1) == 0) {
      local_108 = 0.0;
    }
    else {
      local_108 = *(float *)(local_40 + 0xb8);
    }
    fVar7 = ImMax<float>(*(float *)(local_48 + 0x134),
                         (local_5c + local_108) - *(float *)(local_50 + 0x10));
    *(float *)(local_48 + 0x134) = fVar7;
    fVar7 = local_c8._4_4_;
    fVar9 = ImMin<float>(*(float *)(local_30 + 0xfc),local_5c);
    fVar7 = ImMax<float>(fVar7,fVar9);
    *(float *)(local_48 + 300) = fVar7;
  }
  if (((byte)local_30[0x23e] & 1) != 0) {
    TableSaveSettings(local_30);
  }
  local_30[0x238] = (ImGuiTable)0x0;
  bVar1 = false;
  if (*(ImGuiWindow **)(local_28 + 0x4008) == local_48) {
    bVar1 = *(ImGuiTable **)(&DAT_00004de8 + local_28) == local_30;
  }
  if (bVar1) {
    if (0 < *(int *)(local_28 + 0x4df4)) {
      iVar8 = *(int *)(local_28 + 0x4df4) + -1;
      *(int *)(local_28 + 0x4df4) = iVar8;
      if (iVar8 < 1) {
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndTable","imgui_tables.cpp",0x5d4,"g.TablesTempDataStacked > 0");
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("EndTable","imgui_tables.cpp",0x5d3,
                "g.CurrentWindow == outer_window && g.CurrentTable == table");
}


// ===== ImGui::TableEndRow @ 000820b4 =====

/* ImGui::TableEndRow(ImGuiTable*) */

void ImGui::TableEndRow(ImGuiTable *param_1)

{
  ImGuiWindow *pIVar1;
  int iVar2;
  long lVar3;
  ImDrawList *pIVar4;
  ImDrawListSplitter *this;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float in_s2;
  float in_s3;
  uint local_f0;
  int local_e0;
  int local_d4;
  ImVec2 IStack_d0;
  ImVec2 IStack_c8;
  ImVec2 IStack_c0;
  ImVec2 IStack_b8;
  ImVec2 local_b0;
  ImVec2 local_a8;
  long local_a0;
  uint *local_98;
  uint *local_90;
  ImVec2 IStack_88;
  ImVec2 IStack_80;
  undefined4 local_78;
  float fStack_74;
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
  ImGuiWindow *local_38;
  long local_30;
  ImGuiTable *local_28;
  
  local_30 = _GImGui;
  local_38 = *(ImGuiWindow **)(_GImGui + 0x4008);
  local_28 = param_1;
  if (local_38 != *(ImGuiWindow **)(param_1 + 0x188)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableEndRow","imgui_tables.cpp",0x749,"window == table->InnerWindow");
  }
  if (((byte)param_1[0x237] & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableEndRow","imgui_tables.cpp",0x74a,"table->IsInsideRow");
  }
  if (*(int *)(param_1 + 0x74) != -1) {
    TableEndCell(param_1);
  }
  if ((*(byte *)(local_30 + 0x5fc8) & 1) != 0) {
    LogRenderedText((ImVec2 *)0x0,"|",(char *)0x0);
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
  fVar7 = *(float *)(local_28 + 0x124);
  local_51 = false;
  if (fVar7 <= local_40) {
    fVar7 = *(float *)(local_28 + 300);
    local_51 = local_3c <= fVar7;
  }
  if ((bool)local_51 != false) {
    if (((*(short *)(local_28 + 0x20a) != -1) &&
        (fVar7 = local_3c, local_3c <= *(float *)(local_30 + 0xe4c))) &&
       (fVar7 = local_40, *(float *)(local_30 + 0xe4c) < local_40)) {
      *(undefined4 *)(local_50 + 0x14) = *(undefined4 *)(local_28 + 0x70);
    }
    local_58 = 0;
    local_5c = 0;
    if (*(int *)(local_28 + 0x9c) == 0x1000000) {
      if ((*(uint *)(local_28 + 4) >> 6 & 1) != 0) {
        iVar2 = 0x2e;
        if ((*(uint *)(local_28 + 0x98) & 1) == 0) {
          iVar2 = 0x2d;
        }
        local_58 = GetColorU32(iVar2,1.0);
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
        lVar3 = *(long *)(local_38 + 0x2a8);
        *(ulong *)(lVar3 + 0x90) = CONCAT44(in_s3,in_s2);
        *(ulong *)(lVar3 + 0x88) = CONCAT44(fVar7,local_78);
        fStack_74 = fVar7;
      }
      ImDrawListSplitter::SetCurrentChannel
                (*(ImDrawListSplitter **)(local_28 + 0x1a0),*(ImDrawList **)(local_38 + 0x2a8),0);
    }
    if ((local_58 != 0) || (local_5c != 0)) {
      in_s2 = *(float *)(local_28 + 0x118);
      fVar7 = local_3c;
      in_s3 = local_40;
      ImRect::ImRect((ImRect *)&IStack_88,*(float *)(local_28 + 0x110),local_3c,in_s2,local_40);
      ImRect::ClipWith((ImRect *)&IStack_88);
      if ((local_58 != 0) &&
         (fVar7 = IStack_80.field1_0x4, IStack_88.field1_0x4 < IStack_80.field1_0x4)) {
        ImDrawList::AddRectFilled
                  (*(ImDrawList **)(local_38 + 0x2a8),&IStack_88,&IStack_80,local_58,0.0,0);
      }
      if ((local_5c != 0) &&
         (fVar7 = IStack_80.field1_0x4, IStack_88.field1_0x4 < IStack_80.field1_0x4)) {
        ImDrawList::AddRectFilled
                  (*(ImDrawList **)(local_38 + 0x2a8),&IStack_88,&IStack_80,local_5c,0.0,0);
        fVar7 = IStack_80.field1_0x4;
      }
    }
    if ((local_65 & 1) != 0) {
      local_90 = (uint *)ImSpan<ImGuiTableCellData>::operator[]((int)local_28 + 0x38);
      for (local_98 = (uint *)ImSpan<ImGuiTableCellData>::operator[]((int)local_28 + 0x38);
          local_98 <= local_90; local_98 = local_98 + 2) {
        local_a0 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
        local_b0.field0_0x0 = (float)TableGetCellBgRect(local_28,(int)(short)local_98[1]);
        local_b0.field1_0x4 = fVar7;
        local_a8.field0_0x0 = in_s2;
        local_a8.field1_0x4 = in_s3;
        ImRect::ClipWith((ImRect *)&local_b0);
        local_b0.field0_0x0 = ImMax<float>(local_b0.field0_0x0,*(float *)(local_a0 + 0x20));
        fVar7 = *(float *)(local_a0 + 0xc);
        local_a8.field0_0x0 = ImMin<float>(local_a8.field0_0x0,fVar7);
        ImDrawList::AddRectFilled
                  (*(ImDrawList **)(local_38 + 0x2a8),&local_b0,&local_a8,*local_98,0.0,0);
      }
    }
    if (((local_60 != 0) && (*(float *)(local_28 + 0x134) <= local_3c)) &&
       (local_3c < *(float *)(local_28 + 0x13c))) {
      pIVar4 = *(ImDrawList **)(local_38 + 0x2a8);
      ImVec2::ImVec2(&IStack_b8,*(float *)(local_28 + 0xac),local_3c);
      ImVec2::ImVec2(&IStack_c0,*(float *)(local_28 + 0xb0),local_3c);
      ImDrawList::AddLine(pIVar4,&IStack_b8,&IStack_c0,local_60,1.0);
    }
    if ((((local_66 & 1) != 0) && (*(float *)(local_28 + 0x134) <= local_40)) &&
       (local_40 < *(float *)(local_28 + 0x13c))) {
      pIVar4 = *(ImDrawList **)(local_38 + 0x2a8);
      ImVec2::ImVec2(&IStack_c8,*(float *)(local_28 + 0xac),local_40);
      ImVec2::ImVec2(&IStack_d0,*(float *)(local_28 + 0xb0),local_40);
      ImDrawList::AddLine(pIVar4,&IStack_c8,&IStack_d0,*(uint *)(local_28 + 0xa4),1.0);
    }
  }
  if ((local_42 & 1) != 0) {
    for (local_d4 = 0; local_d4 < *(int *)(local_28 + 0x6c); local_d4 = local_d4 + 1) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
      *(undefined1 *)(lVar3 + 0x6a) = 0;
    }
  }
  if ((local_41 & 1) != 0) {
    if (((byte)local_28[0x242] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TableEndRow","imgui_tables.cpp",0x7b0,"table->IsUnfrozenRows == false");
    }
    fVar7 = ImMax<float>(*(float *)(local_28 + 0x80) + 1.0,*(float *)(local_38 + 0x21c));
    local_28[0x242] = (ImGuiTable)0x1;
    *(float *)(local_50 + 0xc) = fVar7 - *(float *)(local_28 + 0xf4);
    fVar7 = ImMin<float>(fVar7,*(float *)(local_38 + 0x224));
    *(float *)(local_28 + 0x154) = fVar7;
    *(float *)(local_28 + 0x134) = fVar7;
    uVar5 = *(undefined4 *)(local_38 + 0x224);
    *(undefined4 *)(local_28 + 0x15c) = uVar5;
    *(undefined4 *)(local_28 + 0x13c) = uVar5;
    *(undefined2 *)(local_28 + 0x232) = *(undefined2 *)(local_28 + 0x234);
    if (*(float *)(local_28 + 0x15c) < *(float *)(local_28 + 0x154)) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TableEndRow","imgui_tables.cpp",0x7b9,
                    "table->Bg2ClipRectForDrawCmd.Min.y <= table->Bg2ClipRectForDrawCmd.Max.y");
    }
    fVar7 = *(float *)(local_28 + 0x80);
    fVar8 = *(float *)(local_28 + 0x7c);
    fVar6 = (*(float *)(local_28 + 0x114) + *(float *)(local_28 + 0x80)) -
            *(float *)(local_28 + 0xf4);
    *(float *)(local_38 + 0x114) = fVar6;
    *(float *)(local_28 + 0x80) = fVar6;
    *(float *)(local_28 + 0x7c) = *(float *)(local_28 + 0x80) - (fVar7 - fVar8);
    for (local_e0 = 0; pIVar1 = local_38, local_e0 < *(int *)(local_28 + 0x6c);
        local_e0 = local_e0 + 1) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
      *(undefined2 *)(lVar3 + 0x5c) = *(undefined2 *)(lVar3 + 0x60);
      *(undefined4 *)(lVar3 + 0x24) = *(undefined4 *)(local_28 + 0x154);
    }
    lVar3 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
    SetWindowClipRectBeforeSetChannel(pIVar1,(ImRect *)(lVar3 + 0x20));
    this = *(ImDrawListSplitter **)(local_28 + 0x1a0);
    pIVar4 = *(ImDrawList **)(local_38 + 0x2a8);
    lVar3 = ImSpan<ImGuiTableColumn>::operator[]((int)local_28 + 0x18);
    ImDrawListSplitter::SetCurrentChannel(this,pIVar4,(uint)*(ushort *)(lVar3 + 0x5c));
  }
  if ((*(uint *)(local_28 + 0x94) & 1) == 0) {
    *(int *)(local_28 + 0x98) = *(int *)(local_28 + 0x98) + 1;
  }
  local_28[0x237] = (ImGuiTable)0x0;
  return;
}


// ===== ImGui::TableOpenContextMenu @ 00082aac =====

/* ImGui::TableOpenContextMenu(int) */

void ImGui::TableOpenContextMenu(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint local_14;
  
  puVar3 = *(uint **)(&DAT_00004de8 + _GImGui);
  local_14 = param_1;
  if ((param_1 == -1) && (puVar3[0x1d] != 0xffffffff)) {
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableOpenContextMenu","imgui_tables.cpp",0xcd2,
                  "column_n >= -1 && column_n < table->ColumnsCount");
  }
  if ((puVar3[1] & 7) != 0) {
    *(undefined1 *)((long)puVar3 + 0x23b) = 1;
    *(short *)(puVar3 + 0x89) = (short)local_14;
    *(short *)((long)puVar3 + 0x7a) = (short)puVar3[0x1e];
    uVar2 = ImHashStr("##ContextMenu",0,*puVar3);
    OpenPopupEx(uVar2,0);
  }
  return;
}


// ===== ImGui::TableDrawBorders @ 00082c08 =====

/* ImGui::TableDrawBorders(ImGuiTable*) */

void ImGui::TableDrawBorders(ImGuiTable *param_1)

{
  ImDrawList *pIVar1;
  uint uVar2;
  ulong uVar3;
  short *psVar4;
  float fVar5;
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
  ImVec2 local_9c;
  uint local_94;
  ImVec2 local_90;
  ImVec2 aIStack_88 [2];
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
  uVar3 = ImRect::Overlaps((ImRect *)(*(long *)(param_1 + 0x180) + 0x248));
  if ((uVar3 & 1) != 0) {
    local_38 = *(ImDrawList **)(local_30 + 0x2a8);
    ImDrawListSplitter::SetCurrentChannel(*(ImDrawListSplitter **)(local_28 + 0x1a0),local_38,0);
    ImDrawList::PushClipRect
              (local_38,(ImVec2 *)(local_28 + 0x140),(ImVec2 *)(local_28 + 0x148),false);
    local_40 = ImGui::TableGetInstanceData(local_28,(int)*(short *)(local_28 + 0x78));
    local_44 = 0x3f800000;
    if (*(short *)(local_28 + 0x228) < 1) {
      local_e4 = *(float *)(local_28 + 0x114);
    }
    else {
      local_e4 = *(float *)(local_28 + 0x104);
    }
    local_f0 = ImMax<float>(*(float *)(local_28 + 0x104),local_e4 + *(float *)(local_28 + 0xe8));
    fVar5 = 1.0;
    if ((*(uint *)(local_28 + 4) & 0x100) == 0) {
      fVar5 = 0.0;
    }
    local_f0 = local_f0 + fVar5;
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
          psVar4 = (short *)ImSpan<short>::operator[]((int)local_28 + 0x28);
          local_58 = (int)*psVar4;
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
              ImVec2::ImVec2(&IStack_70,(float)local_60[3],local_48);
              ImVec2::ImVec2(&IStack_78,(float)local_60[3],local_68);
              uVar2 = TableGetColumnBorderCol(local_28,local_54,local_58);
              ImDrawList::AddLine(pIVar1,&IStack_70,&IStack_78,uVar2,1.0);
            }
          }
        }
      }
    }
    pIVar1 = local_38;
    if ((*(uint *)(local_28 + 4) & 0x500) != 0) {
      aIStack_88[0] = *(ImVec2 *)(local_28 + 0xf8);
      local_90 = *(ImVec2 *)(local_28 + 0xf0);
      local_94 = *(uint *)(local_28 + 0xa4);
      if ((*(uint *)(local_28 + 4) & 0x500) == 0x500) {
        fVar5 = 1.0;
        ImVec2::ImVec2(&IStack_a4,1.0,1.0);
        local_9c.field0_0x0 = (float)operator+(aIStack_88,&IStack_a4);
        local_9c.field1_0x4 = fVar5;
        ImDrawList::AddRect(pIVar1,&local_90,&local_9c,local_94,0.0,0,1.0);
      }
      else if ((*(uint *)(local_28 + 4) >> 10 & 1) == 0) {
        if ((*(uint *)(local_28 + 4) >> 8 & 1) != 0) {
          ImVec2::ImVec2(&IStack_bc,aIStack_88[0].field0_0x0,local_90.field1_0x4);
          ImDrawList::AddLine(pIVar1,&local_90,&IStack_bc,local_94,1.0);
          pIVar1 = local_38;
          ImVec2::ImVec2(&IStack_c4,local_90.field0_0x0,aIStack_88[0].field1_0x4);
          ImDrawList::AddLine(pIVar1,&IStack_c4,aIStack_88,local_94,1.0);
        }
      }
      else {
        ImVec2::ImVec2(&IStack_ac,local_90.field0_0x0,aIStack_88[0].field1_0x4);
        ImDrawList::AddLine(pIVar1,&local_90,&IStack_ac,local_94,1.0);
        pIVar1 = local_38;
        ImVec2::ImVec2(&IStack_b4,aIStack_88[0].field0_0x0,local_90.field1_0x4);
        ImDrawList::AddLine(pIVar1,&IStack_b4,aIStack_88,local_94,1.0);
      }
    }
    pIVar1 = local_38;
    if ((((*(uint *)(local_28 + 4) >> 7 & 1) != 0) &&
        (*(float *)(local_28 + 0x80) < *(float *)(local_28 + 0xfc))) &&
       ((local_c8 = *(float *)(local_28 + 0x80), *(float *)(local_28 + 0x134) <= local_c8 &&
        (local_c8 < *(float *)(local_28 + 0x13c))))) {
      ImVec2::ImVec2(&IStack_d0,*(float *)(local_28 + 0xac),local_c8);
      ImVec2::ImVec2(&IStack_d8,*(float *)(local_28 + 0xb0),local_c8);
      ImDrawList::AddLine(pIVar1,&IStack_d0,&IStack_d8,*(uint *)(local_28 + 0xa8),1.0);
    }
    ImDrawList::PopClipRect(local_38);
  }
  return;
}


// ===== ImGui::TableMergeDrawChannels @ 00083328 =====

/* ImGui::TableMergeDrawChannels(ImGuiTable*) */

void ImGui::TableMergeDrawChannels(ImGuiTable *param_1)

{
  ushort uVar1;
  MergeGroup *pMVar2;
  bool bVar3;
  long lVar4;
  ImVec4 *pIVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  float in_s1;
  undefined4 uVar12;
  undefined8 in_d2;
  undefined4 in_s3;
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
  ImGuiTable *local_b0;
  MergeGroup aMStack_a8 [8];
  undefined8 uStack_a0;
  int aiStack_98 [2];
  long alStack_90 [13];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_b8 = _GImGui;
  local_c0 = *(int **)(param_1 + 0x1a0);
  local_c1 = 0 < *(short *)(param_1 + 0x228);
  local_c2 = 0 < *(short *)(param_1 + 0x22c);
  local_b0 = param_1;
  if (*local_c0 != 0) {
                    /* WARNING: Subroutine does not return */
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
        bVar3 = true;
        if ((local_c1 & 1) != 0) {
          bVar3 = *(short *)(local_b0 + 0x234) != 1;
        }
        if (!bVar3) {
                    /* WARNING: Subroutine does not return */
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
              in_s1 = (float)local_160;
              fVar9 = ImMin<float>((float)local_180,(float)local_160);
              local_180 = CONCAT44(local_180._4_4_,fVar9);
            }
            if (((local_164 >> 1 & 1) == 0) || ((local_c1 & 1) == 0)) {
              in_s1 = local_160._4_4_;
              fVar9 = ImMin<float>(local_180._4_4_,local_160._4_4_);
              local_180 = CONCAT44(fVar9,(float)local_180);
            }
            if ((local_164 & 1) != 0) {
              in_s1 = (float)uStack_158;
              fVar9 = ImMax<float>((float)uStack_178,(float)uStack_158);
              uStack_178 = CONCAT44(uStack_178._4_4_,fVar9);
            }
            if (((local_164 >> 1 & 1) != 0) && ((*(uint *)(local_b0 + 4) >> 0x11 & 1) == 0)) {
              in_s1 = uStack_158._4_4_;
              fVar9 = ImMax<float>(uStack_178._4_4_,uStack_158._4_4_);
              uStack_178 = CONCAT44(fVar9,(float)uStack_178);
            }
            local_14c = local_14c - *(int *)(local_170 + 0x10);
            for (local_184 = 0; local_184 < local_d0 >> 2; local_184 = local_184 + 1) {
              local_e0[local_184] =
                   local_e0[local_184] &
                   (*(uint *)(*(long *)(local_170 + 0x18) + (long)local_184 * 4) ^ 0xffffffff);
            }
            for (local_188 = 0; (int)local_188 < local_c0[1] && local_168 != 0;
                local_188 = local_188 + 1) {
              iVar8 = (int)local_188 >> 5;
              if ((*(uint *)(*(long *)(local_170 + 0x18) + (long)iVar8 * 4) &
                  1 << (ulong)(local_188 & 0x1f)) != 0) {
                *(uint *)(*(long *)(local_170 + 0x18) + (long)iVar8 * 4) =
                     *(uint *)(*(long *)(local_170 + 0x18) + (long)iVar8 * 4) &
                     (1 << (ulong)(local_188 & 0x1f) ^ 0xffffffffU);
                local_168 = local_168 + -1;
                local_190 = (int *)ImVector<ImDrawChannel>::operator[]((int)local_c0 + 8);
                local_210 = 0;
                fVar9 = in_s1;
                uVar13 = in_s3;
                if (*local_190 == 1) {
                  pIVar5 = (ImVec4 *)ImVector<ImDrawCmd>::operator[]((int)local_190);
                  ImRect::ImRect(aIStack_1a0,pIVar5);
                  local_210 = ImRect::Contains((ImRect *)&local_180);
                  fVar9 = in_s1;
                  uVar13 = in_s3;
                }
                if ((local_210 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
                  ___assert_rtn("TableMergeDrawChannels","imgui_tables.cpp",0xa30,
                                "channel->_CmdBuffer.Size == 1 && merge_clip_rect.Contains(ImRect(channel->_CmdBuffer[0].ClipRect))"
                               );
                }
                uVar10 = ImRect::ToVec4();
                uVar12 = (undefined4)in_d2;
                in_s1 = fVar9;
                in_s3 = uVar13;
                puVar6 = (undefined8 *)ImVector<ImDrawCmd>::operator[]((int)local_190);
                puVar6[1] = CONCAT44(uVar13,uVar12);
                *puVar6 = CONCAT44(fVar9,uVar10);
                uVar11 = *(undefined8 *)local_190;
                local_148[1] = *(undefined8 *)(local_190 + 2);
                *local_148 = uVar11;
                uVar11 = *(undefined8 *)(local_190 + 4);
                local_148[3] = *(undefined8 *)(local_190 + 6);
                local_148[2] = uVar11;
                local_148 = local_148 + 4;
              }
            }
          }
          puVar6 = local_148;
          if ((local_164 == 1) && ((local_c1 & 1) != 0)) {
            local_148 = local_148 + 4;
            puVar7 = (undefined8 *)ImVector<ImDrawChannel>::operator[]((int)local_c0 + 8);
            uVar11 = *puVar7;
            puVar6[1] = puVar7[1];
            *puVar6 = uVar11;
            uVar11 = puVar7[2];
            puVar6[3] = puVar7[3];
            puVar6[2] = uVar11;
          }
        }
        for (local_1b4 = 0; (int)local_1b4 < local_c0[1] && local_14c != 0;
            local_1b4 = local_1b4 + 1) {
          if ((local_e0[(int)local_1b4 >> 5] & 1 << (ulong)(local_1b4 & 0x1f)) != 0) {
            puVar6 = (undefined8 *)ImVector<ImDrawChannel>::operator[]((int)local_c0 + 8);
            uVar11 = *puVar6;
            local_148[1] = puVar6[1];
            *local_148 = uVar11;
            uVar11 = puVar6[2];
            local_148[3] = puVar6[3];
            local_148[2] = uVar11;
            local_14c = local_14c + -1;
            local_148 = local_148 + 4;
          }
        }
        if (local_148 !=
            (undefined8 *)(*(long *)(local_b8 + 0x4e48) + (long)*(int *)(local_b8 + 0x4e40) * 0x20))
        {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("TableMergeDrawChannels","imgui_tables.cpp",0xa44,
                        "dst_tmp == g.DrawChannelsTempMergeBuffer.Data + g.DrawChannelsTempMergeBuffer.Size"
                       );
        }
        _memcpy((void *)(*(long *)(local_c0 + 4) + 0x40),*(void **)(local_b8 + 0x4e48),
                (long)(local_c0[1] + -2) << 5);
      }
      if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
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
        if (((0 < *local_108) && (lVar4 = ImVector<ImDrawCmd>::back(), *(int *)(lVar4 + 0x20) == 0))
           && (lVar4 = ImVector<ImDrawCmd>::back(), *(long *)(lVar4 + 0x28) == 0)) {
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
            in_s1 = (float)local_f0[10];
            if (in_s1 < local_10c) goto LAB_00083840;
          }
          bVar3 = false;
          if ((local_c2 & 1) != 0) {
            bVar3 = (int)local_e4 < (int)*(short *)(local_b0 + 0x22c);
          }
          iVar8 = 0;
          if ((local_c1 & 1) == 0 || local_f8 != 0) {
            iVar8 = 2;
          }
          local_110 = (uint)!bVar3 + iVar8;
          if (local_cc <= (int)local_fc) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("TableMergeDrawChannels","imgui_tables.cpp",0x9dd,
                          "channel_no < max_draw_channels");
          }
          local_118 = aMStack_a8 + (long)(int)local_110 * 0x20;
          if (aiStack_98[(long)(int)local_110 * 8] == 0) {
            in_s1 = 3.4028235e+38;
            in_s3 = 0xff7fffff;
            in_d2 = 0xff7fffff;
            ImRect::ImRect((ImRect *)&local_128,3.4028235e+38,3.4028235e+38,-3.4028235e+38,
                           -3.4028235e+38);
            *(undefined8 *)(local_118 + 8) = uStack_120;
            *(undefined8 *)local_118 = local_128;
          }
          ImBitArraySetBit(*(uint **)(local_118 + 0x18),local_fc);
          pMVar2 = local_118;
          *(int *)(local_118 + 0x10) = *(int *)(local_118 + 0x10) + 1;
          pIVar5 = (ImVec4 *)ImVector<ImDrawCmd>::operator[]((int)local_108);
          ImRect::ImRect(aIStack_138,pIVar5);
          ImRect::Add((ImRect *)pMVar2);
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

void ImGui::TableSaveSettings(ImGuiTable *param_1)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  int local_50;
  float local_4c;
  int local_40;
  float *local_38;
  uint *local_30;
  int *local_28;
  
  param_1[0x23e] = (ImGuiTable)0x0;
  lVar2 = _GImGui;
  if ((*(uint *)(param_1 + 4) >> 4 & 1) == 0) {
    local_28 = (int *)TableGetBoundSettings(param_1);
    if (local_28 == (int *)0x0) {
      local_28 = (int *)TableSettingsCreate(*(uint *)param_1,*(int *)(param_1 + 0x6c));
      uVar3 = ImChunkStream<ImGuiTableSettings>::offset_from_ptr
                        ((ImGuiTableSettings *)(lVar2 + 0x5f60));
      *(undefined4 *)(param_1 + 100) = uVar3;
    }
    *(short *)(local_28 + 3) = (short)*(undefined4 *)(param_1 + 0x6c);
    if (*local_28 != *(int *)param_1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TableSaveSettings","imgui_tables.cpp",0xdb1,"settings->ID == table->ID");
    }
    bVar1 = false;
    if ((int)(short)local_28[3] == *(int *)(param_1 + 0x6c)) {
      bVar1 = (short)local_28[3] <= *(short *)((long)local_28 + 0xe);
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TableSaveSettings","imgui_tables.cpp",0xdb2,
                    "settings->ColumnsCount == table->ColumnsCount && settings->ColumnsCountMax >= settings->ColumnsCount"
                   );
    }
    local_30 = *(uint **)(param_1 + 0x18);
    local_38 = (float *)ImGuiTableSettings::GetColumnSettings();
    bVar1 = false;
    local_28[1] = 0;
    for (local_40 = 0; local_40 < *(int *)(param_1 + 0x6c); local_40 = local_40 + 1) {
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
    local_28[1] = local_28[1] & *(uint *)(param_1 + 4);
    if (bVar1) {
      local_50 = *(int *)(param_1 + 0xe4);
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

void ImGui::TableSetupColumn(char *param_1,int param_2,float param_3,uint param_4)

{
  uint uVar1;
  undefined2 uVar2;
  ImGuiTableColumn *pIVar3;
  size_t sVar4;
  byte bVar5;
  ImGuiTable *pIVar6;
  float local_58;
  uint local_1c;
  
  pIVar6 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  if (pIVar6 == (ImGuiTable *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetupColumn","imgui_tables.cpp",0x5e6,
                  "table != __null && \"Need to call TableSetupColumn() after BeginTable()!\"");
  }
  if (((byte)pIVar6[0x236] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetupColumn","imgui_tables.cpp",0x5e7,
                  "table->IsLayoutLocked == false && \"Need to call call TableSetupColumn() before first row!\""
                 );
  }
  if ((param_2 & 0xf000000U) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetupColumn","imgui_tables.cpp",0x5e8,
                  "(flags & ImGuiTableColumnFlags_StatusMask_) == 0 && \"Illegal to pass StatusMask values to TableSetupColumn()\""
                 );
  }
  if ((int)*(short *)(pIVar6 + 0x206) < *(int *)(pIVar6 + 0x6c)) {
    pIVar3 = (ImGuiTableColumn *)ImSpan<ImGuiTableColumn>::operator[]((int)pIVar6 + 0x18);
    *(short *)(pIVar6 + 0x206) = *(short *)(pIVar6 + 0x206) + 1;
    if ((((((byte)pIVar6[0x243] & 1) != 0) && ((param_2 & 0x18U) == 0)) &&
        (((uint)param_2 >> 0x18 & 1) == 0)) && (0.0 < param_3)) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TableSetupColumn","imgui_tables.cpp",0x5f5,
                    "init_width_or_weight <= 0.0f && \"Can only specify width/weight if sizing policy is set explicitly in either Table or Column.\""
                   );
    }
    local_1c = param_2;
    if ((((param_2 & 0x18U) == 0) && (0.0 < param_3)) &&
       (((*(uint *)(pIVar6 + 4) & 0xe000) == 0x2000 || ((*(uint *)(pIVar6 + 4) & 0xe000) == 0x4000))
       )) {
      local_1c = param_2 | 0x10;
    }
    if ((local_1c >> 0x12 & 1) != 0) {
      local_1c = local_1c | 0x1000;
      *(short *)(pIVar6 + 0x208) = *(short *)(pIVar6 + 0x208) + 1;
    }
    TableSetupColumnFlags(pIVar6,pIVar3,local_1c);
    *(uint *)(pIVar3 + 0x30) = param_4;
    uVar1 = *(uint *)pIVar3;
    *(float *)(pIVar3 + 0x1c) = param_3;
    if (((byte)pIVar6[0x238] & 1) != 0) {
      if ((*(float *)(pIVar3 + 0x10) < 0.0) && (*(float *)(pIVar3 + 0x18) < 0.0)) {
        if (((uVar1 >> 4 & 1) != 0) && (0.0 < param_3)) {
          *(float *)(pIVar3 + 0x10) = param_3;
        }
        if ((uVar1 >> 3 & 1) != 0) {
          local_58 = param_3;
          if (param_3 <= 0.0) {
            local_58 = -1.0;
          }
          *(float *)(pIVar3 + 0x18) = local_58;
        }
        if (0.0 < param_3) {
          pIVar3[0x6b] = (ImGuiTableColumn)0x0;
        }
      }
      if (((uVar1 >> 1 & 1) != 0) && ((*(uint *)(pIVar6 + 0x60) >> 2 & 1) == 0)) {
        pIVar3[100] = (ImGuiTableColumn)0x0;
        pIVar3[99] = (ImGuiTableColumn)0x0;
      }
      if (((uVar1 >> 2 & 1) != 0) && ((*(uint *)(pIVar6 + 0x60) >> 3 & 1) == 0)) {
        *(undefined2 *)(pIVar3 + 0x5a) = 0;
        bVar5 = 2;
        if ((*(uint *)pIVar3 & 0x8000) == 0) {
          bVar5 = 1;
        }
        pIVar3[0x6d] = (ImGuiTableColumn)((byte)pIVar3[0x6d] & 0xfc | bVar5);
      }
    }
    *(undefined2 *)(pIVar3 + 0x50) = 0xffff;
    if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
      uVar2 = ImGuiTextBuffer::size();
      *(undefined2 *)(pIVar3 + 0x50) = uVar2;
      sVar4 = _strlen(param_1);
      ImGuiTextBuffer::append((ImGuiTextBuffer *)(pIVar6 + 400),param_1,param_1 + sVar4 + 1);
    }
  }
  else if (*(int *)(pIVar6 + 0x6c) <= (int)*(short *)(pIVar6 + 0x206)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetupColumn","imgui_tables.cpp",0x5eb,
                  "(table->DeclColumnsCount < table->ColumnsCount) && \"Called TableSetupColumn() too many times!\""
                 );
  }
  return;
}


// ===== ImGui::TableSetupScrollFreeze @ 00084738 =====

/* ImGui::TableSetupScrollFreeze(int, int) */

void ImGui::TableSetupScrollFreeze(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  short *psVar3;
  long lVar4;
  long lVar5;
  short *psVar6;
  long lVar7;
  int local_2c;
  
  lVar7 = *(long *)(&DAT_00004de8 + _GImGui);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetupScrollFreeze","imgui_tables.cpp",0x62f,
                  "table != __null && \"Need to call TableSetupColumn() after BeginTable()!\"");
  }
  if ((*(byte *)(lVar7 + 0x236) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetupScrollFreeze","imgui_tables.cpp",0x630,
                  "table->IsLayoutLocked == false && \"Need to call TableSetupColumn() before first row!\""
                 );
  }
  if (0x1ff < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetupScrollFreeze","imgui_tables.cpp",0x631,"columns >= 0 && columns < 512")
    ;
  }
  if ((uint)param_2 < 0x80) {
    if ((*(uint *)(lVar7 + 4) >> 0x18 & 1) == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = ImMin<int>(param_1,*(int *)(lVar7 + 0x6c));
      uVar1 = (undefined2)iVar2;
    }
    *(undefined2 *)(lVar7 + 0x22a) = uVar1;
    if (*(float *)(*(long *)(lVar7 + 0x188) + 0x8c) == 0.0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(lVar7 + 0x22a);
    }
    *(undefined2 *)(lVar7 + 0x22c) = uVar1;
    if ((*(uint *)(lVar7 + 4) >> 0x19 & 1) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (undefined2)param_2;
    }
    *(undefined2 *)(lVar7 + 0x226) = uVar1;
    if (*(float *)(*(long *)(lVar7 + 0x188) + 0x90) == 0.0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(lVar7 + 0x226);
    }
    *(undefined2 *)(lVar7 + 0x228) = uVar1;
    *(bool *)(lVar7 + 0x242) = *(short *)(lVar7 + 0x228) == 0;
    for (local_2c = 0; local_2c < *(short *)(lVar7 + 0x22a); local_2c = local_2c + 1) {
      iVar2 = (int)lVar7;
      psVar3 = (short *)ImSpan<short>::operator[](iVar2 + 0x28);
      if ((*psVar3 != local_2c) && ((int)*(short *)(lVar7 + 0x22a) <= (int)*psVar3)) {
        ImSpan<short>::operator[](iVar2 + 0x28);
        lVar4 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
        ImSpan<short>::operator[](iVar2 + 0x28);
        lVar5 = ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
        ImSwap<short>((short *)(lVar4 + 0x52),(short *)(lVar5 + 0x52));
        psVar3 = (short *)ImSpan<short>::operator[](iVar2 + 0x28);
        psVar6 = (short *)ImSpan<short>::operator[](iVar2 + 0x28);
        ImSwap<short>(psVar3,psVar6);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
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

void ImSwap<short>(short *param_1,short *param_2)

{
  short sVar1;
  
  sVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = sVar1;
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

undefined8 ImGui::TableGetColumnName(int param_1)

{
  ImGuiTable *pIVar1;
  int local_1c;
  undefined8 local_18;
  
  pIVar1 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  if (pIVar1 == (ImGuiTable *)0x0) {
    local_18 = 0;
  }
  else {
    local_1c = param_1;
    if (param_1 < 0) {
      local_1c = *(int *)(pIVar1 + 0x74);
    }
    local_18 = TableGetColumnName(pIVar1,local_1c);
  }
  return local_18;
}


// ===== ImGui::TableGetColumnName @ 00084c4c =====

/* ImGui::TableGetColumnName(ImGuiTable const*, int) */

char * ImGui::TableGetColumnName(ImGuiTable *param_1,int param_2)

{
  long lVar1;
  char *local_18;
  
  if ((((byte)param_1[0x236] & 1) == 0) && (*(short *)(param_1 + 0x206) <= param_2)) {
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
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x786,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1;
}


// ===== ImGui::TableSetColumnEnabled @ 00084e40 =====

/* ImGui::TableSetColumnEnabled(int, bool) */

void ImGui::TableSetColumnEnabled(int param_1,bool param_2)

{
  bool bVar1;
  long lVar2;
  int local_14;
  
  lVar2 = *(long *)(&DAT_00004de8 + _GImGui);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetColumnEnabled","imgui_tables.cpp",0x67c,"table != __null");
  }
  if (lVar2 != 0) {
    if ((*(uint *)(lVar2 + 4) >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TableSetColumnEnabled","imgui_tables.cpp",0x682,
                    "column_n >= 0 && column_n < table->ColumnsCount");
    }
    lVar2 = ImSpan<ImGuiTableColumn>::operator[]((int)lVar2 + 0x18);
    *(bool *)(lVar2 + 100) = param_2;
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

undefined4 ImGui::TableGetCellBgRect(ImGuiTable *param_1,int param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined4 local_20 [4];
  
  lVar1 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
  fVar2 = *(float *)(lVar1 + 0xc);
  fVar3 = ImMax<float>(*(float *)(lVar1 + 8),*(float *)(param_1 + 0x110));
  fVar2 = ImMin<float>(fVar2,*(float *)(param_1 + 0x118));
  ImRect::ImRect((ImRect *)local_20,fVar3,*(float *)(param_1 + 0x7c),fVar2,
                 *(float *)(param_1 + 0x80));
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

void ImGui::TableSetBgColor(int param_1,uint param_2,int param_3)

{
  long lVar1;
  uint *puVar2;
  long lVar3;
  uint local_1c;
  uint local_18;
  
  lVar3 = *(long *)(&DAT_00004de8 + _GImGui);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetBgColor","imgui_tables.cpp",0x6cc,"target != ImGuiTableBgTarget_None");
  }
  local_18 = param_2;
  if (param_2 == 0x1000000) {
    local_18 = 0;
  }
  if (param_1 - 1U < 2) {
    if (*(float *)(lVar3 + 0x7c) <= *(float *)(lVar3 + 300)) {
      if (param_3 != -1) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("TableSetBgColor","imgui_tables.cpp",0x6e8,"column_n == -1");
      }
      *(uint *)(lVar3 + 0x9c + (long)(int)(uint)(param_1 == 2) * 4) = local_18;
    }
  }
  else {
    if (param_1 != 3) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TableSetBgColor","imgui_tables.cpp",0x6ee,"0");
    }
    if (*(float *)(lVar3 + 0x7c) <= *(float *)(lVar3 + 300)) {
      local_1c = param_3;
      if (param_3 == -1) {
        local_1c = *(uint *)(lVar3 + 0x74);
      }
      if ((*(uint *)(*(long *)(lVar3 + 0x58) + (long)((int)local_1c >> 5) * 4) &
          1 << (ulong)(local_1c & 0x1f)) != 0) {
        if ((*(short *)(lVar3 + 0x22e) < 0) ||
           (lVar1 = ImSpan<ImGuiTableCellData>::operator[]((int)lVar3 + 0x38),
           (int)*(short *)(lVar1 + 4) != local_1c)) {
          *(short *)(lVar3 + 0x22e) = *(short *)(lVar3 + 0x22e) + 1;
        }
        puVar2 = (uint *)ImSpan<ImGuiTableCellData>::operator[]((int)lVar3 + 0x38);
        *puVar2 = local_18;
        *(short *)(puVar2 + 1) = (short)local_1c;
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
                    /* WARNING: Subroutine does not return */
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

void ImGui::TableNextRow(int param_1,float param_2)

{
  long lVar1;
  ImGuiTable *pIVar2;
  float fVar3;
  
  lVar1 = _GImGui;
  pIVar2 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  if (((byte)pIVar2[0x236] & 1) == 0) {
    TableUpdateLayout(pIVar2);
  }
  if (((byte)pIVar2[0x237] & 1) != 0) {
    TableEndRow(pIVar2);
  }
  *(uint *)(pIVar2 + 0x94) =
       CONCAT22((short)*(undefined4 *)(pIVar2 + 0x94),*(undefined2 *)(pIVar2 + 0x94));
  *(uint *)(pIVar2 + 0x94) = *(uint *)(pIVar2 + 0x94) & 0xffff0000 | param_1 & 0xffffU;
  *(undefined4 *)(pIVar2 + 0x88) = *(undefined4 *)(&DAT_00003950 + lVar1);
  *(float *)(pIVar2 + 0x84) = param_2;
  TableBeginRow(pIVar2);
  *(float *)(pIVar2 + 0x80) = *(float *)(pIVar2 + 0x80) + *(float *)(pIVar2 + 0x88) * 2.0;
  fVar3 = ImMax<float>(*(float *)(pIVar2 + 0x80),*(float *)(pIVar2 + 0x7c) + param_2);
  *(float *)(pIVar2 + 0x80) = fVar3;
  *(undefined1 *)(*(long *)(pIVar2 + 0x188) + 0xc3) = 1;
  return;
}


// ===== ImGui::TableBeginRow @ 00085654 =====

/* ImGui::TableBeginRow(ImGuiTable*) */

void ImGui::TableBeginRow(ImGuiTable *param_1)

{
  uint uVar1;
  ImVec2 local_34;
  ImVec2 local_2c;
  undefined4 local_24;
  long local_20;
  ImGuiTable *local_18;
  
  local_20 = *(long *)(param_1 + 0x188);
  local_18 = param_1;
  if (((byte)param_1[0x237] & 1) == 0) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xa0) = 0x1000000;
    *(undefined4 *)(param_1 + 0x9c) = 0x1000000;
    *(undefined2 *)(param_1 + 0x22e) = 0xffff;
    param_1[0x237] = (ImGuiTable)0x1;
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
    ImVec2::ImVec2(&local_2c,*(float *)(local_20 + 0x110),
                   *(float *)(local_20 + 0x114) + *(float *)(param_1 + 0x88));
    *(ImVec2 *)(local_20 + 0x118) = local_2c;
    ImVec2::ImVec2(&local_34,0.0,0.0);
    *(ImVec2 *)(local_20 + 0x138) = local_34;
    *(undefined8 *)(local_20 + 0x140) = *(undefined8 *)(local_20 + 0x138);
    *(undefined1 *)(local_20 + 0x151) = 0;
    *(undefined1 *)(local_20 + 0x150) = 0;
    *(undefined4 *)(local_20 + 300) = local_24;
    if ((*(uint *)(local_18 + 0x94) & 1) != 0) {
      uVar1 = GetColorU32(0x2a,1.0);
      TableSetBgColor(1,uVar1,-1);
      if (*(int *)(local_18 + 0x70) == 0) {
        local_18[0x23a] = (ImGuiTable)0x1;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("TableBeginRow","imgui_tables.cpp",0x723,"!table->IsInsideRow");
}


// ===== ImGui::TableEndCell @ 0008584c =====

/* ImGui::TableEndCell(ImGuiTable*) */

void ImGui::TableEndCell(ImGuiTable *param_1)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float *local_38;
  float *local_30;
  
  lVar1 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
  lVar2 = *(long *)(param_1 + 0x188);
  if ((*(byte *)(lVar2 + 0x151) & 1) != 0) {
    ErrorCheckUsingSetCursorPosToExtendParentBoundaries();
  }
  if ((*(uint *)(param_1 + 0x94) & 1) == 0) {
    if (((byte)param_1[0x242] & 1) == 0) {
      local_38 = (float *)(lVar1 + 0x40);
    }
    else {
      local_38 = (float *)(lVar1 + 0x44);
    }
    local_30 = local_38;
  }
  else {
    local_30 = (float *)(lVar1 + 0x48);
  }
  fVar3 = ImMax<float>(*local_30,*(float *)(lVar2 + 0x128));
  *local_30 = fVar3;
  if ((*(byte *)(lVar1 + 0x62) & 1) != 0) {
    fVar3 = ImMax<float>(*(float *)(param_1 + 0x80),
                         *(float *)(lVar2 + 300) + *(float *)(param_1 + 0x88));
    *(float *)(param_1 + 0x80) = fVar3;
  }
  *(undefined4 *)(lVar1 + 0x3c) = *(undefined4 *)(lVar2 + 0x1cc);
  fVar3 = ImMax<float>(*(float *)(param_1 + 0x8c),*(float *)(lVar2 + 0x14c));
  *(float *)(param_1 + 0x8c) = fVar3;
  return;
}


// ===== ImGui::SetWindowClipRectBeforeSetChannel @ 00085984 =====

/* ImGui::SetWindowClipRectBeforeSetChannel(ImGuiWindow*, ImRect const&) */

void ImGui::SetWindowClipRectBeforeSetChannel(ImGuiWindow *param_1,ImRect *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  
  uVar3 = ImRect::ToVec4();
  uVar4 = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x250) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x248) = uVar4;
  lVar2 = *(long *)(param_1 + 0x2a8);
  *(ulong *)(lVar2 + 0x90) = CONCAT44(in_s3,in_s2);
  *(ulong *)(lVar2 + 0x88) = CONCAT44(in_s1,uVar3);
  puVar1 = (undefined8 *)
           (*(long *)(*(long *)(param_1 + 0x2a8) + 0x60) +
           (long)(*(int *)(*(long *)(param_1 + 0x2a8) + 0x58) + -1) * 0x10);
  puVar1[1] = CONCAT44(in_s3,in_s2);
  *puVar1 = CONCAT44(in_s1,uVar3);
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

byte ImGui::TableSetColumnIndex(int param_1)

{
  bool bVar1;
  long lVar2;
  ImGuiTable *pIVar3;
  byte local_11;
  
  pIVar3 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  if (pIVar3 == (ImGuiTable *)0x0) {
    local_11 = 0;
  }
  else {
    if (*(int *)(pIVar3 + 0x74) != param_1) {
      if (*(int *)(pIVar3 + 0x74) != -1) {
        TableEndCell(pIVar3);
      }
      bVar1 = false;
      if (-1 < param_1) {
        bVar1 = *(int *)(pIVar3 + 0x6c) != 0;
      }
      if (!bVar1) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("TableSetColumnIndex","imgui_tables.cpp",0x7ee,
                      "column_n >= 0 && table->ColumnsCount");
      }
      TableBeginCell(pIVar3,param_1);
    }
    lVar2 = ImSpan<ImGuiTableColumn>::operator[]((int)pIVar3 + 0x18);
    local_11 = *(byte *)(lVar2 + 0x67) & 1;
  }
  return local_11;
}


// ===== ImGui::TableBeginCell @ 00085b7c =====

/* ImGui::TableBeginCell(ImGuiTable*, int) */

void ImGui::TableBeginCell(ImGuiTable *param_1,int param_2)

{
  long lVar1;
  uint *puVar2;
  ImGuiWindow *pIVar3;
  float local_3c;
  
  lVar1 = _GImGui;
  puVar2 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
  pIVar3 = *(ImGuiWindow **)(param_1 + 0x188);
  *(int *)(param_1 + 0x74) = param_2;
  local_3c = (float)puVar2[0xd];
  if ((*puVar2 >> 0x10 & 1) != 0) {
    local_3c = local_3c + *(float *)(param_1 + 0x90);
  }
  *(float *)(pIVar3 + 0x110) = local_3c;
  *(float *)(pIVar3 + 0x114) = *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x88);
  *(undefined4 *)(pIVar3 + 0x128) = *(undefined4 *)(pIVar3 + 0x110);
  *(float *)(pIVar3 + 0x158) = (local_3c - *(float *)(pIVar3 + 0x28)) - *(float *)(pIVar3 + 0x154);
  *(undefined4 *)(pIVar3 + 0x118) = *(undefined4 *)(pIVar3 + 0x110);
  *(undefined4 *)(pIVar3 + 0x148) = *(undefined4 *)(param_1 + 0x8c);
  *(int *)(pIVar3 + 0x168) = (int)*(char *)((long)puVar2 + 0x6a);
  *(undefined4 *)(pIVar3 + 0x22c) = *(undefined4 *)(pIVar3 + 0x114);
  *(uint *)(pIVar3 + 0x228) = puVar2[0xd];
  *(uint *)(pIVar3 + 0x230) = puVar2[0xe];
  *(uint *)(pIVar3 + 0x1cc) = puVar2[0xf];
  pIVar3[0xc3] = (ImGuiWindow)((byte)puVar2[0x1a] & 1);
  if ((puVar2[0x1a] & 1) != 0) {
    *(undefined4 *)(lVar1 + 0x4998) = 0;
    *(undefined4 *)(lVar1 + 0x49a0) = 0;
  }
  if ((*(uint *)(param_1 + 4) >> 0x14 & 1) == 0) {
    SetWindowClipRectBeforeSetChannel(pIVar3,(ImRect *)(puVar2 + 8));
    ImDrawListSplitter::SetCurrentChannel
              (*(ImDrawListSplitter **)(param_1 + 0x1a0),*(ImDrawList **)(pIVar3 + 0x2a8),
               (uint)(ushort)puVar2[0x17]);
  }
  else {
    ImDrawListSplitter::SetCurrentChannel
              (*(ImDrawListSplitter **)(param_1 + 0x1a0),*(ImDrawList **)(pIVar3 + 0x2a8),2);
  }
  if (((*(byte *)(lVar1 + 0x5fc8) & 1) != 0) && ((puVar2[0x1a] & 1) == 0)) {
    LogRenderedText((ImVec2 *)(pIVar3 + 0x110),"|",(char *)0x0);
    *(undefined4 *)(lVar1 + 0x5ff8) = 0x7f7fffff;
  }
  return;
}


// ===== ImGui::TableNextColumn @ 00085dd4 =====

/* ImGui::TableNextColumn() */

byte ImGui::TableNextColumn(void)

{
  long lVar1;
  ImGuiTable *pIVar2;
  byte local_11;
  
  pIVar2 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  if (pIVar2 == (ImGuiTable *)0x0) {
    local_11 = 0;
  }
  else {
    if ((((byte)pIVar2[0x237] & 1) == 0) || (*(int *)(pIVar2 + 0x6c) <= *(int *)(pIVar2 + 0x74) + 1)
       ) {
      TableNextRow(0,0.0);
      TableBeginCell(pIVar2,0);
    }
    else {
      if (*(int *)(pIVar2 + 0x74) != -1) {
        TableEndCell(pIVar2);
      }
      TableBeginCell(pIVar2,*(int *)(pIVar2 + 0x74) + 1);
    }
    lVar1 = ImSpan<ImGuiTableColumn>::operator[]((int)pIVar2 + 0x18);
    local_11 = *(byte *)(lVar1 + 0x67) & 1;
  }
  return local_11;
}


// ===== ImGui::TableUpdateColumnsWeightFromWidth @ 00085ee0 =====

/* ImGui::TableUpdateColumnsWeightFromWidth(ImGuiTable*) */

void ImGui::TableUpdateColumnsWeightFromWidth(ImGuiTable *param_1)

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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableUpdateColumnsWeightFromWidth","imgui_tables.cpp",0x90b,
                  "table->LeftMostStretchedColumn != -1 && table->RightMostStretchedColumn != -1");
  }
  local_1c = 0.0;
  local_20 = 0.0;
  for (local_24 = 0; local_24 < *(int *)(param_1 + 0x6c); local_24 = local_24 + 1) {
    puVar2 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
    if (((*(byte *)((long)puVar2 + 0x62) & 1) != 0) && ((*puVar2 >> 3 & 1) != 0)) {
      if ((float)puVar2[6] <= 0.0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("TableUpdateColumnsWeightFromWidth","imgui_tables.cpp",0x915,
                      "column->StretchWeight > 0.0f");
      }
      local_1c = local_1c + (float)puVar2[6];
      local_20 = local_20 + (float)puVar2[4];
    }
  }
  if (local_1c <= 0.0 || local_20 <= 0.0) {
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("TableUpdateColumnsWeightFromWidth","imgui_tables.cpp",0x922,
                "column->StretchWeight > 0.0f");
}


// ===== ImGui::TableSetColumnWidthAutoAll @ 00086158 =====

/* ImGui::TableSetColumnWidthAutoAll(ImGuiTable*) */

void ImGui::TableSetColumnWidthAutoAll(ImGuiTable *param_1)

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

void ImGui::TablePushBackgroundChannel(void)

{
  ImGuiWindow *pIVar1;
  long lVar2;
  undefined8 uVar3;
  
  pIVar1 = *(ImGuiWindow **)(_GImGui + 0x4008);
  lVar2 = *(long *)(&DAT_00004de8 + _GImGui);
  uVar3 = *(undefined8 *)(pIVar1 + 0x248);
  *(undefined8 *)(lVar2 + 0x178) = *(undefined8 *)(pIVar1 + 0x250);
  *(undefined8 *)(lVar2 + 0x170) = uVar3;
  SetWindowClipRectBeforeSetChannel(pIVar1,(ImRect *)(lVar2 + 0x150));
  ImDrawListSplitter::SetCurrentChannel
            (*(ImDrawListSplitter **)(lVar2 + 0x1a0),*(ImDrawList **)(pIVar1 + 0x2a8),
             (uint)*(ushort *)(lVar2 + 0x232));
  return;
}


// ===== ImGui::TablePopBackgroundChannel @ 00086278 =====

/* ImGui::TablePopBackgroundChannel() */

void ImGui::TablePopBackgroundChannel(void)

{
  long lVar1;
  ImGuiWindow *pIVar2;
  long lVar3;
  
  pIVar2 = *(ImGuiWindow **)(_GImGui + 0x4008);
  lVar3 = *(long *)(&DAT_00004de8 + _GImGui);
  lVar1 = ImSpan<ImGuiTableColumn>::operator[]((int)lVar3 + 0x18);
  SetWindowClipRectBeforeSetChannel(pIVar2,(ImRect *)(lVar3 + 0x170));
  ImDrawListSplitter::SetCurrentChannel
            (*(ImDrawListSplitter **)(lVar3 + 0x1a0),*(ImDrawList **)(pIVar2 + 0x2a8),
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

void ImBitArraySetBitRange(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint local_20;
  uint local_c;
  
  uVar1 = param_3 - 1;
  for (local_c = param_2; (int)local_c <= (int)uVar1; local_c = local_c + 0x20 & 0xffffffe0) {
    if ((int)(local_c | 0x1f) < (int)uVar1) {
      local_20 = 0x1f;
    }
    else {
      local_20 = uVar1 & 0x1f;
    }
    param_1[(int)local_c >> 5] =
         param_1[(int)local_c >> 5] |
         (int)(1L << local_20 + 1) - 1U & ((int)(1L << (local_c & 0x1f)) - 1U ^ 0xffffffff);
  }
  return;
}


// ===== ImBitArrayClearBit @ 00086404 =====

/* ImBitArrayClearBit(unsigned int*, int) */

void ImBitArrayClearBit(uint *param_1,int param_2)

{
  param_1[param_2 >> 5] = param_1[param_2 >> 5] & (1 << (ulong)(param_2 & 0x1f) ^ 0xffffffffU);
  return;
}


// ===== TableGetColumnBorderCol @ 00086448 =====

/* TableGetColumnBorderCol(ImGuiTable*, int, int) */

undefined4 TableGetColumnBorderCol(ImGuiTable *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_14;
  
  bVar1 = false;
  if (*(short *)(param_1 + 0x212) == param_3) {
    bVar1 = *(short *)(param_1 + 0x7a) == *(short *)(param_1 + 0x78);
  }
  if ((bVar1) || (*(short *)(param_1 + 0x20c) == param_3)) {
    iVar2 = 0x1d;
    if (!bVar1) {
      iVar2 = 0x1c;
    }
    local_14 = ImGui::GetColorU32(iVar2,1.0);
  }
  else if (((int)*(short *)(param_1 + 0x22c) == param_2 + 1) ||
          ((*(uint *)(param_1 + 4) & 0x1800) != 0)) {
    local_14 = *(undefined4 *)(param_1 + 0xa4);
  }
  else {
    local_14 = *(undefined4 *)(param_1 + 0xa8);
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableGetSortSpecs","imgui_tables.cpp",0xabe,"table != __null");
  }
  if ((*(uint *)(local_18 + 4) >> 3 & 1) == 0) {
    local_18 = (ImGuiTable *)0x0;
  }
  else {
    if (((byte)local_18[0x236] & 1) == 0) {
      TableUpdateLayout(local_18);
    }
    TableSortSpecsBuild(local_18);
    local_18 = local_18 + 0x1f0;
  }
  return local_18;
}


// ===== ImGui::TableFixColumnSortDirection @ 00086628 =====

/* ImGui::TableFixColumnSortDirection(ImGuiTable*, ImGuiTableColumn*) */

void ImGui::TableFixColumnSortDirection(ImGuiTable *param_1,ImGuiTableColumn *param_2)

{
  byte bVar1;
  
  if ((*(short *)(param_2 + 0x5a) != -1) &&
     ((1 << (ulong)((byte)param_2[0x6d] & 3) & (uint)((byte)param_2[0x6d] >> 4)) == 0)) {
    bVar1 = TableGetColumnAvailSortDirection(param_2,0);
    param_2[0x6d] = (ImGuiTableColumn)((byte)param_2[0x6d] & 0xfc | bVar1 & 3);
    param_1[0x239] = (ImGuiTable)0x1;
  }
  return;
}


// ===== TableGetColumnAvailSortDirection @ 000866bc =====

/* TableGetColumnAvailSortDirection(ImGuiTableColumn*, int) */

uint TableGetColumnAvailSortDirection(ImGuiTableColumn *param_1,int param_2)

{
  if ((int)((byte)param_1[0x6d] >> 2 & 3) <= param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableGetColumnAvailSortDirection","imgui_tables.cpp",0xacd,
                  "n < column->SortDirectionsAvailCount");
  }
  return (int)(uint)(byte)param_1[0x6e] >> ((param_2 & 0xfU) << 1) & 3;
}


// ===== ImGui::TableGetColumnNextSortDirection @ 00086738 =====

/* ImGui::TableGetColumnNextSortDirection(ImGuiTableColumn*) */

undefined4 ImGui::TableGetColumnNextSortDirection(ImGuiTableColumn *param_1)

{
  ImGuiTableColumn IVar1;
  int iVar2;
  uint uVar3;
  int local_24;
  undefined4 local_14;
  
  if (((byte)param_1[0x6d] >> 2 & 3) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableGetColumnNextSortDirection","imgui_tables.cpp",0xae0,
                  "column->SortDirectionsAvailCount > 0");
  }
  if (*(short *)(param_1 + 0x5a) == -1) {
    local_14 = TableGetColumnAvailSortDirection(param_1,0);
  }
  else {
    local_24 = 0;
    while( true ) {
      if (2 < local_24) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("TableGetColumnNextSortDirection","imgui_tables.cpp",0xae6,"0");
      }
      IVar1 = param_1[0x6d];
      uVar3 = TableGetColumnAvailSortDirection(param_1,local_24);
      if (((byte)IVar1 & 3) == uVar3) break;
      local_24 = local_24 + 1;
    }
    uVar3 = (byte)param_1[0x6d] >> 2 & 3;
    iVar2 = 0;
    if (((byte)param_1[0x6d] >> 2 & 3) != 0) {
      iVar2 = (local_24 + 1) / (int)uVar3;
    }
    local_14 = TableGetColumnAvailSortDirection(param_1,(local_24 + 1) - iVar2 * uVar3);
  }
  return local_14;
}


// ===== ImGui::TableSetColumnSortDirection @ 00086868 =====

/* ImGui::TableSetColumnSortDirection(int, int, bool) */

void ImGui::TableSetColumnSortDirection(int param_1,int param_2,bool param_3)

{
  int iVar1;
  long lVar2;
  ImGuiTableColumn *pIVar3;
  ImGuiTableColumn *pIVar4;
  ImGuiTable *pIVar5;
  short local_58;
  int local_44;
  int local_38;
  short local_32;
  bool local_19;
  
  pIVar5 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  local_19 = param_3;
  if ((*(uint *)(pIVar5 + 4) >> 0x1a & 1) == 0) {
    local_19 = false;
  }
  if (((*(uint *)(pIVar5 + 4) >> 0x1b & 1) == 0) && (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableSetColumnSortDirection","imgui_tables.cpp",0xaf4,
                  "sort_direction != ImGuiSortDirection_None");
  }
  local_32 = 0;
  iVar1 = (int)pIVar5;
  if (local_19 != false) {
    for (local_38 = 0; local_38 < *(int *)(pIVar5 + 0x6c); local_38 = local_38 + 1) {
      lVar2 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      local_32 = ImMax<short>(local_32,*(short *)(lVar2 + 0x5a));
    }
  }
  pIVar3 = (ImGuiTableColumn *)ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
  pIVar3[0x6d] = (ImGuiTableColumn)((byte)pIVar3[0x6d] & 0xfc | (byte)param_2 & 3);
  if (((byte)pIVar3[0x6d] & 3) == 0) {
    *(undefined2 *)(pIVar3 + 0x5a) = 0xffff;
  }
  else if ((*(short *)(pIVar3 + 0x5a) == -1) || (local_19 == false)) {
    if (local_19 == false) {
      local_58 = 0;
    }
    else {
      local_58 = local_32 + 1;
    }
    *(short *)(pIVar3 + 0x5a) = local_58;
  }
  for (local_44 = 0; local_44 < *(int *)(pIVar5 + 0x6c); local_44 = local_44 + 1) {
    pIVar4 = (ImGuiTableColumn *)ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
    if ((pIVar4 != pIVar3) && (local_19 == false)) {
      *(undefined2 *)(pIVar4 + 0x5a) = 0xffff;
    }
    TableFixColumnSortDirection(pIVar5,pIVar4);
  }
  pIVar5[0x23e] = (ImGuiTable)0x1;
  pIVar5[0x239] = (ImGuiTable)0x1;
  return;
}


// ===== ImMax<short> @ 00086ac4 =====

/* short ImMax<short>(short, short) */

short ImMax<short>(short param_1,short param_2)

{
  if (param_2 <= param_1) {
    param_2 = param_1;
  }
  return param_2;
}


// ===== ImGui::TableSortSpecsSanitize @ 00086b0c =====

/* ImGui::TableSortSpecsSanitize(ImGuiTable*) */

void ImGui::TableSortSpecsSanitize(ImGuiTable *param_1)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  long lVar5;
  ImGuiTableColumn *pIVar6;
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
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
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
      pIVar6 = (ImGuiTableColumn *)ImSpan<ImGuiTableColumn>::operator[](iVar2 + 0x18);
      if ((((byte)pIVar6[0x62] & 1) != 0) && ((*(uint *)pIVar6 >> 9 & 1) == 0)) {
        local_1c = 1;
        *(undefined2 *)(pIVar6 + 0x5a) = 0;
        bVar4 = TableGetColumnAvailSortDirection(pIVar6,0);
        pIVar6[0x6d] = (ImGuiTableColumn)((byte)pIVar6[0x6d] & 0xfc | bVar4 & 3);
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

float ImGui::TableGetHeaderRowHeight(void)

{
  long lVar1;
  uint *puVar2;
  char *pcVar3;
  ImGuiTable *pIVar4;
  float in_s1;
  uint local_28;
  float local_24;
  
  lVar1 = _GImGui;
  pIVar4 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  local_24 = *(float *)(&DAT_00003d40 + _GImGui);
  for (local_28 = 0; (int)local_28 < *(int *)(pIVar4 + 0x6c); local_28 = local_28 + 1) {
    if (((*(uint *)(*(long *)(pIVar4 + 0x50) + (long)((int)local_28 >> 5) * 4) &
         1 << (ulong)(local_28 & 0x1f)) != 0) &&
       (puVar2 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)pIVar4 + 0x18),
       (*puVar2 >> 0xc & 1) == 0)) {
      pcVar3 = (char *)TableGetColumnName(pIVar4,local_28);
      CalcTextSize(pcVar3,(char *)0x0,false,-1.0);
      local_24 = ImMax<float>(local_24,in_s1);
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
  char *pcVar3;
  ImGuiTable *pIVar4;
  float fVar5;
  uint local_28;
  float local_24;
  
  lVar1 = _GImGui;
  pIVar4 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  local_24 = 0.0;
  for (local_28 = 0; (int)local_28 < *(int *)(pIVar4 + 0x6c); local_28 = local_28 + 1) {
    if (((*(uint *)(*(long *)(pIVar4 + 0x50) + (long)((int)local_28 >> 5) * 4) &
         1 << (ulong)(local_28 & 0x1f)) != 0) &&
       (puVar2 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)pIVar4 + 0x18),
       (*puVar2 >> 0x12 & 1) != 0)) {
      pcVar3 = (char *)TableGetColumnName(pIVar4,local_28);
      fVar5 = (float)CalcTextSize(pcVar3,(char *)0x0,true,-1.0);
      local_24 = ImMax<float>(local_24,fVar5);
    }
  }
  return local_24 + *(float *)(&DAT_0000394c + lVar1) * 2.0;
}


// ===== ImGui::TableHeadersRow @ 00087234 =====

/* ImGui::TableHeadersRow() */

void ImGui::TableHeadersRow(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ImGuiTable *pIVar5;
  float fVar6;
  float in_s1;
  float fVar7;
  char *local_58;
  int local_38;
  
  pIVar5 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  if (pIVar5 == (ImGuiTable *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableHeadersRow","imgui_tables.cpp",0xb9e,
                  "table != __null && \"Need to call TableHeadersRow() after BeginTable()!\"");
  }
  if (((byte)pIVar5[0x236] & 1) == 0) {
    TableUpdateLayout(pIVar5);
  }
  fVar6 = (float)TableGetHeaderRowHeight();
  TableNextRow(1,fVar6);
  GetCursorScreenPos();
  if (((byte)pIVar5[0x249] & 1) == 0) {
    fVar7 = in_s1;
    iVar1 = TableGetColumnCount();
    for (local_38 = 0; local_38 < iVar1; local_38 = local_38 + 1) {
      uVar4 = TableSetColumnIndex(local_38);
      if ((uVar4 & 1) != 0) {
        uVar2 = TableGetColumnFlags(local_38);
        if ((uVar2 >> 0xc & 1) == 0) {
          local_58 = (char *)TableGetColumnName(local_38);
        }
        else {
          local_58 = "";
        }
        PushID(local_38);
        TableHeader(local_58);
        PopID();
      }
    }
    GetMousePos();
    uVar4 = IsMouseReleased(1);
    if (((((uVar4 & 1) != 0) && (iVar3 = TableGetHoveredColumn(), iVar3 == iVar1)) &&
        (in_s1 <= fVar7)) && (fVar7 < in_s1 + fVar6)) {
      TableOpenContextMenu(iVar1);
    }
  }
  return;
}


