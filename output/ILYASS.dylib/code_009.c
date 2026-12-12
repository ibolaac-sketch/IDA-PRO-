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
  ushort local_4c [4];
  int local_44;
  ushort local_40 [4];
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("BuildLookupTable","imgui_draw.cpp",0xce5,
                  "Glyphs.Size > 0 && \"Font has not loaded glyph!\"");
  }
  if (0xfffe < *(int *)(this + 0x28)) {
                    /* WARNING: Subroutine does not return */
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
  SetGlyphVisible(this,0x20,false);
  SetGlyphVisible(this,9,false);
  local_40[0] = 0xfffd;
  local_40[1] = 0x3f;
  local_40[2] = 0x20;
  uVar11 = FindGlyphNoFallback(this,*(ushort *)(this + 0x52));
  *(undefined8 *)(this + 0x38) = uVar11;
  if (*(long *)(this + 0x38) == 0) {
    uVar3 = FindFirstExistingGlyph(this,local_40,3);
    *(undefined2 *)(this + 0x52) = uVar3;
    uVar11 = FindGlyphNoFallback(this,*(ushort *)(this + 0x52));
    *(undefined8 *)(this + 0x38) = uVar11;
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
  local_4c[2] = 0x2026;
  local_4c[3] = 0x85;
  local_4c[0] = 0x2e;
  local_4c[1] = 0xff0e;
  if (*(short *)(this + 0x54) == -1) {
    uVar3 = FindFirstExistingGlyph(this,local_4c + 2,2);
    *(undefined2 *)(this + 0x54) = uVar3;
  }
  uVar4 = FindFirstExistingGlyph(this,local_4c,2);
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ImFontAtlas::GetGlyphRangesChineseSimplifiedCommon() */

undefined2 * ImFontAtlas::GetGlyphRangesChineseSimplifiedCommon(void)

{
  if (GetGlyphRangesChineseSimplifiedCommon()::full_ranges == 0) {
    uRam00000000000ed9f0 = uRam00000000000ed748;
    _full_ranges = _base_ranges;
    DAT_000ed9f8 = DAT_000ed750;
    UnpackAccumulativeOffsetsIntoRanges
              (0x4e00,(short *)&GetGlyphRangesChineseSimplifiedCommon()::
                                accumulative_offsets_from_0x4E00,0x9c4,(ushort *)&DAT_000eda00);
  }
  return &GetGlyphRangesChineseSimplifiedCommon()::full_ranges;
}


// ===== UnpackAccumulativeOffsetsIntoRanges @ 0006b988 =====

/* UnpackAccumulativeOffsetsIntoRanges(int, short const*, int, unsigned short*) */

void UnpackAccumulativeOffsetsIntoRanges(int param_1,short *param_2,int param_3,ushort *param_4)

{
  ushort uVar1;
  int local_24;
  ushort *local_20;
  int local_4;
  
  local_20 = param_4;
  local_4 = param_1;
  for (local_24 = 0; local_24 < param_3; local_24 = local_24 + 1) {
    uVar1 = (short)local_4 + param_2[local_24];
    local_20[1] = uVar1;
    *local_20 = uVar1;
    local_4 = local_4 + param_2[local_24];
    local_20 = local_20 + 2;
  }
  *local_20 = 0;
  return;
}


// ===== ImFontAtlas::GetGlyphRangesJapanese @ 0006ba24 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ImFontAtlas::GetGlyphRangesJapanese() */

undefined2 * ImFontAtlas::GetGlyphRangesJapanese(void)

{
  if (GetGlyphRangesJapanese()::full_ranges == 0) {
    uRam00000000000f011a = uRam00000000000ed760;
    _full_ranges = _base_ranges;
    DAT_000f0122 = DAT_000ed768;
    UnpackAccumulativeOffsetsIntoRanges
              (0x4e00,(short *)&GetGlyphRangesJapanese()::accumulative_offsets_from_0x4E00,2999,
               (ushort *)&DAT_000f0126);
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
ImFontGlyphRangesBuilder::AddText(ImFontGlyphRangesBuilder *this,char *param_1,char *param_2)

{
  int iVar1;
  uint local_3c;
  uint local_2c;
  char *local_28;
  char *local_20;
  ImFontGlyphRangesBuilder *local_18;
  
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  while( true ) {
    if (local_28 == (char *)0x0) {
      local_3c = (uint)*local_20;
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

void ImFontGlyphRangesBuilder::AddChar(ushort param_1)

{
  ImFontGlyphRangesBuilder::SetBit((ulong)param_1);
  return;
}


// ===== ImFontGlyphRangesBuilder::AddRanges @ 0006bbc8 =====

/* ImFontGlyphRangesBuilder::AddRanges(unsigned short const*) */

void __thiscall ImFontGlyphRangesBuilder::AddRanges(ImFontGlyphRangesBuilder *this,ushort *param_1)

{
  uint local_24;
  ushort *local_20;
  
  for (local_20 = param_1; *local_20 != 0; local_20 = local_20 + 2) {
    for (local_24 = (uint)*local_20; local_24 <= local_20[1] && local_24 < 0x10000;
        local_24 = local_24 + 1) {
      ImFontGlyphRangesBuilder::AddChar((ushort)this);
    }
  }
  return;
}


// ===== ImFontGlyphRangesBuilder::BuildRanges @ 0006bc8c =====

/* ImFontGlyphRangesBuilder::BuildRanges(ImVector<unsigned short>*) */

void __thiscall
ImFontGlyphRangesBuilder::BuildRanges(ImFontGlyphRangesBuilder *this,ImVector *param_1)

{
  ulong uVar1;
  undefined4 local_3c;
  undefined4 local_28;
  
  for (local_28 = 0; local_28 < 0x10000; local_28 = local_28 + 1) {
    uVar1 = ImFontGlyphRangesBuilder::GetBit((ulong)this);
    if ((uVar1 & 1) != 0) {
      ImVector<unsigned_short>::push_back((ushort *)param_1);
      while( true ) {
        local_3c = 0;
        if (local_28 < 0xffff) {
          local_3c = ImFontGlyphRangesBuilder::GetBit((ulong)this);
        }
        if ((local_3c & 1) == 0) break;
        local_28 = local_28 + 1;
      }
      ImVector<unsigned_short>::push_back((ushort *)param_1);
    }
  }
  ImVector<unsigned_short>::push_back((ushort *)param_1);
  return;
}


// ===== ImFontGlyphRangesBuilder::GetBit @ 0006bd94 =====

/* ImFontGlyphRangesBuilder::GetBit(unsigned long) const */

bool __thiscall ImFontGlyphRangesBuilder::GetBit(ImFontGlyphRangesBuilder *this,ulong param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)ImVector<unsigned_int>::operator[]((int)this);
  return (*puVar1 & 1 << (param_1 & 0x1f)) != 0;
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
    ImGui::MemFree(*(void **)(this + 8));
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x28;
}


// ===== ImFont::GrowIndex @ 0006c098 =====

/* ImFont::GrowIndex(int) */

void __thiscall ImFont::GrowIndex(ImFont *this,int param_1)

{
  if (*(int *)this == *(int *)(this + 0x18)) {
    if (*(int *)(this + 0x18) < param_1) {
      ImVector<float>::resize((int)this,(float *)(ulong)(uint)param_1);
      ImVector<unsigned_short>::resize((int)this + 0x18,(ushort *)(ulong)(uint)param_1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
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

void __thiscall ImFont::SetGlyphVisible(ImFont *this,ushort param_1,bool param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FindGlyph(this,param_1);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 & 0xfffffffd | (uint)param_2 << 1;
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

ushort FindFirstExistingGlyph(ImFont *param_1,ushort *param_2,int param_3)

{
  long lVar1;
  int local_30;
  
  local_30 = 0;
  while( true ) {
    if (param_3 <= local_30) {
      return 0xffff;
    }
    lVar1 = ImFont::FindGlyphNoFallback(param_1,param_2[local_30]);
    if (lVar1 != 0) break;
    local_30 = local_30 + 1;
  }
  return param_2[local_30];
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

void __thiscall ImVector<float>::resize(ImVector<float> *this,int param_1,float *param_2)

{
  int local_2c;
  
  if (*(int *)(this + 4) < param_1) {
    ImVector<float>::_grow_capacity((int)this);
    ImVector<float>::reserve((int)this);
  }
  if (*(int *)this < param_1) {
    for (local_2c = *(int *)this; local_2c < param_1; local_2c = local_2c + 1) {
      *(float *)(*(long *)(this + 8) + (long)local_2c * 4) = *param_2;
    }
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<unsigned_short>::resize @ 0006c610 =====

/* ImVector<unsigned short>::resize(int, unsigned short const&) */

void __thiscall
ImVector<unsigned_short>::resize(ImVector<unsigned_short> *this,int param_1,ushort *param_2)

{
  int local_2c;
  
  if (*(int *)(this + 4) < param_1) {
    ImVector<unsigned_short>::_grow_capacity((int)this);
    ImVector<unsigned_short>::reserve((int)this);
  }
  if (*(int *)this < param_1) {
    for (local_2c = *(int *)this; local_2c < param_1; local_2c = local_2c + 1) {
      *(ushort *)(*(long *)(this + 8) + (long)local_2c * 2) = *param_2;
    }
  }
  *(int *)this = param_1;
  return;
}


// ===== ImFont::AddRemapChar @ 0006c6e8 =====

/* ImFont::AddRemapChar(unsigned short, unsigned short, bool) */

void __thiscall ImFont::AddRemapChar(ImFont *this,ushort param_1,ushort param_2,bool param_3)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined4 local_3c;
  
  if (0 < *(int *)(this + 0x18)) {
    uVar1 = *(uint *)(this + 0x18);
    if ((((uVar1 <= param_1) || (*(short *)(*(long *)(this + 0x20) + (ulong)param_1 * 2) != -1)) ||
        (param_3)) && ((param_2 < uVar1 || (param_1 < uVar1)))) {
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
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("AddRemapChar","imgui_draw.cpp",0xd7f,"IndexLookup.Size > 0");
}


// ===== ImFont::CalcWordWrapPositionA @ 0006c88c =====

/* ImFont::CalcWordWrapPositionA(float, char const*, char const*, float) const */

char * __thiscall
ImFont::CalcWordWrapPositionA(ImFont *this,float param_1,char *param_2,char *param_3,float param_4)

{
  int iVar1;
  ulong uVar2;
  char *local_a0;
  float local_94;
  char *local_78;
  uint local_6c;
  char *local_68;
  bool local_59;
  char *local_58;
  char *local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  char *local_38;
  char *local_30;
  float local_24;
  ImFont *local_20;
  char *local_18;
  
  local_40 = 0.0;
  local_44 = 0.0;
  local_48 = 0.0;
  local_3c = param_4 / param_1;
  local_58 = (char *)0x0;
  local_59 = true;
  local_68 = param_2;
  local_50 = param_2;
  local_38 = param_3;
  local_30 = param_2;
  local_24 = param_1;
  local_20 = this;
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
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
    local_6c = (uint)*local_68;
    if (local_6c < 0x80) {
      local_78 = local_68 + 1;
    }
    else {
      iVar1 = ImTextCharFromUtf8(&local_6c,local_68,local_38);
      local_78 = local_78 + iVar1;
    }
    if (0x1f < local_6c) {
LAB_0006c9f0:
      if ((int)local_6c < *(int *)this) {
        local_94 = *(float *)(*(long *)(this + 8) + (ulong)local_6c * 4);
      }
      else {
        local_94 = *(float *)(this + 0x10);
      }
      uVar2 = ImCharIsBlankW(local_6c);
      if ((uVar2 & 1) == 0) {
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
      else {
        if ((local_59 & 1U) != 0) {
          local_40 = local_40 + local_48;
          local_48 = 0.0;
          local_50 = local_68;
        }
        local_48 = local_48 + local_94;
        local_59 = false;
      }
      if (local_3c < local_40 + local_44) {
        if (local_44 < local_3c) {
          if (local_58 == (char *)0x0) {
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

bool ImCharIsBlankW(uint param_1)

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
          (ImFont *this,float param_1,float param_2,float param_3,char *param_4,char *param_5,
          char **param_6)

{
  int iVar1;
  size_t sVar2;
  float local_90;
  uint local_74;
  char *local_70;
  char *local_68;
  char *local_60;
  byte local_55;
  float local_54;
  float local_50;
  float local_4c;
  char **local_48;
  char *local_40;
  char *local_38;
  float local_2c;
  float local_28;
  float local_24;
  ImFont *local_20;
  ImVec2 local_18;
  
  local_48 = param_6;
  local_40 = param_5;
  local_38 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  local_20 = this;
  if (param_5 == (char *)0x0) {
    sVar2 = _strlen(param_4);
    local_40 = param_4 + sVar2;
  }
  local_4c = local_24;
  local_50 = local_24 / *(float *)(this + 0x14);
  ImVec2::ImVec2(&local_18,0.0,0.0);
  local_54 = 0.0;
  local_55 = 0.0 < local_2c;
  local_60 = (char *)0x0;
  local_68 = local_38;
LAB_0006cd58:
  do {
    if (local_40 <= local_68) {
LAB_0006cf58:
      if (local_18.field0_0x0 < local_54) {
        local_18.field0_0x0 = local_54;
      }
      if (local_48 != (char **)0x0) {
        *local_48 = local_68;
      }
      return local_18.field0_0x0;
    }
    if ((local_55 & 1) != 0) {
      if (local_60 == (char *)0x0) {
        local_60 = (char *)CalcWordWrapPositionA
                                     (this,local_50,local_68,local_40,local_2c - local_54);
      }
      if (local_60 <= local_68) {
        if (local_18.field0_0x0 < local_54) {
          local_18.field0_0x0 = local_54;
        }
        local_18.field1_0x4 = local_18.field1_0x4 + local_4c;
        local_54 = 0.0;
        local_60 = (char *)0x0;
        local_68 = (char *)CalcWordWrapNextLineStartA(local_68,local_40);
        goto LAB_0006cd58;
      }
    }
    local_70 = local_68;
    local_74 = (uint)*local_68;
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
  uint local_24;
  char *local_18;
  
  local_18 = param_1;
  while( true ) {
    local_24 = 0;
    if (local_18 < param_2) {
      local_24 = ImCharIsBlankA(*local_18);
    }
    if ((local_24 & 1) == 0) break;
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
ImFont::RenderChar(ImFont *this,ImDrawList *param_1,float param_2,ImVec2 *param_3,uint param_4,
                  ushort param_5)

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
  ImVec2 *local_30;
  float local_24;
  ImDrawList *local_20;
  ImFont *local_18;
  
  local_36 = param_5;
  local_34 = param_4;
  local_30 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  local_18 = this;
  local_40 = (uint *)FindGlyph(this,param_5);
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
    local_48 = (float)(int)local_30->field0_0x0;
    local_4c = (float)(int)local_30->field1_0x4;
    ImDrawList::PrimReserve(local_20,6,4);
    this_00 = local_20;
    ImVec2::ImVec2(&IStack_54,local_48 + local_44 * (float)local_40[2],
                   local_4c + local_44 * (float)local_40[3]);
    ImVec2::ImVec2(&IStack_5c,local_48 + local_44 * (float)local_40[4],
                   local_4c + local_44 * (float)local_40[5]);
    ImVec2::ImVec2(&IStack_64,(float)local_40[6],(float)local_40[7]);
    ImVec2::ImVec2(&IStack_6c,(float)local_40[8],(float)local_40[9]);
    ImDrawList::PrimRectUV(this_00,&IStack_54,&IStack_5c,&IStack_64,&IStack_6c,local_34);
  }
  return;
}


// ===== ImGui::RenderArrow @ 0006d234 =====

/* ImGui::RenderArrow(ImDrawList*, ImVec2, unsigned int, int, float) */

void __thiscall
ImGui::RenderArrow(ImGui *this,ImDrawList *param_1,ImVec2 param_2,uint param_3,int param_4,
                  float param_5)

{
  ImVec2 *pIVar1;
  float fVar2;
  float fVar3;
  undefined4 local_e8;
  float local_e4;
  ImVec2 local_e0;
  ImVec2 local_d8;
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
  ImVec2 local_4c;
  float local_44;
  float local_40;
  float local_3c;
  uint local_38;
  undefined4 local_34;
  ImVec2 *local_30;
  ImVec2 local_28;
  
  local_28.field1_0x4 = param_2.field1_0x4;
  local_28.field0_0x0 = param_2.field0_0x0;
  local_34 = SUB84(param_1,0);
  local_40 = *(float *)(*(long *)(this + 0x38) + 0x10) * 1.0;
  local_44 = local_40 * 0.4 * param_5;
  fVar2 = local_40 * 0.5 * param_5;
  local_3c = param_5;
  local_38 = param_3;
  local_30 = (ImVec2 *)this;
  ImVec2::ImVec2(&IStack_54,local_40 * 0.5,fVar2);
  local_4c.field0_0x0 = (float)operator+(&local_28,&IStack_54);
  local_4c.field1_0x4 = fVar2;
  ImVec2::ImVec2(&local_60);
  ImVec2::ImVec2(&local_68);
  ImVec2::ImVec2(&local_70);
  if (local_38 == 0xffffffff) {
LAB_0006d4d4:
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("RenderArrow","imgui_draw.cpp",0xf4e,"0");
  }
  if (local_38 < 2) {
    if (local_38 == 0) {
      local_44 = -local_44;
    }
    fVar2 = 0.0;
    ImVec2::ImVec2(&IStack_b0,0.75,0.0);
    local_a8 = (float)operator*(&IStack_b0,local_44);
    local_60.field1_0x4 = fVar2;
    local_60.field0_0x0 = local_a8;
    fVar3 = 0.866;
    fStack_a4 = fVar2;
    ImVec2::ImVec2(&IStack_c0,-0.75,0.866);
    local_b8 = (float)operator*(&IStack_c0,local_44);
    local_68.field1_0x4 = fVar3;
    local_68.field0_0x0 = local_b8;
    fVar2 = -0.866;
    fStack_b4 = fVar3;
    ImVec2::ImVec2(&IStack_d0,-0.75,-0.866);
    local_c8 = (float)operator*(&IStack_d0,local_44);
    local_70.field1_0x4 = fVar2;
    local_70.field0_0x0 = local_c8;
    fStack_c4 = fVar2;
  }
  else if (local_38 - 2 < 2) {
    if (local_38 == 2) {
      local_44 = -local_44;
    }
    fVar2 = 0.75;
    ImVec2::ImVec2(&IStack_80,0.0,0.75);
    local_78 = (float)operator*(&IStack_80,local_44);
    local_60.field1_0x4 = fVar2;
    local_60.field0_0x0 = local_78;
    fVar3 = -0.75;
    fStack_74 = fVar2;
    ImVec2::ImVec2(&IStack_90,-0.866,-0.75);
    local_88 = (float)operator*(&IStack_90,local_44);
    fVar2 = -0.75;
    local_68.field1_0x4 = fVar3;
    local_68.field0_0x0 = local_88;
    fStack_84 = fVar3;
    ImVec2::ImVec2(&IStack_a0,0.866,-0.75);
    local_98 = (float)operator*(&IStack_a0,local_44);
    local_70.field1_0x4 = fVar2;
    local_70.field0_0x0 = local_98;
    fStack_94 = fVar2;
  }
  else if (local_38 == 4) goto LAB_0006d4d4;
  pIVar1 = local_30;
  local_d8.field0_0x0 = (float)operator+(&local_4c,&local_60);
  local_d8.field1_0x4 = fVar2;
  local_e0.field0_0x0 = (float)operator+(&local_4c,&local_68);
  local_e0.field1_0x4 = fVar2;
  local_e8 = operator+(&local_4c,&local_70);
  local_e4 = fVar2;
  ImDrawList::AddTriangleFilled(pIVar1,&local_d8,&local_e0,(uint)&local_e8);
  return;
}


// ===== ImGui::RenderBullet @ 0006d574 =====

/* ImGui::RenderBullet(ImDrawList*, ImVec2, unsigned int) */

void __thiscall ImGui::RenderBullet(ImGui *this,ImDrawList *param_1,ImVec2 param_2,uint param_3)

{
  ImVec2 local_18;
  
  local_18.field1_0x4 = param_2.field1_0x4;
  local_18.field0_0x0 = param_2.field0_0x0;
  ImDrawList::AddCircleFilled
            ((ImDrawList *)this,&local_18,*(float *)(*(long *)(this + 0x38) + 0x10) * 0.2,
             (uint)param_1,8);
  return;
}


// ===== ImGui::RenderCheckMark @ 0006d5d0 =====

/* ImGui::RenderCheckMark(ImDrawList*, ImVec2, unsigned int, float) */

void __thiscall
ImGui::RenderCheckMark(ImGui *this,ImDrawList *param_1,ImVec2 param_2,uint param_3,float param_4)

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
  ImVec2 local_18;
  
  local_18.field1_0x4 = param_2.field1_0x4;
  local_18.field0_0x0 = param_2.field0_0x0;
  local_24 = (int)param_1;
  local_28 = param_4;
  local_20 = (ImVec2 *)this;
  local_2c = ImMax<float>(param_4 / 5.0,1.0);
  local_28 = local_28 - local_2c * 0.5;
  ImVec2::ImVec2(&IStack_34,local_2c * 0.25,local_2c * 0.25);
  operator+=(&local_18,&IStack_34);
  pIVar1 = local_20;
  local_38 = local_28 / 3.0;
  local_3c = local_18.field0_0x0 + local_38;
  local_40 = (local_18.field1_0x4 + local_28) - local_38 * 0.5;
  ImVec2::ImVec2(&IStack_48,local_3c - local_38,local_40 - local_38);
  ImDrawList::PathLineTo(pIVar1);
  pIVar1 = local_20;
  ImVec2::ImVec2(&IStack_50,local_3c,local_40);
  ImDrawList::PathLineTo(pIVar1);
  pIVar1 = local_20;
  ImVec2::ImVec2(&IStack_58,local_3c + local_38 * 2.0,local_40 - local_38 * 2.0);
  ImDrawList::PathLineTo(pIVar1);
  ImDrawList::PathStroke((uint)local_20,local_24,local_2c);
  return;
}


// ===== operator+= @ 0006d74c =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2&, ImVec2 const&) */

ImVec2 * operator+=(ImVec2 *param_1,ImVec2 *param_2)

{
  param_1->field0_0x0 = param_1->field0_0x0 + param_2->field0_0x0;
  param_1->field1_0x4 = param_1->field1_0x4 + param_2->field1_0x4;
  return param_1;
}


// ===== ImGui::RenderArrowPointingAt @ 0006d794 =====

/* ImGui::RenderArrowPointingAt(ImDrawList*, ImVec2, ImVec2, int, unsigned int) */

void ImGui::RenderArrowPointingAt
               (ImDrawList *param_1,ImVec2 param_2,ImVec2 param_3,int param_4,uint param_5)

{
  ImVec2 IStack_80;
  ImVec2 IStack_78;
  ImVec2 IStack_70;
  ImVec2 IStack_68;
  ImVec2 IStack_60;
  ImVec2 IStack_58;
  ImVec2 IStack_50;
  ImVec2 IStack_48;
  uint local_40;
  int local_3c;
  ImDrawList *local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_2c = param_3.field1_0x4;
  local_30 = param_3.field0_0x0;
  local_24 = param_2.field1_0x4;
  local_28 = param_2.field0_0x0;
  if (param_4 != -1) {
    local_40 = param_5;
    local_3c = param_4;
    local_38 = param_1;
    if (param_4 == 0) {
      ImVec2::ImVec2(&IStack_48,local_28 + local_30,local_24 - local_2c);
      ImVec2::ImVec2(&IStack_50,local_28 + local_30,local_24 + local_2c);
      ImDrawList::AddTriangleFilled((ImVec2 *)param_1,&IStack_48,&IStack_50,(uint)&local_28);
    }
    else if (param_4 == 1) {
      ImVec2::ImVec2(&IStack_58,local_28 - local_30,local_24 + local_2c);
      ImVec2::ImVec2(&IStack_60,local_28 - local_30,local_24 - local_2c);
      ImDrawList::AddTriangleFilled((ImVec2 *)param_1,&IStack_58,&IStack_60,(uint)&local_28);
    }
    else if (param_4 == 2) {
      ImVec2::ImVec2(&IStack_68,local_28 + local_30,local_24 + local_2c);
      ImVec2::ImVec2(&IStack_70,local_28 - local_30,local_24 + local_2c);
      ImDrawList::AddTriangleFilled((ImVec2 *)param_1,&IStack_68,&IStack_70,(uint)&local_28);
    }
    else if (param_4 == 3) {
      ImVec2::ImVec2(&IStack_78,local_28 - local_30,local_24 - local_2c);
      ImVec2::ImVec2(&IStack_80,local_28 + local_30,local_24 - local_2c);
      ImDrawList::AddTriangleFilled((ImVec2 *)param_1,&IStack_78,&IStack_80,(uint)&local_28);
    }
  }
  return;
}


// ===== ImGui::RenderRectFilledRangeH @ 0006da04 =====

/* ImGui::RenderRectFilledRangeH(ImDrawList*, ImRect const&, unsigned int, float, float, float) */

void ImGui::RenderRectFilledRangeH
               (ImDrawList *param_1,ImRect *param_2,uint param_3,float param_4,float param_5,
               float param_6)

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
  ImRect *local_30;
  ImVec2 *local_28;
  
  if (param_5 != param_4) {
    local_40 = param_6;
    local_3c = param_5;
    local_38 = param_4;
    local_34 = param_3;
    local_30 = param_2;
    local_28 = (ImVec2 *)param_1;
    if (param_5 < param_4) {
      ImSwap<float>(&local_38,&local_3c);
    }
    fVar2 = ImLerp<float>(*(float *)local_30,*(float *)(local_30 + 8),local_38);
    ImVec2::ImVec2(&local_48,fVar2,*(float *)(local_30 + 4));
    fVar2 = ImLerp<float>(*(float *)local_30,*(float *)(local_30 + 8),local_3c);
    ImVec2::ImVec2(&local_50,fVar2,*(float *)(local_30 + 0xc));
    if (local_40 == 0.0) {
      ImDrawList::AddRectFilled((ImDrawList *)local_28,&local_48,&local_50,local_34,0.0,0);
    }
    else {
      fVar2 = ImMin<float>((*(float *)(local_30 + 8) - *(float *)local_30) * 0.5,
                           (*(float *)(local_30 + 0xc) - *(float *)(local_30 + 4)) * 0.5);
      local_40 = ImClamp<float>(fVar2 - 1.0,0.0,local_40);
      local_54 = 1.0 / local_40;
      local_58 = (float)ImAcos01(1.0 - local_54 * (local_48.field0_0x0 - *(float *)local_30));
      local_5c = (float)ImAcos01(1.0 - local_54 * (local_50.field0_0x0 - *(float *)local_30));
      local_60 = 0x3fc90fdb;
      local_64 = ImMax<float>(local_48.field0_0x0,*(float *)local_30 + local_40);
      pIVar1 = local_28;
      if (local_58 == local_5c) {
        ImVec2::ImVec2(&IStack_6c,local_64,local_50.field1_0x4);
        ImDrawList::PathLineTo(pIVar1);
        pIVar1 = local_28;
        ImVec2::ImVec2(&IStack_74,local_64,local_48.field1_0x4);
        ImDrawList::PathLineTo(pIVar1);
      }
      else if ((local_58 == 0.0) && (local_5c == 1.5707964)) {
        ImVec2::ImVec2(&IStack_7c,local_64,local_50.field1_0x4 - local_40);
        ImDrawList::PathArcToFast((ImDrawList *)pIVar1,&IStack_7c,local_40,3,6);
        pIVar1 = local_28;
        ImVec2::ImVec2(&IStack_84,local_64,local_48.field1_0x4 + local_40);
        ImDrawList::PathArcToFast((ImDrawList *)pIVar1,&IStack_84,local_40,6,9);
      }
      else {
        ImVec2::ImVec2(&IStack_8c,local_64,local_50.field1_0x4 - local_40);
        ImDrawList::PathArcTo
                  ((ImDrawList *)pIVar1,&IStack_8c,local_40,3.1415927 - local_5c,
                   3.1415927 - local_58,3);
        pIVar1 = local_28;
        ImVec2::ImVec2(&IStack_94,local_64,local_48.field1_0x4 + local_40);
        ImDrawList::PathArcTo
                  ((ImDrawList *)pIVar1,&IStack_94,local_40,local_58 + 3.1415927,
                   local_5c + 3.1415927,3);
      }
      if (*(float *)local_30 + local_40 < local_50.field0_0x0) {
        local_98 = (float)ImAcos01(1.0 - local_54 * (*(float *)(local_30 + 8) - local_50.field0_0x0)
                                  );
        local_9c = (float)ImAcos01(1.0 - local_54 * (*(float *)(local_30 + 8) - local_48.field0_0x0)
                                  );
        local_a0 = ImMin<float>(local_50.field0_0x0,*(float *)(local_30 + 8) - local_40);
        pIVar1 = local_28;
        if (local_98 == local_9c) {
          ImVec2::ImVec2(&IStack_a8,local_a0,local_48.field1_0x4);
          ImDrawList::PathLineTo(pIVar1);
          pIVar1 = local_28;
          ImVec2::ImVec2(&IStack_b0,local_a0,local_50.field1_0x4);
          ImDrawList::PathLineTo(pIVar1);
        }
        else if ((local_98 == 0.0) && (local_9c == 1.5707964)) {
          ImVec2::ImVec2(&IStack_b8,local_a0,local_48.field1_0x4 + local_40);
          ImDrawList::PathArcToFast((ImDrawList *)pIVar1,&IStack_b8,local_40,9,0xc);
          pIVar1 = local_28;
          ImVec2::ImVec2(&IStack_c0,local_a0,local_50.field1_0x4 - local_40);
          ImDrawList::PathArcToFast((ImDrawList *)pIVar1,&IStack_c0,local_40,0,3);
        }
        else {
          ImVec2::ImVec2(&IStack_c8,local_a0,local_48.field1_0x4 + local_40);
          ImDrawList::PathArcTo((ImDrawList *)pIVar1,&IStack_c8,local_40,-local_9c,-local_98,3);
          pIVar1 = local_28;
          ImVec2::ImVec2(&IStack_d0,local_a0,local_50.field1_0x4 - local_40);
          ImDrawList::PathArcTo((ImDrawList *)pIVar1,&IStack_d0,local_40,local_98,local_9c,3);
        }
      }
      ImDrawList::PathFillConvex((uint)local_28);
    }
  }
  return;
}


// ===== ImSwap<float> @ 0006dfd0 =====

/* void ImSwap<float>(float&, float&) */

void ImSwap<float>(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = fVar1;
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

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::RenderRectFilledWithHole(ImDrawList*, ImRect const&, ImRect const&, unsigned int, float)
    */

void ImGui::RenderRectFilledWithHole
               (ImDrawList *param_1,ImRect *param_2,ImRect *param_3,uint param_4,float param_5)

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
  ImRect *local_38;
  ImRect *local_30;
  ImDrawList *local_28;
  
  local_41 = *(float *)param_2 < *(float *)param_3;
  local_42 = *(float *)(param_3 + 8) < *(float *)(param_2 + 8);
  local_43 = *(float *)(param_2 + 4) < *(float *)(param_3 + 4);
  local_44 = *(float *)(param_3 + 0xc) < *(float *)(param_2 + 0xc);
  local_40 = param_5;
  local_3c = param_4;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  if ((bool)local_41) {
    ImVec2::ImVec2(&IStack_4c,*(float *)param_2,*(float *)(param_3 + 4));
    ImVec2::ImVec2(&IStack_54,*(float *)local_38,*(float *)(local_38 + 0xc));
    uVar3 = 0;
    uVar2 = uVar3;
    if ((local_43 & 1) == 0) {
      uVar2 = 0x10;
    }
    if ((local_44 & 1) == 0) {
      uVar3 = 0x40;
    }
    ImDrawList::AddRectFilled(param_1,&IStack_4c,&IStack_54,local_3c,local_40,uVar2 | 0x100 | uVar3)
    ;
  }
  pIVar1 = local_28;
  if ((local_42 & 1) != 0) {
    ImVec2::ImVec2(&IStack_5c,*(float *)(local_38 + 8),*(float *)(local_38 + 4));
    ImVec2::ImVec2(&IStack_64,*(float *)(local_30 + 8),*(float *)(local_38 + 0xc));
    uVar3 = 0;
    uVar2 = uVar3;
    if ((local_43 & 1) == 0) {
      uVar2 = 0x20;
    }
    if ((local_44 & 1) == 0) {
      uVar3 = 0x80;
    }
    ImDrawList::AddRectFilled(pIVar1,&IStack_5c,&IStack_64,local_3c,local_40,uVar2 | 0x100 | uVar3);
  }
  pIVar1 = local_28;
  if ((local_43 & 1) != 0) {
    ImVec2::ImVec2(&IStack_6c,*(float *)local_38,*(float *)(local_30 + 4));
    ImVec2::ImVec2(&IStack_74,*(float *)(local_38 + 8),*(float *)(local_38 + 4));
    uVar3 = 0;
    uVar2 = uVar3;
    if ((local_41 & 1) == 0) {
      uVar2 = 0x10;
    }
    if ((local_42 & 1) == 0) {
      uVar3 = 0x20;
    }
    ImDrawList::AddRectFilled(pIVar1,&IStack_6c,&IStack_74,local_3c,local_40,uVar2 | 0x100 | uVar3);
  }
  pIVar1 = local_28;
  if ((local_44 & 1) != 0) {
    ImVec2::ImVec2(&IStack_7c,*(float *)local_38,*(float *)(local_38 + 0xc));
    ImVec2::ImVec2(&IStack_84,*(float *)(local_38 + 8),*(float *)(local_30 + 0xc));
    uVar3 = 0;
    uVar2 = uVar3;
    if ((local_41 & 1) == 0) {
      uVar2 = 0x40;
    }
    if ((local_42 & 1) == 0) {
      uVar3 = 0x80;
    }
    ImDrawList::AddRectFilled(pIVar1,&IStack_7c,&IStack_84,local_3c,local_40,uVar2 | 0x100 | uVar3);
  }
  pIVar1 = local_28;
  if (((local_41 & 1) != 0) && ((local_43 & 1) != 0)) {
    ImVec2::ImVec2(&IStack_8c,*(float *)local_30,*(float *)(local_30 + 4));
    ImVec2::ImVec2(&IStack_94,*(float *)local_38,*(float *)(local_38 + 4));
    ImDrawList::AddRectFilled(pIVar1,&IStack_8c,&IStack_94,local_3c,local_40,0x10);
  }
  pIVar1 = local_28;
  if (((local_42 & 1) != 0) && ((local_43 & 1) != 0)) {
    ImVec2::ImVec2(&IStack_9c,*(float *)(local_38 + 8),*(float *)(local_30 + 4));
    ImVec2::ImVec2(&IStack_a4,*(float *)(local_30 + 8),*(float *)(local_38 + 4));
    ImDrawList::AddRectFilled(pIVar1,&IStack_9c,&IStack_a4,local_3c,local_40,0x20);
  }
  pIVar1 = local_28;
  if (((local_41 & 1) != 0) && ((local_44 & 1) != 0)) {
    ImVec2::ImVec2(&IStack_ac,*(float *)local_30,*(float *)(local_38 + 0xc));
    ImVec2::ImVec2(&IStack_b4,*(float *)local_38,*(float *)(local_30 + 0xc));
    ImDrawList::AddRectFilled(pIVar1,&IStack_ac,&IStack_b4,local_3c,local_40,0x40);
  }
  pIVar1 = local_28;
  if (((local_42 & 1) != 0) && ((local_44 & 1) != 0)) {
    ImVec2::ImVec2(&IStack_bc,*(float *)(local_38 + 8),*(float *)(local_38 + 0xc));
    ImVec2::ImVec2(&IStack_c4,*(float *)(local_30 + 8),*(float *)(local_30 + 0xc));
    ImDrawList::AddRectFilled(pIVar1,&IStack_bc,&IStack_c4,local_3c,local_40,0x80);
  }
  return;
}


// ===== ImGui::RenderColorRectWithAlphaCheckerboard @ 0006e5fc =====

/* ImGui::RenderColorRectWithAlphaCheckerboard(ImDrawList*, ImVec2, ImVec2, unsigned int, float,
   ImVec2, float, int) */

void ImGui::RenderColorRectWithAlphaCheckerboard
               (ImDrawList *param_1,ImVec2 param_2,ImVec2 param_3,uint param_4,float param_5,
               ImVec2 param_6,float param_7,int param_8)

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
  ImVec2 local_20;
  ImVec2 local_18;
  
  local_24 = param_6.field1_0x4;
  local_28 = param_6.field0_0x0;
  local_20.field1_0x4 = param_3.field1_0x4;
  local_20.field0_0x0 = param_3.field0_0x0;
  local_18.field1_0x4 = param_2.field1_0x4;
  local_18.field0_0x0 = param_2.field0_0x0;
  local_40 = param_8;
  if ((param_8 & 0x1f0U) == 0) {
    local_40 = 0xf0;
  }
  local_3c = param_7;
  local_38 = param_5;
  local_34 = param_4;
  local_30 = param_1;
  if (param_4 >> 0x18 < 0xff) {
    uVar1 = ImAlphaBlendColors(0xffcccccc,param_4);
    local_44 = GetColorU32(uVar1);
    uVar1 = ImAlphaBlendColors(0xff808080,local_34);
    local_48 = GetColorU32(uVar1);
    ImDrawList::AddRectFilled(local_30,&local_18,&local_20,local_44,local_3c,local_40);
    local_4c = 0;
    for (local_50 = local_18.field1_0x4 + local_24; local_50 < local_20.field1_0x4;
        local_50 = local_50 + local_38) {
      local_54 = ImClamp<float>(local_50,local_18.field1_0x4,local_20.field1_0x4);
      local_58 = ImMin<float>(local_50 + local_38,local_20.field1_0x4);
      if (local_54 < local_58) {
        for (local_5c = local_18.field0_0x0 + local_28 + local_38 * (float)(local_4c & 1);
            local_5c < local_20.field0_0x0; local_5c = local_5c + local_38 * 2.0) {
          local_60 = ImClamp<float>(local_5c,local_18.field0_0x0,local_20.field0_0x0);
          local_64 = ImMin<float>(local_5c + local_38,local_20.field0_0x0);
          this = local_30;
          if (local_60 < local_64) {
            local_68 = 0x100;
            if (local_54 <= local_18.field1_0x4) {
              if (local_60 <= local_18.field0_0x0) {
                local_68 = 0x110;
              }
              if (local_20.field0_0x0 <= local_64) {
                local_68 = local_68 | 0x20;
              }
            }
            if (local_20.field1_0x4 <= local_58) {
              if (local_60 <= local_18.field0_0x0) {
                local_68 = local_68 | 0x40;
              }
              if (local_20.field0_0x0 <= local_64) {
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
            ImVec2::ImVec2(&IStack_70,local_60,local_54);
            ImVec2::ImVec2(&IStack_78,local_64,local_58);
            ImDrawList::AddRectFilled(this,&IStack_70,&IStack_78,local_48,local_3c,local_68);
          }
        }
      }
      local_4c = local_4c + 1;
    }
  }
  else {
    ImDrawList::AddRectFilled(param_1,&local_18,&local_20,param_4,param_7,local_40);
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
  ImVec2::ImVec2(&local_20,0.0,0.0);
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
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x90;
}


// ===== stbtt_GetFontOffsetForIndex @ 0006ed58 =====

/* stbtt_GetFontOffsetForIndex(unsigned char const*, int) */

void stbtt_GetFontOffsetForIndex(uchar *param_1,int param_2)

{
  stbtt_GetFontOffsetForIndex_internal(param_1,param_2);
  return;
}


// ===== stbtt_InitFont @ 0006ed84 =====

/* stbtt_InitFont(stbtt_fontinfo*, unsigned char const*, int) */

void stbtt_InitFont(stbtt_fontinfo *param_1,uchar *param_2,int param_3)

{
  stbtt_InitFont_internal(param_1,param_2,param_3);
  return;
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x20;
}


// ===== ImBitVector::Create @ 0006ee50 =====

/* ImBitVector::Create(int) */

void ImBitVector::Create(int param_1)

{
  ImVector<unsigned_int>::resize(param_1);
  _bzero(*(void **)((int *)(ulong)(uint)param_1 + 2),(long)*(int *)(ulong)(uint)param_1 << 2);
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

bool __thiscall ImBitVector::TestBit(ImBitVector *this,int param_1)

{
  if (*(int *)this * 0x20 <= param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TestBit","imgui_internal.h",0x25c,"n < (Storage.Size << 5)");
  }
  return (*(uint *)(*(long *)(this + 8) + (long)(param_1 >> 5) * 4) & 1 << (ulong)(param_1 & 0x1f))
         != 0;
}


// ===== stbtt_FindGlyphIndex @ 0006ef48 =====

/* stbtt_FindGlyphIndex(stbtt_fontinfo const*, int) */

uint stbtt_FindGlyphIndex(stbtt_fontinfo *param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  int local_6c;
  int local_68;
  uint local_54;
  short local_4a;
  ushort local_48;
  uint local_14;
  
  lVar10 = *(long *)(param_1 + 8);
  uVar9 = *(uint *)(param_1 + 0x38);
  sVar2 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar9));
  if (sVar2 == 0) {
    iVar5 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar9 + 2));
    if (param_2 < iVar5 + -6) {
      local_14 = (uint)*(byte *)(lVar10 + (ulong)uVar9 + 6 + (long)param_2);
    }
    else {
      local_14 = 0;
    }
  }
  else if (sVar2 == 6) {
    uVar6 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar9 + 6));
    iVar5 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar9 + 8));
    if (((uint)param_2 < uVar6) || (uVar6 + iVar5 <= (uint)param_2)) {
      local_14 = 0;
    }
    else {
      local_14 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar9 + 10 + (ulong)((param_2 - uVar6) * 2)));
    }
  }
  else {
    if (sVar2 == 2) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("stbtt_FindGlyphIndex","imstb_truetype.h",0x5ef,"0");
    }
    if (sVar2 == 4) {
      iVar5 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar9 + 6));
      uVar8 = iVar5 >> 1;
      iVar5 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar9 + 8));
      local_48 = (ushort)(iVar5 >> 1);
      local_4a = ttUSHORT((uchar *)(lVar10 + (ulong)uVar9 + 10));
      iVar5 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar9 + 0xc));
      uVar6 = uVar9 + 0xe;
      if (param_2 < 0x10000) {
        iVar7 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar6 + (long)(int)((iVar5 >> 1 & 0xffffU) << 1))
                        );
        local_54 = uVar6;
        if (iVar7 <= param_2) {
          local_54 = uVar6 + (iVar5 >> 1 & 0xffffU) * 2;
        }
        local_54 = local_54 - 2;
        for (; local_4a != 0; local_4a = local_4a + -1) {
          iVar5 = (int)(uint)local_48 >> 1;
          local_48 = (ushort)iVar5;
          uVar3 = ttUSHORT((uchar *)(lVar10 + (ulong)local_54 + (long)(iVar5 << 1)));
          if ((int)(uint)uVar3 < param_2) {
            local_54 = local_54 + iVar5 * 2;
          }
        }
        uVar1 = (local_54 + 2) - uVar6 >> 1;
        uVar3 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar9 + (long)(int)((uVar8 & 0xffff) << 1) + 0x10
                                  + (long)(int)((uVar1 & 0xffff) * 2)));
        uVar4 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar6 + (long)(int)((uVar1 & 0xffff) * 2)));
        if ((param_2 < (int)(uint)uVar3) || ((int)(uint)uVar4 < param_2)) {
          local_14 = 0;
        }
        else {
          uVar4 = ttUSHORT((uchar *)(lVar10 + (ulong)uVar9 + (long)(int)((uVar8 & 0xffff) * 6) +
                                     0x10 + (long)(int)((uVar1 & 0xffff) * 2)));
          if (uVar4 == 0) {
            iVar5 = ttSHORT((uchar *)(lVar10 + (ulong)uVar9 + (long)(int)((uVar8 & 0xffff) << 2) +
                                      0x10 + (long)(int)((uVar1 & 0xffff) * 2)));
            local_14 = param_2 + iVar5 & 0xffff;
          }
          else {
            local_14 = ttUSHORT((uchar *)(lVar10 + (int)(uint)uVar4 +
                                          (long)(int)((param_2 - (uint)uVar3) * 2) + (ulong)uVar9 +
                                          (long)(int)((uVar8 & 0xffff) * 6) + 0x10 +
                                         (long)(int)((uVar1 & 0xffff) * 2)));
          }
        }
      }
      else {
        local_14 = 0;
      }
    }
    else {
      if ((sVar2 != 0xc) && (sVar2 != 0xd)) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("stbtt_FindGlyphIndex","imstb_truetype.h",0x636,"0");
      }
      iVar5 = ttULONG((uchar *)(lVar10 + (ulong)uVar9 + 0xc));
      local_68 = 0;
      while (local_6c = iVar5, local_68 < local_6c) {
        iVar5 = local_68 + (local_6c - local_68 >> 1);
        uVar6 = ttULONG((uchar *)(lVar10 + (ulong)uVar9 + 0x10 + (long)(iVar5 * 0xc)));
        uVar8 = ttULONG((uchar *)(lVar10 + (ulong)uVar9 + (long)(iVar5 * 0xc) + 0x14));
        if (uVar6 <= (uint)param_2) {
          if ((uint)param_2 <= uVar8) {
            uVar9 = ttULONG((uchar *)(lVar10 + (ulong)uVar9 + (long)(iVar5 * 0xc) + 0x18));
            if (sVar2 != 0xc) {
              return uVar9;
            }
            return (uVar9 + param_2) - uVar6;
          }
          local_68 = iVar5 + 1;
          iVar5 = local_6c;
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetBit","imgui_internal.h",0x25d,"n < (Storage.Size << 5)");
  }
  ImBitArraySetBit(*(uint **)(this + 8),param_1);
  return;
}


// ===== UnpackBitVectorToFlatIndexList @ 0006f61c =====

/* UnpackBitVectorToFlatIndexList(ImBitVector const*, ImVector<int>*) */

void UnpackBitVectorToFlatIndexList(ImBitVector *param_1,ImVector *param_2)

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
          ImVector<int>::push_back((int *)param_2);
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
    ImGui::MemFree(*(void **)(this + 8));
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x1c;
}


// ===== stbtt_ScaleForPixelHeight @ 0006f8e0 =====

/* stbtt_ScaleForPixelHeight(stbtt_fontinfo const*, float) */

float stbtt_ScaleForPixelHeight(stbtt_fontinfo *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x24) + 4));
  iVar2 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x24) + 6));
  return param_2 / (float)(iVar1 - iVar2);
}


// ===== stbtt_ScaleForMappingEmToPixels @ 0006f95c =====

/* stbtt_ScaleForMappingEmToPixels(stbtt_fontinfo const*, float) */

float stbtt_ScaleForMappingEmToPixels(stbtt_fontinfo *param_1,float param_2)

{
  int iVar1;
  
  iVar1 = ttUSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x1c) + 0x12));
  return param_2 / (float)iVar1;
}


// ===== stbtt_GetGlyphBitmapBoxSubpixel @ 0006f9ac =====

/* stbtt_GetGlyphBitmapBoxSubpixel(stbtt_fontinfo const*, int, float, float, float, float, int*,
   int*, int*, int*) */

void stbtt_GetGlyphBitmapBoxSubpixel
               (stbtt_fontinfo *param_1,int param_2,float param_3,float param_4,float param_5,
               float param_6,int *param_7,int *param_8,int *param_9,int *param_10)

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
  stbtt_fontinfo *local_18;
  
  local_54 = 0;
  local_58 = 0;
  local_50 = param_10;
  local_48 = param_9;
  local_40 = param_8;
  local_38 = param_7;
  local_2c = param_6;
  local_28 = param_5;
  local_24 = param_4;
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  iVar1 = stbtt_GetGlyphBox(param_1,param_2,&local_54,&local_58,&local_5c,&local_60);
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
      fVar2 = (float)ImFloor(local_28 + local_20 * (float)local_54);
      *local_38 = (int)fVar2;
    }
    if (local_40 != (int *)0x0) {
      fVar2 = (float)ImFloor(local_2c + local_24 * (float)-local_60);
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
stbtt_PackBegin(stbtt_pack_context *param_1,uchar *param_2,int param_3,int param_4,int param_5,
               int param_6,void *param_7)

{
  stbrp_context *psVar1;
  stbrp_node *psVar2;
  int local_5c;
  undefined4 local_14;
  
  psVar1 = (stbrp_context *)ImGui::MemAlloc(0x48);
  psVar2 = (stbrp_node *)ImGui::MemAlloc((long)(param_3 - param_6) * 0x10);
  if ((psVar1 == (stbrp_context *)0x0) || (psVar2 == (stbrp_node *)0x0)) {
    if (psVar1 != (stbrp_context *)0x0) {
      ImGui::MemFree(psVar1);
    }
    if (psVar2 != (stbrp_node *)0x0) {
      ImGui::MemFree(psVar2);
    }
    local_14 = 0;
  }
  else {
    *(void **)param_1 = param_7;
    *(int *)(param_1 + 0x10) = param_3;
    *(int *)(param_1 + 0x14) = param_4;
    *(uchar **)(param_1 + 0x30) = param_2;
    *(stbrp_context **)(param_1 + 8) = psVar1;
    *(stbrp_node **)(param_1 + 0x38) = psVar2;
    *(int *)(param_1 + 0x1c) = param_6;
    local_5c = param_3;
    if (param_5 != 0) {
      local_5c = param_5;
    }
    *(int *)(param_1 + 0x18) = local_5c;
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0x20) = 0;
    stbrp_init_target(psVar1,param_3 - param_6,param_4 - param_6,psVar2,param_3 - param_6);
    if (param_2 != (uchar *)0x0) {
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

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* stbtt_PackFontRangesRenderIntoRects(stbtt_pack_context*, stbtt_fontinfo const*,
   stbtt_pack_range*, int, stbrp_rect*) */

undefined4
stbtt_PackFontRangesRenderIntoRects
          (stbtt_pack_context *param_1,stbtt_fontinfo *param_2,stbtt_pack_range *param_3,int param_4
          ,stbrp_rect *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  int local_b8;
  float local_b4;
  int iStack_98;
  int iStack_94;
  int local_90;
  int local_8c;
  int iStack_88;
  int local_84;
  undefined2 *local_80;
  stbrp_rect *local_78;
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
  stbrp_rect *local_38;
  int local_2c;
  stbtt_pack_range *local_28;
  stbtt_fontinfo *local_20;
  stbtt_pack_context *local_18;
  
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
      local_b4 = (float)stbtt_ScaleForMappingEmToPixels(local_20,-local_58);
    }
    else {
      local_b4 = (float)stbtt_ScaleForPixelHeight(local_20,local_58);
    }
    local_5c = local_b4;
    *(uint *)(local_18 + 0x24) = (uint)(byte)local_28[(long)local_3c * 0x28 + 0x20];
    *(uint *)(local_18 + 0x28) = (uint)(byte)local_28[(long)local_3c * 0x28 + 0x21];
    local_60 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x24));
    local_60 = 1.0 / local_60;
    local_64 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x28));
    local_64 = 1.0 / local_64;
    local_68 = (float)stbtt__oversample_shift(*(int *)(local_18 + 0x24));
    local_6c = (float)stbtt__oversample_shift(*(int *)(local_18 + 0x28));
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
          local_b8 = *(int *)(*(long *)(local_28 + (long)local_3c * 0x28 + 8) + (long)local_40 * 4);
        }
        iVar4 = stbtt_FindGlyphIndex(local_20,local_b8);
        iVar3 = *(int *)(local_18 + 0x1c);
        *(int *)(local_78 + 0xc) = *(int *)(local_78 + 0xc) + iVar3;
        *(int *)(local_78 + 0x10) = *(int *)(local_78 + 0x10) + iVar3;
        *(int *)(local_78 + 4) = *(int *)(local_78 + 4) - iVar3;
        *(int *)(local_78 + 8) = *(int *)(local_78 + 8) - iVar3;
        stbtt_GetGlyphHMetrics(local_20,iVar4,&local_84,&iStack_88);
        fVar6 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x24));
        fVar7 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x28));
        stbtt_GetGlyphBitmapBox
                  (local_20,iVar4,local_5c * fVar6,local_5c * fVar7,&local_8c,&local_90,&iStack_94,
                   &iStack_98);
        fVar6 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x24));
        fVar7 = (float)NEON_ucvtf(*(undefined4 *)(local_18 + 0x28));
        stbtt_MakeGlyphBitmapSubpixel
                  (local_20,(uchar *)(*(long *)(local_18 + 0x30) + (long)*(int *)(local_78 + 0xc) +
                                     (long)(*(int *)(local_78 + 0x10) * *(int *)(local_18 + 0x18))),
                   (*(int *)(local_78 + 4) - *(int *)(local_18 + 0x24)) + 1,
                   (*(int *)(local_78 + 8) - *(int *)(local_18 + 0x28)) + 1,
                   *(int *)(local_18 + 0x18),local_5c * fVar6,local_5c * fVar7,0.0,0.0,iVar4);
        if (1 < *(uint *)(local_18 + 0x24)) {
          stbtt__h_prefilter((uchar *)(*(long *)(local_18 + 0x30) + (long)*(int *)(local_78 + 0xc) +
                                      (long)(*(int *)(local_78 + 0x10) * *(int *)(local_18 + 0x18)))
                             ,*(int *)(local_78 + 4),*(int *)(local_78 + 8),
                             *(int *)(local_18 + 0x18),*(uint *)(local_18 + 0x24));
        }
        if (1 < *(uint *)(local_18 + 0x28)) {
          stbtt__v_prefilter((uchar *)(*(long *)(local_18 + 0x30) + (long)*(int *)(local_78 + 0xc) +
                                      (long)(*(int *)(local_78 + 0x10) * *(int *)(local_18 + 0x18)))
                             ,*(int *)(local_78 + 4),*(int *)(local_78 + 8),
                             *(int *)(local_18 + 0x18),*(uint *)(local_18 + 0x28));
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
        if (iVar4 == 0) {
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

void stbtt_PackEnd(stbtt_pack_context *param_1)

{
  ImGui::MemFree(*(void **)(param_1 + 0x38));
  ImGui::MemFree(*(void **)(param_1 + 8));
  return;
}


// ===== ImVector<stbrp_rect>::clear @ 000704c8 =====

/* ImVector<stbrp_rect>::clear() */

void __thiscall ImVector<stbrp_rect>::clear(ImVector<stbrp_rect> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== stbtt_GetFontVMetrics @ 00070518 =====

/* stbtt_GetFontVMetrics(stbtt_fontinfo const*, int*, int*, int*) */

void stbtt_GetFontVMetrics(stbtt_fontinfo *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x24) + 4));
    *param_2 = iVar1;
  }
  if (param_3 != (int *)0x0) {
    iVar1 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x24) + 6));
    *param_3 = iVar1;
  }
  if (param_4 != (int *)0x0) {
    iVar1 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x24) + 8));
    *param_4 = iVar1;
  }
  return;
}


// ===== stbtt_GetPackedQuad @ 000705dc =====

/* stbtt_GetPackedQuad(stbtt_packedchar const*, int, int, int, float*, float*, stbtt_aligned_quad*,
   int) */

void stbtt_GetPackedQuad(stbtt_packedchar *param_1,int param_2,int param_3,int param_4,
                        float *param_5,float *param_6,stbtt_aligned_quad *param_7,int param_8)

{
  stbtt_packedchar *psVar1;
  float fVar2;
  float fVar3;
  
  psVar1 = param_1 + (long)param_4 * 0x1c;
  if (param_8 == 0) {
    *(float *)param_7 = *param_5 + *(float *)(psVar1 + 8);
    *(float *)(param_7 + 4) = *param_6 + *(float *)(psVar1 + 0xc);
    *(float *)(param_7 + 0x10) = *param_5 + *(float *)(psVar1 + 0x14);
    *(float *)(param_7 + 0x14) = *param_6 + *(float *)(psVar1 + 0x18);
  }
  else {
    fVar2 = (float)ImFloor(*param_5 + *(float *)(psVar1 + 8) + 0.5);
    fVar3 = (float)ImFloor(*param_6 + *(float *)(psVar1 + 0xc) + 0.5);
    *(float *)param_7 = (float)(int)fVar2;
    *(float *)(param_7 + 4) = (float)(int)fVar3;
    *(float *)(param_7 + 0x10) =
         ((float)(int)fVar2 + *(float *)(psVar1 + 0x14)) - *(float *)(psVar1 + 8);
    *(float *)(param_7 + 0x14) =
         ((float)(int)fVar3 + *(float *)(psVar1 + 0x18)) - *(float *)(psVar1 + 0xc);
  }
  *(float *)(param_7 + 8) = (float)*(ushort *)psVar1 * (1.0 / (float)param_2);
  *(float *)(param_7 + 0xc) = (float)*(ushort *)(psVar1 + 2) * (1.0 / (float)param_3);
  *(float *)(param_7 + 0x18) = (float)*(ushort *)(psVar1 + 4) * (1.0 / (float)param_2);
  *(float *)(param_7 + 0x1c) = (float)*(ushort *)(psVar1 + 6) * (1.0 / (float)param_3);
  *param_5 = *param_5 + *(float *)(psVar1 + 0x10);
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
      ImGui::MemFree(*(void **)(this + 8));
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
      ImGui::MemFree(*(void **)(this + 8));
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

int stbtt_GetFontOffsetForIndex_internal(uchar *param_1,int param_2)

{
  int iVar1;
  int local_14;
  
  iVar1 = stbtt__isfont(param_1);
  if (iVar1 == 0) {
    if ((((*param_1 == 't') && (param_1[1] == 't')) && (param_1[2] == 'c')) &&
       ((param_1[3] == 'f' &&
        ((iVar1 = ttULONG(param_1 + 4), iVar1 == 0x10000 ||
         (iVar1 = ttULONG(param_1 + 4), iVar1 == 0x20000)))))) {
      iVar1 = ttLONG(param_1 + 8);
      if (param_2 < iVar1) {
        local_14 = ttULONG(param_1 + (long)(param_2 << 2) + 0xc);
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

undefined4 stbtt__isfont(uchar *param_1)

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

int ttULONG(uchar *param_1)

{
  return (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[2] * 0x100 +
         (uint)param_1[3];
}


// ===== ttLONG @ 00070fa0 =====

/* ttLONG(unsigned char*) */

int ttLONG(uchar *param_1)

{
  return (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[2] * 0x100 +
         (uint)param_1[3];
}


// ===== stbtt_InitFont_internal @ 00070fe0 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* stbtt_InitFont_internal(stbtt_fontinfo*, unsigned char*, int) */

bool stbtt_InitFont_internal(stbtt_fontinfo *param_1,uchar *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60 [16];
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uchar *local_38;
  stbtt_fontinfo *local_30;
  
  *(uchar **)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0x10) = param_3;
  local_3c = param_3;
  local_38 = param_2;
  local_30 = param_1;
  local_60 = stbtt__new_buf((void *)0x0,0);
  *(undefined1 (*) [16])(local_30 + 0x40) = local_60;
  local_40 = stbtt__find_table(local_38,local_3c,"cmap");
  uVar2 = stbtt__find_table(local_38,local_3c,"loca");
  *(undefined4 *)(local_30 + 0x18) = uVar2;
  uVar2 = stbtt__find_table(local_38,local_3c,"head");
  *(undefined4 *)(local_30 + 0x1c) = uVar2;
  uVar2 = stbtt__find_table(local_38,local_3c,"glyf");
  *(undefined4 *)(local_30 + 0x20) = uVar2;
  uVar2 = stbtt__find_table(local_38,local_3c,"hhea");
  *(undefined4 *)(local_30 + 0x24) = uVar2;
  uVar2 = stbtt__find_table(local_38,local_3c,"hmtx");
  *(undefined4 *)(local_30 + 0x28) = uVar2;
  uVar2 = stbtt__find_table(local_38,local_3c,"kern");
  *(undefined4 *)(local_30 + 0x2c) = uVar2;
  uVar2 = stbtt__find_table(local_38,local_3c,"GPOS");
  *(undefined4 *)(local_30 + 0x30) = uVar2;
  if ((((local_40 == 0) || (*(int *)(local_30 + 0x1c) == 0)) || (*(int *)(local_30 + 0x24) == 0)) ||
     (*(int *)(local_30 + 0x28) == 0)) {
    return false;
  }
  if (*(int *)(local_30 + 0x20) == 0) {
    local_94 = 2;
    local_98 = 0;
    local_9c = 0;
    local_a0 = 0;
    uVar3 = stbtt__find_table(local_38,local_3c,"CFF ");
    if (uVar3 == 0) {
      return false;
    }
    auVar5 = stbtt__new_buf((void *)0x0,0);
    *(undefined1 (*) [16])(local_30 + 0x80) = auVar5;
    auVar5 = stbtt__new_buf((void *)0x0,0);
    *(undefined1 (*) [16])(local_30 + 0x90) = auVar5;
    auVar5 = stbtt__new_buf(local_38 + uVar3,0x20000000);
    *(undefined1 (*) [16])(local_30 + 0x40) = auVar5;
    uStack_68 = *(undefined8 *)(local_30 + 0x48);
    local_70 = *(undefined8 *)(local_30 + 0x40);
    stbtt__buf_skip((stbtt__buf *)&local_70,2);
    iVar4 = stbtt__buf_get8((stbtt__buf *)&local_70);
    stbtt__buf_seek((stbtt__buf *)&local_70,iVar4);
    stbtt__cff_get_index((stbtt__buf *)&local_70);
    local_90 = stbtt__cff_get_index((stbtt__buf *)&local_70);
    local_80 = stbtt__cff_index_get(local_90._0_8_,local_90._8_8_,0);
    stbtt__cff_get_index((stbtt__buf *)&local_70);
    auVar5 = stbtt__cff_get_index((stbtt__buf *)&local_70);
    *(undefined1 (*) [16])(local_30 + 0x60) = auVar5;
    stbtt__dict_get_ints((stbtt__buf *)local_80,0x11,1,&local_98);
    stbtt__dict_get_ints((stbtt__buf *)local_80,0x106,1,&local_94);
    stbtt__dict_get_ints((stbtt__buf *)local_80,0x124,1,&local_9c);
    stbtt__dict_get_ints((stbtt__buf *)local_80,0x125,1,&local_a0);
    auVar5 = stbtt__get_subrs(local_70,uStack_68,local_80._0_8_,local_80._8_8_);
    *(undefined1 (*) [16])(local_30 + 0x70) = auVar5;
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
      stbtt__buf_seek((stbtt__buf *)&local_70,local_9c);
      auVar5 = stbtt__cff_get_index((stbtt__buf *)&local_70);
      *(undefined1 (*) [16])(local_30 + 0x80) = auVar5;
      auVar5 = stbtt__buf_range((stbtt__buf *)&local_70,local_a0,uStack_68._4_4_ - local_a0);
      *(undefined1 (*) [16])(local_30 + 0x90) = auVar5;
    }
    stbtt__buf_seek((stbtt__buf *)&local_70,local_98);
    auVar5 = stbtt__cff_get_index((stbtt__buf *)&local_70);
    *(undefined1 (*) [16])(local_30 + 0x50) = auVar5;
  }
  else if (*(int *)(local_30 + 0x18) == 0) {
    return false;
  }
  local_44 = stbtt__find_table(local_38,local_3c,"maxp");
  if (local_44 == 0) {
    *(undefined4 *)(local_30 + 0x14) = 0xffff;
  }
  else {
    uVar2 = ttUSHORT(local_38 + (ulong)local_44 + 4);
    *(undefined4 *)(local_30 + 0x14) = uVar2;
  }
  *(undefined4 *)(local_30 + 0x34) = 0xffffffff;
  local_4c = ttUSHORT(local_38 + (ulong)local_40 + 2);
  *(undefined4 *)(local_30 + 0x38) = 0;
  for (local_48 = 0; local_48 < local_4c; local_48 = local_48 + 1) {
    uVar3 = local_40 + 4 + local_48 * 8;
    iVar4 = ttUSHORT(local_38 + uVar3);
    uVar1 = local_40;
    if (iVar4 == 0) {
      iVar4 = ttULONG(local_38 + (ulong)uVar3 + 4);
      *(uint *)(local_30 + 0x38) = uVar1 + iVar4;
    }
    else if (iVar4 == 3) {
      iVar4 = ttUSHORT(local_38 + (ulong)uVar3 + 2);
      uVar1 = local_40;
      if ((iVar4 == 1) || (iVar4 == 10)) {
        iVar4 = ttULONG(local_38 + (ulong)uVar3 + 4);
        *(uint *)(local_30 + 0x38) = uVar1 + iVar4;
      }
    }
  }
  iVar4 = *(int *)(local_30 + 0x38);
  if (iVar4 != 0) {
    uVar2 = ttUSHORT(local_38 + (long)*(int *)(local_30 + 0x1c) + 0x32);
    *(undefined4 *)(local_30 + 0x3c) = uVar2;
  }
  return iVar4 != 0;
}


// ===== stbtt__new_buf @ 000716fc =====

/* stbtt__new_buf(void const*, unsigned long) */

undefined1  [16] stbtt__new_buf(void *param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  
  if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbtt__new_buf","imstb_truetype.h",0x498,"size < 0x40000000");
  }
  auVar1._8_4_ = 0;
  auVar1._0_8_ = param_1;
  auVar1._12_4_ = (int)param_2;
  return auVar1;
}


// ===== stbtt__find_table @ 00071778 =====

/* stbtt__find_table(unsigned char*, unsigned int, char const*) */

undefined4 stbtt__find_table(uchar *param_1,uint param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_3c;
  
  iVar2 = ttUSHORT(param_1 + (ulong)param_2 + 4);
  local_3c = 0;
  while( true ) {
    if (iVar2 <= local_3c) {
      return 0;
    }
    uVar1 = param_2 + 0xc + local_3c * 0x10;
    if (((((uint)param_1[uVar1] == (int)*param_3) &&
         ((uint)param_1[(ulong)uVar1 + 1] == (int)param_3[1])) &&
        ((uint)param_1[(ulong)uVar1 + 2] == (int)param_3[2])) &&
       ((uint)param_1[(ulong)uVar1 + 3] == (int)param_3[3])) break;
    local_3c = local_3c + 1;
  }
  uVar3 = ttULONG(param_1 + (ulong)uVar1 + 8);
  return uVar3;
}


// ===== stbtt__buf_skip @ 000718bc =====

/* stbtt__buf_skip(stbtt__buf*, int) */

void stbtt__buf_skip(stbtt__buf *param_1,int param_2)

{
  stbtt__buf_seek(param_1,*(int *)(param_1 + 8) + param_2);
  return;
}


// ===== stbtt__buf_seek @ 000718f4 =====

/* stbtt__buf_seek(stbtt__buf*, int) */

void stbtt__buf_seek(stbtt__buf *param_1,int param_2)

{
  int local_24;
  
  if (*(int *)(param_1 + 0xc) < param_2 || param_2 < 0) {
                    /* WARNING: Subroutine does not return */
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

undefined1 stbtt__buf_get8(stbtt__buf *param_1)

{
  int iVar1;
  undefined1 local_1;
  
  if (*(int *)(param_1 + 8) < *(int *)(param_1 + 0xc)) {
    iVar1 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar1 + 1;
    local_1 = *(undefined1 *)(*(long *)param_1 + (long)iVar1);
  }
  else {
    local_1 = 0;
  }
  return local_1;
}


// ===== stbtt__cff_get_index @ 00071a30 =====

/* stbtt__cff_get_index(stbtt__buf*) */

undefined1  [16] stbtt__cff_get_index(stbtt__buf *param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = stbtt__buf_get(param_1,2);
  if (iVar3 != 0) {
    iVar4 = stbtt__buf_get8(param_1);
    if (iVar4 < 1 || 4 < iVar4) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("stbtt__cff_get_index","imstb_truetype.h",0x4b2,"offsize >= 1 && offsize <= 4");
    }
    stbtt__buf_skip(param_1,iVar4 * iVar3);
    iVar3 = stbtt__buf_get(param_1,iVar4);
    stbtt__buf_skip(param_1,iVar3 + -1);
  }
  auVar2 = stbtt__buf_range(param_1,iVar1,*(int *)(param_1 + 8) - iVar1);
  return auVar2;
}


// ===== stbtt__cff_index_get @ 00071b4c =====

/* stbtt__cff_index_get(stbtt__buf, int) */

undefined1  [16] stbtt__cff_index_get(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 local_30;
  undefined8 local_28;
  
  local_30 = param_1;
  local_28 = param_2;
  stbtt__buf_seek((stbtt__buf *)&local_30,0);
  iVar2 = stbtt__buf_get((stbtt__buf *)&local_30,2);
  iVar3 = stbtt__buf_get8((stbtt__buf *)&local_30);
  if (param_3 < 0 || iVar2 <= param_3) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbtt__cff_index_get","imstb_truetype.h",0x4f7,"i >= 0 && i < count");
  }
  if (iVar3 < 1 || 4 < iVar3) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbtt__cff_index_get","imstb_truetype.h",0x4f8,"offsize >= 1 && offsize <= 4");
  }
  stbtt__buf_skip((stbtt__buf *)&local_30,param_3 * iVar3);
  iVar4 = stbtt__buf_get((stbtt__buf *)&local_30,iVar3);
  iVar5 = stbtt__buf_get((stbtt__buf *)&local_30,iVar3);
  auVar1 = stbtt__buf_range((stbtt__buf *)&local_30,(iVar2 + 1) * iVar3 + 2 + iVar4,iVar5 - iVar4);
  return auVar1;
}


// ===== stbtt__dict_get_ints @ 00071cec =====

/* stbtt__dict_get_ints(stbtt__buf*, int, int, unsigned int*) */

void stbtt__dict_get_ints(stbtt__buf *param_1,int param_2,int param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  stbtt__buf local_40 [8];
  int local_38;
  int iStack_34;
  int local_2c;
  uint *local_28;
  int local_20;
  int local_1c;
  stbtt__buf *local_18;
  
  local_28 = param_4;
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  _local_40 = stbtt__dict_get(param_1,param_2);
  local_2c = 0;
  while( true ) {
    bVar1 = false;
    if (local_2c < local_20) {
      bVar1 = local_38 < iStack_34;
    }
    if (!bVar1) break;
    uVar2 = stbtt__cff_int(local_40);
    local_28[local_2c] = uVar2;
    local_2c = local_2c + 1;
  }
  return;
}


// ===== stbtt__get_subrs @ 00071d98 =====

/* stbtt__get_subrs(stbtt__buf, stbtt__buf) */

undefined1  [16]
stbtt__get_subrs(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_70 [16];
  uint local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30 [16];
  uint local_20 [2];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_54 = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_50 = param_3;
  local_48 = param_4;
  local_40 = param_1;
  local_38 = param_2;
  stbtt__dict_get_ints((stbtt__buf *)&local_50,0x12,2,local_20);
  if ((local_20[1] == 0) || (local_20[0] == 0)) {
    local_30 = stbtt__new_buf((void *)0x0,0);
  }
  else {
    local_70 = stbtt__buf_range((stbtt__buf *)&local_40,local_20[1],local_20[0]);
    stbtt__dict_get_ints((stbtt__buf *)local_70,0x13,1,&local_54);
    if (local_54 == 0) {
      local_30 = stbtt__new_buf((void *)0x0,0);
    }
    else {
      stbtt__buf_seek((stbtt__buf *)&local_40,local_20[1] + local_54);
      local_30 = stbtt__cff_get_index((stbtt__buf *)&local_40);
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return local_30;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== stbtt__buf_range @ 00071ed8 =====

/* stbtt__buf_range(stbtt__buf const*, int, int) */

undefined1  [16] stbtt__buf_range(stbtt__buf *param_1,int param_2,int param_3)

{
  undefined1 auVar1 [16];
  long local_20;
  undefined4 local_18;
  int iStack_14;
  
  auVar1 = stbtt__new_buf((void *)0x0,0);
  local_20 = auVar1._0_8_;
  local_18 = auVar1._8_4_;
  iStack_14 = auVar1._12_4_;
  if ((((-1 < param_2) && (-1 < param_3)) && (param_2 <= *(int *)(param_1 + 0xc))) &&
     (param_3 <= *(int *)(param_1 + 0xc) - param_2)) {
    local_20 = *(long *)param_1 + (long)param_2;
    iStack_14 = param_3;
  }
  auVar1._8_4_ = local_18;
  auVar1._0_8_ = local_20;
  auVar1._12_4_ = iStack_14;
  return auVar1;
}


// ===== ttUSHORT @ 00071f8c =====

/* ttUSHORT(unsigned char*) */

int ttUSHORT(uchar *param_1)

{
  return (uint)param_1[1] + (uint)*param_1 * 0x100;
}


// ===== stbtt__buf_get @ 00071fb4 =====

/* stbtt__buf_get(stbtt__buf*, int) */

uint stbtt__buf_get(stbtt__buf *param_1,int param_2)

{
  uint uVar1;
  int local_24;
  uint local_20;
  
  local_20 = 0;
  if (param_2 < 1 || 4 < param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbtt__buf_get","imstb_truetype.h",0x48f,"n >= 1 && n <= 4");
  }
  for (local_24 = 0; local_24 < param_2; local_24 = local_24 + 1) {
    uVar1 = stbtt__buf_get8(param_1);
    local_20 = uVar1 | local_20 << 8;
  }
  return local_20;
}


// ===== stbtt__dict_get @ 0007208c =====

/* stbtt__dict_get(stbtt__buf*, int) */

undefined1  [16] stbtt__dict_get(stbtt__buf *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  uint local_38;
  
  stbtt__buf_seek(param_1,0);
  do {
    if (*(int *)(param_1 + 0xc) <= *(int *)(param_1 + 8)) {
      auVar3 = stbtt__buf_range(param_1,0,0);
      return auVar3;
    }
    iVar1 = *(int *)(param_1 + 8);
    while (iVar2 = stbtt__buf_peek8(param_1), 0x1b < iVar2) {
      stbtt__cff_skip_operand(param_1);
    }
    iVar2 = *(int *)(param_1 + 8);
    local_38 = stbtt__buf_get8(param_1);
    if (local_38 == 0xc) {
      local_38 = stbtt__buf_get8(param_1);
      local_38 = local_38 | 0x100;
    }
  } while (local_38 != param_2);
  auVar3 = stbtt__buf_range(param_1,iVar1,iVar2 - iVar1);
  return auVar3;
}


// ===== stbtt__cff_int @ 000721a4 =====

/* stbtt__cff_int(stbtt__buf*) */

int stbtt__cff_int(stbtt__buf *param_1)

{
  int iVar1;
  int local_14;
  
  local_14 = stbtt__buf_get8(param_1);
  if ((local_14 < 0x20) || (0xf6 < local_14)) {
    if ((local_14 < 0xf7) || (0xfa < local_14)) {
      if ((local_14 < 0xfb) || (0xfe < local_14)) {
        if (local_14 == 0x1c) {
          local_14 = stbtt__buf_get(param_1,2);
        }
        else {
          if (local_14 != 0x1d) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("stbtt__cff_int","imstb_truetype.h",0x4c1,"0");
          }
          local_14 = stbtt__buf_get(param_1,4);
        }
      }
      else {
        iVar1 = stbtt__buf_get8(param_1);
        local_14 = ((local_14 + -0xfb) * -0x100 - iVar1) + -0x6c;
      }
    }
    else {
      iVar1 = stbtt__buf_get8(param_1);
      local_14 = iVar1 + (local_14 + -0xf7) * 0x100 + 0x6c;
    }
  }
  else {
    local_14 = local_14 + -0x8b;
  }
  return local_14;
}


// ===== stbtt__buf_peek8 @ 00072318 =====

/* stbtt__buf_peek8(stbtt__buf*) */

undefined1 stbtt__buf_peek8(stbtt__buf *param_1)

{
  undefined1 local_1;
  
  if (*(int *)(param_1 + 8) < *(int *)(param_1 + 0xc)) {
    local_1 = *(undefined1 *)(*(long *)param_1 + (long)*(int *)(param_1 + 8));
  }
  else {
    local_1 = 0;
  }
  return local_1;
}


// ===== stbtt__cff_skip_operand @ 00072370 =====

/* stbtt__cff_skip_operand(stbtt__buf*) */

void stbtt__cff_skip_operand(stbtt__buf *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = stbtt__buf_peek8(param_1);
  if (iVar1 < 0x1c) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbtt__cff_skip_operand","imstb_truetype.h",0x4c7,"b0 >= 28");
  }
  if (iVar1 == 0x1e) {
    stbtt__buf_skip(param_1,1);
    do {
      if (*(int *)(param_1 + 0xc) <= *(int *)(param_1 + 8)) {
        return;
      }
      uVar2 = stbtt__buf_get8(param_1);
      if ((uVar2 & 0xf) == 0xf) {
        return;
      }
    } while ((int)uVar2 >> 4 != 0xf);
  }
  else {
    stbtt__cff_int(param_1);
  }
  return;
}


// ===== ttSHORT @ 0007245c =====

/* ttSHORT(unsigned char*) */

int ttSHORT(uchar *param_1)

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
      ImGui::MemFree(*(void **)(this + 8));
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
stbtt_GetGlyphBox(stbtt_fontinfo *param_1,int param_2,int *param_3,int *param_4,int *param_5,
                 int *param_6)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar1 = stbtt__GetGlyfOffset(param_1,param_2);
    if (iVar1 < 0) {
      return 0;
    }
    if (param_3 != (int *)0x0) {
      iVar2 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)iVar1 + 2));
      *param_3 = iVar2;
    }
    if (param_4 != (int *)0x0) {
      iVar2 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)iVar1 + 4));
      *param_4 = iVar2;
    }
    if (param_5 != (int *)0x0) {
      iVar2 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)iVar1 + 6));
      *param_5 = iVar2;
    }
    if (param_6 != (int *)0x0) {
      iVar1 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)iVar1 + 8));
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
          (stbtt_fontinfo *param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  undefined4 local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined4 local_78 [6];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_48;
  int *local_40;
  int *local_38;
  int *local_30;
  int *local_28;
  int local_1c;
  stbtt_fontinfo *local_18;
  
  local_40 = param_6;
  local_38 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  _memset((stbtt__csctx *)local_78,0,0x38);
  local_78[0] = 1;
  iVar1 = stbtt__run_charstring(local_18,local_1c,(stbtt__csctx *)local_78);
  if (local_28 != (int *)0x0) {
    if (iVar1 == 0) {
      local_8c = 0;
    }
    else {
      local_8c = local_60;
    }
    *local_28 = local_8c;
  }
  if (local_30 != (int *)0x0) {
    if (iVar1 == 0) {
      local_90 = 0;
    }
    else {
      local_90 = local_58;
    }
    *local_30 = local_90;
  }
  if (local_38 != (int *)0x0) {
    if (iVar1 == 0) {
      local_94 = 0;
    }
    else {
      local_94 = local_5c;
    }
    *local_38 = local_94;
  }
  if (local_40 != (int *)0x0) {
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

int stbtt__GetGlyfOffset(stbtt_fontinfo *param_1,int param_2)

{
  int iVar1;
  int local_40;
  int local_2c;
  int local_28;
  int local_14;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbtt__GetGlyfOffset","imstb_truetype.h",0x64c,"!info->cff.size");
  }
  if (param_2 < *(int *)(param_1 + 0x14)) {
    if (*(int *)(param_1 + 0x3c) < 2) {
      if (*(int *)(param_1 + 0x3c) == 0) {
        local_28 = *(int *)(param_1 + 0x20);
        iVar1 = ttUSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x18) +
                                  (long)(param_2 << 1)));
        local_28 = local_28 + iVar1 * 2;
        local_2c = *(int *)(param_1 + 0x20);
        iVar1 = ttUSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x18) +
                                   (long)(param_2 << 1) + 2));
        local_2c = local_2c + iVar1 * 2;
      }
      else {
        local_28 = *(int *)(param_1 + 0x20);
        iVar1 = ttULONG((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x18) +
                                 (long)(param_2 << 2)));
        local_28 = local_28 + iVar1;
        local_2c = *(int *)(param_1 + 0x20);
        iVar1 = ttULONG((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x18) +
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

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* stbtt__run_charstring(stbtt_fontinfo const*, int, stbtt__csctx*) */

undefined4 stbtt__run_charstring(stbtt_fontinfo *param_1,int param_2,stbtt__csctx *param_3)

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
  short sVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  stbtt_fontinfo *local_2e0;
  float local_2d4;
  float local_2bc;
  float local_280;
  float local_268;
  float local_1f4;
  undefined1 local_1f0 [16];
  undefined1 local_1e0 [16];
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  uint local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  stbtt__csctx *local_1a8;
  int local_19c;
  stbtt_fontinfo *local_198;
  undefined4 local_18c;
  undefined8 auStack_188 [20];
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
  local_1e0._8_8_ = *(undefined8 *)(param_1 + 0x78);
  local_1e0._0_8_ = *(undefined8 *)(param_1 + 0x70);
  local_1a8 = param_3;
  local_19c = param_2;
  local_198 = param_1;
  local_1f0 = stbtt__cff_index_get
                        (*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),param_2);
  while( true ) {
    if ((int)local_1f0._12_4_ <= (int)local_1f0._8_4_) break;
    local_1c0 = 0;
    local_1cc = 1;
    local_1c4 = stbtt__buf_get8((stbtt__buf *)local_1f0);
    auVar15 = local_1e0;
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
        iVar11 = stbtt__buf_get((stbtt__buf *)local_1f0,4);
        local_1f4 = (float)iVar11 / 65536.0;
      }
      else {
        stbtt__buf_skip((stbtt__buf *)local_1f0,-1);
        sVar10 = stbtt__cff_int((stbtt__buf *)local_1f0);
        local_1f4 = (float)(int)sVar10;
      }
      if (0x2f < (int)local_1b8) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      lVar12 = (long)(int)local_1b8;
      local_1b8 = local_1b8 + 1;
      local_e8[lVar12] = local_1f4;
      local_1cc = 0;
      break;
    case 4:
      local_1ac = 0;
      if ((int)local_1b8 < 1) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      stbtt__csctx_rmove_to(local_1a8,0.0,local_e8[(int)(local_1b8 - 1)]);
      break;
    case 5:
      if ((int)local_1b8 < 2) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      for (; local_1c0 + 1 < (int)local_1b8; local_1c0 = local_1c0 + 2) {
        stbtt__csctx_rline_to(local_1a8,local_e8[local_1c0],local_e8[local_1c0 + 1]);
      }
      break;
    case 6:
      if ((int)local_1b8 < 1) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      for (; local_1c0 < (int)local_1b8; local_1c0 = local_1c0 + 1) {
        stbtt__csctx_rline_to(local_1a8,local_e8[local_1c0],0.0);
        local_1c0 = local_1c0 + 1;
LAB_00072de0:
        if ((int)local_1b8 <= local_1c0) break;
        stbtt__csctx_rline_to(local_1a8,0.0,local_e8[local_1c0]);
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
                  (local_1a8,local_e8[local_1c0],local_e8[local_1c0 + 1],local_e8[local_1c0 + 2],
                   local_e8[local_1c0 + 3],local_e8[local_1c0 + 4],local_e8[local_1c0 + 5]);
      }
      break;
    case 10:
      if (local_1c8 == 0) {
        if (*(int *)(local_198 + 0x9c) != 0) {
          auVar15 = stbtt__cid_get_glyph_subrs(local_198,local_19c);
        }
        local_1c8 = 1;
      }
    case 0x1d:
      local_1e0 = auVar15;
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
      lVar12 = (long)local_1b4;
      local_1b4 = local_1b4 + 1;
      auStack_188[lVar12 * 2 + 1] = local_1f0._8_8_;
      auStack_188[lVar12 * 2] = local_1f0._0_8_;
      if (local_1c4 == 10) {
        local_2e0 = (stbtt_fontinfo *)local_1e0;
      }
      else {
        local_2e0 = local_198 + 0x60;
      }
      auVar15 = stbtt__get_subr(*(undefined8 *)local_2e0,*(undefined8 *)(local_2e0 + 8),local_1bc);
      local_1f0._12_4_ = auVar15._12_4_;
      if (local_1f0._12_4_ == 0) {
        local_18c = 0;
        local_1f0 = auVar15;
        goto LAB_000739fc;
      }
      local_1f0._8_8_ = (ulong)(uint)local_1f0._12_4_ << 0x20;
      local_1f0._0_8_ = auVar15._0_8_;
      local_1cc = 0;
      break;
    case 0xb:
      if (local_1b4 < 1) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      local_1b4 = local_1b4 + -1;
      local_1f0._8_8_ = auStack_188[(long)local_1b4 * 2 + 1];
      local_1f0._0_8_ = auStack_188[(long)local_1b4 * 2];
      local_1cc = 0;
      break;
    case 0xc:
      iVar11 = stbtt__buf_get8((stbtt__buf *)local_1f0);
      fVar9 = local_bc;
      fVar8 = local_c0;
      fVar7 = local_c4;
      fVar6 = local_c8;
      fVar5 = local_cc;
      fVar4 = local_d0;
      fVar3 = local_d4;
      fVar2 = local_d8;
      fVar1 = local_e8[3];
      fVar14 = local_e8[2];
      fVar13 = local_e8[1];
      if (iVar11 == 0x22) {
        if ((int)local_1b8 < 7) {
          local_18c = 0;
          goto LAB_000739fc;
        }
        stbtt__csctx_rccurve_to(local_1a8,local_e8[0],0.0,local_e8[1],local_e8[2],local_e8[3],0.0);
        stbtt__csctx_rccurve_to(local_1a8,fVar2,0.0,fVar3,-fVar14,fVar4,0.0);
      }
      else if (iVar11 == 0x23) {
        if ((int)local_1b8 < 0xd) {
          local_18c = 0;
          goto LAB_000739fc;
        }
        stbtt__csctx_rccurve_to
                  (local_1a8,local_e8[0],local_e8[1],local_e8[2],local_e8[3],local_d8,local_d4);
        stbtt__csctx_rccurve_to(local_1a8,fVar4,fVar5,fVar6,fVar7,fVar8,fVar9);
      }
      else if (iVar11 == 0x24) {
        if ((int)local_1b8 < 9) {
          local_18c = 0;
          goto LAB_000739fc;
        }
        stbtt__csctx_rccurve_to
                  (local_1a8,local_e8[0],local_e8[1],local_e8[2],local_e8[3],local_d8,0.0);
        stbtt__csctx_rccurve_to(local_1a8,fVar3,0.0,fVar4,fVar5,fVar6,-(fVar13 + fVar1 + fVar5));
      }
      else {
        if (iVar11 != 0x25) {
          local_18c = 0;
          goto LAB_000739fc;
        }
        if ((int)local_1b8 < 0xb) {
          local_18c = 0;
          goto LAB_000739fc;
        }
        local_280 = local_c0;
        local_268 = local_c0;
        fVar13 = local_e8[0] + local_e8[2] + local_d8 + local_d0 + local_c8;
        fVar14 = local_e8[1] + local_e8[3] + local_d4 + local_cc + local_c4;
        if (ABS(fVar13) <= ABS(fVar14)) {
          local_268 = -fVar13;
        }
        else {
          local_280 = -fVar14;
        }
        stbtt__csctx_rccurve_to
                  (local_1a8,local_e8[0],local_e8[1],local_e8[2],local_e8[3],local_d8,local_d4);
        stbtt__csctx_rccurve_to(local_1a8,fVar4,fVar5,fVar6,fVar7,local_268,local_280);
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
      stbtt__buf_skip((stbtt__buf *)local_1f0,(local_1b0 + 7) / 8);
      break;
    case 0x15:
      local_1ac = 0;
      if ((int)local_1b8 < 2) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      stbtt__csctx_rmove_to(local_1a8,local_e8[(int)(local_1b8 - 2)],local_e8[(int)(local_1b8 - 1)])
      ;
      break;
    case 0x16:
      local_1ac = 0;
      if ((int)local_1b8 < 1) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      stbtt__csctx_rmove_to(local_1a8,local_e8[(int)(local_1b8 - 1)],0.0);
      break;
    case 0x18:
      if ((int)local_1b8 < 8) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      for (; local_1c0 + 5 < (int)(local_1b8 - 2); local_1c0 = local_1c0 + 6) {
        stbtt__csctx_rccurve_to
                  (local_1a8,local_e8[local_1c0],local_e8[local_1c0 + 1],local_e8[local_1c0 + 2],
                   local_e8[local_1c0 + 3],local_e8[local_1c0 + 4],local_e8[local_1c0 + 5]);
      }
      if ((int)local_1b8 <= local_1c0 + 1) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      stbtt__csctx_rline_to(local_1a8,local_e8[local_1c0],local_e8[local_1c0 + 1]);
      break;
    case 0x19:
      if ((int)local_1b8 < 8) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      for (; local_1c0 + 1 < (int)(local_1b8 - 6); local_1c0 = local_1c0 + 2) {
        stbtt__csctx_rline_to(local_1a8,local_e8[local_1c0],local_e8[local_1c0 + 1]);
      }
      if ((int)local_1b8 <= local_1c0 + 5) {
        local_18c = 0;
        goto LAB_000739fc;
      }
      stbtt__csctx_rccurve_to
                (local_1a8,local_e8[local_1c0],local_e8[local_1c0 + 1],local_e8[local_1c0 + 2],
                 local_e8[local_1c0 + 3],local_e8[local_1c0 + 4],local_e8[local_1c0 + 5]);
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
                    (local_1a8,local_e8[local_1c0],local_1f4,local_e8[local_1c0 + 1],
                     local_e8[local_1c0 + 2],local_e8[local_1c0 + 3],0.0);
        }
        else {
          stbtt__csctx_rccurve_to
                    (local_1a8,local_1f4,local_e8[local_1c0],local_e8[local_1c0 + 1],
                     local_e8[local_1c0 + 2],0.0,local_e8[local_1c0 + 3]);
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
                  (local_1a8,0.0,local_e8[local_1c0],local_e8[local_1c0 + 1],local_e8[local_1c0 + 2]
                   ,local_e8[local_1c0 + 3],local_2bc);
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
                  (local_1a8,local_e8[local_1c0],0.0,local_e8[local_1c0 + 1],local_e8[local_1c0 + 2]
                   ,local_2d4,local_e8[local_1c0 + 3]);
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
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== stbtt__csctx_rmove_to @ 00073ab4 =====

/* stbtt__csctx_rmove_to(stbtt__csctx*, float, float) */

void stbtt__csctx_rmove_to(stbtt__csctx *param_1,float param_2,float param_3)

{
  float fVar1;
  
  stbtt__csctx_close_shape(param_1);
  fVar1 = *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x10) = fVar1 + param_2;
  *(float *)(param_1 + 8) = fVar1 + param_2;
  fVar1 = *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = fVar1 + param_3;
  *(float *)(param_1 + 0xc) = fVar1 + param_3;
  stbtt__csctx_v(param_1,'\x01',(int)*(float *)(param_1 + 0x10),(int)*(float *)(param_1 + 0x14),0,0,
                 0,0);
  return;
}


// ===== stbtt__csctx_rline_to @ 00073b54 =====

/* stbtt__csctx_rline_to(stbtt__csctx*, float, float) */

void stbtt__csctx_rline_to(stbtt__csctx *param_1,float param_2,float param_3)

{
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + param_2;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + param_3;
  stbtt__csctx_v(param_1,'\x02',(int)*(float *)(param_1 + 0x10),(int)*(float *)(param_1 + 0x14),0,0,
                 0,0);
  return;
}


// ===== stbtt__csctx_rccurve_to @ 00073bd4 =====

/* stbtt__csctx_rccurve_to(stbtt__csctx*, float, float, float, float, float, float) */

void stbtt__csctx_rccurve_to
               (stbtt__csctx *param_1,float param_2,float param_3,float param_4,float param_5,
               float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = fVar1 + param_2 + param_4;
  fVar4 = fVar2 + param_3 + param_5;
  *(float *)(param_1 + 0x10) = fVar3 + param_6;
  *(float *)(param_1 + 0x14) = fVar4 + param_7;
  stbtt__csctx_v(param_1,'\x04',(int)*(float *)(param_1 + 0x10),(int)*(float *)(param_1 + 0x14),
                 (int)(fVar1 + param_2),(int)(fVar2 + param_3),(int)fVar3,(int)fVar4);
  return;
}


// ===== stbtt__cid_get_glyph_subrs @ 00073cbc =====

/* stbtt__cid_get_glyph_subrs(stbtt_fontinfo const*, int) */

undefined1  [16] stbtt__cid_get_glyph_subrs(stbtt_fontinfo *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  int local_5c;
  int local_58;
  int local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  int local_2c;
  stbtt_fontinfo *local_28;
  
  uStack_38 = *(undefined8 *)(param_1 + 0x98);
  local_40 = *(undefined8 *)(param_1 + 0x90);
  local_58 = -1;
  local_2c = param_2;
  local_28 = param_1;
  stbtt__buf_seek((stbtt__buf *)&local_40,0);
  iVar1 = stbtt__buf_get8((stbtt__buf *)&local_40);
  if (iVar1 == 0) {
    stbtt__buf_skip((stbtt__buf *)&local_40,local_2c);
    iVar2 = stbtt__buf_get8((stbtt__buf *)&local_40);
  }
  else {
    iVar2 = local_58;
    if (iVar1 == 3) {
      iVar1 = stbtt__buf_get((stbtt__buf *)&local_40,2);
      local_48 = stbtt__buf_get((stbtt__buf *)&local_40,2);
      for (local_5c = 0; iVar2 = local_58, local_5c < iVar1; local_5c = local_5c + 1) {
        iVar2 = stbtt__buf_get8((stbtt__buf *)&local_40);
        iVar3 = stbtt__buf_get((stbtt__buf *)&local_40,2);
        if ((local_48 <= local_2c) && (local_2c < iVar3)) break;
        local_48 = iVar3;
      }
    }
  }
  local_58 = iVar2;
  if (local_58 == -1) {
    auVar6 = stbtt__new_buf((void *)0x0,0);
  }
  else {
    uVar5 = *(undefined8 *)(local_28 + 0x48);
    uVar4 = *(undefined8 *)(local_28 + 0x40);
    auVar6 = stbtt__cff_index_get
                       (*(undefined8 *)(local_28 + 0x80),*(undefined8 *)(local_28 + 0x88),local_58);
    auVar6 = stbtt__get_subrs(uVar4,uVar5,auVar6._0_8_,auVar6._8_8_);
  }
  return auVar6;
}


// ===== stbtt__get_subr @ 00073e8c =====

/* stbtt__get_subr(stbtt__buf, int) */

undefined1  [16] stbtt__get_subr(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined1 auVar2 [16];
  int local_3c;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = param_1;
  uStack_28 = param_2;
  iVar1 = stbtt__cff_index_count((stbtt__buf *)&local_30);
  local_3c = 0x6b;
  if (iVar1 < 0x846c) {
    if (0x4d7 < iVar1) {
      local_3c = 0x46b;
    }
  }
  else {
    local_3c = 0x8000;
  }
  param_3 = param_3 + local_3c;
  if ((param_3 < 0) || (iVar1 <= param_3)) {
    auVar2 = stbtt__new_buf((void *)0x0,0);
  }
  else {
    auVar2 = stbtt__cff_index_get(param_3 - iVar1,local_30,uStack_28,param_3);
  }
  return auVar2;
}


// ===== stbtt__csctx_close_shape @ 00073f7c =====

/* stbtt__csctx_close_shape(stbtt__csctx*) */

void stbtt__csctx_close_shape(stbtt__csctx *param_1)

{
  if ((*(float *)(param_1 + 8) != *(float *)(param_1 + 0x10)) ||
     (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 0x14))) {
    stbtt__csctx_v(param_1,'\x02',(int)*(float *)(param_1 + 8),(int)*(float *)(param_1 + 0xc),0,0,0,
                   0);
  }
  return;
}


// ===== stbtt__csctx_v @ 00074008 =====

/* stbtt__csctx_v(stbtt__csctx*, unsigned char, int, int, int, int, int, int) */

void stbtt__csctx_v(stbtt__csctx *param_1,uchar param_2,int param_3,int param_4,int param_5,
                   int param_6,int param_7,int param_8)

{
  if (*(int *)param_1 == 0) {
    stbtt_setvertex((stbtt_vertex *)
                    (*(long *)(param_1 + 0x28) + (long)*(int *)(param_1 + 0x30) * 0xe),param_2,
                    param_3,param_4,param_5,param_6);
    *(short *)(*(long *)(param_1 + 0x28) + (long)*(int *)(param_1 + 0x30) * 0xe + 8) =
         (short)param_7;
    *(short *)(*(long *)(param_1 + 0x28) + (long)*(int *)(param_1 + 0x30) * 0xe + 10) =
         (short)param_8;
  }
  else {
    stbtt__track_vertex(param_1,param_3,param_4);
    if (param_2 == '\x04') {
      stbtt__track_vertex(param_1,param_5,param_6);
      stbtt__track_vertex(param_1,param_7,param_8);
    }
  }
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return;
}


// ===== stbtt__track_vertex @ 00074128 =====

/* stbtt__track_vertex(stbtt__csctx*, int, int) */

void stbtt__track_vertex(stbtt__csctx *param_1,int param_2,int param_3)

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

void stbtt_setvertex(stbtt_vertex *param_1,uchar param_2,int param_3,int param_4,int param_5,
                    int param_6)

{
  param_1[0xc] = (stbtt_vertex)param_2;
  *(short *)param_1 = (short)param_3;
  *(short *)(param_1 + 2) = (short)param_4;
  *(short *)(param_1 + 4) = (short)param_5;
  *(short *)(param_1 + 6) = (short)param_6;
  return;
}


// ===== stbtt__cff_index_count @ 0007428c =====

/* stbtt__cff_index_count(stbtt__buf*) */

void stbtt__cff_index_count(stbtt__buf *param_1)

{
  stbtt__buf_seek(param_1,0);
  stbtt__buf_get(param_1,2);
  return;
}


// ===== stbrp_init_target @ 000742c0 =====

/* stbrp_init_target(stbrp_context*, int, int, stbrp_node*, int) */

void stbrp_init_target(stbrp_context *param_1,int param_2,int param_3,stbrp_node *param_4,
                      int param_5)

{
  int local_30;
  
  for (local_30 = 0; local_30 < param_5 + -1; local_30 = local_30 + 1) {
    *(stbrp_node **)(param_4 + (long)local_30 * 0x10 + 8) = param_4 + (long)(local_30 + 1) * 0x10;
  }
  *(undefined8 *)(param_4 + (long)local_30 * 0x10 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(stbrp_node **)(param_1 + 0x20) = param_4;
  *(stbrp_context **)(param_1 + 0x18) = param_1 + 0x28;
  *(int *)param_1 = param_2;
  *(int *)(param_1 + 4) = param_3;
  *(int *)(param_1 + 0x14) = param_5;
  stbrp_setup_allow_out_of_mem(param_1,0);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(stbrp_context **)(param_1 + 0x30) = param_1 + 0x38;
  *(int *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x3c) = 0x40000000;
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}


// ===== stbrp_setup_allow_out_of_mem @ 000743f0 =====

/* stbrp_setup_allow_out_of_mem(stbrp_context*, int) */

void stbrp_setup_allow_out_of_mem(stbrp_context *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar1 = (*(int *)param_1 + *(int *)(param_1 + 0x14) + -1) / *(int *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 8) = iVar1;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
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

void stbtt_GetGlyphHMetrics(stbtt_fontinfo *param_1,int param_2,int *param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  
  uVar1 = ttUSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x24) + 0x22));
  if (param_2 < (int)(uint)uVar1) {
    if (param_3 != (int *)0x0) {
      iVar2 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x28) +
                               (long)(param_2 * 4)));
      *param_3 = iVar2;
    }
    if (param_4 != (int *)0x0) {
      iVar2 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x28) +
                                (long)(param_2 * 4) + 2));
      *param_4 = iVar2;
    }
  }
  else {
    if (param_3 != (int *)0x0) {
      iVar2 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x28) +
                               (long)(int)((uVar1 - 1) * 4)));
      *param_3 = iVar2;
    }
    if (param_4 != (int *)0x0) {
      iVar2 = ttSHORT((uchar *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x28) +
                                (long)(int)((uint)uVar1 * 4) +
                               (long)(int)((param_2 - (uint)uVar1) * 2)));
      *param_4 = iVar2;
    }
  }
  return;
}


// ===== stbtt_GetGlyphBitmapBox @ 00074630 =====

/* stbtt_GetGlyphBitmapBox(stbtt_fontinfo const*, int, float, float, int*, int*, int*, int*) */

void stbtt_GetGlyphBitmapBox
               (stbtt_fontinfo *param_1,int param_2,float param_3,float param_4,int *param_5,
               int *param_6,int *param_7,int *param_8)

{
  stbtt_GetGlyphBitmapBoxSubpixel
            (param_1,param_2,param_3,param_4,0.0,0.0,param_5,param_6,param_7,param_8);
  return;
}


// ===== stbtt_MakeGlyphBitmapSubpixel @ 00074694 =====

/* stbtt_MakeGlyphBitmapSubpixel(stbtt_fontinfo const*, unsigned char*, int, int, int, float, float,
   float, float, int) */

void stbtt_MakeGlyphBitmapSubpixel
               (stbtt_fontinfo *param_1,uchar *param_2,int param_3,int param_4,int param_5,
               float param_6,float param_7,float param_8,float param_9,int param_10)

{
  int local_70;
  int local_6c;
  int local_68;
  uchar *local_60;
  int local_54;
  stbtt_vertex *local_50;
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  int local_24;
  uchar *local_20;
  stbtt_fontinfo *local_18;
  
  local_40 = param_10;
  local_3c = param_9;
  local_38 = param_8;
  local_34 = param_7;
  local_30 = param_6;
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_54 = stbtt_GetGlyphShape(param_1,param_10,&local_50);
  stbtt_GetGlyphBitmapBoxSubpixel
            (local_18,local_40,local_30,local_34,local_38,local_3c,&local_44,&local_48,(int *)0x0,
             (int *)0x0);
  local_60 = local_20;
  local_70 = local_24;
  local_6c = local_28;
  local_68 = local_2c;
  if ((local_24 != 0) && (local_28 != 0)) {
    stbtt_Rasterize((stbtt__bitmap *)&local_70,0.35,local_50,local_54,local_30,local_34,local_38,
                    local_3c,local_44,local_48,1,*(void **)local_18);
  }
  ImGui::MemFree(local_50);
  return;
}


// ===== stbtt__h_prefilter @ 00074798 =====

/* stbtt__h_prefilter(unsigned char*, int, int, int, unsigned int) */

void stbtt__h_prefilter(uchar *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uchar uVar2;
  uint local_48;
  uint local_44;
  int local_40;
  uchar *local_28;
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
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
      }
      return;
    }
    _bzero(local_20,(ulong)param_5);
    local_48 = 0;
    if (param_5 == 2) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 + ((uint)local_28[(int)local_44] - (uint)local_20[(int)(local_44 & 7)]);
        local_20[local_44 + 2 & 7] = local_28[(int)local_44];
        local_28[(int)local_44] = (uchar)(local_48 / 2);
      }
    }
    else if (param_5 == 3) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 + ((uint)local_28[(int)local_44] - (uint)local_20[(int)(local_44 & 7)]);
        local_20[local_44 + 3 & 7] = local_28[(int)local_44];
        local_28[(int)local_44] = (uchar)(local_48 / 3);
      }
    }
    else if (param_5 == 4) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 + ((uint)local_28[(int)local_44] - (uint)local_20[(int)(local_44 & 7)]);
        local_20[local_44 + 4 & 7] = local_28[(int)local_44];
        local_28[(int)local_44] = (uchar)(local_48 / 4);
      }
    }
    else if (param_5 == 5) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 + ((uint)local_28[(int)local_44] - (uint)local_20[(int)(local_44 & 7)]);
        local_20[local_44 + 5 & 7] = local_28[(int)local_44];
        local_28[(int)local_44] = (uchar)(local_48 / 5);
      }
    }
    else {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 + ((uint)local_28[(int)local_44] - (uint)local_20[(int)(local_44 & 7)]);
        local_20[local_44 + param_5 & 7] = local_28[(int)local_44];
        uVar2 = '\0';
        if (param_5 != 0) {
          uVar2 = (uchar)(local_48 / param_5);
        }
        local_28[(int)local_44] = uVar2;
      }
    }
    for (; (int)local_44 < param_2; local_44 = local_44 + 1) {
      if (local_28[(int)local_44] != '\0') {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("stbtt__h_prefilter","imstb_truetype.h",0xfe9,"pixels[i] == 0");
      }
      local_48 = local_48 - local_20[(int)(local_44 & 7)];
      uVar2 = '\0';
      if (param_5 != 0) {
        uVar2 = (uchar)(local_48 / param_5);
      }
      local_28[(int)local_44] = uVar2;
    }
    local_28 = local_28 + param_4;
    local_40 = local_40 + 1;
  } while( true );
}


// ===== stbtt__v_prefilter @ 00074c74 =====

/* stbtt__v_prefilter(unsigned char*, int, int, int, unsigned int) */

void stbtt__v_prefilter(uchar *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uchar uVar2;
  uint local_48;
  uint local_44;
  int local_40;
  uchar *local_28;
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
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
      }
      return;
    }
    _bzero(local_20,(ulong)param_5);
    local_48 = 0;
    if (param_5 == 2) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)local_28[(int)(local_44 * param_4)] - (uint)local_20[(int)(local_44 & 7)])
        ;
        local_20[local_44 + 2 & 7] = local_28[(int)(local_44 * param_4)];
        local_28[(int)(local_44 * param_4)] = (uchar)(local_48 / 2);
      }
    }
    else if (param_5 == 3) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)local_28[(int)(local_44 * param_4)] - (uint)local_20[(int)(local_44 & 7)])
        ;
        local_20[local_44 + 3 & 7] = local_28[(int)(local_44 * param_4)];
        local_28[(int)(local_44 * param_4)] = (uchar)(local_48 / 3);
      }
    }
    else if (param_5 == 4) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)local_28[(int)(local_44 * param_4)] - (uint)local_20[(int)(local_44 & 7)])
        ;
        local_20[local_44 + 4 & 7] = local_28[(int)(local_44 * param_4)];
        local_28[(int)(local_44 * param_4)] = (uchar)(local_48 / 4);
      }
    }
    else if (param_5 == 5) {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)local_28[(int)(local_44 * param_4)] - (uint)local_20[(int)(local_44 & 7)])
        ;
        local_20[local_44 + 5 & 7] = local_28[(int)(local_44 * param_4)];
        local_28[(int)(local_44 * param_4)] = (uchar)(local_48 / 5);
      }
    }
    else {
      for (local_44 = 0; (int)local_44 <= iVar1; local_44 = local_44 + 1) {
        local_48 = local_48 +
                   ((uint)local_28[(int)(local_44 * param_4)] - (uint)local_20[(int)(local_44 & 7)])
        ;
        local_20[local_44 + param_5 & 7] = local_28[(int)(local_44 * param_4)];
        uVar2 = '\0';
        if (param_5 != 0) {
          uVar2 = (uchar)(local_48 / param_5);
        }
        local_28[(int)(local_44 * param_4)] = uVar2;
      }
    }
    for (; (int)local_44 < param_3; local_44 = local_44 + 1) {
      if (local_28[(int)(local_44 * param_4)] != '\0') {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("stbtt__v_prefilter","imstb_truetype.h",0x1027,
                      "pixels[i*stride_in_bytes] == 0");
      }
      local_48 = local_48 - local_20[(int)(local_44 & 7)];
      uVar2 = '\0';
      if (param_5 != 0) {
        uVar2 = (uchar)(local_48 / param_5);
      }
      local_28[(int)(local_44 * param_4)] = uVar2;
    }
    local_28 = local_28 + 1;
    local_40 = local_40 + 1;
  } while( true );
}


// ===== stbtt_GetGlyphShape @ 000751d4 =====

/* stbtt_GetGlyphShape(stbtt_fontinfo const*, int, stbtt_vertex**) */

undefined4 stbtt_GetGlyphShape(stbtt_fontinfo *param_1,int param_2,stbtt_vertex **param_3)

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

void stbtt_Rasterize(stbtt__bitmap *param_1,float param_2,stbtt_vertex *param_3,int param_4,
                    float param_5,float param_6,float param_7,float param_8,int param_9,int param_10
                    ,int param_11,void *param_12)

{
  stbtt__point *psVar1;
  float local_6c;
  int *local_60;
  int local_58;
  float local_54;
  void *local_50;
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  stbtt_vertex *local_28;
  float local_1c;
  stbtt__bitmap *local_18;
  
  local_6c = param_5;
  if (param_6 < param_5) {
    local_6c = param_6;
  }
  local_54 = local_6c;
  local_58 = 0;
  local_60 = (int *)0x0;
  local_50 = param_12;
  local_48 = param_11;
  local_44 = param_10;
  local_40 = param_9;
  local_3c = param_8;
  local_38 = param_7;
  local_34 = param_6;
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  psVar1 = (stbtt__point *)
           stbtt_FlattenCurves(param_3,param_4,param_2 / local_6c,&local_60,&local_58,param_12);
  if (psVar1 != (stbtt__point *)0x0) {
    stbtt__rasterize(local_18,psVar1,local_60,local_58,local_30,local_34,local_38,local_3c,local_40,
                     local_44,local_48,local_50);
    ImGui::MemFree(local_60);
    ImGui::MemFree(psVar1);
  }
  return;
}


// ===== stbtt__GetGlyphShapeTT @ 0007533c =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* stbtt__GetGlyphShapeTT(stbtt_fontinfo const*, int, stbtt_vertex**) */

int stbtt__GetGlyphShapeTT(stbtt_fontinfo *param_1,int param_2,stbtt_vertex **param_3)

{
  uchar *puVar1;
  short sVar2;
  int iVar3;
  stbtt_vertex *psVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  int in_stack_fffffffffffffeb8;
  int local_130;
  int local_12c;
  stbtt_vertex *local_100;
  int local_f4;
  int local_f0;
  ushort local_ec;
  ushort local_ea;
  uchar *local_e8;
  uint local_e0;
  ushort local_dc;
  ushort local_da;
  stbtt_vertex *local_d8;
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
  stbtt_vertex local_8a;
  stbtt_vertex local_89;
  int local_88;
  int local_84;
  stbtt_vertex *local_80;
  long local_78;
  long local_70;
  short local_62;
  stbtt_vertex **local_60;
  int local_54;
  stbtt_fontinfo *local_50;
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
  local_80 = (stbtt_vertex *)0x0;
  local_84 = 0;
  local_60 = param_3;
  local_54 = param_2;
  local_50 = param_1;
  local_88 = stbtt__GetGlyfOffset(param_1,param_2);
  *local_60 = (stbtt_vertex *)0x0;
  if (local_88 < 0) {
    local_44 = 0;
  }
  else {
    local_62 = ttSHORT((uchar *)(local_78 + local_88));
    if (local_62 < 1) {
      if (local_62 < 0) {
        local_e8 = (uchar *)(local_78 + local_88 + 10);
        local_84 = 0;
        local_80 = (stbtt_vertex *)0x0;
        local_e0 = 1;
        while (local_e0 != 0) {
          local_f0 = 0;
          local_100 = (stbtt_vertex *)0x0;
          fStack_34 = 1.0;
          fStack_38 = 0.0;
          fStack_3c = 0.0;
          local_40 = 1.0;
          fStack_2c = 0.0;
          local_30 = 0.0;
          local_ea = ttSHORT(local_e8);
          local_e8 = local_e8 + 2;
          local_ec = ttSHORT(local_e8);
          puVar1 = local_e8 + 2;
          if ((local_ea >> 1 & 1) == 0) {
            local_e8 = puVar1;
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("stbtt__GetGlyphShapeTT","imstb_truetype.h",0x733,"0");
          }
          if ((local_ea & 1) == 0) {
            local_30 = (float)(int)(char)*puVar1;
            iVar3 = (int)(char)local_e8[3];
            local_e8 = local_e8 + 4;
          }
          else {
            local_e8 = puVar1;
            iVar3 = ttSHORT(puVar1);
            local_30 = (float)iVar3;
            local_e8 = local_e8 + 2;
            iVar3 = ttSHORT(local_e8);
            local_e8 = local_e8 + 2;
          }
          fStack_2c = (float)iVar3;
          if ((local_ea >> 3 & 1) == 0) {
            if ((local_ea >> 6 & 1) == 0) {
              if ((local_ea >> 7 & 1) != 0) {
                iVar3 = ttSHORT(local_e8);
                local_40 = (float)iVar3 / 16384.0;
                local_e8 = local_e8 + 2;
                iVar3 = ttSHORT(local_e8);
                fStack_3c = (float)iVar3 / 16384.0;
                local_e8 = local_e8 + 2;
                iVar3 = ttSHORT(local_e8);
                fStack_38 = (float)iVar3 / 16384.0;
                local_e8 = local_e8 + 2;
                iVar3 = ttSHORT(local_e8);
                fStack_34 = (float)iVar3 / 16384.0;
                local_e8 = local_e8 + 2;
              }
            }
            else {
              iVar3 = ttSHORT(local_e8);
              local_40 = (float)iVar3 / 16384.0;
              local_e8 = local_e8 + 2;
              fStack_38 = 0.0;
              fStack_3c = 0.0;
              iVar3 = ttSHORT(local_e8);
              fStack_34 = (float)iVar3 / 16384.0;
              local_e8 = local_e8 + 2;
            }
          }
          else {
            iVar3 = ttSHORT(local_e8);
            local_40 = (float)iVar3 / 16384.0;
            local_e8 = local_e8 + 2;
            fStack_38 = 0.0;
            fStack_3c = 0.0;
            fStack_34 = local_40;
          }
          fVar6 = SQRT(fStack_3c * fStack_3c + local_40 * local_40);
          fVar7 = SQRT(fStack_34 * fStack_34 + fStack_38 * fStack_38);
          local_f0 = stbtt_GetGlyphShape(local_50,(uint)local_ec,&local_100);
          if (0 < local_f0) {
            for (local_f4 = 0; local_f4 < local_f0; local_f4 = local_f4 + 1) {
              psVar4 = local_100 + (long)local_f4 * 0xe;
              sVar2 = *(short *)psVar4;
              *(short *)psVar4 =
                   (short)(int)(fVar6 * (fStack_38 * (float)(int)*(short *)(psVar4 + 2) +
                                         (float)(int)sVar2 * local_40 + local_30));
              *(short *)(psVar4 + 2) =
                   (short)(int)(fVar7 * (fStack_34 * (float)(int)*(short *)(psVar4 + 2) +
                                         (float)(int)sVar2 * fStack_3c + fStack_2c));
              sVar2 = *(short *)(psVar4 + 4);
              *(short *)(psVar4 + 4) =
                   (short)(int)(fVar6 * (fStack_38 * (float)(int)*(short *)(psVar4 + 6) +
                                         (float)(int)sVar2 * local_40 + local_30));
              *(short *)(psVar4 + 6) =
                   (short)(int)(fVar7 * (fStack_34 * (float)(int)*(short *)(psVar4 + 6) +
                                         (float)(int)sVar2 * fStack_3c + fStack_2c));
            }
            psVar4 = (stbtt_vertex *)ImGui::MemAlloc((long)(local_84 + local_f0) * 0xe);
            if (psVar4 == (stbtt_vertex *)0x0) {
              if (local_80 != (stbtt_vertex *)0x0) {
                ImGui::MemFree(local_80);
              }
              if (local_100 != (stbtt_vertex *)0x0) {
                ImGui::MemFree(local_100);
              }
              local_44 = 0;
              goto LAB_000761fc;
            }
            if ((0 < local_84) && (local_80 != (stbtt_vertex *)0x0)) {
              _memcpy(psVar4,local_80,(long)local_84 * 0xe);
            }
            _memcpy(psVar4 + (long)local_84 * 0xe,local_100,(long)local_f0 * 0xe);
            if (local_80 != (stbtt_vertex *)0x0) {
              ImGui::MemFree(local_80);
            }
            local_80 = psVar4;
            ImGui::MemFree(local_100);
            local_84 = local_84 + local_f0;
          }
          local_e0 = local_ea & 0x20;
        }
      }
    }
    else {
      local_89 = (stbtt_vertex)0x0;
      local_98 = 0;
      local_a8 = 0;
      local_b0 = 0;
      local_70 = local_78 + local_88 + 10;
      local_90 = ttUSHORT((uchar *)(local_78 + local_88 + 10 + (long)((int)local_62 << 1)));
      local_d8 = (stbtt_vertex *)
                 (local_78 + local_88 + (long)((int)local_62 << 1) + 0xc + (long)local_90);
      local_a0 = ttUSHORT((uchar *)(local_70 + ((int)local_62 << 1) + -2));
      local_a0 = local_a0 + 1;
      local_9c = local_a0 + local_62 * 2;
      local_80 = (stbtt_vertex *)ImGui::MemAlloc((long)local_9c * 0xe);
      if (local_80 == (stbtt_vertex *)0x0) {
        local_44 = 0;
        goto LAB_000761fc;
      }
      local_a4 = 0;
      local_8a = (stbtt_vertex)0x0;
      local_ac = local_9c - local_a0;
      for (local_94 = 0; local_94 < local_a0; local_94 = local_94 + 1) {
        if (local_8a == (stbtt_vertex)0x0) {
          local_89 = *local_d8;
          psVar4 = local_d8 + 1;
          if (((byte)local_89 >> 3 & 1) != 0) {
            local_8a = local_d8[1];
            psVar4 = local_d8 + 2;
          }
        }
        else {
          local_8a = (stbtt_vertex)((char)local_8a - 1);
          psVar4 = local_d8;
        }
        local_d8 = psVar4;
        local_80[(long)(local_ac + local_94) * 0xe + 0xc] = local_89;
      }
      local_b4 = 0;
      for (local_94 = 0; local_94 < local_a0; local_94 = local_94 + 1) {
        local_89 = local_80[(long)(local_ac + local_94) * 0xe + 0xc];
        if (((byte)local_89 >> 1 & 1) == 0) {
          if (((byte)local_89 >> 4 & 1) == 0) {
            local_b4 = local_b4 +
                       (short)((ushort)(byte)local_d8[1] + (ushort)(byte)*local_d8 * 0x100);
            local_d8 = local_d8 + 2;
          }
        }
        else {
          local_da = (ushort)(byte)*local_d8;
          if (((byte)local_89 >> 4 & 1) == 0) {
            local_12c = -(int)(short)local_da;
          }
          else {
            local_12c = (int)(short)local_da;
          }
          local_b4 = local_b4 + local_12c;
          local_d8 = local_d8 + 1;
        }
        *(short *)(local_80 + (long)(local_ac + local_94) * 0xe) = (short)local_b4;
      }
      local_b8 = 0;
      for (local_94 = 0; local_94 < local_a0; local_94 = local_94 + 1) {
        local_89 = local_80[(long)(local_ac + local_94) * 0xe + 0xc];
        if (((byte)local_89 >> 2 & 1) == 0) {
          if (((byte)local_89 >> 5 & 1) == 0) {
            local_b8 = local_b8 +
                       (short)((ushort)(byte)local_d8[1] + (ushort)(byte)*local_d8 * 0x100);
            local_d8 = local_d8 + 2;
          }
        }
        else {
          local_dc = (ushort)(byte)*local_d8;
          if (((byte)local_89 >> 5 & 1) == 0) {
            local_130 = -(int)(short)local_dc;
          }
          else {
            local_130 = (int)(short)local_dc;
          }
          local_b8 = local_b8 + local_130;
          local_d8 = local_d8 + 1;
        }
        *(short *)(local_80 + (long)(local_ac + local_94) * 0xe + 2) = (short)local_b8;
      }
      local_84 = 0;
      local_d0 = 0;
      local_cc = 0;
      local_c0 = 0;
      local_bc = 0;
      local_c8 = 0;
      local_c4 = 0;
      for (local_94 = 0; local_94 < local_a0; local_94 = local_94 + 1) {
        local_89 = local_80[(long)(local_ac + local_94) * 0xe + 0xc];
        local_b4 = (int)*(short *)(local_80 + (long)(local_ac + local_94) * 0xe);
        local_b8 = (int)*(short *)(local_80 + (long)(local_ac + local_94) * 0xe + 2);
        if (local_a4 == local_94) {
          if (local_94 != 0) {
            local_84 = stbtt__close_shape(local_80,local_84,local_a8,local_b0,local_c4,local_c8,
                                          local_cc,local_d0,local_bc,in_stack_fffffffffffffeb8);
          }
          local_b0 = (uint)(((byte)local_89 & 1) == 0);
          if (local_b0 == 0) {
            local_c4 = local_b4;
            local_c8 = local_b8;
          }
          else {
            local_cc = local_b4;
            local_d0 = local_b8;
            if (((byte)local_80[(long)(local_ac + local_94 + 1) * 0xe + 0xc] & 1) == 0) {
              local_c4 = local_b4 + *(short *)(local_80 + (long)(local_ac + local_94 + 1) * 0xe) >>
                         1;
              local_c8 = local_b8 + *(short *)(local_80 + (long)(local_ac + local_94 + 1) * 0xe + 2)
                         >> 1;
            }
            else {
              local_c4 = (int)*(short *)(local_80 + (long)(local_ac + local_94 + 1) * 0xe);
              local_c8 = (int)*(short *)(local_80 + (long)(local_ac + local_94 + 1) * 0xe + 2);
              local_94 = local_94 + 1;
            }
          }
          lVar5 = (long)local_84;
          local_84 = local_84 + 1;
          stbtt_setvertex(local_80 + lVar5 * 0xe,'\x01',local_c4,local_c8,0,0);
          local_a8 = 0;
          local_a4 = ttUSHORT((uchar *)(local_70 + (local_98 << 1)));
          local_a4 = local_a4 + 1;
          local_98 = local_98 + 1;
        }
        else if (((byte)local_89 & 1) == 0) {
          if (local_a8 != 0) {
            lVar5 = (long)local_84;
            local_84 = local_84 + 1;
            stbtt_setvertex(local_80 + lVar5 * 0xe,'\x03',local_bc + local_b4 >> 1,
                            local_c0 + local_b8 >> 1,local_bc,local_c0);
          }
          local_bc = local_b4;
          local_c0 = local_b8;
          local_a8 = 1;
        }
        else {
          if (local_a8 == 0) {
            lVar5 = (long)local_84;
            local_84 = local_84 + 1;
            stbtt_setvertex(local_80 + lVar5 * 0xe,'\x02',local_b4,local_b8,0,0);
          }
          else {
            lVar5 = (long)local_84;
            local_84 = local_84 + 1;
            stbtt_setvertex(local_80 + lVar5 * 0xe,'\x03',local_b4,local_b8,local_bc,local_c0);
          }
          local_a8 = 0;
        }
      }
      local_84 = stbtt__close_shape(local_80,local_84,local_a8,local_b0,local_c4,local_c8,local_cc,
                                    local_d0,local_bc,in_stack_fffffffffffffeb8);
    }
    *local_60 = local_80;
    local_44 = local_84;
  }
LAB_000761fc:
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return local_44;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== stbtt__GetGlyphShapeT2 @ 00076238 =====

/* stbtt__GetGlyphShapeT2(stbtt_fontinfo const*, int, stbtt_vertex**) */

int stbtt__GetGlyphShapeT2(stbtt_fontinfo *param_1,int param_2,stbtt_vertex **param_3)

{
  int iVar1;
  stbtt_vertex *psVar2;
  stbtt__csctx asStack_a0 [40];
  stbtt_vertex *local_78;
  int local_70;
  undefined4 local_68 [12];
  int local_38;
  stbtt_vertex **local_30;
  int local_24;
  stbtt_fontinfo *local_20;
  
  local_30 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  _memset((stbtt__csctx *)local_68,0,0x38);
  local_68[0] = 1;
  _memset(asStack_a0,0,0x38);
  iVar1 = stbtt__run_charstring(local_20,local_24,(stbtt__csctx *)local_68);
  if (iVar1 != 0) {
    psVar2 = (stbtt_vertex *)ImGui::MemAlloc((long)local_38 * 0xe);
    *local_30 = psVar2;
    local_78 = *local_30;
    iVar1 = stbtt__run_charstring(local_20,local_24,asStack_a0);
    if (iVar1 != 0) {
      if (local_70 == local_38) {
        return local_70;
      }
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("stbtt__GetGlyphShapeT2","imstb_truetype.h",0x8eb,
                    "output_ctx.num_vertices == count_ctx.num_vertices");
    }
  }
  *local_30 = (stbtt_vertex *)0x0;
  return 0;
}


// ===== stbtt__close_shape @ 00076348 =====

/* stbtt__close_shape(stbtt_vertex*, int, int, int, int, int, int, int, int, int) */

int stbtt__close_shape(stbtt_vertex *param_1,int param_2,int param_3,int param_4,int param_5,
                      int param_6,int param_7,int param_8,int param_9,int param_10)

{
  int in_stack_00000004;
  int local_1c;
  
  local_1c = param_2;
  if (param_4 == 0) {
    if (param_3 == 0) {
      stbtt_setvertex(param_1 + (long)param_2 * 0xe,'\x02',param_5,param_6,0,0);
    }
    else {
      stbtt_setvertex(param_1 + (long)param_2 * 0xe,'\x03',param_5,param_6,param_9,in_stack_00000004
                     );
    }
  }
  else {
    if (param_3 != 0) {
      local_1c = param_2 + 1;
      stbtt_setvertex(param_1 + (long)param_2 * 0xe,'\x03',param_9 + param_7 >> 1,
                      in_stack_00000004 + param_8 >> 1,param_9,in_stack_00000004);
    }
    stbtt_setvertex(param_1 + (long)local_1c * 0xe,'\x03',param_5,param_6,param_7,param_8);
  }
  local_1c = local_1c + 1;
  return local_1c;
}


// ===== stbtt_FlattenCurves @ 000764c4 =====

/* stbtt_FlattenCurves(stbtt_vertex*, int, float, int**, int*, void*) */

stbtt__point *
stbtt_FlattenCurves(stbtt_vertex *param_1,int param_2,float param_3,int **param_4,int *param_5,
                   void *param_6)

{
  stbtt_vertex sVar1;
  int iVar2;
  int *piVar3;
  float local_68;
  float local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_4c;
  stbtt__point *local_48;
  void *local_40;
  int *local_38;
  int **local_30;
  float local_28;
  int local_24;
  stbtt_vertex *local_20;
  stbtt__point *local_18;
  
  local_48 = (stbtt__point *)0x0;
  local_4c = 0;
  local_58 = 0;
  local_5c = 0;
  for (local_54 = 0; local_54 < param_2; local_54 = local_54 + 1) {
    if (param_1[(long)local_54 * 0xe + 0xc] == (stbtt_vertex)0x1) {
      local_58 = local_58 + 1;
    }
  }
  *param_5 = local_58;
  if (local_58 == 0) {
    local_18 = (stbtt__point *)0x0;
  }
  else {
    local_40 = param_6;
    local_38 = param_5;
    local_30 = param_4;
    local_28 = param_3;
    local_24 = param_2;
    local_20 = param_1;
    piVar3 = (int *)ImGui::MemAlloc((long)local_58 * 4);
    *local_30 = piVar3;
    if (*local_30 == (int *)0x0) {
      *local_38 = 0;
      local_18 = (stbtt__point *)0x0;
    }
    else {
      for (local_60 = 0; local_60 < 2; local_60 = local_60 + 1) {
        local_64 = 0.0;
        local_68 = 0.0;
        if ((local_60 == 1) &&
           (local_48 = (stbtt__point *)ImGui::MemAlloc((long)local_4c << 3),
           local_48 == (stbtt__point *)0x0)) {
          ImGui::MemFree((void *)0x0);
          ImGui::MemFree(*local_30);
          *local_30 = (int *)0x0;
          *local_38 = 0;
          return (stbtt__point *)0x0;
        }
        local_4c = 0;
        local_58 = -1;
        for (local_54 = 0; iVar2 = local_4c, local_54 < local_24; local_54 = local_54 + 1) {
          sVar1 = local_20[(long)local_54 * 0xe + 0xc];
          if (sVar1 == (stbtt_vertex)0x1) {
            if (-1 < local_58) {
              (*local_30)[local_58] = local_4c - local_5c;
            }
            local_58 = local_58 + 1;
            local_5c = local_4c;
            local_64 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe);
            local_68 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2);
            local_4c = local_4c + 1;
            stbtt__add_point(local_48,iVar2,local_64,local_68);
          }
          else if (sVar1 == (stbtt_vertex)0x2) {
            local_64 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe);
            local_68 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2);
            local_4c = local_4c + 1;
            stbtt__add_point(local_48,iVar2,local_64,local_68);
          }
          else if (sVar1 == (stbtt_vertex)0x3) {
            stbtt__tesselate_curve
                      (local_48,&local_4c,local_64,local_68,
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 4),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 6),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2),param_3 * param_3
                       ,0);
            local_64 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe);
            local_68 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2);
          }
          else if (sVar1 == (stbtt_vertex)0x4) {
            stbtt__tesselate_cubic
                      (local_48,&local_4c,local_64,local_68,
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 4),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 6),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 8),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 10),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2),param_3 * param_3
                       ,0);
            local_64 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe);
            local_68 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2);
          }
        }
        (*local_30)[local_58] = local_4c - local_5c;
      }
      local_18 = local_48;
    }
  }
  return local_18;
}


// ===== stbtt__rasterize @ 00076a28 =====

/* stbtt__rasterize(stbtt__bitmap*, stbtt__point*, int*, int, float, float, float, float, int, int,
   int, void*) */

void stbtt__rasterize(stbtt__bitmap *param_1,stbtt__point *param_2,int *param_3,int param_4,
                     float param_5,float param_6,float param_7,float param_8,int param_9,
                     int param_10,int param_11,void *param_12)

{
  int iVar1;
  stbtt__edge *psVar2;
  float local_8c;
  int local_88;
  int local_84;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  
  local_8c = param_6;
  if (param_11 != 0) {
    local_8c = -param_6;
  }
  local_64 = 0;
  for (local_68 = 0; local_68 < param_4; local_68 = local_68 + 1) {
    local_64 = local_64 + param_3[local_68];
  }
  psVar2 = (stbtt__edge *)ImGui::MemAlloc((long)(local_64 + 1) * 0x14);
  if (psVar2 != (stbtt__edge *)0x0) {
    local_64 = 0;
    local_74 = 0;
    for (local_68 = 0; local_68 < param_4; local_68 = local_68 + 1) {
      iVar1 = param_3[local_68];
      local_6c = param_3[local_68] + -1;
      for (local_70 = 0; local_70 < param_3[local_68]; local_70 = local_70 + 1) {
        local_84 = local_70;
        local_88 = local_6c;
        if (*(float *)(param_2 + (long)local_6c * 8 + (long)local_74 * 8 + 4) !=
            *(float *)(param_2 + (long)local_70 * 8 + (long)local_74 * 8 + 4)) {
          *(undefined4 *)(psVar2 + (long)local_64 * 0x14 + 0x10) = 0;
          if (param_11 == 0) {
            if (*(float *)(param_2 + (long)local_6c * 8 + (long)local_74 * 8 + 4) <
                *(float *)(param_2 + (long)local_70 * 8 + (long)local_74 * 8 + 4))
            goto LAB_00076c58;
          }
          else if (*(float *)(param_2 + (long)local_70 * 8 + (long)local_74 * 8 + 4) <
                   *(float *)(param_2 + (long)local_6c * 8 + (long)local_74 * 8 + 4)) {
LAB_00076c58:
            *(undefined4 *)(psVar2 + (long)local_64 * 0x14 + 0x10) = 1;
            local_84 = local_6c;
            local_88 = local_70;
          }
          *(float *)(psVar2 + (long)local_64 * 0x14) =
               param_7 + param_5 * *(float *)(param_2 + (long)local_84 * 8 + (long)local_74 * 8);
          *(float *)(psVar2 + (long)local_64 * 0x14 + 4) =
               (param_8 +
               local_8c * *(float *)(param_2 + (long)local_84 * 8 + (long)local_74 * 8 + 4)) * 1.0;
          *(float *)(psVar2 + (long)local_64 * 0x14 + 8) =
               param_7 + param_5 * *(float *)(param_2 + (long)local_88 * 8 + (long)local_74 * 8);
          *(float *)(psVar2 + (long)local_64 * 0x14 + 0xc) =
               (param_8 +
               local_8c * *(float *)(param_2 + (long)local_88 * 8 + (long)local_74 * 8 + 4)) * 1.0;
          local_64 = local_64 + 1;
        }
        local_6c = local_70;
      }
      local_74 = local_74 + iVar1;
    }
    stbtt__sort_edges(psVar2,local_64);
    stbtt__rasterize_sorted_edges(param_1,psVar2,local_64,1,param_9,param_10,param_12);
    ImGui::MemFree(psVar2);
  }
  return;
}


// ===== stbtt__add_point @ 00076ddc =====

/* stbtt__add_point(stbtt__point*, int, float, float) */

void stbtt__add_point(stbtt__point *param_1,int param_2,float param_3,float param_4)

{
  if (param_1 != (stbtt__point *)0x0) {
    *(float *)(param_1 + (long)param_2 * 8) = param_3;
    *(float *)(param_1 + (long)param_2 * 8 + 4) = param_4;
  }
  return;
}


// ===== stbtt__tesselate_curve @ 00076e34 =====

/* stbtt__tesselate_curve(stbtt__point*, int*, float, float, float, float, float, float, float, int)
    */

undefined4
stbtt__tesselate_curve
          (stbtt__point *param_1,int *param_2,float param_3,float param_4,float param_5,
          float param_6,float param_7,float param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (param_3 + param_5 * 2.0 + param_7) / 4.0;
  fVar2 = (param_4 + param_6 * 2.0 + param_8) / 4.0;
  fVar3 = (param_3 + param_7) / 2.0 - fVar1;
  fVar4 = (param_4 + param_8) / 2.0 - fVar2;
  if (param_10 < 0x11) {
    if (fVar4 * fVar4 + fVar3 * fVar3 <= param_9) {
      stbtt__add_point(param_1,*param_2,param_7,param_8);
      *param_2 = *param_2 + 1;
    }
    else {
      stbtt__tesselate_curve
                (param_1,param_2,param_3,param_4,(param_3 + param_5) / 2.0,(param_4 + param_6) / 2.0
                 ,fVar1,fVar2,param_9,param_10 + 1);
      stbtt__tesselate_curve
                (param_1,param_2,fVar1,fVar2,(param_5 + param_7) / 2.0,(param_6 + param_8) / 2.0,
                 param_7,param_8,param_9,param_10 + 1);
    }
  }
  return 1;
}


// ===== stbtt__tesselate_cubic @ 00077010 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* stbtt__tesselate_cubic(stbtt__point*, int*, float, float, float, float, float, float, float,
   float, float, int) */

void stbtt__tesselate_cubic
               (stbtt__point *param_1,int *param_2,float param_3,float param_4,float param_5,
               float param_6,float param_7,float param_8,float param_9,float param_10,float param_11
               ,int param_12)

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
  
  fVar1 = SQRT((param_6 - param_4) * (param_6 - param_4) + (param_5 - param_3) * (param_5 - param_3)
              ) + SQRT((param_8 - param_6) * (param_8 - param_6) +
                       (param_7 - param_5) * (param_7 - param_5)) +
          SQRT((param_10 - param_8) * (param_10 - param_8) +
               (param_9 - param_7) * (param_9 - param_7));
  fVar2 = SQRT((param_10 - param_4) * (param_10 - param_4) +
               (param_9 - param_3) * (param_9 - param_3));
  if (param_12 < 0x11) {
    if (fVar1 * fVar1 - fVar2 * fVar2 <= param_11) {
      stbtt__add_point(param_1,*param_2,param_9,param_10);
      *param_2 = *param_2 + 1;
    }
    else {
      fVar1 = (param_3 + param_5) / 2.0;
      fVar2 = (param_4 + param_6) / 2.0;
      fVar3 = (param_5 + param_7) / 2.0;
      fVar4 = (param_6 + param_8) / 2.0;
      fVar5 = (param_7 + param_9) / 2.0;
      fVar6 = (param_8 + param_10) / 2.0;
      fVar7 = (fVar1 + fVar3) / 2.0;
      fVar8 = (fVar2 + fVar4) / 2.0;
      fVar3 = (fVar3 + fVar5) / 2.0;
      fVar4 = (fVar4 + fVar6) / 2.0;
      fVar9 = (fVar7 + fVar3) / 2.0;
      fVar10 = (fVar8 + fVar4) / 2.0;
      stbtt__tesselate_cubic
                (param_1,param_2,param_3,param_4,fVar1,fVar2,fVar7,fVar8,fVar9,fVar10,param_11,
                 param_12 + 1);
      stbtt__tesselate_cubic
                (param_1,param_2,fVar9,fVar10,fVar3,fVar4,fVar5,fVar6,param_9,param_10,param_11,
                 param_12 + 1);
    }
  }
  return;
}


// ===== stbtt__sort_edges @ 00077364 =====

/* stbtt__sort_edges(stbtt__edge*, int) */

void stbtt__sort_edges(stbtt__edge *param_1,int param_2)

{
  stbtt__sort_edges_quicksort(param_1,param_2);
  stbtt__sort_edges_ins_sort(param_1,param_2);
  return;
}


// ===== stbtt__rasterize_sorted_edges @ 0007739c =====

/* stbtt__rasterize_sorted_edges(stbtt__bitmap*, stbtt__edge*, int, int, int, int, void*) */

void stbtt__rasterize_sorted_edges
               (stbtt__bitmap *param_1,stbtt__edge *param_2,int param_3,int param_4,int param_5,
               int param_6,void *param_7)

{
  float *pfVar1;
  stbtt__active_edge *psVar2;
  float fVar3;
  int local_2c4;
  float local_2bc;
  stbtt__active_edge *local_2a8;
  float *local_290;
  int local_284;
  int local_280;
  int local_27c;
  stbtt__active_edge *local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  void *local_258;
  int local_250;
  int local_24c;
  int local_248;
  int local_244;
  stbtt__edge *local_240;
  stbtt__bitmap *local_238;
  float afStack_22c [129];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_270 = 0;
  local_268 = 0;
  local_260 = 0;
  local_278 = (stbtt__active_edge *)0x0;
  local_280 = 0;
  local_258 = param_7;
  local_250 = param_6;
  local_24c = param_5;
  local_248 = param_4;
  local_244 = param_3;
  local_240 = param_2;
  local_238 = param_1;
  if (*(int *)param_1 < 0x41) {
    local_290 = afStack_22c;
  }
  else {
    local_290 = (float *)ImGui::MemAlloc((long)(*(int *)param_1 * 2 + 1) << 2);
  }
  pfVar1 = local_290 + *(int *)local_238;
  local_27c = local_250;
  *(float *)(local_240 + (long)local_244 * 0x14 + 4) =
       (float)(local_250 + *(int *)(local_238 + 4)) + 1.0;
  for (; local_280 < *(int *)(local_238 + 4); local_280 = local_280 + 1) {
    fVar3 = (float)local_27c + 0.0;
    local_2a8 = (stbtt__active_edge *)&local_278;
    _bzero(local_290,(long)*(int *)local_238 << 2);
    _bzero(pfVar1,(long)(*(int *)local_238 + 1) << 2);
    while (*(stbtt__active_edge **)local_2a8 != (stbtt__active_edge *)0x0) {
      psVar2 = *(stbtt__active_edge **)local_2a8;
      if (fVar3 < *(float *)(psVar2 + 0x1c)) {
        local_2a8 = *(stbtt__active_edge **)local_2a8;
      }
      else {
        *(stbtt__active_edge **)local_2a8 = *(stbtt__active_edge **)psVar2;
        if (*(float *)(psVar2 + 0x14) == 0.0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbtt__rasterize_sorted_edges","imstb_truetype.h",0xd0b,"z->direction");
        }
        *(undefined4 *)(psVar2 + 0x14) = 0;
        stbtt__hheap_free((stbtt__hheap *)&local_270,psVar2);
      }
    }
    for (; *(float *)(local_240 + 4) <= (float)local_27c + 1.0; local_240 = local_240 + 0x14) {
      if ((*(float *)(local_240 + 4) != *(float *)(local_240 + 0xc)) &&
         (psVar2 = (stbtt__active_edge *)
                   stbtt__new_active((stbtt__hheap *)&local_270,local_240,local_24c,fVar3,local_258)
         , psVar2 != (stbtt__active_edge *)0x0)) {
        if ((local_280 == 0) && ((local_250 != 0 && (*(float *)(psVar2 + 0x1c) < fVar3)))) {
          *(float *)(psVar2 + 0x1c) = fVar3;
        }
        if (*(float *)(psVar2 + 0x1c) < fVar3) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbtt__rasterize_sorted_edges","imstb_truetype.h",0xd1e,
                        "z->ey >= scan_y_top");
        }
        *(stbtt__active_edge **)psVar2 = local_278;
        local_278 = psVar2;
      }
    }
    if (local_278 != (stbtt__active_edge *)0x0) {
      stbtt__fill_active_edges_new(local_290,pfVar1 + 1,*(int *)local_238,local_278,fVar3);
    }
    local_2bc = 0.0;
    for (local_284 = 0; local_284 < *(int *)local_238; local_284 = local_284 + 1) {
      local_2bc = local_2bc + pfVar1[local_284];
      local_2c4 = (int)(ABS(local_290[local_284] + local_2bc) * 255.0 + 0.5);
      if (0xff < local_2c4) {
        local_2c4 = 0xff;
      }
      *(char *)(*(long *)(local_238 + 0x10) +
               (long)(local_280 * *(int *)(local_238 + 8) + local_284)) = (char)local_2c4;
    }
    for (local_2a8 = (stbtt__active_edge *)&local_278;
        *(stbtt__active_edge **)local_2a8 != (stbtt__active_edge *)0x0;
        local_2a8 = *(stbtt__active_edge **)local_2a8) {
      psVar2 = *(stbtt__active_edge **)local_2a8;
      *(float *)(psVar2 + 8) = *(float *)(psVar2 + 8) + *(float *)(psVar2 + 0xc);
    }
    local_27c = local_27c + 1;
  }
  stbtt__hheap_cleanup((stbtt__hheap *)&local_270,local_258);
  if (local_290 != afStack_22c) {
    ImGui::MemFree(local_290);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}


// ===== stbtt__sort_edges_quicksort @ 000778a0 =====

/* stbtt__sort_edges_quicksort(stbtt__edge*, int) */

void stbtt__sort_edges_quicksort(stbtt__edge *param_1,int param_2)

{
  stbtt__edge *psVar1;
  stbtt__edge *psVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int local_50;
  int local_48;
  int local_44;
  int local_1c;
  stbtt__edge *local_18;
  
  local_1c = param_2;
  local_18 = param_1;
  while (0xc < local_1c) {
    iVar3 = local_1c >> 1;
    if (*(float *)(local_18 + 4) < *(float *)(local_18 + (long)iVar3 * 0x14 + 4) !=
        *(float *)(local_18 + (long)iVar3 * 0x14 + 4) <
        *(float *)(local_18 + (long)(local_1c + -1) * 0x14 + 4)) {
      if (*(float *)(local_18 + 4) < *(float *)(local_18 + (long)(local_1c + -1) * 0x14 + 4) ==
          *(float *)(local_18 + (long)iVar3 * 0x14 + 4) <
          *(float *)(local_18 + (long)(local_1c + -1) * 0x14 + 4)) {
        local_50 = 0;
      }
      else {
        local_50 = local_1c + -1;
      }
      psVar1 = local_18 + (long)local_50 * 0x14;
      uVar7 = *(undefined8 *)(psVar1 + 8);
      uVar5 = *(undefined8 *)psVar1;
      uVar4 = *(undefined4 *)(psVar1 + 0x10);
      psVar1 = local_18 + (long)iVar3 * 0x14;
      psVar2 = local_18 + (long)local_50 * 0x14;
      uVar6 = *(undefined8 *)psVar1;
      *(undefined8 *)(psVar2 + 8) = *(undefined8 *)(psVar1 + 8);
      *(undefined8 *)psVar2 = uVar6;
      *(undefined4 *)(psVar2 + 0x10) = *(undefined4 *)(psVar1 + 0x10);
      psVar1 = local_18 + (long)iVar3 * 0x14;
      *(undefined8 *)(psVar1 + 8) = uVar7;
      *(undefined8 *)psVar1 = uVar5;
      *(undefined4 *)(psVar1 + 0x10) = uVar4;
    }
    uVar7 = *(undefined8 *)(local_18 + 8);
    uVar5 = *(undefined8 *)local_18;
    uVar4 = *(undefined4 *)(local_18 + 0x10);
    psVar1 = local_18 + (long)iVar3 * 0x14;
    uVar6 = *(undefined8 *)psVar1;
    *(undefined8 *)(local_18 + 8) = *(undefined8 *)(psVar1 + 8);
    *(undefined8 *)local_18 = uVar6;
    *(undefined4 *)(local_18 + 0x10) = *(undefined4 *)(psVar1 + 0x10);
    psVar1 = local_18 + (long)iVar3 * 0x14;
    *(undefined8 *)(psVar1 + 8) = uVar7;
    *(undefined8 *)psVar1 = uVar5;
    *(undefined4 *)(psVar1 + 0x10) = uVar4;
    local_44 = 1;
    local_48 = local_1c;
    while( true ) {
      while (*(float *)(local_18 + (long)local_44 * 0x14 + 4) < *(float *)(local_18 + 4)) {
        local_44 = local_44 + 1;
      }
      do {
        local_48 = local_48 + -1;
      } while (*(float *)(local_18 + 4) < *(float *)(local_18 + (long)local_48 * 0x14 + 4));
      if (local_48 <= local_44) break;
      psVar1 = local_18 + (long)local_44 * 0x14;
      uVar7 = *(undefined8 *)(psVar1 + 8);
      uVar5 = *(undefined8 *)psVar1;
      uVar4 = *(undefined4 *)(psVar1 + 0x10);
      psVar1 = local_18 + (long)local_48 * 0x14;
      psVar2 = local_18 + (long)local_44 * 0x14;
      uVar6 = *(undefined8 *)psVar1;
      *(undefined8 *)(psVar2 + 8) = *(undefined8 *)(psVar1 + 8);
      *(undefined8 *)psVar2 = uVar6;
      *(undefined4 *)(psVar2 + 0x10) = *(undefined4 *)(psVar1 + 0x10);
      psVar1 = local_18 + (long)local_48 * 0x14;
      *(undefined8 *)(psVar1 + 8) = uVar7;
      *(undefined8 *)psVar1 = uVar5;
      *(undefined4 *)(psVar1 + 0x10) = uVar4;
      local_44 = local_44 + 1;
    }
    if (local_48 < local_1c - local_44) {
      stbtt__sort_edges_quicksort(local_18,local_48);
      local_18 = local_18 + (long)local_44 * 0x14;
      local_1c = local_1c - local_44;
    }
    else {
      stbtt__sort_edges_quicksort(local_18 + (long)local_44 * 0x14,local_1c - local_44);
      local_1c = local_48;
    }
  }
  return;
}


// ===== stbtt__sort_edges_ins_sort @ 00077c68 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* stbtt__sort_edges_ins_sort(stbtt__edge*, int) */

void stbtt__sort_edges_ins_sort(stbtt__edge *param_1,int param_2)

{
  stbtt__edge *psVar1;
  undefined4 uVar2;
  stbtt__edge *psVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fStack_2c;
  int local_14;
  int local_10;
  
  for (local_10 = 1; local_10 < param_2; local_10 = local_10 + 1) {
    psVar1 = param_1 + (long)local_10 * 0x14;
    uVar6 = *(undefined8 *)(psVar1 + 8);
    uVar4 = *(undefined8 *)psVar1;
    uVar2 = *(undefined4 *)(psVar1 + 0x10);
    local_14 = local_10;
    while ((0 < local_14 &&
           (fStack_2c = (float)((ulong)uVar4 >> 0x20),
           fStack_2c < *(float *)(param_1 + (long)(local_14 + -1) * 0x14 + 4)))) {
      psVar3 = param_1 + (long)(local_14 + -1) * 0x14;
      psVar1 = param_1 + (long)local_14 * 0x14;
      uVar5 = *(undefined8 *)psVar3;
      *(undefined8 *)(psVar1 + 8) = *(undefined8 *)(psVar3 + 8);
      *(undefined8 *)psVar1 = uVar5;
      *(undefined4 *)(psVar1 + 0x10) = *(undefined4 *)(psVar3 + 0x10);
      local_14 = local_14 + -1;
    }
    if (local_10 != local_14) {
      psVar1 = param_1 + (long)local_14 * 0x14;
      *(undefined8 *)(psVar1 + 8) = uVar6;
      *(undefined8 *)psVar1 = uVar4;
      *(undefined4 *)(psVar1 + 0x10) = uVar2;
    }
  }
  return;
}


// ===== stbtt__hheap_free @ 00077dc0 =====

/* stbtt__hheap_free(stbtt__hheap*, void*) */

void stbtt__hheap_free(stbtt__hheap *param_1,void *param_2)

{
  *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 8);
  *(void **)(param_1 + 8) = param_2;
  return;
}


// ===== stbtt__new_active @ 00077df0 =====

/* stbtt__new_active(stbtt__hheap*, stbtt__edge*, int, float, void*) */

undefined8 *
stbtt__new_active(stbtt__hheap *param_1,stbtt__edge *param_2,int param_3,float param_4,void *param_5
                 )

{
  undefined8 *puVar1;
  float fVar2;
  undefined4 uVar3;
  float local_48;
  
  puVar1 = (undefined8 *)stbtt__hheap_alloc(param_1,0x20,param_5);
  fVar2 = (*(float *)(param_2 + 8) - *(float *)param_2) /
          (*(float *)(param_2 + 0xc) - *(float *)(param_2 + 4));
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbtt__new_active","imstb_truetype.h",0xb32,"z != __null");
  }
  if (puVar1 != (undefined8 *)0x0) {
    *(float *)((long)puVar1 + 0xc) = fVar2;
    if (fVar2 == 0.0) {
      local_48 = 0.0;
    }
    else {
      local_48 = 1.0 / fVar2;
    }
    *(float *)(puVar1 + 2) = local_48;
    *(float *)(puVar1 + 1) = *(float *)param_2 + (param_4 - *(float *)(param_2 + 4)) * fVar2;
    *(float *)(puVar1 + 1) = *(float *)(puVar1 + 1) - (float)param_3;
    uVar3 = 0x3f800000;
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar3 = 0xbf800000;
    }
    *(undefined4 *)((long)puVar1 + 0x14) = uVar3;
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)((long)puVar1 + 0x1c) = *(undefined4 *)(param_2 + 0xc);
    *puVar1 = 0;
  }
  return puVar1;
}


// ===== stbtt__fill_active_edges_new @ 00077f90 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* stbtt__fill_active_edges_new(float*, float*, int, stbtt__active_edge*, float) */

void stbtt__fill_active_edges_new
               (float *param_1,float *param_2,int param_3,stbtt__active_edge *param_4,float param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_90;
  float local_84;
  float local_78;
  float local_74;
  int local_68;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_44;
  float local_40;
  stbtt__active_edge *local_30;
  
  fVar4 = param_5 + 1.0;
  local_30 = param_4;
  do {
    if (local_30 == (stbtt__active_edge *)0x0) {
      return;
    }
    if (*(float *)(local_30 + 0x1c) < param_5) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc17,"e->ey >= y_top");
    }
    if (*(float *)(local_30 + 0xc) == 0.0) {
      fVar5 = *(float *)(local_30 + 8);
      if (fVar5 < (float)param_3) {
        if (fVar5 < 0.0) {
          stbtt__handle_clipped_edge(param_2 + -1,0,local_30,fVar5,param_5,fVar5,fVar4);
        }
        else {
          stbtt__handle_clipped_edge(param_1,(int)fVar5,local_30,fVar5,param_5,fVar5,fVar4);
          stbtt__handle_clipped_edge(param_2 + -1,(int)fVar5 + 1,local_30,fVar5,param_5,fVar5,fVar4)
          ;
        }
      }
    }
    else {
      local_40 = *(float *)(local_30 + 8);
      local_44 = *(float *)(local_30 + 0xc);
      fVar5 = local_40 + local_44;
      local_5c = *(float *)(local_30 + 0x10);
      bVar2 = false;
      if (*(float *)(local_30 + 0x18) <= fVar4) {
        bVar2 = param_5 <= *(float *)(local_30 + 0x1c);
      }
      if (!bVar2) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc2a,
                      "e->sy <= y_bottom && e->ey >= y_top");
      }
      local_54 = param_5;
      local_4c = local_40;
      if (param_5 < *(float *)(local_30 + 0x18)) {
        local_54 = *(float *)(local_30 + 0x18);
        local_4c = local_40 + (*(float *)(local_30 + 0x18) - param_5) * local_44;
      }
      local_58 = fVar4;
      local_50 = fVar5;
      if (*(float *)(local_30 + 0x1c) < fVar4) {
        local_58 = *(float *)(local_30 + 0x1c);
        local_50 = local_40 + (*(float *)(local_30 + 0x1c) - param_5) * local_44;
      }
      fVar6 = local_50;
      if ((((local_4c < 0.0) || (local_50 < 0.0)) || ((float)param_3 <= local_4c)) ||
         ((float)param_3 <= local_50)) {
        for (local_90 = 0; local_90 < param_3; local_90 = local_90 + 1) {
          fVar6 = (float)local_90;
          fVar9 = (float)(local_90 + 1);
          fVar7 = ((float)local_90 - local_40) / local_44 + param_5;
          fVar8 = ((float)(local_90 + 1) - local_40) / local_44 + param_5;
          if ((fVar6 <= local_40) || (fVar5 <= fVar9)) {
            if ((fVar6 <= fVar5) || (local_40 <= fVar9)) {
              if ((fVar6 <= local_40) || (fVar5 <= fVar6)) {
                if ((fVar6 <= fVar5) || (local_40 <= fVar6)) {
                  if ((fVar9 <= local_40) || (fVar5 <= fVar9)) {
                    if ((fVar9 <= fVar5) || (local_40 <= fVar9)) {
                      stbtt__handle_clipped_edge
                                (param_1,local_90,local_30,local_40,param_5,fVar5,fVar4);
                    }
                    else {
                      stbtt__handle_clipped_edge
                                (param_1,local_90,local_30,local_40,param_5,fVar9,fVar8);
                      stbtt__handle_clipped_edge(param_1,local_90,local_30,fVar9,fVar8,fVar5,fVar4);
                    }
                  }
                  else {
                    stbtt__handle_clipped_edge
                              (param_1,local_90,local_30,local_40,param_5,fVar9,fVar8);
                    stbtt__handle_clipped_edge(param_1,local_90,local_30,fVar9,fVar8,fVar5,fVar4);
                  }
                }
                else {
                  stbtt__handle_clipped_edge(param_1,local_90,local_30,local_40,param_5,fVar6,fVar7)
                  ;
                  stbtt__handle_clipped_edge(param_1,local_90,local_30,fVar6,fVar7,fVar5,fVar4);
                }
              }
              else {
                stbtt__handle_clipped_edge(param_1,local_90,local_30,local_40,param_5,fVar6,fVar7);
                stbtt__handle_clipped_edge(param_1,local_90,local_30,fVar6,fVar7,fVar5,fVar4);
              }
            }
            else {
              stbtt__handle_clipped_edge(param_1,local_90,local_30,local_40,param_5,fVar9,fVar8);
              stbtt__handle_clipped_edge(param_1,local_90,local_30,fVar9,fVar8,fVar6,fVar7);
              stbtt__handle_clipped_edge(param_1,local_90,local_30,fVar6,fVar7,fVar5,fVar4);
            }
          }
          else {
            stbtt__handle_clipped_edge(param_1,local_90,local_30,local_40,param_5,fVar6,fVar7);
            stbtt__handle_clipped_edge(param_1,local_90,local_30,fVar6,fVar7,fVar9,fVar8);
            stbtt__handle_clipped_edge(param_1,local_90,local_30,fVar9,fVar8,fVar5,fVar4);
          }
        }
      }
      else if ((int)local_4c == (int)local_50) {
        iVar3 = (int)local_4c;
        fVar5 = (local_58 - local_54) * *(float *)(local_30 + 0x14);
        if (iVar3 < 0 || param_3 <= iVar3) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc46,"x >= 0 && x < len")
          ;
        }
        fVar6 = (float)stbtt__position_trapezoid_area
                                 (fVar5,local_4c,(float)iVar3 + 1.0,local_50,(float)iVar3 + 1.0);
        param_1[iVar3] = param_1[iVar3] + fVar6;
        param_2[iVar3] = param_2[iVar3] + fVar5;
      }
      else {
        if (local_50 < local_4c) {
          fVar9 = local_54 - param_5;
          local_54 = fVar4 - (local_58 - param_5);
          local_50 = local_4c;
          local_4c = fVar6;
          local_44 = -local_44;
          local_5c = -local_5c;
          local_58 = fVar4 - fVar9;
          local_40 = fVar5;
        }
        if (local_5c < 0.0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc58,"dy >= 0");
        }
        if (local_44 < 0.0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc59,"dx >= 0");
        }
        local_68 = (int)local_4c;
        iVar3 = (int)local_50;
        local_74 = param_5 + ((float)(local_68 + 1) - local_40) * local_5c;
        local_78 = param_5 + ((float)iVar3 - local_40) * local_5c;
        if (fVar4 < local_74) {
          local_74 = fVar4;
        }
        fVar5 = *(float *)(local_30 + 0x14);
        local_84 = fVar5 * (local_74 - local_54);
        fVar6 = (float)stbtt__sized_triangle_area(local_84,(float)(local_68 + 1) - local_4c);
        param_1[local_68] = param_1[local_68] + fVar6;
        if ((fVar4 < local_78) && (iVar1 = iVar3 - (local_68 + 1), local_78 = fVar4, iVar1 != 0)) {
          local_5c = (fVar4 - local_74) / (float)iVar1;
        }
        fVar6 = fVar5 * local_5c * 1.0;
        while (local_68 = local_68 + 1, local_68 < iVar3) {
          param_1[local_68] = param_1[local_68] + local_84 + fVar6 / 2.0;
          local_84 = local_84 + fVar6;
        }
        if (1.01 < ABS(local_84)) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc9c,
                        "fabsf(area) <= 1.01f");
        }
        if (local_58 <= local_78 - 0.01) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc9d,
                        "sy1 > y_final-0.01f");
        }
        fVar6 = (float)stbtt__position_trapezoid_area
                                 (local_58 - local_78,(float)iVar3,(float)iVar3 + 1.0,local_50,
                                  (float)iVar3 + 1.0);
        param_1[iVar3] = param_1[iVar3] + local_84 + fVar6 * fVar5;
        param_2[iVar3] = param_2[iVar3] + (local_58 - local_54) * fVar5;
      }
    }
    local_30 = *(stbtt__active_edge **)local_30;
  } while( true );
}


// ===== stbtt__hheap_cleanup @ 00078bdc =====

/* stbtt__hheap_cleanup(stbtt__hheap*, void*) */

void stbtt__hheap_cleanup(stbtt__hheap *param_1,void *param_2)

{
  undefined8 *puVar1;
  undefined8 local_28;
  
  local_28 = *(undefined8 **)param_1;
  while (local_28 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*local_28;
    ImGui::MemFree(local_28);
    local_28 = puVar1;
  }
  return;
}


// ===== stbtt__hheap_alloc @ 00078c38 =====

/* stbtt__hheap_alloc(stbtt__hheap*, unsigned long, void*) */

undefined8 * stbtt__hheap_alloc(stbtt__hheap *param_1,ulong param_2,void *param_3)

{
  undefined8 *puVar1;
  int local_4c;
  undefined8 *local_18;
  
  if (*(long *)(param_1 + 8) == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      if (param_2 < 0x20) {
        local_4c = 2000;
      }
      else {
        local_4c = 800;
        if (0x7f < param_2) {
          local_4c = 100;
        }
      }
      puVar1 = (undefined8 *)ImGui::MemAlloc(param_2 * (long)local_4c + 8);
      if (puVar1 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      *puVar1 = *(undefined8 *)param_1;
      *(undefined8 **)param_1 = puVar1;
      *(int *)(param_1 + 0x10) = local_4c;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    local_18 = (undefined8 *)(*(long *)param_1 + 8 + param_2 * (long)*(int *)(param_1 + 0x10));
  }
  else {
    local_18 = *(undefined8 **)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = *local_18;
  }
  return local_18;
}


// ===== stbtt__handle_clipped_edge @ 00078d78 =====

/* stbtt__handle_clipped_edge(float*, int, stbtt__active_edge*, float, float, float, float) */

void stbtt__handle_clipped_edge
               (float *param_1,int param_2,stbtt__active_edge *param_3,float param_4,float param_5,
               float param_6,float param_7)

{
  bool bVar1;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  if (param_5 != param_7) {
    if (param_7 <= param_5) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbdc,"y0 < y1");
    }
    if (*(float *)(param_3 + 0x1c) < *(float *)(param_3 + 0x18)) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbdd,"e->sy <= e->ey");
    }
    if ((param_5 <= *(float *)(param_3 + 0x1c)) && (*(float *)(param_3 + 0x18) <= param_7)) {
      local_30 = param_5;
      local_2c = param_4;
      if (param_5 < *(float *)(param_3 + 0x18)) {
        local_2c = param_4 + ((param_6 - param_4) * (*(float *)(param_3 + 0x18) - param_5)) /
                             (param_7 - param_5);
        local_30 = *(float *)(param_3 + 0x18);
      }
      local_38 = param_7;
      local_34 = param_6;
      if (*(float *)(param_3 + 0x1c) < param_7) {
        local_34 = param_6 + ((param_6 - local_2c) * (*(float *)(param_3 + 0x1c) - param_7)) /
                             (param_7 - local_30);
        local_38 = *(float *)(param_3 + 0x1c);
      }
      if (local_2c == (float)param_2) {
        if ((float)(param_2 + 1) < local_34) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbea,"x1 <= x+1");
        }
      }
      else if (local_2c == (float)(param_2 + 1)) {
        if (local_34 < (float)param_2) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbec,"x1 >= x");
        }
      }
      else if ((float)param_2 < local_2c) {
        if (local_2c < (float)(param_2 + 1)) {
          if (local_34 < (float)param_2 || (float)(param_2 + 1) < local_34) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbf2,
                          "x1 >= x && x1 <= x+1");
          }
        }
        else if (local_34 < (float)(param_2 + 1)) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbf0,"x1 >= x+1");
        }
      }
      else if ((float)param_2 < local_34) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbee,"x1 <= x");
      }
      if (((float)param_2 < local_2c) || ((float)param_2 < local_34)) {
        if ((local_2c < (float)(param_2 + 1)) || (local_34 < (float)(param_2 + 1))) {
          bVar1 = false;
          if ((((float)param_2 <= local_2c) && (bVar1 = false, local_2c <= (float)(param_2 + 1))) &&
             (bVar1 = false, (float)param_2 <= local_34)) {
            bVar1 = local_34 <= (float)(param_2 + 1);
          }
          if (!bVar1) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbf9,
                          "x0 >= x && x0 <= x+1 && x1 >= x && x1 <= x+1");
          }
          param_1[param_2] =
               param_1[param_2] +
               (1.0 - ((local_2c - (float)param_2) + (local_34 - (float)param_2)) / 2.0) *
               *(float *)(param_3 + 0x14) * (local_38 - local_30);
        }
      }
      else {
        param_1[param_2] = param_1[param_2] + (local_38 - local_30) * *(float *)(param_3 + 0x14);
      }
    }
  }
  return;
}


// ===== stbtt__position_trapezoid_area @ 00079320 =====

/* stbtt__position_trapezoid_area(float, float, float, float, float) */

void stbtt__position_trapezoid_area
               (float param_1,float param_2,float param_3,float param_4,float param_5)

{
  stbtt__sized_trapezoid_area(param_1,param_3 - param_2,param_5 - param_4);
  return;
}


// ===== stbtt__sized_triangle_area @ 0007936c =====

/* stbtt__sized_triangle_area(float, float) */

float stbtt__sized_triangle_area(float param_1,float param_2)

{
  return (param_1 * param_2) / 2.0;
}


// ===== stbtt__sized_trapezoid_area @ 00079394 =====

/* stbtt__sized_trapezoid_area(float, float, float) */

float stbtt__sized_trapezoid_area(float param_1,float param_2,float param_3)

{
  if (param_2 < 0.0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbtt__sized_trapezoid_area","imstb_truetype.h",0xc00,"top_width >= 0");
  }
  if (param_3 < 0.0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("stbtt__sized_trapezoid_area","imstb_truetype.h",0xc01,"bottom_width >= 0");
  }
  return ((param_2 + param_3) / 2.0) * param_1;
}


// ===== ImFontBuildSrcData::~ImFontBuildSrcData @ 0007944c =====

/* ImFontBuildSrcData::~ImFontBuildSrcData() */

ImFontBuildSrcData * __thiscall ImFontBuildSrcData::~ImFontBuildSrcData(ImFontBuildSrcData *this)

{
  ~ImFontBuildSrcData(this);
  return this;
}


// ===== ImVector<ImFontBuildSrcData>::clear @ 00079478 =====

/* ImVector<ImFontBuildSrcData>::clear() */

void __thiscall ImVector<ImFontBuildSrcData>::clear(ImVector<ImFontBuildSrcData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImFontBuildSrcData::~ImFontBuildSrcData @ 000794c8 =====

/* ImFontBuildSrcData::~ImFontBuildSrcData() */

ImFontBuildSrcData * __thiscall ImFontBuildSrcData::~ImFontBuildSrcData(ImFontBuildSrcData *this)

{
  ImVector<int>::~ImVector((ImVector<int> *)(this + 0x100));
  ImBitVector::~ImBitVector((ImBitVector *)(this + 0xf0));
  return this;
}


// ===== ImBitVector::~ImBitVector @ 00079504 =====

/* ImBitVector::~ImBitVector() */

ImBitVector * __thiscall ImBitVector::~ImBitVector(ImBitVector *this)

{
  ~ImBitVector(this);
  return this;
}


// ===== ImBitVector::~ImBitVector @ 00079530 =====

/* ImBitVector::~ImBitVector() */

ImBitVector * __thiscall ImBitVector::~ImBitVector(ImBitVector *this)

{
  ImVector<unsigned_int>::~ImVector((ImVector<unsigned_int> *)this);
  return this;
}


// ===== ImVector<stbtt_packedchar>::~ImVector @ 0007955c =====

/* ImVector<stbtt_packedchar>::~ImVector() */

ImVector<stbtt_packedchar> * __thiscall
ImVector<stbtt_packedchar>::~ImVector(ImVector<stbtt_packedchar> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImFontBuildDstData>::~ImVector @ 000795b0 =====

/* ImVector<ImFontBuildDstData>::~ImVector() */

ImVector<ImFontBuildDstData> * __thiscall
ImVector<ImFontBuildDstData>::~ImVector(ImVector<ImFontBuildDstData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImFontBuildSrcData>::~ImVector @ 00079604 =====

/* ImVector<ImFontBuildSrcData>::~ImVector() */

ImVector<ImFontBuildSrcData> * __thiscall
ImVector<ImFontBuildSrcData>::~ImVector(ImVector<ImFontBuildSrcData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImQsort @ 00079658 =====

/* ImQsort(void*, unsigned long, unsigned long, int (*)(void const*, void const*)) */

void ImQsort(void *param_1,ulong param_2,ulong param_3,_func_int_void_ptr_void_ptr *param_4)

{
  if (1 < param_2) {
    _qsort(param_1,param_2,param_3,(int *)param_4);
  }
  return;
}


// ===== rect_height_compare @ 000796a8 =====

/* rect_height_compare(void const*, void const*) */

uint rect_height_compare(void *param_1,void *param_2)

{
  undefined4 local_2c;
  undefined4 local_4;
  
  if (*(int *)((long)param_2 + 8) < *(int *)((long)param_1 + 8)) {
    local_4 = 0xffffffff;
  }
  else if (*(int *)((long)param_1 + 8) < *(int *)((long)param_2 + 8)) {
    local_4 = 1;
  }
  else {
    if (*(int *)((long)param_2 + 4) < *(int *)((long)param_1 + 4)) {
      local_2c = 0xffffffff;
    }
    else {
      local_2c = (uint)(*(int *)((long)param_1 + 4) < *(int *)((long)param_2 + 4));
    }
    local_4 = local_2c;
  }
  return local_4;
}


// ===== stbrp__skyline_pack_rectangle @ 00079774 =====

/* stbrp__skyline_pack_rectangle(stbrp_context*, int, int) */

undefined1  [16] stbrp__skyline_pack_rectangle(stbrp_context *param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  undefined1 auVar5 [16];
  int *local_40;
  int local_20;
  int iStack_1c;
  long *local_18;
  
  auVar5 = stbrp__skyline_find_best_pos(param_1,param_2,param_3);
  local_18 = auVar5._8_8_;
  local_20 = auVar5._0_4_;
  iStack_1c = auVar5._4_4_;
  if (((local_18 == (long *)0x0) || (*(int *)(param_1 + 4) < iStack_1c + param_3)) ||
     (*(long *)(param_1 + 0x20) == 0)) {
    local_18 = (long *)0x0;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x20);
    *piVar3 = local_20;
    piVar3[1] = iStack_1c + param_3;
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(piVar3 + 2);
    local_40 = (int *)*local_18;
    if (*local_40 < local_20) {
      piVar4 = *(int **)(local_40 + 2);
      *(int **)(local_40 + 2) = piVar3;
      local_40 = piVar4;
    }
    else {
      *local_18 = (long)piVar3;
    }
    while( true ) {
      bVar1 = false;
      if (*(long *)(local_40 + 2) != 0) {
        bVar1 = **(int **)(local_40 + 2) <= local_20 + param_2;
      }
      if (!bVar1) break;
      piVar4 = *(int **)(local_40 + 2);
      *(undefined8 *)(local_40 + 2) = *(undefined8 *)(param_1 + 0x20);
      *(int **)(param_1 + 0x20) = local_40;
      local_40 = piVar4;
    }
    *(int **)(piVar3 + 2) = local_40;
    if (*local_40 < local_20 + param_2) {
      *local_40 = local_20 + param_2;
    }
  }
  auVar2._8_8_ = local_18;
  auVar2._0_8_ = auVar5._0_8_;
  return auVar2;
}


// ===== rect_original_order @ 0007995c =====

/* rect_original_order(void const*, void const*) */

uint rect_original_order(void *param_1,void *param_2)

{
  undefined4 local_24;
  
  if (*(int *)((long)param_1 + 0x14) < *(int *)((long)param_2 + 0x14)) {
    local_24 = 0xffffffff;
  }
  else {
    local_24 = (uint)(*(int *)((long)param_2 + 0x14) < *(int *)((long)param_1 + 0x14));
  }
  return local_24;
}


