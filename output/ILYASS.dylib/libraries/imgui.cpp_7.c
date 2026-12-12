// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui.cpp

// ===== ImChunkStream<ImGuiWindowSettings>::empty @ 000579a8 =====
/* ImChunkStream<ImGuiWindowSettings>::empty() const */

bool __thiscall ImChunkStream<ImGuiWindowSettings>::empty(ImChunkStream<ImGuiWindowSettings> *this)

{
  return *(int *)this == 0;
}

// ===== ImGuiWindowSettings::ImGuiWindowSettings @ 000579c8 =====
/* ImGuiWindowSettings::ImGuiWindowSettings() */

void __thiscall ImGuiWindowSettings::ImGuiWindowSettings(ImGuiWindowSettings *this)

{
  ImVec2ih::ImVec2ih((ImVec2ih *)(this + 4));
  ImVec2ih::ImVec2ih((ImVec2ih *)(this + 8));
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ApplyWindowSettings @ 00057a0c =====
/* ApplyWindowSettings(ImGuiWindow*, ImGuiWindowSettings*) */

void ApplyWindowSettings(long param_1,long param_2)

{
  float fVar1;
  float fVar2;
  ImVec2 aIStack_40 [2];
  ImVec2 IStack_30;
  float local_28;
  float fStack_24;
  long local_20;
  long local_18;
  
  fVar1 = (float)(int)*(short *)(param_2 + 6);
  local_20 = param_2;
  local_18 = param_1;
  ImVec2::ImVec2((float)(int)*(short *)(param_2 + 4),fVar1,&IStack_30);
  local_28 = ImTrunc(&IStack_30.field0_0x0);
  *(ulong *)(local_18 + 0x28) = CONCAT44(fVar1,local_28);
  if ((0 < *(short *)(local_20 + 8)) && (0 < *(short *)(local_20 + 10))) {
    fVar2 = (float)(int)*(short *)(local_20 + 10);
    fStack_24 = fVar1;
    ImVec2::ImVec2((float)(int)*(short *)(local_20 + 8),fVar2,aIStack_40);
    fVar1 = ImTrunc(&aIStack_40[0].field0_0x0);
    *(ulong *)(local_18 + 0x38) = CONCAT44(fVar2,fVar1);
    *(undefined8 *)(local_18 + 0x30) = *(undefined8 *)(local_18 + 0x38);
  }
  *(byte *)(local_18 + 0xc1) = *(byte *)(local_20 + 0xc) & 1;
  return;
}

// ===== ImVec2ih::ImVec2ih @ 00057b08 =====
/* ImVec2ih::ImVec2ih(short, short) */

ImVec2ih * __thiscall ImVec2ih::ImVec2ih(ImVec2ih *this,undefined2 param_1,undefined2 param_2)

{
  ImVec2ih(this,param_1,param_2);
  return this;
}

// ===== ImVec2ih::ImVec2ih @ 00057b44 =====
/* ImVec2ih::ImVec2ih(short, short) */

void __thiscall ImVec2ih::ImVec2ih(ImVec2ih *this,undefined2 param_1,undefined2 param_2)

{
  *(undefined2 *)this = param_1;
  *(undefined2 *)(this + 2) = param_2;
  return;
}

// ===== ImGuiTextBuffer::reserve @ 00057b70 =====
/* ImGuiTextBuffer::reserve(int) */

void ImGuiTextBuffer::reserve(int param_1)

{
  ImVector<char>::reserve(param_1);
  return;
}

// ===== ImGuiViewportP::UpdateWorkRect @ 00057b9c =====
/* ImGuiViewportP::UpdateWorkRect() */

void ImGuiViewportP::UpdateWorkRect(undefined1 param_1 [16],undefined4 param_2,ImVec2 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = ::ImGuiViewportP::CalcWorkRectPos(param_3);
  *(ulong *)&param_3[2].field1_0x4 = CONCAT44(param_2,uVar1);
  uVar1 = ::ImGuiViewportP::CalcWorkRectSize(param_3,param_3 + 0x15);
  *(ulong *)&param_3[3].field1_0x4 = CONCAT44(param_2,uVar1);
  return;
}

// ===== ImGuiViewportP::CalcWorkRectPos @ 00057c04 =====
/* ImGuiViewportP::CalcWorkRectPos(ImVec2 const&) const */

float __thiscall ImGuiViewportP::CalcWorkRectPos(ImGuiViewportP *this,float *param_1)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*(float *)(this + 4) + *param_1,*(float *)(this + 8) + param_1[1],&local_18);
  return local_18.field0_0x0;
}

// ===== ImGuiViewportP::CalcWorkRectSize @ 00057c58 =====
/* ImGuiViewportP::CalcWorkRectSize(ImVec2 const&, ImVec2 const&) const */

float __thiscall
ImGuiViewportP::CalcWorkRectSize(ImGuiViewportP *this,float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ImVec2 local_18;
  
  fVar1 = ImMax<float>(0.0,(*(float *)(this + 0xc) - *param_1) + *param_2);
  fVar2 = ImMax<float>(0.0,(*(float *)(this + 0x10) - param_1[1]) + param_2[1]);
  ImVec2::ImVec2(fVar1,fVar2,&local_18);
  return local_18.field0_0x0;
}

// ===== ImVector<char>::empty @ 00057cf4 =====
/* ImVector<char>::empty() const */

bool __thiscall ImVector<char>::empty(ImVector<char> *this)

{
  return *(int *)this == 0;
}

// ===== ImVector<char>::begin @ 00057d14 =====
/* ImVector<char>::begin() */

undefined8 __thiscall ImVector<char>::begin(ImVector<char> *this)

{
  return *(undefined8 *)(this + 8);
}

// ===== ImGui::TableGetInstanceData @ 00057d2c =====
/* ImGui::TableGetInstanceData(ImGuiTable*, int) */

long ImGui::TableGetInstanceData(long param_1,int param_2)

{
  undefined8 local_18;
  
  if (param_2 == 0) {
    local_18 = param_1 + 0x1a8;
  }
  else {
    local_18 = ImVector<ImGuiTableInstanceData>::operator[]((int)param_1 + 0x1c0);
  }
  return local_18;
}

// ===== ImSpan<ImGuiTableColumn>::operator[] @ 00057d88 =====
/* ImSpan<ImGuiTableColumn>::operator[](int) */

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
    ___assert_rtn("operator[]","imgui_internal.h",0x273,"p >= Data && p < DataEnd");
  }
  return uVar1;
}

// ===== ImVector<ImGuiTableInstanceData>::operator[] @ 00057e34 =====
/* ImVector<ImGuiTableInstanceData>::operator[](int) */

long __thiscall
ImVector<ImGuiTableInstanceData>::operator[](ImVector<ImGuiTableInstanceData> *this,int param_1)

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

// ===== SameLineOrWrap @ 00057ed4 =====
/* SameLineOrWrap(ImVec2 const&) */

void SameLineOrWrap(float *param_1)

{
  long lVar1;
  ulong uVar2;
  float fVar3;
  float local_48;
  float local_44;
  ImRect aIStack_40 [16];
  ImVec2 IStack_30;
  long local_28;
  long local_20;
  float *local_18;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  fVar3 = *(float *)(local_28 + 0x11c);
  local_18 = param_1;
  ImVec2::ImVec2(*(float *)(local_28 + 0x118) + *(float *)(&DAT_0000393c + _GImGui),fVar3,&IStack_30
                );
  lVar1 = local_28;
  local_48 = operator+(&IStack_30.field0_0x0,local_18);
  local_44 = fVar3;
  ImRect::ImRect(aIStack_40,&IStack_30,(undefined8 *)&local_48);
  uVar2 = ImRect::Contains((ImRect *)(lVar1 + 0x248));
  if ((uVar2 & 1) != 0) {
    ImGui::SameLine(0.0,-1.0);
  }
  return;
}

// ===== ImVector<int>::operator[] @ 00057f88 =====
/* ImVector<int>::operator[](int) */

long __thiscall ImVector<int>::operator[](ImVector<int> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 4;
}

// ===== ImVector<ImGuiStackLevelInfo>::resize @ 00058020 =====
/* ImVector<ImGuiStackLevelInfo>::resize(int) */

void __thiscall
ImVector<ImGuiStackLevelInfo>::resize(ImVector<ImGuiStackLevelInfo> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiStackLevelInfo>::_grow_capacity((int)this);
    ImVector<ImGuiStackLevelInfo>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImGuiStackLevelInfo>::reserve @ 00058084 =====
/* ImVector<ImGuiStackLevelInfo>::reserve(int) */

void __thiscall
ImVector<ImGuiStackLevelInfo>::reserve(ImVector<ImGuiStackLevelInfo> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 6);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 6);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiStackLevelInfo>::_grow_capacity @ 00058124 =====
/* ImVector<ImGuiStackLevelInfo>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiStackLevelInfo>::_grow_capacity(ImVector<ImGuiStackLevelInfo> *this,int param_1)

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

// ===== ImGuiStackLevelInfo::ImGuiStackLevelInfo @ 000581b0 =====
/* ImGuiStackLevelInfo::ImGuiStackLevelInfo() */

ImGuiStackLevelInfo * __thiscall ImGuiStackLevelInfo::ImGuiStackLevelInfo(ImGuiStackLevelInfo *this)

{
  _memset(this,0,0x40);
  return this;
}

// ===== ImVector<unsigned_short>::ImVector @ 000581e4 =====
/* ImVector<unsigned short>::ImVector() */

void __thiscall ImVector<unsigned_short>::ImVector(ImVector<unsigned_short> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<unsigned_short>::~ImVector @ 00058204 =====
/* ImVector<unsigned short>::~ImVector() */

ImVector<unsigned_short> * __thiscall
ImVector<unsigned_short>::~ImVector(ImVector<unsigned_short> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<unsigned_int>::ImVector @ 00058258 =====
/* ImVector<unsigned int>::ImVector() */

void __thiscall ImVector<unsigned_int>::ImVector(ImVector<unsigned_int> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<unsigned_int>::~ImVector @ 00058278 =====
/* ImVector<unsigned int>::~ImVector() */

ImVector<unsigned_int> * __thiscall ImVector<unsigned_int>::~ImVector(ImVector<unsigned_int> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<unsigned_int>::reserve @ 000582cc =====
/* ImVector<unsigned int>::reserve(int) */

void __thiscall ImVector<unsigned_int>::reserve(ImVector<unsigned_int> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 2);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 2);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<unsigned_int>::_grow_capacity @ 0005836c =====
/* ImVector<unsigned int>::_grow_capacity(int) const */

int __thiscall ImVector<unsigned_int>::_grow_capacity(ImVector<unsigned_int> *this,int param_1)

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

// ===== ImVector<ImGuiInputEvent>::reserve @ 000583f8 =====
/* ImVector<ImGuiInputEvent>::reserve(int) */

void __thiscall ImVector<ImGuiInputEvent>::reserve(ImVector<ImGuiInputEvent> *this,int param_1)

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

// ===== ImVector<ImGuiInputEvent>::_grow_capacity @ 000584a0 =====
/* ImVector<ImGuiInputEvent>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiInputEvent>::_grow_capacity(ImVector<ImGuiInputEvent> *this,int param_1)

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

// ===== ImVector<unsigned_short>::_grow_capacity @ 0005852c =====
/* ImVector<unsigned short>::_grow_capacity(int) const */

int __thiscall ImVector<unsigned_short>::_grow_capacity(ImVector<unsigned_short> *this,int param_1)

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

// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::reserve @ 000585b8 =====
/* ImVector<ImGuiStorage::ImGuiStoragePair>::reserve(int) */

void __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::reserve
          (ImVector<ImGuiStorage::ImGuiStoragePair> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 4);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 4);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::_grow_capacity @ 00058658 =====
/* ImVector<ImGuiStorage::ImGuiStoragePair>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::_grow_capacity
          (ImVector<ImGuiStorage::ImGuiStoragePair> *this,int param_1)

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

// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::ImVector @ 000586e4 =====
/* ImVector<ImGuiTextFilter::ImGuiTextRange>::ImVector() */

void __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::ImVector(ImVector<ImGuiTextFilter::ImGuiTextRange> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::~ImVector @ 00058704 =====
/* ImVector<ImGuiTextFilter::ImGuiTextRange>::~ImVector() */

ImVector<ImGuiTextFilter::ImGuiTextRange> * __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::~ImVector
          (ImVector<ImGuiTextFilter::ImGuiTextRange> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::reserve @ 00058758 =====
/* ImVector<ImGuiTextFilter::ImGuiTextRange>::reserve(int) */

void __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::reserve
          (ImVector<ImGuiTextFilter::ImGuiTextRange> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 4);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 4);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::_grow_capacity @ 000587f8 =====
/* ImVector<ImGuiTextFilter::ImGuiTextRange>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::_grow_capacity
          (ImVector<ImGuiTextFilter::ImGuiTextRange> *this,int param_1)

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

// ===== ImVector<char>::_grow_capacity @ 00058884 =====
/* ImVector<char>::_grow_capacity(int) const */

int __thiscall ImVector<char>::_grow_capacity(ImVector<char> *this,int param_1)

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

// ===== ImVector<int>::reserve @ 00058910 =====
/* ImVector<int>::reserve(int) */

void __thiscall ImVector<int>::reserve(ImVector<int> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 2);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 2);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<int>::_grow_capacity @ 000589b0 =====
/* ImVector<int>::_grow_capacity(int) const */

int __thiscall ImVector<int>::_grow_capacity(ImVector<int> *this,int param_1)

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

// ===== ImVector<ImGuiListClipperData>::reserve @ 00058a3c =====
/* ImVector<ImGuiListClipperData>::reserve(int) */

void __thiscall
ImVector<ImGuiListClipperData>::reserve(ImVector<ImGuiListClipperData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x28);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x28);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiListClipperData>::_grow_capacity @ 00058ae4 =====
/* ImVector<ImGuiListClipperData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiListClipperData>::_grow_capacity(ImVector<ImGuiListClipperData> *this,int param_1)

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

// ===== ImVector<ImGuiColorMod>::reserve @ 00058b70 =====
/* ImVector<ImGuiColorMod>::reserve(int) */

void __thiscall ImVector<ImGuiColorMod>::reserve(ImVector<ImGuiColorMod> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x14);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x14);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiColorMod>::_grow_capacity @ 00058c18 =====
/* ImVector<ImGuiColorMod>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiColorMod>::_grow_capacity(ImVector<ImGuiColorMod> *this,int param_1)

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

// ===== ImVector<ImGuiStyleMod>::reserve @ 00058ca4 =====
/* ImVector<ImGuiStyleMod>::reserve(int) */

void __thiscall ImVector<ImGuiStyleMod>::reserve(ImVector<ImGuiStyleMod> *this,int param_1)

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

// ===== ImVector<ImGuiStyleMod>::_grow_capacity @ 00058d4c =====
/* ImVector<ImGuiStyleMod>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiStyleMod>::_grow_capacity(ImVector<ImGuiStyleMod> *this,int param_1)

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

// ===== ImGuiContext::~ImGuiContext @ 00058dd8 =====
/* ImGuiContext::~ImGuiContext() */

ImGuiContext * __thiscall ImGuiContext::~ImGuiContext(ImGuiContext *this)

{
  ~ImGuiContext(this);
  return this;
}

// ===== ImGuiContext::~ImGuiContext @ 00058e04 =====
/* ImGuiContext::~ImGuiContext() */

ImGuiContext * __thiscall ImGuiContext::~ImGuiContext(ImGuiContext *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)(this + 0x61e8));
  ImGuiIDStackTool::~ImGuiIDStackTool((ImGuiIDStackTool *)(this + 0x6078));
  ImGuiTextIndex::~ImGuiTextIndex((ImGuiTextIndex *)(this + 0x6020));
  ImGuiTextBuffer::~ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x6010));
  ImGuiTextBuffer::~ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x5fd8));
  ImVector<ImGuiContextHook>::~ImVector((ImVector<ImGuiContextHook> *)(this + 0x5f70));
  ImChunkStream<ImGuiTableSettings>::~ImChunkStream
            ((ImChunkStream<ImGuiTableSettings> *)(this + 0x5f60));
  ImChunkStream<ImGuiWindowSettings>::~ImChunkStream
            ((ImChunkStream<ImGuiWindowSettings> *)(this + 0x5f50));
  ImVector<ImGuiSettingsHandler>::~ImVector((ImVector<ImGuiSettingsHandler> *)(this + 0x5f40));
  ImGuiTextBuffer::~ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x5f30));
  ImVector<unsigned_int>::~ImVector((ImVector<unsigned_int> *)(this + 0x5e90));
  ImVector<char>::~ImVector((ImVector<char> *)(this + 0x5e80));
  ImFont::~ImFont((ImFont *)(this + 0x5d70));
  ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState
            ((ImGuiInputTextDeactivatedState *)(this + 0x5d58));
  ImGuiInputTextState::~ImGuiInputTextState((ImGuiInputTextState *)(this + 0x4ec8));
  ImVector<ImGuiShrinkWidthItem>::~ImVector((ImVector<ImGuiShrinkWidthItem> *)(this + 0x4e90));
  ImVector<ImGuiPtrOrIndex>::~ImVector((ImVector<ImGuiPtrOrIndex> *)(this + 0x4e80));
  ImPool<ImGuiTabBar>::~ImPool((ImPool<ImGuiTabBar> *)(this + 0x4e58));
  ImVector<ImDrawChannel>::~ImVector((ImVector<ImDrawChannel> *)(this + 0x4e40));
  ImVector<float>::~ImVector((ImVector<float> *)(this + 0x4e30));
  ImPool<ImGuiTable>::~ImPool((ImPool<ImGuiTable> *)(this + 0x4e08));
  ImVector<ImGuiTableTempData>::~ImVector((ImVector<ImGuiTableTempData> *)(this + 0x4df8));
  ImVector<ImGuiListClipperData>::~ImVector((ImVector<ImGuiListClipperData> *)(this + 0x4dd8));
  ImVector<unsigned_char>::~ImVector((ImVector<unsigned_char> *)(this + 0x4db0));
  ImVector<ImGuiViewportP*>::~ImVector((ImVector<ImGuiViewportP*> *)(this + 0x4af8));
  ImVector<ImGuiNavTreeNodeData>::~ImVector((ImVector<ImGuiNavTreeNodeData> *)(this + 0x4ae0));
  ImVector<ImGuiPopupData>::~ImVector((ImVector<ImGuiPopupData> *)(this + 0x4ad0));
  ImVector<ImGuiPopupData>::~ImVector((ImVector<ImGuiPopupData> *)(this + 0x4ac0));
  ImVector<ImGuiGroupData>::~ImVector((ImVector<ImGuiGroupData> *)(this + 0x4ab0));
  ImVector<int>::~ImVector((ImVector<int> *)(this + 0x4aa0));
  ImVector<unsigned_int>::~ImVector((ImVector<unsigned_int> *)(this + 0x4a90));
  ImVector<ImFont*>::~ImVector((ImVector<ImFont*> *)(this + 0x4a80));
  ImVector<ImGuiStyleMod>::~ImVector((ImVector<ImGuiStyleMod> *)(this + 0x4a70));
  ImVector<ImGuiColorMod>::~ImVector((ImVector<ImGuiColorMod> *)(this + 0x4a60));
  ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable((ImGuiKeyRoutingTable *)(this + 0x4800));
  ImGuiStorage::~ImGuiStorage((ImGuiStorage *)(this + 0x3fe8));
  ImVector<ImGuiWindowStackData>::~ImVector((ImVector<ImGuiWindowStackData> *)(this + 0x3fd8));
  ImVector<ImGuiWindow*>::~ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fc8));
  ImVector<ImGuiWindow*>::~ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fb8));
  ImVector<ImGuiWindow*>::~ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fa8));
  ImVector<ImGuiInputEvent>::~ImVector((ImVector<ImGuiInputEvent> *)(this + 0x3f90));
  ImVector<ImGuiInputEvent>::~ImVector((ImVector<ImGuiInputEvent> *)(this + 0x3f80));
  ImDrawListSharedData::~ImDrawListSharedData((ImDrawListSharedData *)(this + 0x3d48));
  ImGuiIO::~ImGuiIO((ImGuiIO *)(this + 8));
  return this;
}

// ===== ImVector<ImGuiViewportP*>::reserve @ 000590e4 =====
/* ImVector<ImGuiViewportP*>::reserve(int) */

void __thiscall ImVector<ImGuiViewportP*>::reserve(ImVector<ImGuiViewportP*> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 3);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 3);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiViewportP*>::_grow_capacity @ 00059184 =====
/* ImVector<ImGuiViewportP*>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiViewportP*>::_grow_capacity(ImVector<ImGuiViewportP*> *this,int param_1)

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

// ===== IM_DELETE<ImGuiWindow> @ 00059210 =====
/* void IM_DELETE<ImGuiWindow>(ImGuiWindow*) */

void IM_DELETE<ImGuiWindow>(ImGuiWindow *param_1)

{
  if (param_1 != (ImGuiWindow *)0x0) {
    ImGuiWindow::~ImGuiWindow(param_1);
    ImGui::MemFree((long)param_1);
  }
  return;
}

// ===== IM_DELETE<ImGuiViewportP> @ 0005924c =====
/* void IM_DELETE<ImGuiViewportP>(ImGuiViewportP*) */

void IM_DELETE<ImGuiViewportP>(ImGuiViewportP *param_1)

{
  if (param_1 != (ImGuiViewportP *)0x0) {
    ImGuiViewportP::~ImGuiViewportP(param_1);
    ImGui::MemFree((long)param_1);
  }
  return;
}

// ===== ImVector<ImGuiViewportP*>::clear @ 00059288 =====
/* ImVector<ImGuiViewportP*>::clear() */

void __thiscall ImVector<ImGuiViewportP*>::clear(ImVector<ImGuiViewportP*> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImGuiViewportP::~ImGuiViewportP @ 000592d8 =====
/* ImGuiViewportP::~ImGuiViewportP() */

ImGuiViewportP * __thiscall ImGuiViewportP::~ImGuiViewportP(ImGuiViewportP *this)

{
  ~ImGuiViewportP(this);
  return this;
}

// ===== ImGuiViewportP::~ImGuiViewportP @ 00059304 =====
/* ImGuiViewportP::~ImGuiViewportP() */

ImGuiViewportP * __thiscall ImGuiViewportP::~ImGuiViewportP(ImGuiViewportP *this)

{
  if (*(long *)(this + 0x38) != 0) {
    IM_DELETE<ImDrawList>(*(ImDrawList **)(this + 0x38));
  }
  if (*(long *)(this + 0x40) != 0) {
    IM_DELETE<ImDrawList>(*(ImDrawList **)(this + 0x40));
  }
  ImDrawDataBuilder::~ImDrawDataBuilder((ImDrawDataBuilder *)(this + 0x88));
  ImDrawData::~ImDrawData((ImDrawData *)(this + 0x48));
  return this;
}

// ===== IM_DELETE<ImDrawList> @ 00059394 =====
/* void IM_DELETE<ImDrawList>(ImDrawList*) */

void IM_DELETE<ImDrawList>(ImDrawList *param_1)

{
  if (param_1 != (ImDrawList *)0x0) {
    ImDrawList::~ImDrawList(param_1);
    ImGui::MemFree((long)param_1);
  }
  return;
}

// ===== ImVector<ImGuiTabBar>::operator[] @ 000593d0 =====
/* ImVector<ImGuiTabBar>::operator[](int) */

long __thiscall ImVector<ImGuiTabBar>::operator[](ImVector<ImGuiTabBar> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0xa0;
}

// ===== ImGuiTabBar::~ImGuiTabBar @ 00059470 =====
/* ImGuiTabBar::~ImGuiTabBar() */

ImGuiTabBar * __thiscall ImGuiTabBar::~ImGuiTabBar(ImGuiTabBar *this)

{
  ~ImGuiTabBar(this);
  return this;
}

// ===== ImVector<ImGuiTabBar>::clear @ 0005949c =====
/* ImVector<ImGuiTabBar>::clear() */

void __thiscall ImVector<ImGuiTabBar>::clear(ImVector<ImGuiTabBar> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImGuiTabBar::~ImGuiTabBar @ 000594ec =====
/* ImGuiTabBar::~ImGuiTabBar() */

ImGuiTabBar * __thiscall ImGuiTabBar::~ImGuiTabBar(ImGuiTabBar *this)

{
  ImGuiTextBuffer::~ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x90));
  ImVector<ImGuiTabItem>::~ImVector((ImVector<ImGuiTabItem> *)this);
  return this;
}

// ===== ImVector<ImGuiTabItem>::~ImVector @ 00059524 =====
/* ImVector<ImGuiTabItem>::~ImVector() */

ImVector<ImGuiTabItem> * __thiscall ImVector<ImGuiTabItem>::~ImVector(ImVector<ImGuiTabItem> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiTabItem>::~ImVector @ 00059550 =====
/* ImVector<ImGuiTabItem>::~ImVector() */

ImVector<ImGuiTabItem> * __thiscall ImVector<ImGuiTabItem>::~ImVector(ImVector<ImGuiTabItem> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiListClipperData>::clear @ 000595a4 =====
/* ImVector<ImGuiListClipperData>::clear() */

void __thiscall ImVector<ImGuiListClipperData>::clear(ImVector<ImGuiListClipperData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImVector<ImGuiTable>::operator[] @ 000595f4 =====
/* ImVector<ImGuiTable>::operator[](int) */

long __thiscall ImVector<ImGuiTable>::operator[](ImVector<ImGuiTable> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x250;
}

// ===== ImGuiTable::~ImGuiTable @ 00059694 =====
/* ImGuiTable::~ImGuiTable() */

ImGuiTable * __thiscall ImGuiTable::~ImGuiTable(ImGuiTable *this)

{
  ~ImGuiTable(this);
  return this;
}

// ===== ImVector<ImGuiTable>::clear @ 000596c0 =====
/* ImVector<ImGuiTable>::clear() */

void __thiscall ImVector<ImGuiTable>::clear(ImVector<ImGuiTable> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImGuiTable::~ImGuiTable @ 00059710 =====
/* ImGuiTable::~ImGuiTable() */

ImGuiTable * __thiscall ImGuiTable::~ImGuiTable(ImGuiTable *this)

{
  ImGui::MemFree(*(long *)(this + 8));
  ImVector<ImGuiTableColumnSortSpecs>::~ImVector
            ((ImVector<ImGuiTableColumnSortSpecs> *)(this + 0x1e0));
  ImVector<ImGuiTableInstanceData>::~ImVector((ImVector<ImGuiTableInstanceData> *)(this + 0x1c0));
  ImGuiTextBuffer::~ImGuiTextBuffer((ImGuiTextBuffer *)(this + 400));
  return this;
}

// ===== ImVector<ImGuiTableColumnSortSpecs>::~ImVector @ 0005976c =====
/* ImVector<ImGuiTableColumnSortSpecs>::~ImVector() */

ImVector<ImGuiTableColumnSortSpecs> * __thiscall
ImVector<ImGuiTableColumnSortSpecs>::~ImVector(ImVector<ImGuiTableColumnSortSpecs> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiTableInstanceData>::~ImVector @ 00059798 =====
/* ImVector<ImGuiTableInstanceData>::~ImVector() */

ImVector<ImGuiTableInstanceData> * __thiscall
ImVector<ImGuiTableInstanceData>::~ImVector(ImVector<ImGuiTableInstanceData> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiTableColumnSortSpecs>::~ImVector @ 000597c4 =====
/* ImVector<ImGuiTableColumnSortSpecs>::~ImVector() */

ImVector<ImGuiTableColumnSortSpecs> * __thiscall
ImVector<ImGuiTableColumnSortSpecs>::~ImVector(ImVector<ImGuiTableColumnSortSpecs> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiTableInstanceData>::~ImVector @ 00059818 =====
/* ImVector<ImGuiTableInstanceData>::~ImVector() */

ImVector<ImGuiTableInstanceData> * __thiscall
ImVector<ImGuiTableInstanceData>::~ImVector(ImVector<ImGuiTableInstanceData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImGuiTableTempData::~ImGuiTableTempData @ 0005986c =====
/* ImGuiTableTempData::~ImGuiTableTempData() */

ImGuiTableTempData * __thiscall ImGuiTableTempData::~ImGuiTableTempData(ImGuiTableTempData *this)

{
  ~ImGuiTableTempData(this);
  return this;
}

// ===== ImVector<ImGuiTableTempData>::clear @ 00059898 =====
/* ImVector<ImGuiTableTempData>::clear() */

void __thiscall ImVector<ImGuiTableTempData>::clear(ImVector<ImGuiTableTempData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImGuiTableTempData::~ImGuiTableTempData @ 000598e8 =====
/* ImGuiTableTempData::~ImGuiTableTempData() */

ImGuiTableTempData * __thiscall ImGuiTableTempData::~ImGuiTableTempData(ImGuiTableTempData *this)

{
  ImDrawListSplitter::~ImDrawListSplitter((ImDrawListSplitter *)(this + 0x18));
  return this;
}

// ===== ImVector<ImGuiContextHook>::reserve @ 00059918 =====
/* ImVector<ImGuiContextHook>::reserve(int) */

void __thiscall ImVector<ImGuiContextHook>::reserve(ImVector<ImGuiContextHook> *this,int param_1)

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

// ===== ImVector<ImGuiContextHook>::_grow_capacity @ 000599b8 =====
/* ImVector<ImGuiContextHook>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiContextHook>::_grow_capacity(ImVector<ImGuiContextHook> *this,int param_1)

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

// ===== ImVector<ImGuiOldColumns>::ImVector @ 00059a44 =====
/* ImVector<ImGuiOldColumns>::ImVector() */

void __thiscall ImVector<ImGuiOldColumns>::ImVector(ImVector<ImGuiOldColumns> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiOldColumns>::~ImVector @ 00059a64 =====
/* ImVector<ImGuiOldColumns>::~ImVector() */

ImVector<ImGuiOldColumns> * __thiscall
ImVector<ImGuiOldColumns>::~ImVector(ImVector<ImGuiOldColumns> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImGuiOldColumns::~ImGuiOldColumns @ 00059ab8 =====
/* ImGuiOldColumns::~ImGuiOldColumns() */

ImGuiOldColumns * __thiscall ImGuiOldColumns::~ImGuiOldColumns(ImGuiOldColumns *this)

{
  ~ImGuiOldColumns(this);
  return this;
}

// ===== ImVector<ImGuiOldColumns>::clear @ 00059ae4 =====
/* ImVector<ImGuiOldColumns>::clear() */

void __thiscall ImVector<ImGuiOldColumns>::clear(ImVector<ImGuiOldColumns> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImGuiOldColumns::~ImGuiOldColumns @ 00059b34 =====
/* ImGuiOldColumns::~ImGuiOldColumns() */

ImGuiOldColumns * __thiscall ImGuiOldColumns::~ImGuiOldColumns(ImGuiOldColumns *this)

{
  ImDrawListSplitter::~ImDrawListSplitter((ImDrawListSplitter *)(this + 0x70));
  ImVector<ImGuiOldColumnData>::~ImVector((ImVector<ImGuiOldColumnData> *)(this + 0x60));
  return this;
}

// ===== ImVector<ImGuiOldColumnData>::~ImVector @ 00059b70 =====
/* ImVector<ImGuiOldColumnData>::~ImVector() */

ImVector<ImGuiOldColumnData> * __thiscall
ImVector<ImGuiOldColumnData>::~ImVector(ImVector<ImGuiOldColumnData> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiOldColumnData>::~ImVector @ 00059b9c =====
/* ImVector<ImGuiOldColumnData>::~ImVector() */

ImVector<ImGuiOldColumnData> * __thiscall
ImVector<ImGuiOldColumnData>::~ImVector(ImVector<ImGuiOldColumnData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiWindowStackData>::reserve @ 00059bf0 =====
/* ImVector<ImGuiWindowStackData>::reserve(int) */

void __thiscall
ImVector<ImGuiWindowStackData>::reserve(ImVector<ImGuiWindowStackData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x68);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x68);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiWindowStackData>::_grow_capacity @ 00059c98 =====
/* ImVector<ImGuiWindowStackData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiWindowStackData>::_grow_capacity(ImVector<ImGuiWindowStackData> *this,int param_1)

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

// ===== ImVector<ImGuiPopupData>::reserve @ 00059d24 =====
/* ImVector<ImGuiPopupData>::reserve(int) */

void __thiscall ImVector<ImGuiPopupData>::reserve(ImVector<ImGuiPopupData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x38);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x38);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiPopupData>::_grow_capacity @ 00059dcc =====
/* ImVector<ImGuiPopupData>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiPopupData>::_grow_capacity(ImVector<ImGuiPopupData> *this,int param_1)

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

// ===== ImVector<ImGuiGroupData>::reserve @ 00059e58 =====
/* ImVector<ImGuiGroupData>::reserve(int) */

void __thiscall ImVector<ImGuiGroupData>::reserve(ImVector<ImGuiGroupData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x38);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x38);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiGroupData>::_grow_capacity @ 00059f00 =====
/* ImVector<ImGuiGroupData>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiGroupData>::_grow_capacity(ImVector<ImGuiGroupData> *this,int param_1)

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

// ===== ImVector<float>::reserve @ 00059f8c =====
/* ImVector<float>::reserve(int) */

void __thiscall ImVector<float>::reserve(ImVector<float> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 2);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 2);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<float>::_grow_capacity @ 0005a02c =====
/* ImVector<float>::_grow_capacity(int) const */

int __thiscall ImVector<float>::_grow_capacity(ImVector<float> *this,int param_1)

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

// ===== ImVector<ImFont*>::reserve @ 0005a0b8 =====
/* ImVector<ImFont*>::reserve(int) */

void __thiscall ImVector<ImFont*>::reserve(ImVector<ImFont*> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 3);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 3);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImFont*>::_grow_capacity @ 0005a158 =====
/* ImVector<ImFont*>::_grow_capacity(int) const */

int __thiscall ImVector<ImFont*>::_grow_capacity(ImVector<ImFont*> *this,int param_1)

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

// ===== ImBitArray<666,0>::ImBitArray @ 0005a1e4 =====
/* ImBitArray<666, 0>::ImBitArray() */

ImBitArray<666,0> * __thiscall ImBitArray<666,0>::ImBitArray(ImBitArray<666,0> *this)

{
  ImBitArray<666,0>::ClearAllBits();
  return this;
}

// ===== ImBitArray<666,0>::ClearAllBits @ 0005a210 =====
/* ImBitArray<666, 0>::ClearAllBits() */

void __thiscall ImBitArray<666,0>::ClearAllBits(ImBitArray<666,0> *this)

{
  _memset(this,0,0x54);
  return;
}

// ===== ImBitArraySetBit @ 0005a23c =====
/* ImBitArraySetBit(unsigned int*, int) */

void ImBitArraySetBit(long param_1,uint param_2)

{
  *(uint *)(param_1 + (long)((int)param_2 >> 5) * 4) =
       *(uint *)(param_1 + (long)((int)param_2 >> 5) * 4) | 1 << (ulong)(param_2 & 0x1f);
  return;
}

// ===== ImVector<unsigned_char>::reserve @ 0005a280 =====
/* ImVector<unsigned char>::reserve(int) */

void __thiscall ImVector<unsigned_char>::reserve(ImVector<unsigned_char> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<unsigned_char>::_grow_capacity @ 0005a320 =====
/* ImVector<unsigned char>::_grow_capacity(int) const */

int __thiscall ImVector<unsigned_char>::_grow_capacity(ImVector<unsigned_char> *this,int param_1)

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

// ===== ImVector<ImGuiSettingsHandler>::reserve @ 0005a3ac =====
/* ImVector<ImGuiSettingsHandler>::reserve(int) */

void __thiscall
ImVector<ImGuiSettingsHandler>::reserve(ImVector<ImGuiSettingsHandler> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x48);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x48);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiSettingsHandler>::_grow_capacity @ 0005a454 =====
/* ImVector<ImGuiSettingsHandler>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiSettingsHandler>::_grow_capacity(ImVector<ImGuiSettingsHandler> *this,int param_1)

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

// ===== ImChunkStream<ImGuiWindowSettings>::chunk_size @ 0005a4e0 =====
/* ImChunkStream<ImGuiWindowSettings>::chunk_size(ImGuiWindowSettings const*) */

undefined4 __thiscall
ImChunkStream<ImGuiWindowSettings>::chunk_size(undefined8 param_1_00,long param_2)

{
  return *(undefined4 *)(param_2 + -4);
}

// ===== ImPool<ImGuiTabBar>::GetByIndex @ 0005a4fc =====
/* ImPool<ImGuiTabBar>::GetByIndex(int) */

void ImPool<ImGuiTabBar>::GetByIndex(int param_1)

{
  ImVector<ImGuiTabBar>::operator[](param_1);
  return;
}

// ===== ImChunkStream<ImGuiTableSettings>::end @ 0005a528 =====
/* ImChunkStream<ImGuiTableSettings>::end() */

long __thiscall ImChunkStream<ImGuiTableSettings>::end(ImChunkStream<ImGuiTableSettings> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this;
}

// ===== ImChunkStream<ImGuiTableSettings>::chunk_size @ 0005a548 =====
/* ImChunkStream<ImGuiTableSettings>::chunk_size(ImGuiTableSettings const*) */

undefined4 __thiscall
ImChunkStream<ImGuiTableSettings>::chunk_size(undefined8 param_1_00,long param_2)

{
  return *(undefined4 *)(param_2 + -4);
}

