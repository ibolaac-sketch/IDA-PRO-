// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui.cpp

// ===== ImGui::DebugLogV @ 0004b130 =====
/* ImGui::DebugLogV(char const*, char*) */

ulong ImGui::DebugLogV(char *param_1,va_list param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = _GImGui;
  iVar1 = ImGuiTextBuffer::size();
  ImGuiTextBuffer::appendf((ImGuiTextBuffer *)(lVar6 + 0x6010),"[%05d] ");
  ImGuiTextBuffer::appendfv((ImGuiTextBuffer *)(lVar6 + 0x6010),param_1,param_2);
  lVar4 = ImGuiTextBuffer::c_str();
  iVar2 = ImGuiTextBuffer::size();
  uVar5 = ImGuiTextIndex::append((ImGuiTextIndex *)(lVar6 + 0x6020),lVar4,iVar1,iVar2);
  if ((*(uint *)(lVar6 + 0x600c) >> 0x14 & 1) != 0) {
    lVar6 = ImGuiTextBuffer::begin();
    uVar3 = _printf("%s",(char *)(lVar6 + iVar1));
    uVar5 = (ulong)uVar3;
  }
  return uVar5;
}

// ===== ShowDebugLogFlag @ 0004b248 =====
/* ShowDebugLogFlag(char const*, int) */

void ShowDebugLogFlag(byte *param_1,uint param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  float fVar4;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  float in_s3;
  ImVec2 IStack_30;
  long local_28;
  uint local_1c;
  byte *local_18;
  
  local_28 = _GImGui;
  local_1c = param_2;
  local_18 = param_1;
  fVar4 = ImGui::GetFrameHeight();
  fVar6 = *(float *)(&DAT_00003944 + local_28);
  fVar5 = ImGui::CalcTextSize(-1.0,local_18,(byte *)0x0,0);
  fVar4 = fVar4 + fVar6 + fVar5;
  fVar6 = ImGui::GetFrameHeight();
  uVar7 = extraout_var;
  uVar8 = extraout_var_01;
  ImVec2::ImVec2(fVar4,fVar6,&IStack_30);
  SameLineOrWrap(&IStack_30.field0_0x0);
  bVar3 = ImGui::CheckboxFlags((char *)local_18,(int *)(local_28 + 0x600c),local_1c);
  if (((bVar3) && ((*(byte *)(local_28 + 0xe65) & 1) != 0)) &&
     ((*(uint *)(local_28 + 0x600c) & local_1c) != 0)) {
    *(undefined1 *)(local_28 + 0x603c) = 2;
    *(uint *)(local_28 + 0x6038) = *(uint *)(local_28 + 0x6038) | local_1c;
  }
  auVar1._4_4_ = extraout_var_00;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_02;
  auVar2._4_4_ = uVar7;
  auVar2._0_4_ = fVar6;
  auVar2._8_8_ = uVar8;
  ImGui::SetItemTooltip
            (auVar1,auVar2,fVar5,in_s3,
             "Hold SHIFT when clicking to enable for 2 frames only (useful for spammy log entries)")
  ;
  return;
}

// ===== ImGuiTextIndex::size @ 0004b368 =====
/* ImGuiTextIndex::size() */

undefined4 __thiscall ImGuiTextIndex::size(ImGuiTextIndex *this)

{
  return *(undefined4 *)this;
}

// ===== ImGuiTextIndex::get_line_begin @ 0004b380 =====
/* ImGuiTextIndex::get_line_begin(char const*, int) */

long ImGuiTextIndex::get_line_begin(int param_1,long param_2)

{
  int *piVar1;
  
  piVar1 = (int *)ImVector<int>::operator[](param_1);
  return param_2 + *piVar1;
}

// ===== ImGuiTextIndex::get_line_end @ 0004b3c4 =====
/* ImGuiTextIndex::get_line_end(char const*, int) */

long __thiscall ImGuiTextIndex::get_line_end(ImGuiTextIndex *this,long param_1,int param_2)

{
  int *piVar1;
  int local_3c;
  
  if (param_2 + 1 < *(int *)this) {
    piVar1 = (int *)ImVector<int>::operator[]((int)this);
    local_3c = *piVar1 + -1;
  }
  else {
    local_3c = *(int *)(this + 0x10);
  }
  return param_1 + local_3c;
}

// ===== ImGui::DebugDrawCursorPos @ 0004b44c =====
/* ImGui::DebugDrawCursorPos(unsigned int) */

void ImGui::DebugDrawCursorPos(uint param_1)

{
  float fVar1;
  undefined8 uVar2;
  ImDrawList *pIVar3;
  float fVar4;
  ImVec2 IStack_50;
  ImVec2 IStack_48;
  ImVec2 IStack_40;
  ImVec2 IStack_38;
  undefined8 local_30;
  long local_28;
  long local_20;
  uint local_14;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  uVar2 = *(undefined8 *)(local_28 + 0x110);
  pIVar3 = *(ImDrawList **)(local_28 + 0x2a8);
  local_30._0_4_ = (float)uVar2;
  local_30._4_4_ = (float)((ulong)uVar2 >> 0x20);
  fVar4 = local_30._4_4_ - 3.0;
  fVar1 = (float)local_30;
  local_30 = uVar2;
  local_14 = param_1;
  ImVec2::ImVec2(fVar1,fVar4,&IStack_38);
  ImVec2::ImVec2((float)local_30,local_30._4_4_ + 4.0,&IStack_40);
  ImDrawList::AddLine(1.0,pIVar3,&IStack_38.field0_0x0,&IStack_40.field0_0x0,local_14);
  pIVar3 = *(ImDrawList **)(local_28 + 0x2a8);
  ImVec2::ImVec2((float)local_30 - 3.0,local_30._4_4_,&IStack_48);
  ImVec2::ImVec2((float)local_30 + 4.0,local_30._4_4_,&IStack_50);
  ImDrawList::AddLine(1.0,pIVar3,&IStack_48.field0_0x0,&IStack_50.field0_0x0,local_14);
  return;
}

// ===== ImGui::DebugDrawLineExtents @ 0004b550 =====
/* ImGui::DebugDrawLineExtents(unsigned int) */

void ImGui::DebugDrawLineExtents(uint param_1)

{
  ImDrawList *pIVar1;
  float local_70;
  float local_68;
  ImVec2 IStack_64;
  ImVec2 IStack_5c;
  ImVec2 IStack_54;
  ImVec2 IStack_4c;
  ImVec2 IStack_44;
  ImVec2 IStack_3c;
  float local_34;
  float local_30;
  float local_2c;
  long local_28;
  long local_20;
  uint local_14;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  local_2c = *(float *)(local_28 + 0x110);
  if ((*(byte *)(local_28 + 0x150) & 1) == 0) {
    local_68 = *(float *)(local_28 + 0x114);
  }
  else {
    local_68 = *(float *)(local_28 + 0x11c);
  }
  local_30 = local_68;
  if ((*(byte *)(local_28 + 0x150) & 1) == 0) {
    local_70 = *(float *)(local_28 + 0x13c);
  }
  else {
    local_70 = *(float *)(local_28 + 0x144);
  }
  local_34 = local_68 + local_70;
  pIVar1 = *(ImDrawList **)(local_28 + 0x2a8);
  local_14 = param_1;
  ImVec2::ImVec2(local_2c - 5.0,local_68,&IStack_3c);
  ImVec2::ImVec2(local_2c + 5.0,local_30,&IStack_44);
  ImDrawList::AddLine(1.0,pIVar1,&IStack_3c.field0_0x0,&IStack_44.field0_0x0,local_14);
  pIVar1 = *(ImDrawList **)(local_28 + 0x2a8);
  ImVec2::ImVec2(local_2c - 0.5,local_30,&IStack_4c);
  ImVec2::ImVec2(local_2c - 0.5,local_34,&IStack_54);
  ImDrawList::AddLine(1.0,pIVar1,&IStack_4c.field0_0x0,&IStack_54.field0_0x0,local_14);
  pIVar1 = *(ImDrawList **)(local_28 + 0x2a8);
  ImVec2::ImVec2(local_2c - 5.0,local_34,&IStack_5c);
  ImVec2::ImVec2(local_2c + 5.0,local_34,&IStack_64);
  ImDrawList::AddLine(1.0,pIVar1,&IStack_5c.field0_0x0,&IStack_64.field0_0x0,local_14);
  return;
}

// ===== ImGui::DebugDrawItemRect @ 0004b730 =====
/* ImGui::DebugDrawItemRect(unsigned int) */

void ImGui::DebugDrawItemRect(uint param_1)

{
  long lVar1;
  ImDrawList *this;
  
  lVar1 = _GImGui;
  this = (ImDrawList *)ImGui::GetForegroundDrawList(*(ImGuiWindow **)(_GImGui + 0x4008));
  ImDrawList::AddRect(0.0,1.0,this,(float *)(lVar1 + 0x49a4),(float *)(lVar1 + 0x49ac),param_1,0);
  return;
}

// ===== ImGui::DebugLocateItem @ 0004b798 =====
/* ImGui::DebugLocateItem(unsigned int) */

void ImGui::DebugLocateItem(undefined4 param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(undefined4 *)(_GImGui + 0x4970) = param_1;
  *(undefined1 *)(lVar1 + 0x603d) = 2;
  *(undefined1 *)(lVar1 + 0x603e) = 0;
  return;
}

// ===== ImVector<ImGuiStackLevelInfo>::resize @ 0004b7e8 =====
/* ImVector<ImGuiStackLevelInfo>::resize(int, ImGuiStackLevelInfo const&) */

void __thiscall
ImVector<ImGuiStackLevelInfo>::resize(ImVector<ImGuiStackLevelInfo> *this,int param_1,void *param_2)

{
  int local_2c;
  
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiStackLevelInfo>::_grow_capacity((int)this);
    ImVector<ImGuiStackLevelInfo>::reserve((int)this);
  }
  if (*(int *)this < param_1) {
    for (local_2c = *(int *)this; local_2c < param_1; local_2c = local_2c + 1) {
      _memcpy((void *)(*(long *)(this + 8) + (long)local_2c * 0x40),param_2,0x40);
    }
  }
  *(int *)this = param_1;
  return;
}

// ===== ImGuiStackLevelInfo::ImGuiStackLevelInfo @ 0004b8c0 =====
/* ImGuiStackLevelInfo::ImGuiStackLevelInfo() */

ImGuiStackLevelInfo * __thiscall ImGuiStackLevelInfo::ImGuiStackLevelInfo(ImGuiStackLevelInfo *this)

{
  ImGuiStackLevelInfo(this);
  return this;
}

// ===== ImVector<unsigned_int>::operator[] @ 0004b8ec =====
/* ImVector<unsigned int>::operator[](int) */

long __thiscall ImVector<unsigned_int>::operator[](ImVector<unsigned_int> *this,int param_1)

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

// ===== ImVector<ImGuiStackLevelInfo>::operator[] @ 0004b984 =====
/* ImVector<ImGuiStackLevelInfo>::operator[](int) */

long __thiscall
ImVector<ImGuiStackLevelInfo>::operator[](ImVector<ImGuiStackLevelInfo> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x40;
}

// ===== StackToolFormatLevelInfo @ 0004ba1c =====
/* StackToolFormatLevelInfo(ImGuiIDStackTool*, int, bool, char*, unsigned long) */

int StackToolFormatLevelInfo(long param_1,int param_2,byte param_3,char *param_4,size_t param_5)

{
  char *pcVar1;
  bool bVar2;
  uint *puVar3;
  long local_50;
  int local_14;
  
  puVar3 = (uint *)ImVector<ImGuiStackLevelInfo>::operator[]((int)param_1 + 0x10);
  if ((*(char *)((long)puVar3 + 7) == '\0') && (param_2 == 0)) {
    local_50 = ImGui::FindWindowByID(*puVar3);
  }
  else {
    local_50 = 0;
  }
  if (local_50 == 0) {
    if ((*(byte *)((long)puVar3 + 5) & 1) == 0) {
      if (*(int *)(param_1 + 4) < *(int *)(param_1 + 0x10)) {
        *param_4 = '\0';
        local_14 = 0;
      }
      else {
        local_14 = ImFormatString(param_4,param_5,"???",
                                  (ulong)(uint)(*(int *)(param_1 + 4) - *(int *)(param_1 + 0x10)));
      }
    }
    else {
      bVar2 = false;
      if ((param_3 & 1) != 0) {
        bVar2 = *(char *)((long)puVar3 + 6) == '\v';
      }
      pcVar1 = "\"%s\"";
      if (!bVar2) {
        pcVar1 = "%s";
      }
      local_14 = ImFormatString(param_4,param_5,pcVar1);
    }
  }
  else {
    pcVar1 = "\"%s\" [window]";
    if ((param_3 & 1) == 0) {
      pcVar1 = "%s";
    }
    local_14 = ImFormatString(param_4,param_5,pcVar1);
  }
  return local_14;
}

// ===== ImVec4::ImVec4 @ 0004bbcc =====
/* ImVec4::ImVec4() */

void __thiscall ImVec4::ImVec4(ImVec4 *this)

{
  this->field0_0x0 = 0.0;
  this->field1_0x4 = 0.0;
  this->field2_0x8 = 0.0;
  this->field3_0xc = 0.0;
  return;
}

// ===== ImGuiInputEvent::ImGuiInputEvent @ 0004bbf4 =====
/* ImGuiInputEvent::ImGuiInputEvent() */

void __thiscall ImGuiInputEvent::ImGuiInputEvent(ImGuiInputEvent *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}

// ===== ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair @ 0004bc18 =====
/* ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(unsigned int, int) */

void __thiscall
ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair
          (ImGuiStoragePair *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)(this + 8) = param_2;
  return;
}

// ===== ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair @ 0004bc44 =====
/* ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(unsigned int, float) */

void __thiscall
ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair
          (undefined4 param_1,ImGuiStoragePair *this,undefined4 param_3)

{
  *(undefined4 *)this = param_3;
  *(undefined4 *)(this + 8) = param_1;
  return;
}

// ===== ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair @ 0004bc70 =====
/* ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(unsigned int, void*) */

void __thiscall
ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair
          (ImGuiStoragePair *this,undefined4 param_1,undefined8 param_2)

{
  *(undefined4 *)this = param_1;
  *(undefined8 *)(this + 8) = param_2;
  return;
}

// ===== ImGuiTextFilter::ImGuiTextRange::ImGuiTextRange @ 0004bc9c =====
/* ImGuiTextFilter::ImGuiTextRange::ImGuiTextRange(char const*, char const*) */

void __thiscall
ImGuiTextFilter::ImGuiTextRange::ImGuiTextRange
          (ImGuiTextRange *this,undefined8 param_1,undefined8 param_2)

{
  *(undefined8 *)this = param_1;
  *(undefined8 *)(this + 8) = param_2;
  return;
}

// ===== ImGuiListClipperData::ImGuiListClipperData @ 0004bcc8 =====
/* ImGuiListClipperData::ImGuiListClipperData() */

ImGuiListClipperData * __thiscall
ImGuiListClipperData::ImGuiListClipperData(ImGuiListClipperData *this)

{
  ImVector<ImGuiListClipperRange>::ImVector((ImVector<ImGuiListClipperRange> *)(this + 0x18));
  _memset(this,0,0x28);
  return this;
}

// ===== ImVector<ImGuiListClipperRange>::ImVector @ 0004bd08 =====
/* ImVector<ImGuiListClipperRange>::ImVector() */

ImVector<ImGuiListClipperRange> * __thiscall
ImVector<ImGuiListClipperRange>::ImVector(ImVector<ImGuiListClipperRange> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiListClipperRange>::ImVector @ 0004bd34 =====
/* ImVector<ImGuiListClipperRange>::ImVector() */

void __thiscall ImVector<ImGuiListClipperRange>::ImVector(ImVector<ImGuiListClipperRange> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImGuiListClipperData::~ImGuiListClipperData @ 0004bd54 =====
/* ImGuiListClipperData::~ImGuiListClipperData() */

ImGuiListClipperData * __thiscall
ImGuiListClipperData::~ImGuiListClipperData(ImGuiListClipperData *this)

{
  ImVector<ImGuiListClipperRange>::~ImVector((ImVector<ImGuiListClipperRange> *)(this + 0x18));
  return this;
}

// ===== ImVector<ImGuiListClipperRange>::~ImVector @ 0004bd84 =====
/* ImVector<ImGuiListClipperRange>::~ImVector() */

ImVector<ImGuiListClipperRange> * __thiscall
ImVector<ImGuiListClipperRange>::~ImVector(ImVector<ImGuiListClipperRange> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiListClipperRange>::~ImVector @ 0004bdb0 =====
/* ImVector<ImGuiListClipperRange>::~ImVector() */

ImVector<ImGuiListClipperRange> * __thiscall
ImVector<ImGuiListClipperRange>::~ImVector(ImVector<ImGuiListClipperRange> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiListClipperRange>::resize @ 0004be04 =====
/* ImVector<ImGuiListClipperRange>::resize(int) */

void __thiscall
ImVector<ImGuiListClipperRange>::resize(ImVector<ImGuiListClipperRange> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiListClipperRange>::_grow_capacity((int)this);
    ImVector<ImGuiListClipperRange>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImGuiListClipperRange>::reserve @ 0004be68 =====
/* ImVector<ImGuiListClipperRange>::reserve(int) */

void __thiscall
ImVector<ImGuiListClipperRange>::reserve(ImVector<ImGuiListClipperRange> *this,int param_1)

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

// ===== ImVector<ImGuiListClipperRange>::_grow_capacity @ 0004bf10 =====
/* ImVector<ImGuiListClipperRange>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiListClipperRange>::_grow_capacity(ImVector<ImGuiListClipperRange> *this,int param_1)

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

// ===== ImGuiListClipper_SeekCursorAndSetupPrevLine @ 0004bf9c =====
/* ImGuiListClipper_SeekCursorAndSetupPrevLine(float, float) */

void ImGuiListClipper_SeekCursorAndSetupPrevLine
               (float param_1,float param_2,undefined1 param_3 [16],float param_4)

{
  long lVar1;
  long lVar2;
  ImGuiTable *pIVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  lVar1 = _GImGui;
  lVar2 = *(long *)(_GImGui + 0x4008);
  fVar5 = *(float *)(lVar2 + 0x114);
  *(float *)(lVar2 + 0x114) = param_1;
  fVar7 = *(float *)(&DAT_00003940 + lVar1);
  fVar4 = ImMax<float>(*(float *)(lVar2 + 300),param_1 - fVar7);
  *(float *)(lVar2 + 300) = fVar4;
  *(float *)(lVar2 + 0x11c) = *(float *)(lVar2 + 0x114) - param_2;
  fVar6 = *(float *)(&DAT_00003940 + lVar1);
  fVar4 = param_2 - fVar6;
  *(float *)(lVar2 + 0x144) = fVar4;
  if (*(long *)(lVar2 + 0x1b8) != 0) {
    fVar4 = *(float *)(lVar2 + 0x114);
    *(float *)(*(long *)(lVar2 + 0x1b8) + 0x1c) = fVar4;
  }
  pIVar3 = *(ImGuiTable **)(&DAT_00004de8 + lVar1);
  if (pIVar3 != (ImGuiTable *)0x0) {
    if (((byte)pIVar3[0x237] & 1) != 0) {
      ImGui::TableEndRow(ZEXT416((uint)fVar4),fVar6,fVar7,param_4,pIVar3);
    }
    *(undefined4 *)(pIVar3 + 0x80) = *(undefined4 *)(lVar2 + 0x114);
    *(int *)(pIVar3 + 0x98) = *(int *)(pIVar3 + 0x98) + (int)((param_1 - fVar5) / param_2 + 0.5);
  }
  return;
}

// ===== GetSkipItemForListClipping @ 0004c0ec =====
/* GetSkipItemForListClipping() */

byte GetSkipItemForListClipping(void)

{
  byte bVar1;
  
  if (*(long *)(&DAT_00004de8 + _GImGui) == 0) {
    bVar1 = *(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3);
  }
  else {
    bVar1 = *(byte *)(*(long *)(&DAT_00004de8 + _GImGui) + 0x249);
  }
  return bVar1 & 1;
}

// ===== ImVector<ImGuiListClipperRange>::push_front @ 0004c144 =====
/* ImVector<ImGuiListClipperRange>::push_front(ImGuiListClipperRange const&) */

void ImVector<ImGuiListClipperRange>::push_front(ImGuiListClipperRange *param_1)

{
  if (*(int *)param_1 == 0) {
    ImVector<ImGuiListClipperRange>::push_back(param_1);
  }
  else {
    ImVector<ImGuiListClipperRange>::insert(param_1,*(ImGuiListClipperRange **)(param_1 + 8));
  }
  return;
}

// ===== ImVector<ImGuiListClipperRange>::operator[] @ 0004c19c =====
/* ImVector<ImGuiListClipperRange>::operator[](int) */

long __thiscall
ImVector<ImGuiListClipperRange>::operator[](ImVector<ImGuiListClipperRange> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0xc;
}

// ===== ImIsFloatAboveGuaranteedIntegerPrecision @ 0004c23c =====
/* ImIsFloatAboveGuaranteedIntegerPrecision(float) */

bool ImIsFloatAboveGuaranteedIntegerPrecision(float param_1)

{
  return param_1 <= -16777216.0 || 16777216.0 <= param_1;
}

// ===== ImGuiListClipperRange::FromPositions @ 0004c290 =====
/* ImGuiListClipperRange::FromPositions(float, float, int, int) */

undefined8 ImGuiListClipperRange::FromPositions(float param_1,float param_2)

{
  if (*(long *)PTR____stack_chk_guard_000e8010 - *(long *)PTR____stack_chk_guard_000e8010 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 -
                      *(long *)PTR____stack_chk_guard_000e8010);
  }
  return CONCAT44((int)param_2,(int)param_1);
}

// ===== ImVector<ImGuiListClipperRange>::begin @ 0004c340 =====
/* ImVector<ImGuiListClipperRange>::begin() */

undefined8 __thiscall ImVector<ImGuiListClipperRange>::begin(ImVector<ImGuiListClipperRange> *this)

{
  return *(undefined8 *)(this + 8);
}

// ===== ImVector<ImGuiListClipperRange>::end @ 0004c358 =====
/* ImVector<ImGuiListClipperRange>::end() */

long __thiscall ImVector<ImGuiListClipperRange>::end(ImVector<ImGuiListClipperRange> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0xc;
}

// ===== ImClamp<int> @ 0004c380 =====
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

// ===== ImGuiListClipper_SortAndFuseRanges @ 0004c3f4 =====
/* ImGuiListClipper_SortAndFuseRanges(ImVector<ImGuiListClipperRange>&, int) */

void ImGuiListClipper_SortAndFuseRanges(ImGuiListClipperRange *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  int local_28;
  int local_24;
  int local_20;
  
  if (1 < *(int *)param_1 - param_2) {
    local_20 = *(int *)param_1 - param_2;
    while( true ) {
      local_20 = local_20 + -1;
      iVar3 = (int)param_1;
      local_24 = param_2;
      if (local_20 < 1) break;
      for (; local_24 < local_20 + param_2; local_24 = local_24 + 1) {
        piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
        iVar2 = *piVar5;
        piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
        if (*piVar5 < iVar2) {
          puVar6 = (undefined8 *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
          puVar7 = (undefined8 *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
          ImSwap<ImGuiListClipperRange>(puVar6,puVar7);
        }
      }
    }
    while (iVar2 = param_2, local_28 = iVar2 + 1, local_28 < *(int *)param_1) {
      lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
      bVar1 = 0;
      if ((*(byte *)(lVar8 + 8) & 1) == 0) {
        lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
        bVar1 = *(byte *)(lVar8 + 8) ^ 1;
      }
      if ((bVar1 & 1) == 0) {
        ___assert_rtn("ImGuiListClipper_SortAndFuseRanges","imgui.cpp",0xab9,
                      "!ranges[i].PosToIndexConvert && !ranges[i - 1].PosToIndexConvert");
      }
      lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
      iVar4 = *(int *)(lVar8 + 4);
      piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
      param_2 = local_28;
      if (*piVar5 <= iVar4) {
        piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
        iVar4 = *piVar5;
        piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
        iVar4 = ImMin<int>(iVar4,*piVar5);
        piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
        *piVar5 = iVar4;
        lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
        iVar4 = *(int *)(lVar8 + 4);
        lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
        iVar4 = ImMax<int>(iVar4,*(int *)(lVar8 + 4));
        lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
        *(int *)(lVar8 + 4) = iVar4;
        ImVector<ImGuiListClipperRange>::erase(param_1);
        param_2 = iVar2;
      }
    }
  }
  return;
}

// ===== ImVector<ImGuiListClipperRange>::insert @ 0004c6d4 =====
/* ImVector<ImGuiListClipperRange>::insert(ImGuiListClipperRange const*, ImGuiListClipperRange
   const&) */

long __thiscall
ImVector<ImGuiListClipperRange>::insert
          (ImVector<ImGuiListClipperRange> *this,ulong param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  long lVar3;
  
  bVar1 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar1 = param_1 <= (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0xc);
  }
  if (bVar1) {
    lVar3 = (long)(param_1 - *(long *)(this + 8)) / 0xc;
    if (*(int *)this == *(int *)(this + 4)) {
      ImVector<ImGuiListClipperRange>::_grow_capacity((int)this);
      ImVector<ImGuiListClipperRange>::reserve((int)this);
    }
    if (lVar3 < *(int *)this) {
      _memmove((void *)(*(long *)(this + 8) + lVar3 * 0xc + 0xc),
               (void *)(*(long *)(this + 8) + lVar3 * 0xc),(*(int *)this - lVar3) * 0xc);
    }
    puVar2 = (undefined8 *)(*(long *)(this + 8) + lVar3 * 0xc);
    *puVar2 = *param_2;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 1);
    *(int *)this = *(int *)this + 1;
    return *(long *)(this + 8) + lVar3 * 0xc;
  }
  ___assert_rtn("insert","imgui.h",0x7a0,"it >= Data && it <= Data + Size");
}

// ===== ImSwap<ImGuiListClipperRange> @ 0004c870 =====
/* void ImSwap<ImGuiListClipperRange>(ImGuiListClipperRange&, ImGuiListClipperRange&) */

void ImSwap<ImGuiListClipperRange>(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *param_1;
  uVar1 = *(undefined4 *)(param_1 + 1);
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_2 = uVar2;
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}

// ===== ImVector<ImGuiListClipperRange>::erase @ 0004c8c4 =====
/* ImVector<ImGuiListClipperRange>::erase(ImGuiListClipperRange const*) */

long __thiscall
ImVector<ImGuiListClipperRange>::erase(ImVector<ImGuiListClipperRange> *this,ulong param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar2 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0xc);
  }
  if (bVar2) {
    lVar1 = (long)(param_1 - *(long *)(this + 8)) / 0xc;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 0xc),
             (void *)(*(long *)(this + 8) + lVar1 * 0xc + 0xc),((*(int *)this - lVar1) + -1) * 0xc);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 0xc;
  }
  ___assert_rtn("erase","imgui.h",0x79d,"it >= Data && it < Data + Size");
}

// ===== ImGuiColorMod::ImGuiColorMod @ 0004c9e8 =====
/* ImGuiColorMod::ImGuiColorMod() */

ImGuiColorMod * __thiscall ImGuiColorMod::ImGuiColorMod(ImGuiColorMod *this)

{
  ImVec4::ImVec4((ImVec4 *)(this + 4));
  return this;
}

// ===== ImGuiStyleMod::ImGuiStyleMod @ 0004ca18 =====
/* ImGuiStyleMod::ImGuiStyleMod(int, float) */

void __thiscall
ImGuiStyleMod::ImGuiStyleMod(undefined4 param_1,ImGuiStyleMod *this,undefined4 param_3)

{
  *(undefined4 *)this = param_3;
  *(undefined4 *)(this + 4) = param_1;
  return;
}

// ===== ImGuiStyleMod::ImGuiStyleMod @ 0004ca44 =====
/* ImGuiStyleMod::ImGuiStyleMod(int, ImVec2) */

void __thiscall
ImGuiStyleMod::ImGuiStyleMod
          (undefined4 param_1_00,undefined4 param_2,ImGuiStyleMod *this,undefined4 param_4)

{
  *(undefined4 *)this = param_4;
  *(undefined4 *)(this + 4) = param_1_00;
  *(undefined4 *)(this + 8) = param_2;
  return;
}

// ===== ImMin @ 0004ca7c =====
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

// ===== ImRect::ImRect @ 0004cb34 =====
/* ImRect::ImRect(ImVec2 const&, ImVec2 const&) */

void __thiscall ImRect::ImRect(ImRect *this,undefined8 *param_1,undefined8 *param_2)

{
  *(undefined8 *)this = *param_1;
  *(undefined8 *)(this + 8) = *param_2;
  return;
}

// ===== MallocWrapper @ 0004cb68 =====
/* MallocWrapper(unsigned long, void*) */

void MallocWrapper(size_t param_1)

{
  _malloc(param_1);
  return;
}

// ===== FreeWrapper @ 0004cb90 =====
/* FreeWrapper(void*, void*) */

void FreeWrapper(void *param_1)

{
  _free(param_1);
  return;
}

// ===== ImGuiContext::ImGuiContext @ 0004cbb8 =====
/* ImGuiContext::ImGuiContext(ImFontAtlas*) */

ImGuiContext * __thiscall ImGuiContext::ImGuiContext(ImGuiContext *this,ImFontAtlas *param_1)

{
  undefined8 uVar1;
  ImFontAtlas *local_1f8;
  ImGuiKeyOwnerData *local_c8;
  ImVec2 local_74;
  ImVec2 local_6c;
  ImVec2 local_64;
  undefined1 local_59;
  undefined8 local_58;
  ImFontAtlas *local_50;
  ImFontAtlas *local_38;
  ImGuiContext *local_30;
  ImGuiContext *local_28;
  
  local_38 = param_1;
  local_30 = this;
  local_28 = this;
  ImGuiIO::ImGuiIO((ImGuiIO *)(this + 8));
  ImGuiStyle::ImGuiStyle((ImGuiStyle *)(this + 0x38f0));
  ImDrawListSharedData::ImDrawListSharedData((ImDrawListSharedData *)(this + 0x3d48));
  ImVector<ImGuiInputEvent>::ImVector((ImVector<ImGuiInputEvent> *)(this + 0x3f80));
  ImVector<ImGuiInputEvent>::ImVector((ImVector<ImGuiInputEvent> *)(this + 0x3f90));
  ImVector<ImGuiWindow*>::ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fa8));
  ImVector<ImGuiWindow*>::ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fb8));
  ImVector<ImGuiWindow*>::ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fc8));
  ImVector<ImGuiWindowStackData>::ImVector((ImVector<ImGuiWindowStackData> *)(this + 0x3fd8));
  ImGuiStorage::ImGuiStorage((ImGuiStorage *)(this + 0x3fe8));
  ImVec2::ImVec2((ImVec2 *)(this + 0x3ffc));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4030));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4044));
  ImVec2::ImVec2((ImVec2 *)(this + 0x404c));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4080));
  local_c8 = (ImGuiKeyOwnerData *)(this + 0x40c8);
  do {
    ImGuiKeyOwnerData::ImGuiKeyOwnerData(local_c8);
    local_c8 = local_c8 + 0xc;
  } while (local_c8 != (ImGuiKeyOwnerData *)(this + 0x4800));
  ImGuiKeyRoutingTable::ImGuiKeyRoutingTable((ImGuiKeyRoutingTable *)(this + 0x4800));
  ImGuiNextItemData::ImGuiNextItemData((ImGuiNextItemData *)(this + 0x4978));
  ImGuiLastItemData::ImGuiLastItemData((ImGuiLastItemData *)(this + 0x4998));
  ImGuiNextWindowData::ImGuiNextWindowData((ImGuiNextWindowData *)(this + 0x49e8));
  ImVector<ImGuiColorMod>::ImVector((ImVector<ImGuiColorMod> *)(this + 0x4a60));
  ImVector<ImGuiStyleMod>::ImVector((ImVector<ImGuiStyleMod> *)(this + 0x4a70));
  ImVector<ImFont*>::ImVector((ImVector<ImFont*> *)(this + 0x4a80));
  ImVector<unsigned_int>::ImVector((ImVector<unsigned_int> *)(this + 0x4a90));
  ImVector<int>::ImVector((ImVector<int> *)(this + 0x4aa0));
  ImVector<ImGuiGroupData>::ImVector((ImVector<ImGuiGroupData> *)(this + 0x4ab0));
  ImVector<ImGuiPopupData>::ImVector((ImVector<ImGuiPopupData> *)(this + 0x4ac0));
  ImVector<ImGuiPopupData>::ImVector((ImVector<ImGuiPopupData> *)(this + 0x4ad0));
  ImVector<ImGuiNavTreeNodeData>::ImVector((ImVector<ImGuiNavTreeNodeData> *)(this + 0x4ae0));
  ImVector<ImGuiViewportP*>::ImVector((ImVector<ImGuiViewportP*> *)(this + 0x4af8));
  ImGuiNavItemData::ImGuiNavItemData((ImGuiNavItemData *)(this + 0x4b58));
  ImRect::ImRect((ImRect *)(this + 0x4bb4));
  ImRect::ImRect((ImRect *)(this + 0x4bc4));
  ImGuiNavItemData::ImGuiNavItemData((ImGuiNavItemData *)(this + 0x4be0));
  ImGuiNavItemData::ImGuiNavItemData((ImGuiNavItemData *)(this + 0x4c20));
  ImGuiNavItemData::ImGuiNavItemData((ImGuiNavItemData *)(this + 0x4c60));
  ImGuiNavItemData::ImGuiNavItemData((ImGuiNavItemData *)(this + 0x4ca0));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4d0c));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4d14));
  ImGuiPayload::ImGuiPayload((ImGuiPayload *)(this + 0x4d30));
  ImRect::ImRect((ImRect *)(this + 0x4d70));
  ImRect::ImRect((ImRect *)(this + 0x4d80));
  ImVector<unsigned_char>::ImVector((ImVector<unsigned_char> *)(this + 0x4db0));
  ImVector<ImGuiListClipperData>::ImVector((ImVector<ImGuiListClipperData> *)(this + 0x4dd8));
  ImVector<ImGuiTableTempData>::ImVector((ImVector<ImGuiTableTempData> *)(this + 0x4df8));
  ImPool<ImGuiTable>::ImPool((ImPool<ImGuiTable> *)(this + 0x4e08));
  ImVector<float>::ImVector((ImVector<float> *)(this + 0x4e30));
  ImVector<ImDrawChannel>::ImVector((ImVector<ImDrawChannel> *)(this + 0x4e40));
  ImPool<ImGuiTabBar>::ImPool((ImPool<ImGuiTabBar> *)(this + 0x4e58));
  ImVector<ImGuiPtrOrIndex>::ImVector((ImVector<ImGuiPtrOrIndex> *)(this + 0x4e80));
  ImVector<ImGuiShrinkWidthItem>::ImVector((ImVector<ImGuiShrinkWidthItem> *)(this + 0x4e90));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4ec0));
  ImGuiInputTextState::ImGuiInputTextState((ImGuiInputTextState *)(this + 0x4ec8));
  ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState
            ((ImGuiInputTextDeactivatedState *)(this + 0x5d58));
  ImFont::ImFont((ImFont *)(this + 0x5d70));
  ImVec4::ImVec4((ImVec4 *)(this + 0x5e04));
  ImGuiComboPreviewData::ImGuiComboPreviewData((ImGuiComboPreviewData *)(this + 0x5e14));
  ImRect::ImRect((ImRect *)(this + 0x5e44));
  ImVector<char>::ImVector((ImVector<char> *)(this + 0x5e80));
  ImVector<unsigned_int>::ImVector((ImVector<unsigned_int> *)(this + 0x5e90));
  ImGuiTypingSelectState::ImGuiTypingSelectState((ImGuiTypingSelectState *)(this + 0x5ea0));
  ImGuiPlatformImeData::ImGuiPlatformImeData((ImGuiPlatformImeData *)(this + 0x5f08));
  ImGuiPlatformImeData::ImGuiPlatformImeData((ImGuiPlatformImeData *)(this + 0x5f18));
  ImGuiTextBuffer::ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x5f30));
  ImVector<ImGuiSettingsHandler>::ImVector((ImVector<ImGuiSettingsHandler> *)(this + 0x5f40));
  ImChunkStream<ImGuiWindowSettings>::ImChunkStream
            ((ImChunkStream<ImGuiWindowSettings> *)(this + 0x5f50));
  ImChunkStream<ImGuiTableSettings>::ImChunkStream
            ((ImChunkStream<ImGuiTableSettings> *)(this + 0x5f60));
  ImVector<ImGuiContextHook>::ImVector((ImVector<ImGuiContextHook> *)(this + 0x5f70));
  ImGuiTextBuffer::ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x5fd8));
  ImGuiTextBuffer::ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x6010));
  ImGuiTextIndex::ImGuiTextIndex((ImGuiTextIndex *)(this + 0x6020));
  ImVec4::ImVec4((ImVec4 *)(this + 0x6050));
  ImGuiMetricsConfig::ImGuiMetricsConfig((ImGuiMetricsConfig *)(this + 0x6060));
  ImGuiIDStackTool::ImGuiIDStackTool((ImGuiIDStackTool *)(this + 0x6078));
  ImGuiDebugAllocInfo::ImGuiDebugAllocInfo((ImGuiDebugAllocInfo *)(this + 0x60a0));
  ImVector<char>::ImVector((ImVector<char> *)(this + 0x61e8));
  *(ImGuiContext **)(this + 0xe40) = this;
  *(ImGuiContext **)(this + 0x4ec8) = this;
  *this = (ImGuiContext)0x0;
  this[1] = (ImGuiContext)(local_38 == (ImFontAtlas *)0x0);
  *(undefined8 *)(this + 0x3d38) = 0;
  *(undefined4 *)(this + 0x3d44) = 0;
  *(undefined4 *)(this + 0x3d40) = 0;
  local_59 = 0;
  if (local_38 == (ImFontAtlas *)0x0) {
    uVar1 = ImGui::MemAlloc(0x4a0);
    local_1f8 = operator_new(uVar1,uVar1);
    local_59 = 1;
    local_58 = uVar1;
    local_50 = local_1f8;
    ImFontAtlas::ImFontAtlas(local_1f8);
  }
  else {
    local_1f8 = local_38;
  }
  *(ImFontAtlas **)(this + 0x38) = local_1f8;
  *(undefined8 *)(this + 0x3f58) = 0;
  *(undefined4 *)(this + 0x3f60) = 0;
  *(undefined4 *)(this + 0x3f68) = 0xffffffff;
  *(undefined4 *)(this + 0x3f64) = 0xffffffff;
  this[0x3f6e] = (ImGuiContext)0x0;
  this[0x3f6d] = (ImGuiContext)0x0;
  this[0x3f6c] = (ImGuiContext)0x0;
  this[0x3f6f] = (ImGuiContext)0x0;
  this[0x3f70] = (ImGuiContext)0x0;
  *(undefined8 *)(this + 0x3f78) = 0;
  *(undefined4 *)(this + 0x3fa0) = 0;
  *(undefined4 *)(this + 0x3fa4) = 1;
  *(undefined4 *)(this + 0x3ff8) = 0;
  *(undefined8 *)(this + 0x4008) = 0;
  *(undefined8 *)(this + 0x4010) = 0;
  *(undefined8 *)(this + 0x4018) = 0;
  *(undefined8 *)(this + 0x4020) = 0;
  *(undefined8 *)(this + 0x4028) = 0;
  *(undefined4 *)(this + 0x403c) = 0xffffffff;
  *(undefined4 *)(this + 0x4038) = 0xffffffff;
  *(undefined4 *)(this + 0x4040) = 0;
  *(undefined4 *)(this + 0x4054) = 0;
  *(undefined4 *)(this + 0x405c) = 0;
  *(undefined4 *)(this + 0x4058) = 0;
  this[0x4060] = (ImGuiContext)0x0;
  this[0x4061] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4068) = 0;
  *(undefined4 *)(this + 0x4064) = 0;
  *(undefined4 *)(this + 0x406c) = 0;
  *(undefined4 *)(this + 0x4070) = 0;
  *(undefined4 *)(this + 0x4074) = 0;
  this[0x4078] = (ImGuiContext)0x0;
  this[0x4079] = (ImGuiContext)0x0;
  this[0x407a] = (ImGuiContext)0x0;
  this[0x407b] = (ImGuiContext)0x0;
  this[0x407c] = (ImGuiContext)0x0;
  this[0x407d] = (ImGuiContext)0x0;
  ImVec2::ImVec2(-1.0,-1.0,&local_64);
  *(ImVec2 *)(this + 0x4080) = local_64;
  *(undefined8 *)(this + 0x4088) = 0;
  *(undefined4 *)(this + 0x4090) = 0;
  *(undefined4 *)(this + 0x4094) = 0xffffffff;
  *(undefined4 *)(this + 0x4098) = 0;
  this[0x409c] = (ImGuiContext)0x0;
  this[0x409d] = (ImGuiContext)0x0;
  *(undefined8 *)(this + 0x40a0) = 0;
  *(undefined4 *)(this + 0x40a8) = 0;
  *(undefined4 *)(this + 0x40ac) = 0;
  *(undefined8 *)(this + 0x40b8) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x40b0) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x40c0) = 0xbff0000000000000;
  *(undefined4 *)(this + 0x4958) = 0;
  this[0x495c] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4964) = 0;
  *(undefined4 *)(this + 0x4968) = 0;
  *(undefined4 *)(this + 0x496c) = 0;
  this[0x4a58] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4af0) = 0;
  *(undefined8 *)(this + 0x4b08) = 0;
  *(undefined4 *)(this + 0x4b20) = 0;
  *(undefined4 *)(this + 0x4b1c) = 0;
  *(undefined4 *)(this + 0x4b18) = 0;
  *(undefined4 *)(this + 0x4b14) = 0;
  *(undefined4 *)(this + 0x4b10) = 0;
  *(undefined4 *)(this + 0x4b34) = 0;
  *(undefined4 *)(this + 0x4b2c) = 0;
  *(undefined4 *)(this + 0x4b28) = 0;
  *(undefined4 *)(this + 0x4b38) = 0;
  *(undefined4 *)(this + 0x4b24) = 0;
  *(undefined4 *)(this + 0x4b30) = 0;
  *(undefined4 *)(this + 0x4b3c) = 2;
  *(undefined4 *)(this + 0x4b40) = 0;
  *(undefined8 *)(this + 0x4b48) = 0xffffffffffffffff;
  this[0x4b50] = (ImGuiContext)0x0;
  this[0x4b51] = (ImGuiContext)0x0;
  this[0x4b52] = (ImGuiContext)0x1;
  this[0x4b53] = (ImGuiContext)0x0;
  this[0x4b54] = (ImGuiContext)0x0;
  this[0x4b55] = (ImGuiContext)0x0;
  this[0x4b56] = (ImGuiContext)0x0;
  this[0x4b98] = (ImGuiContext)0x0;
  this[0x4b99] = (ImGuiContext)0x0;
  this[0x4b9a] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4b9c) = 0;
  *(undefined4 *)(this + 0x4ba0) = 0;
  *(undefined4 *)(this + 0x4ba4) = 0;
  *(undefined4 *)(this + 0x4bb0) = 0xffffffff;
  *(undefined4 *)(this + 0x4bac) = 0xffffffff;
  *(undefined4 *)(this + 0x4ba8) = 0xffffffff;
  *(undefined4 *)(this + 0x4bd4) = 0;
  *(undefined4 *)(this + 0x4bd8) = 0;
  *(undefined4 *)(this + 0x4bdc) = 0;
  *(undefined4 *)(this + 0x4ce0) = 0x1200;
  *(undefined4 *)(this + 0x4ce4) = 0x3200;
  *(undefined8 *)(this + 0x4cf8) = 0;
  *(undefined8 *)(this + 0x4cf0) = 0;
  *(undefined8 *)(this + 0x4ce8) = 0;
  *(undefined4 *)(this + 0x4d04) = 0;
  *(undefined4 *)(this + 0x4d00) = 0;
  this[0x4d08] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4d1c) = 0;
  this[0x4d22] = (ImGuiContext)0x0;
  this[0x4d21] = (ImGuiContext)0x0;
  this[0x4d20] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4d24) = 0;
  *(undefined4 *)(this + 0x4d28) = 0xffffffff;
  *(undefined4 *)(this + 0x4d2c) = 0xffffffff;
  *(undefined4 *)(this + 0x4d90) = 0;
  *(undefined4 *)(this + 0x4d94) = 0;
  *(undefined4 *)(this + 0x4d98) = 0;
  *(undefined4 *)(this + 0x4d9c) = 0;
  *(undefined4 *)(this + 0x4da0) = 0;
  *(undefined4 *)(this + 0x4da4) = 0xffffffff;
  *(undefined4 *)(this + 0x4da8) = 0;
  *(undefined8 *)(this + 0x4dc0) = 0;
  *(undefined8 *)(this + 0x4dc8) = 0;
  *(undefined4 *)(this + 0x4dd0) = 0;
  *(undefined8 *)(this + 0x4de8) = 0;
  *(undefined4 *)(this + 0x4df4) = 0;
  *(undefined8 *)(this + 0x4e50) = 0;
  *(undefined4 *)(this + 0x4eb4) = 0;
  *(undefined4 *)(this + 0x4eb0) = 0;
  *(undefined4 *)(this + 0x4ea4) = 0;
  *(undefined4 *)(this + 0x4ea0) = 0;
  *(undefined4 *)(this + 0x4eac) = 0;
  *(undefined4 *)(this + 0x4ea8) = 0;
  *(undefined4 *)(this + 0x4eb8) = 0;
  *(undefined4 *)(this + 0x4ebc) = 0;
  *(undefined4 *)(this + 0x5de8) = 0;
  *(undefined4 *)(this + 0x5dec) = 0xa900000;
  *(undefined4 *)(this + 0x5df4) = 0;
  *(undefined4 *)(this + 0x5df0) = 0;
  *(undefined4 *)(this + 0x5dfc) = 0;
  *(undefined4 *)(this + 0x5df8) = 0;
  *(undefined4 *)(this + 0x5e00) = 0;
  this[0x5e54] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x5e58) = 0;
  *(undefined4 *)(this + 0x5e5c) = 0;
  this[0x5e60] = (ImGuiContext)0x0;
  this[0x5e61] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x5e64) = 0;
  *(undefined4 *)(this + 0x5e68) = 0x3c23d70a;
  *(undefined4 *)(this + 0x5e6c) = 0;
  *(undefined4 *)(this + 0x5e70) = 0;
  *(undefined2 *)(this + 0x5e74) = 0;
  *(undefined2 *)(this + 0x5e76) = 0;
  *(undefined2 *)(this + 0x5e78) = 0;
  ImVec2::ImVec2(0.0,0.0,&local_6c);
  *(ImVec2 *)(this + 0x5f0c) = local_6c;
  ImVec2::ImVec2(-1.0,-1.0,&local_74);
  *(ImVec2 *)(this + 0x5f1c) = local_74;
  this[0x5f28] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x5f2c) = 0;
  *(undefined4 *)(this + 0x5f80) = 0;
  _memset(this + 0x5f88,0,0x40);
  this[0x5fc8] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x5fcc) = 0;
  *(undefined8 *)(this + 0x5ff0) = 0;
  *(undefined8 *)(this + 0x5fe8) = 0;
  *(undefined8 *)(this + 0x5fd0) = 0;
  *(undefined4 *)(this + 0x5ff8) = 0x7f7fffff;
  this[0x5ffc] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x6000) = 0;
  *(undefined4 *)(this + 0x6008) = 2;
  *(undefined4 *)(this + 0x6004) = 2;
  *(undefined4 *)(this + 0x600c) = 0x100000;
  *(undefined4 *)(this + 0x4970) = 0;
  *(undefined4 *)(this + 0x6038) = 0;
  this[0x603c] = (ImGuiContext)0x0;
  this[0x603d] = (ImGuiContext)0x0;
  this[0x6044] = (ImGuiContext)0xff;
  this[0x6045] = (ImGuiContext)0x0;
  this[0x6046] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x6048) = 0;
  *(undefined4 *)(this + 0x604c) = 0;
  *(undefined4 *)(this + 0x4a5c) = 0x35;
  *(undefined4 *)(this + 0x4004) = 0;
  *(undefined4 *)(this + 0x4df0) = 0;
  this[0x603e] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x6040) = 0x263;
  *(undefined4 *)(this + 0x4960) = 0;
  _memset(this + 0x60dc,0,0xf0);
  *(undefined4 *)(this + 0x61d0) = 0;
  *(undefined4 *)(this + 0x61cc) = 0;
  *(undefined4 *)(this + 0x61d4) = 0;
  *(undefined4 *)(this + 0x61e0) = 0xffffffff;
  *(undefined4 *)(this + 0x61dc) = 0xffffffff;
  *(undefined4 *)(this + 0x61d8) = 0xffffffff;
  return local_28;
}

// ===== ImVector<ImGuiInputEvent>::ImVector @ 0004e038 =====
/* ImVector<ImGuiInputEvent>::ImVector() */

ImVector<ImGuiInputEvent> * __thiscall
ImVector<ImGuiInputEvent>::ImVector(ImVector<ImGuiInputEvent> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiWindow*>::ImVector @ 0004e064 =====
/* ImVector<ImGuiWindow*>::ImVector() */

ImVector<ImGuiWindow*> * __thiscall ImVector<ImGuiWindow*>::ImVector(ImVector<ImGuiWindow*> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiWindowStackData>::ImVector @ 0004e090 =====
/* ImVector<ImGuiWindowStackData>::ImVector() */

ImVector<ImGuiWindowStackData> * __thiscall
ImVector<ImGuiWindowStackData>::ImVector(ImVector<ImGuiWindowStackData> *this)

{
  ImVector(this);
  return this;
}

// ===== ImGuiKeyOwnerData::ImGuiKeyOwnerData @ 0004e0bc =====
/* ImGuiKeyOwnerData::ImGuiKeyOwnerData() */

ImGuiKeyOwnerData * __thiscall ImGuiKeyOwnerData::ImGuiKeyOwnerData(ImGuiKeyOwnerData *this)

{
  ImGuiKeyOwnerData(this);
  return this;
}

// ===== ImGuiKeyRoutingTable::ImGuiKeyRoutingTable @ 0004e0e8 =====
/* ImGuiKeyRoutingTable::ImGuiKeyRoutingTable() */

ImGuiKeyRoutingTable * __thiscall
ImGuiKeyRoutingTable::ImGuiKeyRoutingTable(ImGuiKeyRoutingTable *this)

{
  ImGuiKeyRoutingTable(this);
  return this;
}

// ===== ImGuiNextItemData::ImGuiNextItemData @ 0004e114 =====
/* ImGuiNextItemData::ImGuiNextItemData() */

ImGuiNextItemData * __thiscall ImGuiNextItemData::ImGuiNextItemData(ImGuiNextItemData *this)

{
  ImGuiNextItemData(this);
  return this;
}

// ===== ImGuiLastItemData::ImGuiLastItemData @ 0004e140 =====
/* ImGuiLastItemData::ImGuiLastItemData() */

ImGuiLastItemData * __thiscall ImGuiLastItemData::ImGuiLastItemData(ImGuiLastItemData *this)

{
  ImGuiLastItemData(this);
  return this;
}

// ===== ImGuiNextWindowData::ImGuiNextWindowData @ 0004e16c =====
/* ImGuiNextWindowData::ImGuiNextWindowData() */

ImGuiNextWindowData * __thiscall ImGuiNextWindowData::ImGuiNextWindowData(ImGuiNextWindowData *this)

{
  ImGuiNextWindowData(this);
  return this;
}

// ===== ImVector<ImGuiColorMod>::ImVector @ 0004e198 =====
/* ImVector<ImGuiColorMod>::ImVector() */

ImVector<ImGuiColorMod> * __thiscall
ImVector<ImGuiColorMod>::ImVector(ImVector<ImGuiColorMod> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiStyleMod>::ImVector @ 0004e1c4 =====
/* ImVector<ImGuiStyleMod>::ImVector() */

ImVector<ImGuiStyleMod> * __thiscall
ImVector<ImGuiStyleMod>::ImVector(ImVector<ImGuiStyleMod> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImFont*>::ImVector @ 0004e1f0 =====
/* ImVector<ImFont*>::ImVector() */

ImVector<ImFont*> * __thiscall ImVector<ImFont*>::ImVector(ImVector<ImFont*> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<int>::ImVector @ 0004e21c =====
/* ImVector<int>::ImVector() */

ImVector<int> * __thiscall ImVector<int>::ImVector(ImVector<int> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiGroupData>::ImVector @ 0004e248 =====
/* ImVector<ImGuiGroupData>::ImVector() */

ImVector<ImGuiGroupData> * __thiscall
ImVector<ImGuiGroupData>::ImVector(ImVector<ImGuiGroupData> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiPopupData>::ImVector @ 0004e274 =====
/* ImVector<ImGuiPopupData>::ImVector() */

ImVector<ImGuiPopupData> * __thiscall
ImVector<ImGuiPopupData>::ImVector(ImVector<ImGuiPopupData> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiNavTreeNodeData>::ImVector @ 0004e2a0 =====
/* ImVector<ImGuiNavTreeNodeData>::ImVector() */

ImVector<ImGuiNavTreeNodeData> * __thiscall
ImVector<ImGuiNavTreeNodeData>::ImVector(ImVector<ImGuiNavTreeNodeData> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiViewportP*>::ImVector @ 0004e2cc =====
/* ImVector<ImGuiViewportP*>::ImVector() */

ImVector<ImGuiViewportP*> * __thiscall
ImVector<ImGuiViewportP*>::ImVector(ImVector<ImGuiViewportP*> *this)

{
  ImVector(this);
  return this;
}

// ===== ImGuiNavItemData::ImGuiNavItemData @ 0004e2f8 =====
/* ImGuiNavItemData::ImGuiNavItemData() */

ImGuiNavItemData * __thiscall ImGuiNavItemData::ImGuiNavItemData(ImGuiNavItemData *this)

{
  ImGuiNavItemData(this);
  return this;
}

// ===== ImGuiPayload::ImGuiPayload @ 0004e324 =====
/* ImGuiPayload::ImGuiPayload() */

ImGuiPayload * __thiscall ImGuiPayload::ImGuiPayload(ImGuiPayload *this)

{
  ImGuiPayload(this);
  return this;
}

// ===== ImVector<unsigned_char>::ImVector @ 0004e350 =====
/* ImVector<unsigned char>::ImVector() */

ImVector<unsigned_char> * __thiscall
ImVector<unsigned_char>::ImVector(ImVector<unsigned_char> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiListClipperData>::ImVector @ 0004e37c =====
/* ImVector<ImGuiListClipperData>::ImVector() */

ImVector<ImGuiListClipperData> * __thiscall
ImVector<ImGuiListClipperData>::ImVector(ImVector<ImGuiListClipperData> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiTableTempData>::ImVector @ 0004e3a8 =====
/* ImVector<ImGuiTableTempData>::ImVector() */

ImVector<ImGuiTableTempData> * __thiscall
ImVector<ImGuiTableTempData>::ImVector(ImVector<ImGuiTableTempData> *this)

{
  ImVector(this);
  return this;
}

// ===== ImPool<ImGuiTable>::ImPool @ 0004e3d4 =====
/* ImPool<ImGuiTable>::ImPool() */

ImPool<ImGuiTable> * __thiscall ImPool<ImGuiTable>::ImPool(ImPool<ImGuiTable> *this)

{
  ImPool(this);
  return this;
}

// ===== ImVector<float>::ImVector @ 0004e400 =====
/* ImVector<float>::ImVector() */

ImVector<float> * __thiscall ImVector<float>::ImVector(ImVector<float> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImDrawChannel>::ImVector @ 0004e42c =====
/* ImVector<ImDrawChannel>::ImVector() */

ImVector<ImDrawChannel> * __thiscall
ImVector<ImDrawChannel>::ImVector(ImVector<ImDrawChannel> *this)

{
  ImVector(this);
  return this;
}

// ===== ImPool<ImGuiTabBar>::ImPool @ 0004e458 =====
/* ImPool<ImGuiTabBar>::ImPool() */

ImPool<ImGuiTabBar> * __thiscall ImPool<ImGuiTabBar>::ImPool(ImPool<ImGuiTabBar> *this)

{
  ImPool(this);
  return this;
}

// ===== ImVector<ImGuiPtrOrIndex>::ImVector @ 0004e484 =====
/* ImVector<ImGuiPtrOrIndex>::ImVector() */

ImVector<ImGuiPtrOrIndex> * __thiscall
ImVector<ImGuiPtrOrIndex>::ImVector(ImVector<ImGuiPtrOrIndex> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiShrinkWidthItem>::ImVector @ 0004e4b0 =====
/* ImVector<ImGuiShrinkWidthItem>::ImVector() */

ImVector<ImGuiShrinkWidthItem> * __thiscall
ImVector<ImGuiShrinkWidthItem>::ImVector(ImVector<ImGuiShrinkWidthItem> *this)

{
  ImVector(this);
  return this;
}

// ===== ImGuiInputTextState::ImGuiInputTextState @ 0004e4dc =====
/* ImGuiInputTextState::ImGuiInputTextState() */

ImGuiInputTextState * __thiscall ImGuiInputTextState::ImGuiInputTextState(ImGuiInputTextState *this)

{
  ImGuiInputTextState(this);
  return this;
}

// ===== ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState @ 0004e508 =====
/* ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState() */

ImGuiInputTextDeactivatedState * __thiscall
ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState(ImGuiInputTextDeactivatedState *this)

{
  ImGuiInputTextDeactivatedState(this);
  return this;
}

// ===== ImGuiComboPreviewData::ImGuiComboPreviewData @ 0004e534 =====
/* ImGuiComboPreviewData::ImGuiComboPreviewData() */

ImGuiComboPreviewData * __thiscall
ImGuiComboPreviewData::ImGuiComboPreviewData(ImGuiComboPreviewData *this)

{
  ImGuiComboPreviewData(this);
  return this;
}

// ===== ImVector<char>::ImVector @ 0004e560 =====
/* ImVector<char>::ImVector() */

ImVector<char> * __thiscall ImVector<char>::ImVector(ImVector<char> *this)

{
  ImVector(this);
  return this;
}

// ===== ImGuiTypingSelectState::ImGuiTypingSelectState @ 0004e58c =====
/* ImGuiTypingSelectState::ImGuiTypingSelectState() */

ImGuiTypingSelectState * __thiscall
ImGuiTypingSelectState::ImGuiTypingSelectState(ImGuiTypingSelectState *this)

{
  ImGuiTypingSelectState(this);
  return this;
}

// ===== ImGuiPlatformImeData::ImGuiPlatformImeData @ 0004e5b8 =====
/* ImGuiPlatformImeData::ImGuiPlatformImeData() */

ImGuiPlatformImeData * __thiscall
ImGuiPlatformImeData::ImGuiPlatformImeData(ImGuiPlatformImeData *this)

{
  ImGuiPlatformImeData(this);
  return this;
}

// ===== ImGuiTextBuffer::ImGuiTextBuffer @ 0004e5e4 =====
/* ImGuiTextBuffer::ImGuiTextBuffer() */

ImGuiTextBuffer * __thiscall ImGuiTextBuffer::ImGuiTextBuffer(ImGuiTextBuffer *this)

{
  ImGuiTextBuffer(this);
  return this;
}

// ===== ImVector<ImGuiSettingsHandler>::ImVector @ 0004e610 =====
/* ImVector<ImGuiSettingsHandler>::ImVector() */

ImVector<ImGuiSettingsHandler> * __thiscall
ImVector<ImGuiSettingsHandler>::ImVector(ImVector<ImGuiSettingsHandler> *this)

{
  ImVector(this);
  return this;
}

// ===== ImChunkStream<ImGuiWindowSettings>::ImChunkStream @ 0004e63c =====
/* ImChunkStream<ImGuiWindowSettings>::ImChunkStream() */

ImChunkStream<ImGuiWindowSettings> * __thiscall
ImChunkStream<ImGuiWindowSettings>::ImChunkStream(ImChunkStream<ImGuiWindowSettings> *this)

{
  ImChunkStream(this);
  return this;
}

// ===== ImChunkStream<ImGuiTableSettings>::ImChunkStream @ 0004e668 =====
/* ImChunkStream<ImGuiTableSettings>::ImChunkStream() */

ImChunkStream<ImGuiTableSettings> * __thiscall
ImChunkStream<ImGuiTableSettings>::ImChunkStream(ImChunkStream<ImGuiTableSettings> *this)

{
  ImChunkStream(this);
  return this;
}

// ===== ImVector<ImGuiContextHook>::ImVector @ 0004e694 =====
/* ImVector<ImGuiContextHook>::ImVector() */

ImVector<ImGuiContextHook> * __thiscall
ImVector<ImGuiContextHook>::ImVector(ImVector<ImGuiContextHook> *this)

{
  ImVector(this);
  return this;
}

// ===== ImGuiTextIndex::ImGuiTextIndex @ 0004e6c0 =====
/* ImGuiTextIndex::ImGuiTextIndex() */

ImGuiTextIndex * __thiscall ImGuiTextIndex::ImGuiTextIndex(ImGuiTextIndex *this)

{
  ImGuiTextIndex(this);
  return this;
}

// ===== ImGuiMetricsConfig::ImGuiMetricsConfig @ 0004e6ec =====
/* ImGuiMetricsConfig::ImGuiMetricsConfig() */

ImGuiMetricsConfig * __thiscall ImGuiMetricsConfig::ImGuiMetricsConfig(ImGuiMetricsConfig *this)

{
  ImGuiMetricsConfig(this);
  return this;
}

// ===== ImGuiIDStackTool::ImGuiIDStackTool @ 0004e718 =====
/* ImGuiIDStackTool::ImGuiIDStackTool() */

ImGuiIDStackTool * __thiscall ImGuiIDStackTool::ImGuiIDStackTool(ImGuiIDStackTool *this)

{
  ImGuiIDStackTool(this);
  return this;
}

// ===== ImGuiDebugAllocInfo::ImGuiDebugAllocInfo @ 0004e744 =====
/* ImGuiDebugAllocInfo::ImGuiDebugAllocInfo() */

ImGuiDebugAllocInfo * __thiscall ImGuiDebugAllocInfo::ImGuiDebugAllocInfo(ImGuiDebugAllocInfo *this)

{
  ImGuiDebugAllocInfo(this);
  return this;
}

// ===== ImVector<char>::~ImVector @ 0004e770 =====
/* ImVector<char>::~ImVector() */

ImVector<char> * __thiscall ImVector<char>::~ImVector(ImVector<char> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImGuiIDStackTool::~ImGuiIDStackTool @ 0004e79c =====
/* ImGuiIDStackTool::~ImGuiIDStackTool() */

ImGuiIDStackTool * __thiscall ImGuiIDStackTool::~ImGuiIDStackTool(ImGuiIDStackTool *this)

{
  ~ImGuiIDStackTool(this);
  return this;
}

// ===== ImGuiTextIndex::~ImGuiTextIndex @ 0004e7c8 =====
/* ImGuiTextIndex::~ImGuiTextIndex() */

ImGuiTextIndex * __thiscall ImGuiTextIndex::~ImGuiTextIndex(ImGuiTextIndex *this)

{
  ~ImGuiTextIndex(this);
  return this;
}

// ===== ImGuiTextBuffer::~ImGuiTextBuffer @ 0004e7f4 =====
/* ImGuiTextBuffer::~ImGuiTextBuffer() */

ImGuiTextBuffer * __thiscall ImGuiTextBuffer::~ImGuiTextBuffer(ImGuiTextBuffer *this)

{
  ~ImGuiTextBuffer(this);
  return this;
}

// ===== ImVector<ImGuiContextHook>::~ImVector @ 0004e820 =====
/* ImVector<ImGuiContextHook>::~ImVector() */

ImVector<ImGuiContextHook> * __thiscall
ImVector<ImGuiContextHook>::~ImVector(ImVector<ImGuiContextHook> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImChunkStream<ImGuiTableSettings>::~ImChunkStream @ 0004e84c =====
/* ImChunkStream<ImGuiTableSettings>::~ImChunkStream() */

ImChunkStream<ImGuiTableSettings> * __thiscall
ImChunkStream<ImGuiTableSettings>::~ImChunkStream(ImChunkStream<ImGuiTableSettings> *this)

{
  ~ImChunkStream(this);
  return this;
}

// ===== ImChunkStream<ImGuiWindowSettings>::~ImChunkStream @ 0004e878 =====
/* ImChunkStream<ImGuiWindowSettings>::~ImChunkStream() */

ImChunkStream<ImGuiWindowSettings> * __thiscall
ImChunkStream<ImGuiWindowSettings>::~ImChunkStream(ImChunkStream<ImGuiWindowSettings> *this)

{
  ~ImChunkStream(this);
  return this;
}

// ===== ImVector<ImGuiSettingsHandler>::~ImVector @ 0004e8a4 =====
/* ImVector<ImGuiSettingsHandler>::~ImVector() */

ImVector<ImGuiSettingsHandler> * __thiscall
ImVector<ImGuiSettingsHandler>::~ImVector(ImVector<ImGuiSettingsHandler> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState @ 0004e8d0 =====
/* ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState() */

ImGuiInputTextDeactivatedState * __thiscall
ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState
          (ImGuiInputTextDeactivatedState *this)

{
  ~ImGuiInputTextDeactivatedState(this);
  return this;
}

// ===== ImGuiInputTextState::~ImGuiInputTextState @ 0004e8fc =====
/* ImGuiInputTextState::~ImGuiInputTextState() */

ImGuiInputTextState * __thiscall
ImGuiInputTextState::~ImGuiInputTextState(ImGuiInputTextState *this)

{
  ~ImGuiInputTextState(this);
  return this;
}

// ===== ImVector<ImGuiShrinkWidthItem>::~ImVector @ 0004e928 =====
/* ImVector<ImGuiShrinkWidthItem>::~ImVector() */

ImVector<ImGuiShrinkWidthItem> * __thiscall
ImVector<ImGuiShrinkWidthItem>::~ImVector(ImVector<ImGuiShrinkWidthItem> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiPtrOrIndex>::~ImVector @ 0004e954 =====
/* ImVector<ImGuiPtrOrIndex>::~ImVector() */

ImVector<ImGuiPtrOrIndex> * __thiscall
ImVector<ImGuiPtrOrIndex>::~ImVector(ImVector<ImGuiPtrOrIndex> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImPool<ImGuiTabBar>::~ImPool @ 0004e980 =====
/* ImPool<ImGuiTabBar>::~ImPool() */

ImPool<ImGuiTabBar> * __thiscall ImPool<ImGuiTabBar>::~ImPool(ImPool<ImGuiTabBar> *this)

{
  ~ImPool(this);
  return this;
}

// ===== ImVector<ImDrawChannel>::~ImVector @ 0004e9ac =====
/* ImVector<ImDrawChannel>::~ImVector() */

ImVector<ImDrawChannel> * __thiscall
ImVector<ImDrawChannel>::~ImVector(ImVector<ImDrawChannel> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<float>::~ImVector @ 0004e9d8 =====
/* ImVector<float>::~ImVector() */

ImVector<float> * __thiscall ImVector<float>::~ImVector(ImVector<float> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImPool<ImGuiTable>::~ImPool @ 0004ea04 =====
/* ImPool<ImGuiTable>::~ImPool() */

ImPool<ImGuiTable> * __thiscall ImPool<ImGuiTable>::~ImPool(ImPool<ImGuiTable> *this)

{
  ~ImPool(this);
  return this;
}

// ===== ImVector<ImGuiTableTempData>::~ImVector @ 0004ea30 =====
/* ImVector<ImGuiTableTempData>::~ImVector() */

ImVector<ImGuiTableTempData> * __thiscall
ImVector<ImGuiTableTempData>::~ImVector(ImVector<ImGuiTableTempData> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiListClipperData>::~ImVector @ 0004ea5c =====
/* ImVector<ImGuiListClipperData>::~ImVector() */

ImVector<ImGuiListClipperData> * __thiscall
ImVector<ImGuiListClipperData>::~ImVector(ImVector<ImGuiListClipperData> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<unsigned_char>::~ImVector @ 0004ea88 =====
/* ImVector<unsigned char>::~ImVector() */

ImVector<unsigned_char> * __thiscall
ImVector<unsigned_char>::~ImVector(ImVector<unsigned_char> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiViewportP*>::~ImVector @ 0004eab4 =====
/* ImVector<ImGuiViewportP*>::~ImVector() */

ImVector<ImGuiViewportP*> * __thiscall
ImVector<ImGuiViewportP*>::~ImVector(ImVector<ImGuiViewportP*> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiNavTreeNodeData>::~ImVector @ 0004eae0 =====
/* ImVector<ImGuiNavTreeNodeData>::~ImVector() */

ImVector<ImGuiNavTreeNodeData> * __thiscall
ImVector<ImGuiNavTreeNodeData>::~ImVector(ImVector<ImGuiNavTreeNodeData> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiPopupData>::~ImVector @ 0004eb0c =====
/* ImVector<ImGuiPopupData>::~ImVector() */

ImVector<ImGuiPopupData> * __thiscall
ImVector<ImGuiPopupData>::~ImVector(ImVector<ImGuiPopupData> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiGroupData>::~ImVector @ 0004eb38 =====
/* ImVector<ImGuiGroupData>::~ImVector() */

ImVector<ImGuiGroupData> * __thiscall
ImVector<ImGuiGroupData>::~ImVector(ImVector<ImGuiGroupData> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<int>::~ImVector @ 0004eb64 =====
/* ImVector<int>::~ImVector() */

ImVector<int> * __thiscall ImVector<int>::~ImVector(ImVector<int> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImFont*>::~ImVector @ 0004eb90 =====
/* ImVector<ImFont*>::~ImVector() */

ImVector<ImFont*> * __thiscall ImVector<ImFont*>::~ImVector(ImVector<ImFont*> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiStyleMod>::~ImVector @ 0004ebbc =====
/* ImVector<ImGuiStyleMod>::~ImVector() */

ImVector<ImGuiStyleMod> * __thiscall
ImVector<ImGuiStyleMod>::~ImVector(ImVector<ImGuiStyleMod> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiColorMod>::~ImVector @ 0004ebe8 =====
/* ImVector<ImGuiColorMod>::~ImVector() */

ImVector<ImGuiColorMod> * __thiscall
ImVector<ImGuiColorMod>::~ImVector(ImVector<ImGuiColorMod> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable @ 0004ec14 =====
/* ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable() */

ImGuiKeyRoutingTable * __thiscall
ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable(ImGuiKeyRoutingTable *this)

{
  ~ImGuiKeyRoutingTable(this);
  return this;
}

// ===== ImVector<ImGuiWindowStackData>::~ImVector @ 0004ec40 =====
/* ImVector<ImGuiWindowStackData>::~ImVector() */

ImVector<ImGuiWindowStackData> * __thiscall
ImVector<ImGuiWindowStackData>::~ImVector(ImVector<ImGuiWindowStackData> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiWindow*>::~ImVector @ 0004ec6c =====
/* ImVector<ImGuiWindow*>::~ImVector() */

ImVector<ImGuiWindow*> * __thiscall ImVector<ImGuiWindow*>::~ImVector(ImVector<ImGuiWindow*> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiInputEvent>::~ImVector @ 0004ec98 =====
/* ImVector<ImGuiInputEvent>::~ImVector() */

ImVector<ImGuiInputEvent> * __thiscall
ImVector<ImGuiInputEvent>::~ImVector(ImVector<ImGuiInputEvent> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImDrawListSharedData::~ImDrawListSharedData @ 0004ecc4 =====
/* ImDrawListSharedData::~ImDrawListSharedData() */

ImDrawListSharedData * __thiscall
ImDrawListSharedData::~ImDrawListSharedData(ImDrawListSharedData *this)

{
  ~ImDrawListSharedData(this);
  return this;
}

// ===== ImGuiIO::~ImGuiIO @ 0004ecf0 =====
/* ImGuiIO::~ImGuiIO() */

ImGuiIO * __thiscall ImGuiIO::~ImGuiIO(ImGuiIO *this)

{
  ~ImGuiIO(this);
  return this;
}

// ===== ImVector<ImGuiInputEvent>::ImVector @ 0004ed1c =====
/* ImVector<ImGuiInputEvent>::ImVector() */

void __thiscall ImVector<ImGuiInputEvent>::ImVector(ImVector<ImGuiInputEvent> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiWindow*>::ImVector @ 0004ed3c =====
/* ImVector<ImGuiWindow*>::ImVector() */

void __thiscall ImVector<ImGuiWindow*>::ImVector(ImVector<ImGuiWindow*> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiWindowStackData>::ImVector @ 0004ed5c =====
/* ImVector<ImGuiWindowStackData>::ImVector() */

void __thiscall ImVector<ImGuiWindowStackData>::ImVector(ImVector<ImGuiWindowStackData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImGuiKeyOwnerData::ImGuiKeyOwnerData @ 0004ed7c =====
/* ImGuiKeyOwnerData::ImGuiKeyOwnerData() */

void __thiscall ImGuiKeyOwnerData::ImGuiKeyOwnerData(ImGuiKeyOwnerData *this)

{
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)this = 0xffffffff;
  this[9] = (ImGuiKeyOwnerData)0x0;
  this[8] = (ImGuiKeyOwnerData)0x0;
  return;
}

// ===== ImGuiKeyRoutingTable::ImGuiKeyRoutingTable @ 0004eda4 =====
/* ImGuiKeyRoutingTable::ImGuiKeyRoutingTable() */

ImGuiKeyRoutingTable * __thiscall
ImGuiKeyRoutingTable::ImGuiKeyRoutingTable(ImGuiKeyRoutingTable *this)

{
  ImVector<ImGuiKeyRoutingData>::ImVector((ImVector<ImGuiKeyRoutingData> *)(this + 0x138));
  ImVector<ImGuiKeyRoutingData>::ImVector((ImVector<ImGuiKeyRoutingData> *)(this + 0x148));
  ::ImGuiKeyRoutingTable::Clear();
  return this;
}

// ===== ImVector<ImGuiKeyRoutingData>::ImVector @ 0004ee34 =====
/* ImVector<ImGuiKeyRoutingData>::ImVector() */

ImVector<ImGuiKeyRoutingData> * __thiscall
ImVector<ImGuiKeyRoutingData>::ImVector(ImVector<ImGuiKeyRoutingData> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiKeyRoutingData>::~ImVector @ 0004ee60 =====
/* ImVector<ImGuiKeyRoutingData>::~ImVector() */

ImVector<ImGuiKeyRoutingData> * __thiscall
ImVector<ImGuiKeyRoutingData>::~ImVector(ImVector<ImGuiKeyRoutingData> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiKeyRoutingData>::ImVector @ 0004ee8c =====
/* ImVector<ImGuiKeyRoutingData>::ImVector() */

void __thiscall ImVector<ImGuiKeyRoutingData>::ImVector(ImVector<ImGuiKeyRoutingData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiKeyRoutingData>::~ImVector @ 0004eeac =====
/* ImVector<ImGuiKeyRoutingData>::~ImVector() */

ImVector<ImGuiKeyRoutingData> * __thiscall
ImVector<ImGuiKeyRoutingData>::~ImVector(ImVector<ImGuiKeyRoutingData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImGuiNextItemData::ImGuiNextItemData @ 0004ef00 =====
/* ImGuiNextItemData::ImGuiNextItemData() */

void __thiscall ImGuiNextItemData::ImGuiNextItemData(ImGuiNextItemData *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  return;
}

// ===== ImGuiLastItemData::ImGuiLastItemData @ 0004ef28 =====
/* ImGuiLastItemData::ImGuiLastItemData() */

ImGuiLastItemData * __thiscall ImGuiLastItemData::ImGuiLastItemData(ImGuiLastItemData *this)

{
  ImRect::ImRect((ImRect *)(this + 0xc));
  ImRect::ImRect((ImRect *)(this + 0x1c));
  ImRect::ImRect((ImRect *)(this + 0x2c));
  ImRect::ImRect((ImRect *)(this + 0x3c));
  _memset(this,0,0x4c);
  return this;
}

// ===== ImGuiNextWindowData::ImGuiNextWindowData @ 0004ef8c =====
/* ImGuiNextWindowData::ImGuiNextWindowData() */

ImGuiNextWindowData * __thiscall ImGuiNextWindowData::ImGuiNextWindowData(ImGuiNextWindowData *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 0x10));
  ImVec2::ImVec2((ImVec2 *)(this + 0x18));
  ImVec2::ImVec2((ImVec2 *)(this + 0x20));
  ImVec2::ImVec2((ImVec2 *)(this + 0x28));
  ImVec2::ImVec2((ImVec2 *)(this + 0x30));
  ImRect::ImRect((ImRect *)(this + 0x40));
  ImVec2::ImVec2((ImVec2 *)(this + 100));
  _memset(this,0,0x70);
  return this;
}

// ===== ImVector<ImGuiColorMod>::ImVector @ 0004f014 =====
/* ImVector<ImGuiColorMod>::ImVector() */

void __thiscall ImVector<ImGuiColorMod>::ImVector(ImVector<ImGuiColorMod> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiStyleMod>::ImVector @ 0004f034 =====
/* ImVector<ImGuiStyleMod>::ImVector() */

void __thiscall ImVector<ImGuiStyleMod>::ImVector(ImVector<ImGuiStyleMod> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImFont*>::ImVector @ 0004f054 =====
/* ImVector<ImFont*>::ImVector() */

void __thiscall ImVector<ImFont*>::ImVector(ImVector<ImFont*> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<int>::ImVector @ 0004f074 =====
/* ImVector<int>::ImVector() */

void __thiscall ImVector<int>::ImVector(ImVector<int> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiGroupData>::ImVector @ 0004f094 =====
/* ImVector<ImGuiGroupData>::ImVector() */

void __thiscall ImVector<ImGuiGroupData>::ImVector(ImVector<ImGuiGroupData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiPopupData>::ImVector @ 0004f0b4 =====
/* ImVector<ImGuiPopupData>::ImVector() */

void __thiscall ImVector<ImGuiPopupData>::ImVector(ImVector<ImGuiPopupData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiNavTreeNodeData>::ImVector @ 0004f0d4 =====
/* ImVector<ImGuiNavTreeNodeData>::ImVector() */

void __thiscall ImVector<ImGuiNavTreeNodeData>::ImVector(ImVector<ImGuiNavTreeNodeData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiViewportP*>::ImVector @ 0004f0f4 =====
/* ImVector<ImGuiViewportP*>::ImVector() */

void __thiscall ImVector<ImGuiViewportP*>::ImVector(ImVector<ImGuiViewportP*> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImGuiNavItemData::ImGuiNavItemData @ 0004f114 =====
/* ImGuiNavItemData::ImGuiNavItemData() */

ImGuiNavItemData * __thiscall ImGuiNavItemData::ImGuiNavItemData(ImGuiNavItemData *this)

{
  ImRect::ImRect((ImRect *)(this + 0x10));
  ::ImGuiNavItemData::Clear();
  return this;
}

// ===== ImGuiPayload::ImGuiPayload @ 0004f14c =====
/* ImGuiPayload::ImGuiPayload() */

ImGuiPayload * __thiscall ImGuiPayload::ImGuiPayload(ImGuiPayload *this)

{
  ::ImGuiPayload::Clear();
  return this;
}

// ===== ImVector<unsigned_char>::ImVector @ 0004f178 =====
/* ImVector<unsigned char>::ImVector() */

void __thiscall ImVector<unsigned_char>::ImVector(ImVector<unsigned_char> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiListClipperData>::ImVector @ 0004f198 =====
/* ImVector<ImGuiListClipperData>::ImVector() */

void __thiscall ImVector<ImGuiListClipperData>::ImVector(ImVector<ImGuiListClipperData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiTableTempData>::ImVector @ 0004f1b8 =====
/* ImVector<ImGuiTableTempData>::ImVector() */

void __thiscall ImVector<ImGuiTableTempData>::ImVector(ImVector<ImGuiTableTempData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImPool<ImGuiTable>::ImPool @ 0004f1d8 =====
/* ImPool<ImGuiTable>::ImPool() */

void __thiscall ImPool<ImGuiTable>::ImPool(ImPool<ImGuiTable> *this)

{
  ImVector<ImGuiTable>::ImVector((ImVector<ImGuiTable> *)this);
  ImGuiStorage::ImGuiStorage((ImGuiStorage *)(this + 0x10));
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}

// ===== ImVector<ImGuiTable>::ImVector @ 0004f240 =====
/* ImVector<ImGuiTable>::ImVector() */

ImVector<ImGuiTable> * __thiscall ImVector<ImGuiTable>::ImVector(ImVector<ImGuiTable> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiTable>::~ImVector @ 0004f26c =====
/* ImVector<ImGuiTable>::~ImVector() */

ImVector<ImGuiTable> * __thiscall ImVector<ImGuiTable>::~ImVector(ImVector<ImGuiTable> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiTable>::ImVector @ 0004f298 =====
/* ImVector<ImGuiTable>::ImVector() */

void __thiscall ImVector<ImGuiTable>::ImVector(ImVector<ImGuiTable> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiTable>::~ImVector @ 0004f2b8 =====
/* ImVector<ImGuiTable>::~ImVector() */

ImVector<ImGuiTable> * __thiscall ImVector<ImGuiTable>::~ImVector(ImVector<ImGuiTable> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<float>::ImVector @ 0004f30c =====
/* ImVector<float>::ImVector() */

void __thiscall ImVector<float>::ImVector(ImVector<float> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImDrawChannel>::ImVector @ 0004f32c =====
/* ImVector<ImDrawChannel>::ImVector() */

void __thiscall ImVector<ImDrawChannel>::ImVector(ImVector<ImDrawChannel> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImPool<ImGuiTabBar>::ImPool @ 0004f34c =====
/* ImPool<ImGuiTabBar>::ImPool() */

void __thiscall ImPool<ImGuiTabBar>::ImPool(ImPool<ImGuiTabBar> *this)

{
  ImVector<ImGuiTabBar>::ImVector((ImVector<ImGuiTabBar> *)this);
  ImGuiStorage::ImGuiStorage((ImGuiStorage *)(this + 0x10));
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}

// ===== ImVector<ImGuiTabBar>::ImVector @ 0004f3b4 =====
/* ImVector<ImGuiTabBar>::ImVector() */

ImVector<ImGuiTabBar> * __thiscall ImVector<ImGuiTabBar>::ImVector(ImVector<ImGuiTabBar> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiTabBar>::~ImVector @ 0004f3e0 =====
/* ImVector<ImGuiTabBar>::~ImVector() */

ImVector<ImGuiTabBar> * __thiscall ImVector<ImGuiTabBar>::~ImVector(ImVector<ImGuiTabBar> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiTabBar>::ImVector @ 0004f40c =====
/* ImVector<ImGuiTabBar>::ImVector() */

void __thiscall ImVector<ImGuiTabBar>::ImVector(ImVector<ImGuiTabBar> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiTabBar>::~ImVector @ 0004f42c =====
/* ImVector<ImGuiTabBar>::~ImVector() */

ImVector<ImGuiTabBar> * __thiscall ImVector<ImGuiTabBar>::~ImVector(ImVector<ImGuiTabBar> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiPtrOrIndex>::ImVector @ 0004f480 =====
/* ImVector<ImGuiPtrOrIndex>::ImVector() */

void __thiscall ImVector<ImGuiPtrOrIndex>::ImVector(ImVector<ImGuiPtrOrIndex> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiShrinkWidthItem>::ImVector @ 0004f4a0 =====
/* ImVector<ImGuiShrinkWidthItem>::ImVector() */

void __thiscall ImVector<ImGuiShrinkWidthItem>::ImVector(ImVector<ImGuiShrinkWidthItem> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImGuiInputTextState::ImGuiInputTextState @ 0004f4c0 =====
/* ImGuiInputTextState::ImGuiInputTextState() */

ImGuiInputTextState * __thiscall ImGuiInputTextState::ImGuiInputTextState(ImGuiInputTextState *this)

{
  ImVector<unsigned_short>::ImVector((ImVector<unsigned_short> *)(this + 0x18));
  ImVector<char>::ImVector((ImVector<char> *)(this + 0x28));
  ImVector<char>::ImVector((ImVector<char> *)(this + 0x38));
  _bzero(this,0xe90);
  return this;
}

// ===== ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState @ 0004f560 =====
/* ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState() */

void __thiscall
ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState(ImGuiInputTextDeactivatedState *this)

{
  ImVector<char>::ImVector((ImVector<char> *)(this + 8));
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}

// ===== ImGuiComboPreviewData::ImGuiComboPreviewData @ 0004f59c =====
/* ImGuiComboPreviewData::ImGuiComboPreviewData() */

ImGuiComboPreviewData * __thiscall
ImGuiComboPreviewData::ImGuiComboPreviewData(ImGuiComboPreviewData *this)

{
  ImRect::ImRect((ImRect *)this);
  ImVec2::ImVec2((ImVec2 *)(this + 0x10));
  ImVec2::ImVec2((ImVec2 *)(this + 0x18));
  ImVec2::ImVec2((ImVec2 *)(this + 0x20));
  _memset(this,0,0x30);
  return this;
}

// ===== ImVector<char>::ImVector @ 0004f5fc =====
/* ImVector<char>::ImVector() */

void __thiscall ImVector<char>::ImVector(ImVector<char> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImGuiTypingSelectState::ImGuiTypingSelectState @ 0004f61c =====
/* ImGuiTypingSelectState::ImGuiTypingSelectState() */

ImGuiTypingSelectState * __thiscall
ImGuiTypingSelectState::ImGuiTypingSelectState(ImGuiTypingSelectState *this)

{
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  this[100] = (ImGuiTypingSelectState)0x0;
  _memset(this,0,0x68);
  return this;
}

// ===== ImGuiPlatformImeData::ImGuiPlatformImeData @ 0004f660 =====
/* ImGuiPlatformImeData::ImGuiPlatformImeData() */

void __thiscall ImGuiPlatformImeData::ImGuiPlatformImeData(ImGuiPlatformImeData *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 4));
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImGuiTextBuffer::ImGuiTextBuffer @ 0004f698 =====
/* ImGuiTextBuffer::ImGuiTextBuffer() */

ImGuiTextBuffer * __thiscall ImGuiTextBuffer::ImGuiTextBuffer(ImGuiTextBuffer *this)

{
  ImVector<char>::ImVector((ImVector<char> *)this);
  return this;
}

// ===== ImVector<ImGuiSettingsHandler>::ImVector @ 0004f6c4 =====
/* ImVector<ImGuiSettingsHandler>::ImVector() */

void __thiscall ImVector<ImGuiSettingsHandler>::ImVector(ImVector<ImGuiSettingsHandler> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImChunkStream<ImGuiWindowSettings>::ImChunkStream @ 0004f6e4 =====
/* ImChunkStream<ImGuiWindowSettings>::ImChunkStream() */

ImChunkStream<ImGuiWindowSettings> * __thiscall
ImChunkStream<ImGuiWindowSettings>::ImChunkStream(ImChunkStream<ImGuiWindowSettings> *this)

{
  ImVector<char>::ImVector((ImVector<char> *)this);
  return this;
}

// ===== ImChunkStream<ImGuiTableSettings>::ImChunkStream @ 0004f710 =====
/* ImChunkStream<ImGuiTableSettings>::ImChunkStream() */

ImChunkStream<ImGuiTableSettings> * __thiscall
ImChunkStream<ImGuiTableSettings>::ImChunkStream(ImChunkStream<ImGuiTableSettings> *this)

{
  ImVector<char>::ImVector((ImVector<char> *)this);
  return this;
}

// ===== ImVector<ImGuiContextHook>::ImVector @ 0004f73c =====
/* ImVector<ImGuiContextHook>::ImVector() */

void __thiscall ImVector<ImGuiContextHook>::ImVector(ImVector<ImGuiContextHook> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImGuiTextIndex::ImGuiTextIndex @ 0004f75c =====
/* ImGuiTextIndex::ImGuiTextIndex() */

void __thiscall ImGuiTextIndex::ImGuiTextIndex(ImGuiTextIndex *this)

{
  ImVector<int>::ImVector((ImVector<int> *)this);
  *(undefined4 *)(this + 0x10) = 0;
  return;
}

// ===== ImGuiMetricsConfig::ImGuiMetricsConfig @ 0004f78c =====
/* ImGuiMetricsConfig::ImGuiMetricsConfig() */

void __thiscall ImGuiMetricsConfig::ImGuiMetricsConfig(ImGuiMetricsConfig *this)

{
  *this = (ImGuiMetricsConfig)0x0;
  this[1] = (ImGuiMetricsConfig)0x0;
  this[2] = (ImGuiMetricsConfig)0x0;
  this[3] = (ImGuiMetricsConfig)0x0;
  this[4] = (ImGuiMetricsConfig)0x0;
  this[5] = (ImGuiMetricsConfig)0x1;
  this[6] = (ImGuiMetricsConfig)0x1;
  this[7] = (ImGuiMetricsConfig)0x0;
  this[8] = (ImGuiMetricsConfig)0x0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  return;
}

// ===== ImGuiIDStackTool::ImGuiIDStackTool @ 0004f7d4 =====
/* ImGuiIDStackTool::ImGuiIDStackTool() */

void __thiscall ImGuiIDStackTool::ImGuiIDStackTool(ImGuiIDStackTool *this)

{
  ImVector<ImGuiStackLevelInfo>::ImVector((ImVector<ImGuiStackLevelInfo> *)(this + 0x10));
  _memset(this,0,0x28);
  *(undefined4 *)(this + 0x24) = 0xff7fffff;
  return;
}

// ===== ImVector<ImGuiStackLevelInfo>::ImVector @ 0004f820 =====
/* ImVector<ImGuiStackLevelInfo>::ImVector() */

ImVector<ImGuiStackLevelInfo> * __thiscall
ImVector<ImGuiStackLevelInfo>::ImVector(ImVector<ImGuiStackLevelInfo> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiStackLevelInfo>::ImVector @ 0004f84c =====
/* ImVector<ImGuiStackLevelInfo>::ImVector() */

void __thiscall ImVector<ImGuiStackLevelInfo>::ImVector(ImVector<ImGuiStackLevelInfo> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImGuiDebugAllocInfo::ImGuiDebugAllocInfo @ 0004f86c =====
/* ImGuiDebugAllocInfo::ImGuiDebugAllocInfo() */

ImGuiDebugAllocInfo * __thiscall ImGuiDebugAllocInfo::ImGuiDebugAllocInfo(ImGuiDebugAllocInfo *this)

{
  _memset(this,0,0x3c);
  return this;
}

// ===== ImVector<char>::~ImVector @ 0004f8a0 =====
/* ImVector<char>::~ImVector() */

ImVector<char> * __thiscall ImVector<char>::~ImVector(ImVector<char> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImGuiIDStackTool::~ImGuiIDStackTool @ 0004f8f4 =====
/* ImGuiIDStackTool::~ImGuiIDStackTool() */

ImGuiIDStackTool * __thiscall ImGuiIDStackTool::~ImGuiIDStackTool(ImGuiIDStackTool *this)

{
  ImVector<ImGuiStackLevelInfo>::~ImVector((ImVector<ImGuiStackLevelInfo> *)(this + 0x10));
  return this;
}

// ===== ImVector<ImGuiStackLevelInfo>::~ImVector @ 0004f924 =====
/* ImVector<ImGuiStackLevelInfo>::~ImVector() */

ImVector<ImGuiStackLevelInfo> * __thiscall
ImVector<ImGuiStackLevelInfo>::~ImVector(ImVector<ImGuiStackLevelInfo> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiStackLevelInfo>::~ImVector @ 0004f950 =====
/* ImVector<ImGuiStackLevelInfo>::~ImVector() */

ImVector<ImGuiStackLevelInfo> * __thiscall
ImVector<ImGuiStackLevelInfo>::~ImVector(ImVector<ImGuiStackLevelInfo> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImGuiTextIndex::~ImGuiTextIndex @ 0004f9a4 =====
/* ImGuiTextIndex::~ImGuiTextIndex() */

ImGuiTextIndex * __thiscall ImGuiTextIndex::~ImGuiTextIndex(ImGuiTextIndex *this)

{
  ImVector<int>::~ImVector((ImVector<int> *)this);
  return this;
}

// ===== ImGuiTextBuffer::~ImGuiTextBuffer @ 0004f9d0 =====
/* ImGuiTextBuffer::~ImGuiTextBuffer() */

ImGuiTextBuffer * __thiscall ImGuiTextBuffer::~ImGuiTextBuffer(ImGuiTextBuffer *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)this);
  return this;
}

// ===== ImVector<ImGuiContextHook>::~ImVector @ 0004f9fc =====
/* ImVector<ImGuiContextHook>::~ImVector() */

ImVector<ImGuiContextHook> * __thiscall
ImVector<ImGuiContextHook>::~ImVector(ImVector<ImGuiContextHook> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImChunkStream<ImGuiTableSettings>::~ImChunkStream @ 0004fa50 =====
/* ImChunkStream<ImGuiTableSettings>::~ImChunkStream() */

ImChunkStream<ImGuiTableSettings> * __thiscall
ImChunkStream<ImGuiTableSettings>::~ImChunkStream(ImChunkStream<ImGuiTableSettings> *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)this);
  return this;
}

// ===== ImChunkStream<ImGuiWindowSettings>::~ImChunkStream @ 0004fa7c =====
/* ImChunkStream<ImGuiWindowSettings>::~ImChunkStream() */

ImChunkStream<ImGuiWindowSettings> * __thiscall
ImChunkStream<ImGuiWindowSettings>::~ImChunkStream(ImChunkStream<ImGuiWindowSettings> *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)this);
  return this;
}

// ===== ImVector<ImGuiSettingsHandler>::~ImVector @ 0004faa8 =====
/* ImVector<ImGuiSettingsHandler>::~ImVector() */

ImVector<ImGuiSettingsHandler> * __thiscall
ImVector<ImGuiSettingsHandler>::~ImVector(ImVector<ImGuiSettingsHandler> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState @ 0004fafc =====
/* ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState() */

ImGuiInputTextDeactivatedState * __thiscall
ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState
          (ImGuiInputTextDeactivatedState *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)(this + 8));
  return this;
}

// ===== ImGuiInputTextState::~ImGuiInputTextState @ 0004fb2c =====
/* ImGuiInputTextState::~ImGuiInputTextState() */

ImGuiInputTextState * __thiscall
ImGuiInputTextState::~ImGuiInputTextState(ImGuiInputTextState *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)(this + 0x38));
  ImVector<char>::~ImVector((ImVector<char> *)(this + 0x28));
  ImVector<unsigned_short>::~ImVector((ImVector<unsigned_short> *)(this + 0x18));
  return this;
}

// ===== ImVector<ImGuiShrinkWidthItem>::~ImVector @ 0004fb74 =====
/* ImVector<ImGuiShrinkWidthItem>::~ImVector() */

ImVector<ImGuiShrinkWidthItem> * __thiscall
ImVector<ImGuiShrinkWidthItem>::~ImVector(ImVector<ImGuiShrinkWidthItem> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiPtrOrIndex>::~ImVector @ 0004fbc8 =====
/* ImVector<ImGuiPtrOrIndex>::~ImVector() */

ImVector<ImGuiPtrOrIndex> * __thiscall
ImVector<ImGuiPtrOrIndex>::~ImVector(ImVector<ImGuiPtrOrIndex> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImPool<ImGuiTabBar>::~ImPool @ 0004fc1c =====
/* ImPool<ImGuiTabBar>::~ImPool() */

ImPool<ImGuiTabBar> * __thiscall ImPool<ImGuiTabBar>::~ImPool(ImPool<ImGuiTabBar> *this)

{
  ImPool<ImGuiTabBar>::Clear();
  ImGuiStorage::~ImGuiStorage((ImGuiStorage *)(this + 0x10));
  ImVector<ImGuiTabBar>::~ImVector((ImVector<ImGuiTabBar> *)this);
  return this;
}

// ===== ImVector<ImDrawChannel>::~ImVector @ 0004fc64 =====
/* ImVector<ImDrawChannel>::~ImVector() */

ImVector<ImDrawChannel> * __thiscall
ImVector<ImDrawChannel>::~ImVector(ImVector<ImDrawChannel> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<float>::~ImVector @ 0004fcb8 =====
/* ImVector<float>::~ImVector() */

ImVector<float> * __thiscall ImVector<float>::~ImVector(ImVector<float> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImPool<ImGuiTable>::~ImPool @ 0004fd0c =====
/* ImPool<ImGuiTable>::~ImPool() */

ImPool<ImGuiTable> * __thiscall ImPool<ImGuiTable>::~ImPool(ImPool<ImGuiTable> *this)

{
  ImPool<ImGuiTable>::Clear();
  ImGuiStorage::~ImGuiStorage((ImGuiStorage *)(this + 0x10));
  ImVector<ImGuiTable>::~ImVector((ImVector<ImGuiTable> *)this);
  return this;
}

// ===== ImVector<ImGuiTableTempData>::~ImVector @ 0004fd54 =====
/* ImVector<ImGuiTableTempData>::~ImVector() */

ImVector<ImGuiTableTempData> * __thiscall
ImVector<ImGuiTableTempData>::~ImVector(ImVector<ImGuiTableTempData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiListClipperData>::~ImVector @ 0004fda8 =====
/* ImVector<ImGuiListClipperData>::~ImVector() */

ImVector<ImGuiListClipperData> * __thiscall
ImVector<ImGuiListClipperData>::~ImVector(ImVector<ImGuiListClipperData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<unsigned_char>::~ImVector @ 0004fdfc =====
/* ImVector<unsigned char>::~ImVector() */

ImVector<unsigned_char> * __thiscall
ImVector<unsigned_char>::~ImVector(ImVector<unsigned_char> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiViewportP*>::~ImVector @ 0004fe50 =====
/* ImVector<ImGuiViewportP*>::~ImVector() */

ImVector<ImGuiViewportP*> * __thiscall
ImVector<ImGuiViewportP*>::~ImVector(ImVector<ImGuiViewportP*> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiNavTreeNodeData>::~ImVector @ 0004fea4 =====
/* ImVector<ImGuiNavTreeNodeData>::~ImVector() */

ImVector<ImGuiNavTreeNodeData> * __thiscall
ImVector<ImGuiNavTreeNodeData>::~ImVector(ImVector<ImGuiNavTreeNodeData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiPopupData>::~ImVector @ 0004fef8 =====
/* ImVector<ImGuiPopupData>::~ImVector() */

ImVector<ImGuiPopupData> * __thiscall
ImVector<ImGuiPopupData>::~ImVector(ImVector<ImGuiPopupData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiGroupData>::~ImVector @ 0004ff4c =====
/* ImVector<ImGuiGroupData>::~ImVector() */

ImVector<ImGuiGroupData> * __thiscall
ImVector<ImGuiGroupData>::~ImVector(ImVector<ImGuiGroupData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<int>::~ImVector @ 0004ffa0 =====
/* ImVector<int>::~ImVector() */

ImVector<int> * __thiscall ImVector<int>::~ImVector(ImVector<int> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImFont*>::~ImVector @ 0004fff4 =====
/* ImVector<ImFont*>::~ImVector() */

ImVector<ImFont*> * __thiscall ImVector<ImFont*>::~ImVector(ImVector<ImFont*> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiStyleMod>::~ImVector @ 00050048 =====
/* ImVector<ImGuiStyleMod>::~ImVector() */

ImVector<ImGuiStyleMod> * __thiscall
ImVector<ImGuiStyleMod>::~ImVector(ImVector<ImGuiStyleMod> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiColorMod>::~ImVector @ 0005009c =====
/* ImVector<ImGuiColorMod>::~ImVector() */

ImVector<ImGuiColorMod> * __thiscall
ImVector<ImGuiColorMod>::~ImVector(ImVector<ImGuiColorMod> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable @ 000500f0 =====
/* ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable() */

ImGuiKeyRoutingTable * __thiscall
ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable(ImGuiKeyRoutingTable *this)

{
  ImVector<ImGuiKeyRoutingData>::~ImVector((ImVector<ImGuiKeyRoutingData> *)(this + 0x148));
  ImVector<ImGuiKeyRoutingData>::~ImVector((ImVector<ImGuiKeyRoutingData> *)(this + 0x138));
  return this;
}

// ===== ImVector<ImGuiWindowStackData>::~ImVector @ 0005012c =====
/* ImVector<ImGuiWindowStackData>::~ImVector() */

ImVector<ImGuiWindowStackData> * __thiscall
ImVector<ImGuiWindowStackData>::~ImVector(ImVector<ImGuiWindowStackData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiWindow*>::~ImVector @ 00050180 =====
/* ImVector<ImGuiWindow*>::~ImVector() */

ImVector<ImGuiWindow*> * __thiscall ImVector<ImGuiWindow*>::~ImVector(ImVector<ImGuiWindow*> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImGuiInputEvent>::~ImVector @ 000501d4 =====
/* ImVector<ImGuiInputEvent>::~ImVector() */

ImVector<ImGuiInputEvent> * __thiscall
ImVector<ImGuiInputEvent>::~ImVector(ImVector<ImGuiInputEvent> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImDrawListSharedData::~ImDrawListSharedData @ 00050228 =====
/* ImDrawListSharedData::~ImDrawListSharedData() */

ImDrawListSharedData * __thiscall
ImDrawListSharedData::~ImDrawListSharedData(ImDrawListSharedData *this)

{
  ImVector<ImVec2>::~ImVector((ImVector<ImVec2> *)(this + 0x30));
  return this;
}

// ===== ImVector<ImVec2>::~ImVector @ 00050258 =====
/* ImVector<ImVec2>::~ImVector() */

ImVector<ImVec2> * __thiscall ImVector<ImVec2>::~ImVector(ImVector<ImVec2> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImVec2>::~ImVector @ 00050284 =====
/* ImVector<ImVec2>::~ImVector() */

ImVector<ImVec2> * __thiscall ImVector<ImVec2>::~ImVector(ImVector<ImVec2> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImGuiIO::~ImGuiIO @ 000502d8 =====
/* ImGuiIO::~ImGuiIO() */

ImGuiIO * __thiscall ImGuiIO::~ImGuiIO(ImGuiIO *this)

{
  ImVector<unsigned_short>::~ImVector((ImVector<unsigned_short> *)(this + 0x38d8));
  return this;
}

// ===== ImGuiSettingsHandler::ImGuiSettingsHandler @ 0005030c =====
/* ImGuiSettingsHandler::ImGuiSettingsHandler() */

ImGuiSettingsHandler * __thiscall
ImGuiSettingsHandler::ImGuiSettingsHandler(ImGuiSettingsHandler *this)

{
  _memset(this,0,0x48);
  return this;
}

// ===== ImGuiViewportP::ImGuiViewportP @ 00050340 =====
/* ImGuiViewportP::ImGuiViewportP() */

void __thiscall ImGuiViewportP::ImGuiViewportP(ImGuiViewportP *this)

{
  ImGuiViewport::ImGuiViewport((ImGuiViewport *)this);
  ImDrawData::ImDrawData((ImDrawData *)(this + 0x48));
  ImDrawDataBuilder::ImDrawDataBuilder((ImDrawDataBuilder *)(this + 0x88));
  ImVec2::ImVec2((ImVec2 *)(this + 0xa8));
  ImVec2::ImVec2((ImVec2 *)(this + 0xb0));
  ImVec2::ImVec2((ImVec2 *)(this + 0xb8));
  ImVec2::ImVec2((ImVec2 *)(this + 0xc0));
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  return;
}

// ===== ImGuiViewport::ImGuiViewport @ 00050420 =====
/* ImGuiViewport::ImGuiViewport() */

ImGuiViewport * __thiscall ImGuiViewport::ImGuiViewport(ImGuiViewport *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 4));
  ImVec2::ImVec2((ImVec2 *)(this + 0xc));
  ImVec2::ImVec2((ImVec2 *)(this + 0x14));
  ImVec2::ImVec2((ImVec2 *)(this + 0x1c));
  _memset(this,0,0x30);
  return this;
}

// ===== ImDrawData::ImDrawData @ 00050484 =====
/* ImDrawData::ImDrawData() */

ImDrawData * __thiscall ImDrawData::ImDrawData(ImDrawData *this)

{
  ImDrawData(this);
  return this;
}

// ===== ImDrawDataBuilder::ImDrawDataBuilder @ 000504b0 =====
/* ImDrawDataBuilder::ImDrawDataBuilder() */

ImDrawDataBuilder * __thiscall ImDrawDataBuilder::ImDrawDataBuilder(ImDrawDataBuilder *this)

{
  ImDrawDataBuilder(this);
  return this;
}

// ===== ImDrawDataBuilder::~ImDrawDataBuilder @ 000504dc =====
/* ImDrawDataBuilder::~ImDrawDataBuilder() */

ImDrawDataBuilder * __thiscall ImDrawDataBuilder::~ImDrawDataBuilder(ImDrawDataBuilder *this)

{
  ~ImDrawDataBuilder(this);
  return this;
}

// ===== ImDrawData::~ImDrawData @ 00050508 =====
/* ImDrawData::~ImDrawData() */

ImDrawData * __thiscall ImDrawData::~ImDrawData(ImDrawData *this)

{
  ~ImDrawData(this);
  return this;
}

// ===== ImDrawData::ImDrawData @ 00050534 =====
/* ImDrawData::ImDrawData() */

ImDrawData * __thiscall ImDrawData::ImDrawData(ImDrawData *this)

{
  ImVector<ImDrawList*>::ImVector((ImVector<ImDrawList*> *)(this + 0x10));
  ImVec2::ImVec2((ImVec2 *)(this + 0x20));
  ImVec2::ImVec2((ImVec2 *)(this + 0x28));
  ImVec2::ImVec2((ImVec2 *)(this + 0x30));
  Clear(this);
  return this;
}

// ===== ImVector<ImDrawList*>::ImVector @ 000505c4 =====
/* ImVector<ImDrawList*>::ImVector() */

ImVector<ImDrawList*> * __thiscall ImVector<ImDrawList*>::ImVector(ImVector<ImDrawList*> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImDrawList*>::~ImVector @ 000505f0 =====
/* ImVector<ImDrawList*>::~ImVector() */

ImVector<ImDrawList*> * __thiscall ImVector<ImDrawList*>::~ImVector(ImVector<ImDrawList*> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImDrawList*>::ImVector @ 0005061c =====
/* ImVector<ImDrawList*>::ImVector() */

void __thiscall ImVector<ImDrawList*>::ImVector(ImVector<ImDrawList*> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImDrawList*>::~ImVector @ 0005063c =====
/* ImVector<ImDrawList*>::~ImVector() */

ImVector<ImDrawList*> * __thiscall ImVector<ImDrawList*>::~ImVector(ImVector<ImDrawList*> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImDrawDataBuilder::ImDrawDataBuilder @ 00050690 =====
/* ImDrawDataBuilder::ImDrawDataBuilder() */

void __thiscall ImDrawDataBuilder::ImDrawDataBuilder(ImDrawDataBuilder *this)

{
  ImVector<ImDrawList*>::ImVector((ImVector<ImDrawList*> *)(this + 0x10));
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}

// ===== ImDrawDataBuilder::~ImDrawDataBuilder @ 000506cc =====
/* ImDrawDataBuilder::~ImDrawDataBuilder() */

ImDrawDataBuilder * __thiscall ImDrawDataBuilder::~ImDrawDataBuilder(ImDrawDataBuilder *this)

{
  ImVector<ImDrawList*>::~ImVector((ImVector<ImDrawList*> *)(this + 0x10));
  return this;
}

// ===== ImDrawData::~ImDrawData @ 000506fc =====
/* ImDrawData::~ImDrawData() */

ImDrawData * __thiscall ImDrawData::~ImDrawData(ImDrawData *this)

{
  ImVector<ImDrawList*>::~ImVector((ImVector<ImDrawList*> *)(this + 0x10));
  return this;
}

// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::clear @ 0005072c =====
/* ImVector<ImGuiStorage::ImGuiStoragePair>::clear() */

void __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::clear(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImVector<ImGuiKeyRoutingData>::clear @ 0005077c =====
/* ImVector<ImGuiKeyRoutingData>::clear() */

void __thiscall ImVector<ImGuiKeyRoutingData>::clear(ImVector<ImGuiKeyRoutingData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImVector<unsigned_short>::clear @ 000507cc =====
/* ImVector<unsigned short>::clear() */

void __thiscall ImVector<unsigned_short>::clear(ImVector<unsigned_short> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImGuiWindowTempData::ImGuiWindowTempData @ 0005081c =====
/* ImGuiWindowTempData::ImGuiWindowTempData() */

ImGuiWindowTempData * __thiscall ImGuiWindowTempData::ImGuiWindowTempData(ImGuiWindowTempData *this)

{
  ImVec2::ImVec2((ImVec2 *)this);
  ImVec2::ImVec2((ImVec2 *)(this + 8));
  ImVec2::ImVec2((ImVec2 *)(this + 0x10));
  ImVec2::ImVec2((ImVec2 *)(this + 0x18));
  ImVec2::ImVec2((ImVec2 *)(this + 0x20));
  ImVec2::ImVec2((ImVec2 *)(this + 0x28));
  ImVec2::ImVec2((ImVec2 *)(this + 0x30));
  ImVec1::ImVec1((ImVec1 *)(this + 0x44));
  ImVec1::ImVec1((ImVec1 *)(this + 0x48));
  ImVec1::ImVec1((ImVec1 *)(this + 0x4c));
  ImVec2::ImVec2((ImVec2 *)(this + 0x50));
  ImVec2::ImVec2((ImVec2 *)(this + 100));
  ImGuiMenuColumns::ImGuiMenuColumns((ImGuiMenuColumns *)(this + 0x6c));
  ImVector<ImGuiWindow*>::ImVector((ImVector<ImGuiWindow*> *)(this + 0x90));
  ImVector<float>::ImVector((ImVector<float> *)(this + 200));
  ImVector<float>::ImVector((ImVector<float> *)(this + 0xd8));
  return this;
}

// ===== ImVec1::ImVec1 @ 00050948 =====
/* ImVec1::ImVec1() */

ImVec1 * __thiscall ImVec1::ImVec1(ImVec1 *this)

{
  ImVec1(this);
  return this;
}

// ===== ImGuiMenuColumns::ImGuiMenuColumns @ 00050974 =====
/* ImGuiMenuColumns::ImGuiMenuColumns() */

ImGuiMenuColumns * __thiscall ImGuiMenuColumns::ImGuiMenuColumns(ImGuiMenuColumns *this)

{
  ImGuiMenuColumns(this);
  return this;
}

// ===== ImVec1::ImVec1 @ 000509a0 =====
/* ImVec1::ImVec1() */

void __thiscall ImVec1::ImVec1(ImVec1 *this)

{
  *(undefined4 *)this = 0;
  return;
}

// ===== ImGuiMenuColumns::ImGuiMenuColumns @ 000509bc =====
/* ImGuiMenuColumns::ImGuiMenuColumns() */

void __thiscall ImGuiMenuColumns::ImGuiMenuColumns(ImGuiMenuColumns *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}

// ===== ImRect::ImRect @ 000509e0 =====
/* ImRect::ImRect() */

ImRect * __thiscall ImRect::ImRect(ImRect *this)

{
  ImVec2::ImVec2(0.0,0.0,(ImVec2 *)this);
  ImVec2::ImVec2(0.0,0.0,(ImVec2 *)(this + 8));
  return this;
}

// ===== ImVec2ih::ImVec2ih @ 00050a2c =====
/* ImVec2ih::ImVec2ih() */

void __thiscall ImVec2ih::ImVec2ih(ImVec2ih *this)

{
  *(undefined2 *)this = 0;
  *(undefined2 *)(this + 2) = 0;
  return;
}

// ===== ImGuiStorage::ImGuiStorage @ 00050a48 =====
/* ImGuiStorage::ImGuiStorage() */

ImGuiStorage * __thiscall ImGuiStorage::ImGuiStorage(ImGuiStorage *this)

{
  ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector
            ((ImVector<ImGuiStorage::ImGuiStoragePair> *)this);
  return this;
}

// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector @ 00050a74 =====
/* ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector() */

ImVector<ImGuiStorage::ImGuiStoragePair> * __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector @ 00050aa0 =====
/* ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector() */

void __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImDrawList::ImDrawList @ 00050ac0 =====
/* ImDrawList::ImDrawList(ImDrawListSharedData*) */

void __thiscall ImDrawList::ImDrawList(ImDrawList *this,undefined8 param_1)

{
  ImVector<ImDrawCmd>::ImVector((ImVector<ImDrawCmd> *)this);
  ImVector<unsigned_short>::ImVector((ImVector<unsigned_short> *)(this + 0x10));
  ImVector<ImDrawVert>::ImVector((ImVector<ImDrawVert> *)(this + 0x20));
  ImVector<ImVec4>::ImVector((ImVector<ImVec4> *)(this + 0x58));
  ImVector<void*>::ImVector((ImVector<void*> *)(this + 0x68));
  ImVector<ImVec2>::ImVector((ImVector<ImVec2> *)(this + 0x78));
  ImDrawCmdHeader::ImDrawCmdHeader((ImDrawCmdHeader *)(this + 0x88));
  ImDrawListSplitter::ImDrawListSplitter((ImDrawListSplitter *)(this + 0xa8));
  _memset(this,0,200);
  *(undefined8 *)(this + 0x38) = param_1;
  return;
}

// ===== ImVector<ImDrawCmd>::ImVector @ 00050c3c =====
/* ImVector<ImDrawCmd>::ImVector() */

ImVector<ImDrawCmd> * __thiscall ImVector<ImDrawCmd>::ImVector(ImVector<ImDrawCmd> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImDrawVert>::ImVector @ 00050c68 =====
/* ImVector<ImDrawVert>::ImVector() */

ImVector<ImDrawVert> * __thiscall ImVector<ImDrawVert>::ImVector(ImVector<ImDrawVert> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImVec4>::ImVector @ 00050c94 =====
/* ImVector<ImVec4>::ImVector() */

ImVector<ImVec4> * __thiscall ImVector<ImVec4>::ImVector(ImVector<ImVec4> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<void*>::ImVector @ 00050cc0 =====
/* ImVector<void*>::ImVector() */

ImVector<void*> * __thiscall ImVector<void*>::ImVector(ImVector<void*> *this)

{
  ImVector(this);
  return this;
}

// ===== ImVector<ImVec2>::ImVector @ 00050cec =====
/* ImVector<ImVec2>::ImVector() */

ImVector<ImVec2> * __thiscall ImVector<ImVec2>::ImVector(ImVector<ImVec2> *this)

{
  ImVector(this);
  return this;
}

// ===== ImDrawCmdHeader::ImDrawCmdHeader @ 00050d18 =====
/* ImDrawCmdHeader::ImDrawCmdHeader() */

ImDrawCmdHeader * __thiscall ImDrawCmdHeader::ImDrawCmdHeader(ImDrawCmdHeader *this)

{
  ImDrawCmdHeader(this);
  return this;
}

// ===== ImDrawListSplitter::ImDrawListSplitter @ 00050d44 =====
/* ImDrawListSplitter::ImDrawListSplitter() */

ImDrawListSplitter * __thiscall ImDrawListSplitter::ImDrawListSplitter(ImDrawListSplitter *this)

{
  ImDrawListSplitter(this);
  return this;
}

// ===== ImVector<void*>::~ImVector @ 00050d70 =====
/* ImVector<void*>::~ImVector() */

ImVector<void*> * __thiscall ImVector<void*>::~ImVector(ImVector<void*> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImVec4>::~ImVector @ 00050d9c =====
/* ImVector<ImVec4>::~ImVector() */

ImVector<ImVec4> * __thiscall ImVector<ImVec4>::~ImVector(ImVector<ImVec4> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImDrawVert>::~ImVector @ 00050dc8 =====
/* ImVector<ImDrawVert>::~ImVector() */

ImVector<ImDrawVert> * __thiscall ImVector<ImDrawVert>::~ImVector(ImVector<ImDrawVert> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImDrawCmd>::~ImVector @ 00050df4 =====
/* ImVector<ImDrawCmd>::~ImVector() */

ImVector<ImDrawCmd> * __thiscall ImVector<ImDrawCmd>::~ImVector(ImVector<ImDrawCmd> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImDrawCmd>::ImVector @ 00050e20 =====
/* ImVector<ImDrawCmd>::ImVector() */

void __thiscall ImVector<ImDrawCmd>::ImVector(ImVector<ImDrawCmd> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImDrawVert>::ImVector @ 00050e40 =====
/* ImVector<ImDrawVert>::ImVector() */

void __thiscall ImVector<ImDrawVert>::ImVector(ImVector<ImDrawVert> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImVec4>::ImVector @ 00050e60 =====
/* ImVector<ImVec4>::ImVector() */

void __thiscall ImVector<ImVec4>::ImVector(ImVector<ImVec4> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<void*>::ImVector @ 00050e80 =====
/* ImVector<void*>::ImVector() */

void __thiscall ImVector<void*>::ImVector(ImVector<void*> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImVec2>::ImVector @ 00050ea0 =====
/* ImVector<ImVec2>::ImVector() */

void __thiscall ImVector<ImVec2>::ImVector(ImVector<ImVec2> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImDrawCmdHeader::ImDrawCmdHeader @ 00050ec0 =====
/* ImDrawCmdHeader::ImDrawCmdHeader() */

ImDrawCmdHeader * __thiscall ImDrawCmdHeader::ImDrawCmdHeader(ImDrawCmdHeader *this)

{
  ImVec4::ImVec4((ImVec4 *)this);
  return this;
}

// ===== ImDrawListSplitter::ImDrawListSplitter @ 00050eec =====
/* ImDrawListSplitter::ImDrawListSplitter() */

void __thiscall ImDrawListSplitter::ImDrawListSplitter(ImDrawListSplitter *this)

{
  ImVector<ImDrawChannel>::ImVector((ImVector<ImDrawChannel> *)(this + 8));
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}

// ===== ImVector<void*>::~ImVector @ 00050f28 =====
/* ImVector<void*>::~ImVector() */

ImVector<void*> * __thiscall ImVector<void*>::~ImVector(ImVector<void*> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImVec4>::~ImVector @ 00050f7c =====
/* ImVector<ImVec4>::~ImVector() */

ImVector<ImVec4> * __thiscall ImVector<ImVec4>::~ImVector(ImVector<ImVec4> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImDrawVert>::~ImVector @ 00050fd0 =====
/* ImVector<ImDrawVert>::~ImVector() */

ImVector<ImDrawVert> * __thiscall ImVector<ImDrawVert>::~ImVector(ImVector<ImDrawVert> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImDrawCmd>::~ImVector @ 00051024 =====
/* ImVector<ImDrawCmd>::~ImVector() */

ImVector<ImDrawCmd> * __thiscall ImVector<ImDrawCmd>::~ImVector(ImVector<ImDrawCmd> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImDrawList::~ImDrawList @ 00051078 =====
/* ImDrawList::~ImDrawList() */

ImDrawList * __thiscall ImDrawList::~ImDrawList(ImDrawList *this)

{
  _ClearFreeMemory(this);
  ImDrawListSplitter::~ImDrawListSplitter((ImDrawListSplitter *)(this + 0xa8));
  ImVector<ImVec2>::~ImVector((ImVector<ImVec2> *)(this + 0x78));
  ImVector<void*>::~ImVector((ImVector<void*> *)(this + 0x68));
  ImVector<ImVec4>::~ImVector((ImVector<ImVec4> *)(this + 0x58));
  ImVector<ImDrawVert>::~ImVector((ImVector<ImDrawVert> *)(this + 0x20));
  ImVector<unsigned_short>::~ImVector((ImVector<unsigned_short> *)(this + 0x10));
  ImVector<ImDrawCmd>::~ImVector((ImVector<ImDrawCmd> *)this);
  return this;
}

// ===== ImDrawListSplitter::~ImDrawListSplitter @ 000510fc =====
/* ImDrawListSplitter::~ImDrawListSplitter() */

ImDrawListSplitter * __thiscall ImDrawListSplitter::~ImDrawListSplitter(ImDrawListSplitter *this)

{
  ~ImDrawListSplitter(this);
  return this;
}

// ===== ImDrawListSplitter::~ImDrawListSplitter @ 00051128 =====
/* ImDrawListSplitter::~ImDrawListSplitter() */

ImDrawListSplitter * __thiscall ImDrawListSplitter::~ImDrawListSplitter(ImDrawListSplitter *this)

{
  ClearFreeMemory(this);
  ImVector<ImDrawChannel>::~ImVector((ImVector<ImDrawChannel> *)(this + 8));
  return this;
}

// ===== ImGuiStorage::~ImGuiStorage @ 00051168 =====
/* ImGuiStorage::~ImGuiStorage() */

ImGuiStorage * __thiscall ImGuiStorage::~ImGuiStorage(ImGuiStorage *this)

{
  ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector
            ((ImVector<ImGuiStorage::ImGuiStoragePair> *)this);
  return this;
}

// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector @ 00051194 =====
/* ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector() */

ImVector<ImGuiStorage::ImGuiStoragePair> * __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector @ 000511c0 =====
/* ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector() */

ImVector<ImGuiStorage::ImGuiStoragePair> * __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImGuiWindowTempData::~ImGuiWindowTempData @ 00051214 =====
/* ImGuiWindowTempData::~ImGuiWindowTempData() */

ImGuiWindowTempData * __thiscall
ImGuiWindowTempData::~ImGuiWindowTempData(ImGuiWindowTempData *this)

{
  ImVector<float>::~ImVector((ImVector<float> *)(this + 0xd8));
  ImVector<float>::~ImVector((ImVector<float> *)(this + 200));
  ImVector<ImGuiWindow*>::~ImVector((ImVector<ImGuiWindow*> *)(this + 0x90));
  return this;
}

// ===== ImVector<ImFont*>::operator[] @ 0005125c =====
/* ImVector<ImFont*>::operator[](int) */

long __thiscall ImVector<ImFont*>::operator[](ImVector<ImFont*> *this,int param_1)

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

// ===== ImRect::ImRect @ 000512f4 =====
/* ImRect::ImRect(float, float, float, float) */

ImRect * __thiscall
ImRect::ImRect(float param_1,float param_2,float param_3,float param_4,ImRect *this)

{
  ImVec2::ImVec2(param_1,param_2,(ImVec2 *)this);
  ImVec2::ImVec2(param_3,param_4,(ImVec2 *)(this + 8));
  return this;
}

// ===== ImRect::ImRect @ 0005134c =====
/* ImRect::ImRect(ImVec4 const&) */

ImRect * __thiscall ImRect::ImRect(ImRect *this,float *param_1)

{
  ImVec2::ImVec2(*param_1,param_1[1],(ImVec2 *)this);
  ImVec2::ImVec2(param_1[2],param_1[3],(ImVec2 *)(this + 8));
  return this;
}

// ===== ChildWindowComparer @ 000513a8 =====
/* ChildWindowComparer(void const*, void const*) */

int ChildWindowComparer(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  int local_4;
  
  lVar1 = *param_1;
  lVar2 = *param_2;
  local_4 = (*(uint *)(lVar1 + 0x14) & 0x4000000) - (*(uint *)(lVar2 + 0x14) & 0x4000000);
  if ((local_4 == 0) &&
     (local_4 = (*(uint *)(lVar1 + 0x14) & 0x2000000) - (*(uint *)(lVar2 + 0x14) & 0x2000000),
     local_4 == 0)) {
    local_4 = (int)*(short *)(lVar1 + 0xd0) - (int)*(short *)(lVar2 + 0xd0);
  }
  return local_4;
}

// ===== ImGui::RenderDimmedBackgroundBehindWindow @ 00051464 =====
/* ImGui::RenderDimmedBackgroundBehindWindow(ImGuiWindow*, unsigned int) */

void ImGui::RenderDimmedBackgroundBehindWindow
               (undefined1 param_1_00 [16],undefined4 param_2_00,float param_3,undefined4 param_4,
               long param_5,uint param_6)

{
  ImDrawList *this;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_98 [32];
  int local_78;
  ImVec2 IStack_60;
  float local_58;
  undefined4 local_54;
  ImVec2 IStack_50;
  float local_48;
  undefined4 local_44;
  ImDrawList *local_40;
  float local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined8 local_28;
  uint local_1c;
  long local_18;
  
  if ((param_6 & 0xff000000) != 0) {
    local_1c = param_6;
    local_18 = param_5;
    local_28 = GetMainViewport();
    local_38 = (float)ImGuiViewportP::GetMainRect();
    local_40 = *(ImDrawList **)(*(long *)(local_18 + 0x388) + 0x2a8);
    local_34 = param_2_00;
    local_30 = param_3;
    local_2c = param_4;
    if (*(int *)local_40 == 0) {
      ImDrawList::AddDrawCmd(local_40);
    }
    this = local_40;
    uVar2 = 0x3f800000;
    ImVec2::ImVec2(1.0,1.0,&IStack_50);
    local_48 = operator-(&local_38,&IStack_50.field0_0x0);
    uVar3 = 0x3f800000;
    local_44 = uVar2;
    ImVec2::ImVec2(1.0,1.0,&IStack_60);
    local_58 = operator+(&local_30,&IStack_60.field0_0x0);
    local_54 = uVar3;
    ImDrawList::PushClipRect(this,&local_48,&local_58,0);
    ImDrawList::AddRectFilled(0.0,local_40,&local_38,&local_30,local_1c,0);
    pvVar1 = (void *)ImVector<ImDrawCmd>::back();
    _memcpy(auStack_98,pvVar1,0x38);
    if (local_78 != 6) {
      ___assert_rtn("RenderDimmedBackgroundBehindWindow","imgui.cpp",0x1353,"cmd.ElemCount == 6");
    }
    ImVector<ImDrawCmd>::pop_back();
    ImVector<ImDrawCmd>::push_front((ImDrawCmd *)local_40);
    ImDrawList::AddDrawCmd(local_40);
    ImDrawList::PopClipRect(local_40);
  }
  return;
}

// ===== ImVector<ImDrawCmd>::pop_back @ 0005160c =====
/* ImVector<ImDrawCmd>::pop_back() */

void __thiscall ImVector<ImDrawCmd>::pop_back(ImVector<ImDrawCmd> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}

// ===== ImVector<ImDrawCmd>::push_front @ 00051674 =====
/* ImVector<ImDrawCmd>::push_front(ImDrawCmd const&) */

void ImVector<ImDrawCmd>::push_front(ImDrawCmd *param_1)

{
  if (*(int *)param_1 == 0) {
    ImVector<ImDrawCmd>::push_back(param_1);
  }
  else {
    ImVector<ImDrawCmd>::insert(param_1,*(ImDrawCmd **)(param_1 + 8));
  }
  return;
}

// ===== ImVector<ImDrawCmd>::push_back @ 000516cc =====
/* ImVector<ImDrawCmd>::push_back(ImDrawCmd const&) */

void __thiscall ImVector<ImDrawCmd>::push_back(ImVector<ImDrawCmd> *this,void *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImDrawCmd>::_grow_capacity((int)this);
    ImVector<ImDrawCmd>::reserve((int)this);
  }
  _memcpy((void *)(*(long *)(this + 8) + (long)*(int *)this * 0x38),param_1,0x38);
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== ImVector<ImDrawCmd>::insert @ 0005175c =====
/* ImVector<ImDrawCmd>::insert(ImDrawCmd const*, ImDrawCmd const&) */

long __thiscall ImVector<ImDrawCmd>::insert(ImVector<ImDrawCmd> *this,ulong param_1,void *param_2)

{
  bool bVar1;
  long lVar2;
  
  bVar1 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar1 = param_1 <= (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0x38);
  }
  if (bVar1) {
    lVar2 = (long)(param_1 - *(long *)(this + 8)) / 0x38;
    if (*(int *)this == *(int *)(this + 4)) {
      ImVector<ImDrawCmd>::_grow_capacity((int)this);
      ImVector<ImDrawCmd>::reserve((int)this);
    }
    if (lVar2 < *(int *)this) {
      _memmove((void *)(*(long *)(this + 8) + lVar2 * 0x38 + 0x38),
               (void *)(*(long *)(this + 8) + lVar2 * 0x38),(*(int *)this - lVar2) * 0x38);
    }
    _memcpy((void *)(*(long *)(this + 8) + lVar2 * 0x38),param_2,0x38);
    *(int *)this = *(int *)this + 1;
    return *(long *)(this + 8) + lVar2 * 0x38;
  }
  ___assert_rtn("insert","imgui.h",0x7a0,"it >= Data && it <= Data + Size");
}

// ===== ImVector<ImDrawCmd>::reserve @ 000518fc =====
/* ImVector<ImDrawCmd>::reserve(int) */

void __thiscall ImVector<ImDrawCmd>::reserve(ImVector<ImDrawCmd> *this,int param_1)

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

// ===== ImVector<ImDrawCmd>::_grow_capacity @ 000519a4 =====
/* ImVector<ImDrawCmd>::_grow_capacity(int) const */

int __thiscall ImVector<ImDrawCmd>::_grow_capacity(ImVector<ImDrawCmd> *this,int param_1)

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

// ===== ImVector<ImDrawList*>::resize @ 00051a30 =====
/* ImVector<ImDrawList*>::resize(int) */

void __thiscall ImVector<ImDrawList*>::resize(ImVector<ImDrawList*> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImDrawList*>::_grow_capacity((int)this);
    ImVector<ImDrawList*>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImDrawList*>::reserve @ 00051a94 =====
/* ImVector<ImDrawList*>::reserve(int) */

void __thiscall ImVector<ImDrawList*>::reserve(ImVector<ImDrawList*> *this,int param_1)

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

// ===== ImVector<ImDrawList*>::_grow_capacity @ 00051b34 =====
/* ImVector<ImDrawList*>::_grow_capacity(int) const */

int __thiscall ImVector<ImDrawList*>::_grow_capacity(ImVector<ImDrawList*> *this,int param_1)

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

// ===== AddWindowToDrawData @ 00051bc0 =====
/* AddWindowToDrawData(ImGuiWindow*, int) */

void AddWindowToDrawData(long param_1,int param_2)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *local_40;
  
  lVar4 = _GImGui;
  plVar2 = (long *)ImVector<ImGuiViewportP*>::operator[]((int)_GImGui + 0x4af8);
  lVar3 = *plVar2;
  *(int *)(lVar4 + 0xe0) = *(int *)(lVar4 + 0xe0) + 1;
  if (1 < *(int *)(*(long *)(param_1 + 0x2a8) + 0xac)) {
    ImDrawList::ChannelsMerge();
  }
  ImGui::AddDrawListToDrawDataEx
            (lVar3 + 0x48,*(ImDrawList ***)(lVar3 + 0x88 + (long)param_2 * 8),
             *(int **)(param_1 + 0x2a8));
  local_40 = (long *)ImVector<ImGuiWindow*>::begin();
  plVar2 = (long *)ImVector<ImGuiWindow*>::end();
  for (; local_40 != plVar2; local_40 = local_40 + 1) {
    lVar4 = *local_40;
    bVar1 = IsWindowActiveAndVisible(lVar4);
    if ((bVar1 & 1) != 0) {
      AddWindowToDrawData(lVar4,param_2);
    }
  }
  return;
}

// ===== ImDrawList::ChannelsMerge @ 00051ce0 =====
/* ImDrawList::ChannelsMerge() */

void __thiscall ImDrawList::ChannelsMerge(ImDrawList *this)

{
  ImDrawListSplitter::Merge((ImDrawListSplitter *)(this + 0xa8),this);
  return;
}

// ===== ImVector<ImDrawList*>::empty @ 00051d0c =====
/* ImVector<ImDrawList*>::empty() const */

bool __thiscall ImVector<ImDrawList*>::empty(ImVector<ImDrawList*> *this)

{
  return *(int *)this == 0;
}

// ===== CalcWindowMinSize @ 00051d2c =====
/* CalcWindowMinSize(ImGuiWindow*) */

float CalcWindowMinSize(long param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_40;
  float local_3c;
  float local_34;
  ImVec2 local_18;
  
  lVar1 = _GImGui;
  ImVec2::ImVec2(&local_18);
  if ((*(uint *)(param_1 + 0x14) & 0x15000000) == 0) {
    if ((*(uint *)(param_1 + 0x14) >> 6 & 1) == 0) {
      local_3c = *(float *)(&DAT_00003908 + lVar1);
    }
    else {
      local_3c = 4.0;
    }
    local_18.field0_0x0 = local_3c;
    if ((*(uint *)(param_1 + 0x14) >> 6 & 1) == 0) {
      local_40 = *(float *)(&DAT_0000390c + lVar1);
    }
    else {
      local_40 = 4.0;
    }
    local_18.field1_0x4 = local_40;
    fVar2 = (float)ImGuiWindow::TitleBarHeight();
    fVar3 = (float)ImGuiWindow::MenuBarHeight();
    fVar4 = ImMax<float>(0.0,*(float *)(&DAT_00003900 + lVar1) - 1.0);
    ImMax<float>(local_40,fVar2 + fVar3 + fVar4);
  }
  else {
    if ((*(uint *)(param_1 + 0x18) >> 2 & 1) == 0) {
      local_34 = 4.0;
    }
    else {
      local_34 = *(float *)(&DAT_00003908 + lVar1);
    }
    local_18.field0_0x0 = local_34;
  }
  return local_18.field0_0x0;
}

// ===== ImClamp<float> @ 00051eb8 =====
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

// ===== ImGuiSizeCallbackData::ImGuiSizeCallbackData @ 00051f2c =====
/* ImGuiSizeCallbackData::ImGuiSizeCallbackData() */

ImGuiSizeCallbackData * __thiscall
ImGuiSizeCallbackData::ImGuiSizeCallbackData(ImGuiSizeCallbackData *this)

{
  ImGuiSizeCallbackData(this);
  return this;
}

// ===== ImGuiSizeCallbackData::ImGuiSizeCallbackData @ 00051f58 =====
/* ImGuiSizeCallbackData::ImGuiSizeCallbackData() */

ImGuiSizeCallbackData * __thiscall
ImGuiSizeCallbackData::ImGuiSizeCallbackData(ImGuiSizeCallbackData *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 8));
  ImVec2::ImVec2((ImVec2 *)(this + 0x10));
  ImVec2::ImVec2((ImVec2 *)(this + 0x18));
  return this;
}

// ===== ImChunkStream<ImGuiWindowSettings>::offset_from_ptr @ 00051fa0 =====
/* ImChunkStream<ImGuiWindowSettings>::offset_from_ptr(ImGuiWindowSettings const*) */

long __thiscall
ImChunkStream<ImGuiWindowSettings>::offset_from_ptr
          (ImChunkStream<ImGuiWindowSettings> *this,ulong param_1)

{
  bool bVar1;
  ulong uVar2;
  
  uVar2 = ImChunkStream<ImGuiWindowSettings>::begin();
  bVar1 = false;
  if (uVar2 <= param_1) {
    uVar2 = ImChunkStream<ImGuiWindowSettings>::end();
    bVar1 = param_1 < uVar2;
  }
  if (!bVar1) {
    ___assert_rtn("offset_from_ptr","imgui_internal.h",0x2cb,"p >= begin() && p < end()");
  }
  return param_1 - *(long *)(this + 8);
}

// ===== ImVector<ImGuiWindow*>::push_front @ 0005205c =====
/* ImVector<ImGuiWindow*>::push_front(ImGuiWindow* const&) */

void ImVector<ImGuiWindow*>::push_front(ImGuiWindow **param_1)

{
  if (*(int *)param_1 == 0) {
    ImVector<ImGuiWindow*>::push_back(param_1);
  }
  else {
    ImVector<ImGuiWindow*>::insert(param_1,(ImGuiWindow **)param_1[1]);
  }
  return;
}

// ===== ImChunkStream<ImGuiWindowSettings>::end @ 000520b4 =====
/* ImChunkStream<ImGuiWindowSettings>::end() */

long __thiscall ImChunkStream<ImGuiWindowSettings>::end(ImChunkStream<ImGuiWindowSettings> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this;
}

// ===== ImVector<ImGuiWindow*>::insert @ 000520d4 =====
/* ImVector<ImGuiWindow*>::insert(ImGuiWindow* const*, ImGuiWindow* const&) */

long __thiscall
ImVector<ImGuiWindow*>::insert(ImVector<ImGuiWindow*> *this,ulong param_1,undefined8 *param_2)

{
  bool bVar1;
  long lVar2;
  
  bVar1 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar1 = param_1 <= (ulong)(*(long *)(this + 8) + (long)*(int *)this * 8);
  }
  if (bVar1) {
    lVar2 = (long)(param_1 - *(long *)(this + 8)) / 8;
    if (*(int *)this == *(int *)(this + 4)) {
      ImVector<ImGuiWindow*>::_grow_capacity((int)this);
      ImVector<ImGuiWindow*>::reserve((int)this);
    }
    if (lVar2 < *(int *)this) {
      _memmove((void *)(*(long *)(this + 8) + lVar2 * 8 + 8),
               (void *)(*(long *)(this + 8) + lVar2 * 8),(*(int *)this - lVar2) * 8);
    }
    *(undefined8 *)(*(long *)(this + 8) + lVar2 * 8) = *param_2;
    *(int *)this = *(int *)this + 1;
    return *(long *)(this + 8) + lVar2 * 8;
  }
  ___assert_rtn("insert","imgui.h",0x7a0,"it >= Data && it <= Data + Size");
}

// ===== ImVector<ImGuiWindow*>::_grow_capacity @ 00052240 =====
/* ImVector<ImGuiWindow*>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiWindow*>::_grow_capacity(ImVector<ImGuiWindow*> *this,int param_1)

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

// ===== ImVector<ImGuiWindow*>::contains @ 000522cc =====
/* ImVector<ImGuiWindow*>::contains(ImGuiWindow* const&) const */

undefined1 __thiscall ImVector<ImGuiWindow*>::contains(ImVector<ImGuiWindow*> *this,long *param_1)

{
  long lVar1;
  long *local_20;
  
  local_20 = *(long **)(this + 8);
  do {
    if ((long *)(*(long *)(this + 8) + (long)*(int *)this * 8) <= local_20) {
      return 0;
    }
    lVar1 = *local_20;
    local_20 = local_20 + 1;
  } while (lVar1 != *param_1);
  return 1;
}

// ===== ImVector<ImGuiWindow*>::erase @ 0005236c =====
/* ImVector<ImGuiWindow*>::erase(ImGuiWindow* const*) */

long __thiscall ImVector<ImGuiWindow*>::erase(ImVector<ImGuiWindow*> *this,ulong param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar2 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 8);
  }
  if (bVar2) {
    lVar1 = (long)(param_1 - *(long *)(this + 8)) / 8;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 8),(void *)(*(long *)(this + 8) + lVar1 * 8 + 8)
             ,((*(int *)this - lVar1) + -1) * 8);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 8;
  }
  ___assert_rtn("erase","imgui.h",0x79d,"it >= Data && it < Data + Size");
}

// ===== ImGuiWindowStackData::ImGuiWindowStackData @ 00052470 =====
/* ImGuiWindowStackData::ImGuiWindowStackData() */

ImGuiWindowStackData * __thiscall
ImGuiWindowStackData::ImGuiWindowStackData(ImGuiWindowStackData *this)

{
  ImGuiLastItemData::ImGuiLastItemData((ImGuiLastItemData *)(this + 8));
  ImGuiStackSizes::ImGuiStackSizes((ImGuiStackSizes *)(this + 0x54));
  return this;
}

// ===== ImGuiStackSizes::ImGuiStackSizes @ 000524ac =====
/* ImGuiStackSizes::ImGuiStackSizes() */

ImGuiStackSizes * __thiscall ImGuiStackSizes::ImGuiStackSizes(ImGuiStackSizes *this)

{
  ImGuiStackSizes(this);
  return this;
}

// ===== ImGuiStackSizes::ImGuiStackSizes @ 000524d8 =====
/* ImGuiStackSizes::ImGuiStackSizes() */

void __thiscall ImGuiStackSizes::ImGuiStackSizes(ImGuiStackSizes *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined2 *)(this + 0x10) = 0;
  return;
}

// ===== ImLerp @ 000524f8 =====
/* ImLerp(ImVec2 const&, ImVec2 const&, ImVec2 const&) */

float ImLerp(float *param_1,float *param_2,float *param_3)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_1 + *param_3 * (*param_2 - *param_1),
                 param_1[1] + param_3[1] * (param_2[1] - param_1[1]),&local_18);
  return local_18.field0_0x0;
}

// ===== CalcResizePosSizeFromAnyCorner @ 0005257c =====
/* CalcResizePosSizeFromAnyCorner(ImGuiWindow*, ImVec2 const&, ImVec2 const&, ImVec2*, ImVec2*) */

void CalcResizePosSizeFromAnyCorner
               (undefined1 param_1_00 [16],float param_2_00,long param_3,float *param_4,
               float *param_5,float *param_6,undefined8 *param_7)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float fStack_3c;
  undefined8 *local_38;
  float *local_30;
  float *local_28;
  float *local_20;
  long local_18;
  
  local_38 = param_7;
  local_30 = param_6;
  local_28 = param_5;
  local_20 = param_4;
  local_18 = param_3;
  local_40 = ImLerp(param_4,(float *)(param_3 + 0x28),param_5);
  fStack_3c = param_2_00;
  local_50 = operator+((float *)(local_18 + 0x28),(float *)(local_18 + 0x30));
  local_4c = param_2_00;
  local_48 = ImLerp(&local_50,local_20,local_28);
  local_44 = param_2_00;
  local_58 = operator-(&local_48,&local_40);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = local_58;
  auVar1._8_8_ = extraout_var_00;
  local_54 = param_2_00;
  fVar2 = CalcWindowSizeAfterConstraint(auVar1,param_2_00,local_18,(undefined8 *)&local_58);
  *(ulong *)local_30 = CONCAT44(fStack_3c,local_40);
  if (*local_28 == 0.0) {
    *local_30 = *local_30 - (fVar2 - local_58);
  }
  if (local_28[1] == 0.0) {
    local_30[1] = local_30[1] - (param_2_00 - local_54);
  }
  *local_38 = CONCAT44(param_2_00,fVar2);
  return;
}

// ===== GetResizeBorderRect @ 000526a8 =====
/* GetResizeBorderRect(ImGuiWindow*, int, float, float) */

undefined4
GetResizeBorderRect(float param_1,float param_2,float param_3_00,float param_4_00,undefined8 param_5
                   ,int param_6)

{
  ImVec2 IStack_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  undefined8 local_28;
  undefined4 local_20 [4];
  
  local_34 = param_2;
  local_30 = param_1;
  local_2c = param_6;
  local_28 = param_5;
  local_44 = (float)ImGuiWindow::Rect();
  local_40 = param_2;
  local_3c = param_3_00;
  local_38 = param_4_00;
  if (local_34 == 0.0) {
    ImVec2::ImVec2(1.0,1.0,&IStack_4c);
    operator-=(&local_3c,&IStack_4c.field0_0x0);
  }
  if (local_2c == 0) {
    ImRect::ImRect(local_44 - local_34,local_40 + local_30,local_44 + local_34,local_38 - local_30,
                   (ImRect *)local_20);
  }
  else if (local_2c == 1) {
    ImRect::ImRect(local_3c - local_34,local_40 + local_30,local_3c + local_34,local_38 - local_30,
                   (ImRect *)local_20);
  }
  else if (local_2c == 2) {
    ImRect::ImRect(local_44 + local_30,local_40 - local_34,local_3c - local_30,local_40 + local_34,
                   (ImRect *)local_20);
  }
  else {
    if (local_2c != 3) {
      ___assert_rtn("GetResizeBorderRect","imgui.cpp",0x16d5,"0");
    }
    ImRect::ImRect(local_44 + local_30,local_38 - local_34,local_3c - local_30,local_38 + local_34,
                   (ImRect *)local_20);
  }
  return local_20[0];
}

// ===== ImVec2::operator[] @ 0005287c =====
/* ImVec2::operator[](unsigned long) const */

float __thiscall ImVec2::operator[](ImVec2 *this,ulong param_1)

{
  if (1 < param_1) {
    ___assert_rtn("operator[]","imgui.h",0x10b,"idx == 0 || idx == 1");
  }
  return (&this->field0_0x0)[param_1];
}

// ===== operator-= @ 00052908 =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2&, ImVec2 const&) */

float * operator-=(float *param_1,float *param_2)

{
  *param_1 = *param_1 - *param_2;
  param_1[1] = param_1[1] - param_2[1];
  return param_1;
}

// ===== GetWindowBgColorIdx @ 00052950 =====
/* GetWindowBgColorIdx(ImGuiWindow*) */

undefined4 GetWindowBgColorIdx(long param_1)

{
  undefined4 local_4;
  
  if ((*(uint *)(param_1 + 0x14) & 0x6000000) == 0) {
    if ((*(uint *)(param_1 + 0x14) >> 0x18 & 1) == 0) {
      local_4 = 2;
    }
    else {
      local_4 = 3;
    }
  }
  else {
    local_4 = 4;
  }
  return local_4;
}

// ===== ImGuiWindow::MenuBarRect @ 000529ac =====
/* ImGuiWindow::MenuBarRect() const */

undefined4 __thiscall ImGuiWindow::MenuBarRect(ImGuiWindow *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_20 [4];
  
  fVar1 = *(float *)(this + 0x2c);
  fVar2 = (float)::ImGuiWindow::TitleBarHeight();
  fVar3 = *(float *)(this + 0x28);
  fVar4 = *(float *)(this + 0x28);
  fVar6 = *(float *)(this + 0x38);
  fVar5 = (float)::ImGuiWindow::MenuBarHeight();
  ImRect::ImRect(fVar3,fVar1 + fVar2,fVar4 + fVar6,fVar1 + fVar2 + fVar5,(ImRect *)local_20);
  return local_20[0];
}

// ===== ImRect::GetBL @ 00052a4c =====
/* ImRect::GetBL() const */

float __thiscall ImRect::GetBL(ImRect *this)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*(float *)this,*(float *)(this + 0xc),&local_18);
  return local_18.field0_0x0;
}

// ===== ImRect::GetBR @ 00052a84 =====
/* ImRect::GetBR() const */

undefined4 __thiscall ImRect::GetBR(ImRect *this)

{
  undefined4 local_8;
  
  local_8 = (undefined4)*(undefined8 *)(this + 8);
  return local_8;
}

// ===== ImDrawList::PathLineTo @ 00052aa8 =====
/* ImDrawList::PathLineTo(ImVec2 const&) */

void ImDrawList::PathLineTo(long param_1)

{
  ImVector<ImVec2>::push_back((ImVec2 *)(param_1 + 0x78));
  return;
}

// ===== ImDrawList::PathFillConvex @ 00052ad8 =====
/* ImDrawList::PathFillConvex(unsigned int) */

void __thiscall ImDrawList::PathFillConvex(ImDrawList *this,uint param_1)

{
  AddConvexPolyFilled(this,*(long *)(this + 0x80),*(uint *)(this + 0x78),param_1);
  *(undefined4 *)(this + 0x78) = 0;
  return;
}

// ===== ImGui::RenderWindowOuterBorders @ 00052b18 =====
/* ImGui::RenderWindowOuterBorders(ImGuiWindow*) */

void ImGui::RenderWindowOuterBorders
               (undefined1 param_1_00 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5)

{
  float *pfVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  uint uVar7;
  int iVar8;
  ImDrawList *pIVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  ImVec2 IStack_4c;
  ImVec2 IStack_44;
  float local_3c;
  uint local_38;
  int local_34;
  float local_30;
  undefined4 local_2c;
  uint local_28;
  float local_24;
  long local_20;
  long local_18;
  
  uVar13 = param_2._0_4_;
  uVar12 = param_2._4_4_;
  uVar14 = param_2._8_8_;
  local_20 = _GImGui;
  local_24 = *(float *)(param_5 + 100);
  local_18 = param_5;
  local_28 = GetColorU32(1.0,5);
  if ((local_24 <= 0.0) || ((*(uint *)(local_18 + 0x14) >> 7 & 1) != 0)) {
    if (0.0 < local_24) {
      if ((*(uint *)(local_18 + 0x18) >> 2 & 1) != 0) {
        auVar3._4_4_ = uVar12;
        auVar3._0_4_ = uVar13;
        auVar3._8_8_ = uVar14;
        RenderWindowOuterSingleBorder(local_24,auVar3,param_3,param_4,local_18,1,local_28);
      }
      if ((*(uint *)(local_18 + 0x18) >> 3 & 1) != 0) {
        auVar4._4_4_ = uVar12;
        auVar4._0_4_ = uVar13;
        auVar4._8_8_ = uVar14;
        RenderWindowOuterSingleBorder(local_24,auVar4,param_3,param_4,local_18,3,local_28);
      }
    }
  }
  else {
    pIVar9 = *(ImDrawList **)(local_18 + 0x2a8);
    pfVar1 = (float *)(local_18 + 0x28);
    local_30 = operator+((float *)(local_18 + 0x28),(float *)(local_18 + 0x30));
    local_2c = uVar13;
    ImDrawList::AddRect(*(float *)(local_18 + 0x60),*(float *)(local_18 + 100),pIVar9,pfVar1,
                        &local_30,local_28,0);
  }
  if ((*(char *)(local_18 + 0xc9) != -1) || (*(char *)(local_18 + 0xca) != -1)) {
    if (*(char *)(local_18 + 0xca) == -1) {
      cVar2 = *(char *)(local_18 + 0xc9);
    }
    else {
      cVar2 = *(char *)(local_18 + 0xca);
    }
    local_34 = (int)cVar2;
    iVar8 = 0x1d;
    if (*(char *)(local_18 + 0xca) == -1) {
      iVar8 = 0x1c;
    }
    uVar7 = GetColorU32(1.0,iVar8);
    lVar6 = local_18;
    iVar8 = local_34;
    fVar11 = *(float *)(local_18 + 100);
    uVar13 = 0;
    uVar14 = 0;
    local_38 = uVar7;
    fVar10 = ImMax<float>(2.0,fVar11);
    auVar5._4_4_ = uVar13;
    auVar5._0_4_ = fVar11;
    auVar5._8_8_ = uVar14;
    RenderWindowOuterSingleBorder(fVar10,auVar5,param_3,param_4,lVar6,iVar8,uVar7);
  }
  if ((0.0 < *(float *)(&DAT_00003938 + local_20)) && ((*(uint *)(local_18 + 0x14) & 1) == 0)) {
    fVar10 = *(float *)(local_18 + 0x2c);
    fVar11 = (float)ImGuiWindow::TitleBarHeight();
    local_3c = (fVar10 + fVar11) - 1.0;
    pIVar9 = *(ImDrawList **)(local_18 + 0x2a8);
    ImVec2::ImVec2(*(float *)(local_18 + 0x28) + local_24,local_3c,&IStack_44);
    ImVec2::ImVec2((*(float *)(local_18 + 0x28) + *(float *)(local_18 + 0x30)) - local_24,local_3c,
                   &IStack_4c);
    ImDrawList::AddLine(*(float *)(&DAT_00003938 + local_20),pIVar9,&IStack_44.field0_0x0,
                        &IStack_4c.field0_0x0,local_28);
  }
  return;
}

// ===== ImVector<ImVec2>::push_back @ 00052dd4 =====
/* ImVector<ImVec2>::push_back(ImVec2 const&) */

void __thiscall ImVector<ImVec2>::push_back(ImVector<ImVec2> *this,undefined8 *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImVec2>::_grow_capacity((int)this);
    ImVector<ImVec2>::reserve((int)this);
  }
  *(undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 8) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== ImVector<ImVec2>::reserve @ 00052e54 =====
/* ImVector<ImVec2>::reserve(int) */

void __thiscall ImVector<ImVec2>::reserve(ImVector<ImVec2> *this,int param_1)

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

// ===== ImVector<ImVec2>::_grow_capacity @ 00052ef4 =====
/* ImVector<ImVec2>::_grow_capacity(int) const */

int __thiscall ImVector<ImVec2>::_grow_capacity(ImVector<ImVec2> *this,int param_1)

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

// ===== RenderWindowOuterSingleBorder @ 00052f80 =====
/* RenderWindowOuterSingleBorder(ImGuiWindow*, int, unsigned int, float) */

void RenderWindowOuterSingleBorder
               (float param_1,undefined1 param_2_00 [16],float param_3_00,float param_4_00,
               long param_5,int param_6,int param_7)

{
  ImDrawList *pIVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float local_94;
  undefined4 local_90;
  ImVec2 IStack_8c;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  ImVec2 IStack_64;
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float *local_30;
  float local_24;
  int local_20;
  int local_1c;
  long local_18;
  
  local_30 = (float *)(&resize_border_def + (long)param_6 * 0x1c);
  local_34 = *(float *)(param_5 + 0x60);
  uVar2 = 0;
  local_24 = param_1;
  local_20 = param_7;
  local_1c = param_6;
  local_18 = param_5;
  local_44 = (float)GetResizeBorderRect(local_34,0.0,param_3_00,param_4_00,param_5,param_6);
  pIVar1 = *(ImDrawList **)(local_18 + 0x2a8);
  local_40 = uVar2;
  local_3c = param_3_00;
  local_38 = param_4_00;
  local_5c = ImLerp(&local_44,&local_3c,local_30 + 2);
  uVar3 = 0x3f000000;
  local_58 = uVar2;
  ImVec2::ImVec2(0.5,0.5,&IStack_64);
  local_54 = operator+(&local_5c,&IStack_64.field0_0x0);
  local_50 = uVar3;
  local_6c = operator*(local_34,local_30);
  local_68 = uVar3;
  local_4c = operator+(&local_54,&local_6c);
  fVar4 = local_30[6] - 0.7853982;
  local_48 = uVar3;
  ImDrawList::PathArcTo(local_34,fVar4,local_30[6],pIVar1,&local_4c,0);
  pIVar1 = *(ImDrawList **)(local_18 + 0x2a8);
  local_84 = ImLerp(&local_44,&local_3c,local_30 + 4);
  uVar2 = 0x3f000000;
  local_80 = fVar4;
  ImVec2::ImVec2(0.5,0.5,&IStack_8c);
  local_7c = operator+(&local_84,&IStack_8c.field0_0x0);
  local_78 = uVar2;
  local_94 = operator*(local_34,local_30);
  local_90 = uVar2;
  local_74 = operator+(&local_7c,&local_94);
  local_70 = uVar2;
  ImDrawList::PathArcTo(local_34,local_30[6],local_30[6] + 0.7853982,pIVar1,&local_74,0);
  ImDrawList::PathStroke((uint)*(undefined8 *)(local_18 + 0x2a8),local_20,local_24);
  return;
}

// ===== ImDrawList::PathStroke @ 0005319c =====
/* ImDrawList::PathStroke(unsigned int, int, float) */

void __thiscall ImDrawList::PathStroke(float param_1,ImDrawList *this,uint param_3,uint param_4)

{
  AddPolyline(param_1,this,*(float **)(this + 0x80),*(int *)(this + 0x78),param_3,param_4);
  *(undefined4 *)(this + 0x78) = 0;
  return;
}

// ===== ImVec2ih::ImVec2ih @ 000531ec =====
/* ImVec2ih::ImVec2ih(ImVec2 const&) */

void __thiscall ImVec2ih::ImVec2ih(ImVec2ih *this,float *param_1)

{
  *(short *)this = (short)(int)*param_1;
  *(short *)(this + 2) = (short)(int)param_1[1];
  return;
}

// ===== ImGuiKeyRoutingData::ImGuiKeyRoutingData @ 00053224 =====
/* ImGuiKeyRoutingData::ImGuiKeyRoutingData() */

void __thiscall ImGuiKeyRoutingData::ImGuiKeyRoutingData(ImGuiKeyRoutingData *this)

{
  *(undefined2 *)this = 0xffff;
  *(undefined2 *)(this + 2) = 0;
  this[4] = (ImGuiKeyRoutingData)0xff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}

// ===== UpdateAliasKey @ 00053258 =====
/* UpdateAliasKey(ImGuiKey, bool, float) */

void UpdateAliasKey(undefined4 param_1,undefined4 param_2,byte param_3)

{
  ulong uVar1;
  byte *pbVar2;
  
  uVar1 = ImGui::IsAliasKey(param_2);
  if ((uVar1 & 1) == 0) {
    ___assert_rtn("UpdateAliasKey","imgui.cpp",0x21f6,"ImGui::IsAliasKey(key)");
  }
  pbVar2 = (byte *)ImGui::GetKeyData(param_2);
  *pbVar2 = param_3 & 1;
  *(undefined4 *)(pbVar2 + 0xc) = param_1;
  return;
}

// ===== GetMergedModsFromKeys @ 000532d8 =====
/* GetMergedModsFromKeys() */

uint GetMergedModsFromKeys(void)

{
  byte bVar1;
  undefined4 local_14;
  
  local_14 = 0;
  bVar1 = ImGui::IsKeyDown(0x1000);
  if ((bVar1 & 1) != 0) {
    local_14 = 0x1000;
  }
  bVar1 = ImGui::IsKeyDown(0x2000);
  if ((bVar1 & 1) != 0) {
    local_14 = local_14 | 0x2000;
  }
  bVar1 = ImGui::IsKeyDown(0x4000);
  if ((bVar1 & 1) != 0) {
    local_14 = local_14 | 0x4000;
  }
  bVar1 = ImGui::IsKeyDown(0x8000);
  if ((bVar1 & 1) != 0) {
    local_14 = local_14 | 0x8000;
  }
  return local_14;
}

// ===== ImGui::IsKeyboardKey @ 00053378 =====
/* ImGui::IsKeyboardKey(ImGuiKey) */

bool ImGui::IsKeyboardKey(int param_1)

{
  return 0x1ff < param_1 && param_1 < 0x277;
}

// ===== ImGui::UpdateKeyRoutingTable @ 000533bc =====
/* ImGui::UpdateKeyRoutingTable(ImGuiKeyRoutingTable*) */

void ImGui::UpdateKeyRoutingTable(long param_1)

{
  short sVar1;
  int iVar2;
  long lVar3;
  short *psVar4;
  int *piVar5;
  short local_4c;
  int local_48;
  int local_44;
  int local_24;
  
  lVar3 = _GImGui;
  iVar2 = (int)param_1;
  ImVector<ImGuiKeyRoutingData>::resize(iVar2 + 0x148);
  for (local_24 = 0x200; local_24 < 0x29a; local_24 = local_24 + 1) {
    local_44 = *(int *)(param_1 + 0x148);
    sVar1 = *(short *)(param_1 + (long)(local_24 + -0x200) * 2);
    while (sVar1 != -1) {
      psVar4 = (short *)ImVector<ImGuiKeyRoutingData>::operator[](iVar2 + 0x138);
      *(undefined4 *)(psVar4 + 4) = *(undefined4 *)(psVar4 + 6);
      psVar4[6] = -1;
      psVar4[7] = -1;
      *(undefined1 *)(psVar4 + 2) = 0xff;
      if (((*(int *)(psVar4 + 4) != -1) &&
          (ImVector<ImGuiKeyRoutingData>::push_back((ImGuiKeyRoutingData *)(param_1 + 0x148)),
          (uint)(ushort)psVar4[1] == *(uint *)(lVar3 + 0xe68))) &&
         (piVar5 = (int *)ImGui::GetKeyOwnerData(0,lVar3,local_24), *piVar5 == -1)) {
        *piVar5 = *(int *)(psVar4 + 4);
      }
      sVar1 = *psVar4;
    }
    local_48 = local_44;
    if (*(int *)(param_1 + 0x148) <= local_44) {
      local_48 = -1;
    }
    *(short *)(param_1 + (long)(local_24 + -0x200) * 2) = (short)local_48;
    for (; local_44 < *(int *)(param_1 + 0x148); local_44 = local_44 + 1) {
      if (local_44 + 1 < *(int *)(param_1 + 0x148)) {
        local_4c = (short)local_44 + 1;
      }
      else {
        local_4c = -1;
      }
      psVar4 = (short *)ImVector<ImGuiKeyRoutingData>::operator[](iVar2 + 0x148);
      *psVar4 = local_4c;
    }
  }
  ImVector<ImGuiKeyRoutingData>::swap((ImVector *)(param_1 + 0x138));
  return;
}

// ===== ImVector<ImGuiKeyRoutingData>::resize @ 00053610 =====
/* ImVector<ImGuiKeyRoutingData>::resize(int) */

void __thiscall
ImVector<ImGuiKeyRoutingData>::resize(ImVector<ImGuiKeyRoutingData> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiKeyRoutingData>::_grow_capacity((int)this);
    ImVector<ImGuiKeyRoutingData>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImGuiKeyRoutingData>::swap @ 00053674 =====
/* ImVector<ImGuiKeyRoutingData>::swap(ImVector<ImGuiKeyRoutingData>&) */

void __thiscall
ImVector<ImGuiKeyRoutingData>::swap(ImVector<ImGuiKeyRoutingData> *this,undefined4 *param_1)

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

// ===== ImVector<ImGuiKeyRoutingData>::reserve @ 000536ec =====
/* ImVector<ImGuiKeyRoutingData>::reserve(int) */

void __thiscall
ImVector<ImGuiKeyRoutingData>::reserve(ImVector<ImGuiKeyRoutingData> *this,int param_1)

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

// ===== ImVector<ImGuiKeyRoutingData>::_grow_capacity @ 0005378c =====
/* ImVector<ImGuiKeyRoutingData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiKeyRoutingData>::_grow_capacity(ImVector<ImGuiKeyRoutingData> *this,int param_1)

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

// ===== ImFloor @ 00053818 =====
/* ImFloor(ImVec2 const&) */

float ImFloor(float *param_1)

{
  float fVar1;
  float fVar2;
  ImVec2 local_18;
  
  fVar1 = ImFloor(*param_1);
  fVar2 = ImFloor(param_1[1]);
  ImVec2::ImVec2(fVar1,fVar2,&local_18);
  return local_18.field0_0x0;
}

// ===== LockWheelingWindow @ 00053868 =====
/* LockWheelingWindow(ImGuiWindow*, float) */

void LockWheelingWindow(float param_1,long param_2)

{
  float fVar1;
  float fVar2;
  ImVec2 local_30;
  long local_28;
  float local_1c;
  long local_18;
  
  local_28 = _GImGui;
  local_1c = param_1;
  local_18 = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(_GImGui + 0x4040) = 0;
  }
  else {
    fVar1 = *(float *)(_GImGui + 0x4040);
    fVar2 = ImAbs(param_1);
    fVar1 = ImMin<float>(fVar1 + fVar2 * 0.7,0.7);
    *(float *)(local_28 + 0x4040) = fVar1;
  }
  if (*(long *)(local_28 + 0x4028) != local_18) {
    if ((*(uint *)(local_28 + 0x600c) >> 6 & 1) != 0) {
      ImGui::DebugLog("[io] LockWheelingWindow() \"%s\"\n");
    }
    *(long *)(local_28 + 0x4028) = local_18;
    *(undefined8 *)
     (std::vector<ESPBox>::~vector + local_28 + 4) =
         *(undefined8 *)(local_28 + 0xe48);
    if (local_18 == 0) {
      *(undefined4 *)(local_28 + 0x4038) = 0xffffffff;
      ImVec2::ImVec2(0.0,0.0,&local_30);
      *(ImVec2 *)(local_28 + 0x404c) = local_30;
    }
  }
  return;
}

// ===== ImExponentialMovingAverage @ 000539d4 =====
/* ImExponentialMovingAverage(float, float, int) */

float ImExponentialMovingAverage(float param_1,float param_2,int param_3)

{
  return (param_1 - param_1 / (float)param_3) + param_2 / (float)param_3;
}

// ===== ImAbs @ 00053a28 =====
/* ImAbs(float) */

float ImAbs(float param_1)

{
  return ABS(param_1);
}

// ===== FindBestWheelingWindow @ 00053a40 =====
/* FindBestWheelingWindow(ImVec2 const&) */

long FindBestWheelingWindow(float *param_1)

{
  long lVar1;
  bool bVar2;
  float *pfVar3;
  float fVar4;
  long local_68;
  long local_60;
  long local_50;
  int local_44;
  long local_30;
  long local_28 [3];
  
  lVar1 = _GImGui;
  local_28[2] = *(long *)PTR____stack_chk_guard_000e8010;
  local_28[0] = 0;
  local_28[1] = 0;
  local_44 = 0;
  do {
    if (1 < local_44) {
      if ((local_28[0] == 0) && (local_28[1] == 0)) {
        local_30 = 0;
      }
      else if (((local_28[0] == local_28[1]) || (local_28[0] == 0)) || (local_28[1] == 0)) {
        if (local_28[1] == 0) {
          local_60 = local_28[0];
        }
        else {
          local_60 = local_28[1];
        }
        local_30 = local_60;
      }
      else {
        if (*(int *)(lVar1 + 0x4038) == -1) {
          *(undefined4 *)(lVar1 + 0x4038) = *(undefined4 *)(&DAT_00003f60 + lVar1);
        }
        if ((((*(int *)(lVar1 + 0x4038) == *(int *)(&DAT_00003f60 + lVar1)) && (*param_1 != 0.0)) &&
            (param_1[1] != 0.0)) || (*(float *)(lVar1 + 0x404c) == *(float *)(lVar1 + 0x4050))) {
          *(undefined8 *)(lVar1 + 0x4044) = *(undefined8 *)param_1;
          local_30 = 0;
        }
        else {
          if (*(float *)(lVar1 + 0x404c) <= *(float *)(lVar1 + 0x4050)) {
            local_68 = local_28[1];
          }
          else {
            local_68 = local_28[0];
          }
          local_30 = local_68;
        }
      }
      if (*(long *)PTR____stack_chk_guard_000e8010 - local_28[2] != 0) {
        ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28[2]);
      }
      return local_30;
    }
    fVar4 = (float)ImVec2::operator[]((ulong)param_1);
    if (fVar4 != 0.0) {
      local_50 = *(long *)(lVar1 + 0x4010);
      local_28[local_44] = local_50;
      while ((*(uint *)(local_50 + 0x14) >> 0x18 & 1) != 0) {
        pfVar3 = (float *)ImVec2::operator[](local_50 + 0x94);
        bVar2 = false;
        if ((*(uint *)(local_50 + 0x14) >> 4 & 1) != 0) {
          bVar2 = (*(uint *)(local_50 + 0x14) & 0x200) == 0;
        }
        if ((*pfVar3 != 0.0) && (!bVar2)) break;
        local_50 = *(long *)(local_50 + 0x378);
        local_28[local_44] = local_50;
      }
    }
    local_44 = local_44 + 1;
  } while( true );
}

// ===== ImFontAtlas::IsBuilt @ 00053d38 =====
/* ImFontAtlas::IsBuilt() const */

byte __thiscall ImFontAtlas::IsBuilt(ImFontAtlas *this)

{
  ImFontAtlas IVar1;
  
  IVar1 = (ImFontAtlas)0x0;
  if (0 < *(int *)(this + 0x58)) {
    IVar1 = this[0x28];
  }
  return (byte)IVar1 & 1;
}

// ===== CalcScrollEdgeSnap @ 00053d80 =====
/* CalcScrollEdgeSnap(float, float, float, float, float) */

float CalcScrollEdgeSnap(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float local_14;
  
  if (param_2 + param_4 < param_1) {
    local_14 = param_1;
    if (param_3 - param_4 <= param_1) {
      local_14 = ImLerp<float>(param_1,param_3,param_5);
    }
  }
  else {
    local_14 = ImLerp<float>(param_2,param_1,param_5);
  }
  return local_14;
}

// ===== ImGuiPopupData::ImGuiPopupData @ 00053e24 =====
/* ImGuiPopupData::ImGuiPopupData() */

void __thiscall ImGuiPopupData::ImGuiPopupData(ImGuiPopupData *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 0x24));
  ImVec2::ImVec2((ImVec2 *)(this + 0x2c));
  _memset(this,0,0x38);
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  return;
}

// ===== ImGui::NavProcessItemForTabbingRequest @ 00053e7c =====
/* ImGui::NavProcessItemForTabbingRequest(unsigned int, int, int) */

void ImGui::NavProcessItemForTabbingRequest
               (undefined1 param_1_00 [16],undefined4 param_2_00,undefined4 param_3_00,
               undefined4 param_4,int param_5,uint param_6,uint param_7)

{
  undefined8 *puVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  
  lVar4 = _GImGui;
  if ((((param_7 >> 9 & 1) != 0) ||
      (*(int *)(_GImGui + 0x4b40) == *(int *)(*(long *)(_GImGui + 0x4008) + 0x168))) &&
     (*(int *)(&DAT_00004b14 + _GImGui) == *(int *)(_GImGui + 0x4968))) {
    if ((param_7 >> 9 & 1) == 0) {
      bVar3 = false;
      if ((param_6 & 1) == 0) {
        bVar3 = (*(uint *)(_GImGui + 8) & 1) != 0 || (param_6 & 0x400) != 0;
      }
    }
    else {
      bVar3 = true;
    }
    puVar1 = (undefined8 *)(_GImGui + 0x4be0);
    if (*(int *)(_GImGui + 0x4bd8) == 1) {
      if ((bVar3) && (*(int *)(_GImGui + 0x4ca8) == 0)) {
        param_1_00 = NavApplyItemToResult
                               (param_1_00,param_2_00,param_3_00,param_4,
                                (undefined8 *)(_GImGui + 0x4ca0));
      }
      if (((bVar3) && (0 < *(int *)(lVar4 + 0x4bdc))) &&
         (iVar2 = *(int *)(lVar4 + 0x4bdc) + -1, *(int *)(lVar4 + 0x4bdc) = iVar2, iVar2 == 0)) {
        NavMoveRequestResolveWithLastItem(param_1_00,param_2_00,param_3_00,param_4,puVar1);
      }
      else if (*(int *)(&DAT_00004b10 + lVar4) == param_5) {
        *(undefined4 *)(lVar4 + 0x4bdc) = 1;
      }
    }
    else if (*(int *)(_GImGui + 0x4bd8) == -1) {
      if (*(int *)(&DAT_00004b10 + _GImGui) == param_5) {
        if (*(int *)(_GImGui + 0x4be8) != 0) {
          *(undefined1 *)(_GImGui + 0x4b99) = 0;
          NavUpdateAnyRequestFlag();
        }
      }
      else if (bVar3) {
        NavApplyItemToResult(param_1_00,param_2_00,param_3_00,param_4,puVar1);
      }
    }
    else if (*(int *)(_GImGui + 0x4bd8) == 0) {
      if ((bVar3) && (*(int *)(&DAT_00004b10 + _GImGui) == param_5)) {
        param_1_00 = NavMoveRequestResolveWithLastItem
                               (param_1_00,param_2_00,param_3_00,param_4,puVar1);
      }
      if ((bVar3) && (*(int *)(lVar4 + 0x4ca8) == 0)) {
        NavApplyItemToResult
                  (param_1_00,param_2_00,param_3_00,param_4,(undefined8 *)(lVar4 + 0x4ca0));
      }
    }
  }
  return;
}

// ===== ImGui::NavScoreItem @ 00054174 =====
/* ImGui::NavScoreItem(ImGuiNavItemData*) */

bool ImGui::NavScoreItem(long param_1)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float local_98;
  bool local_7d;
  float local_78;
  float local_74;
  float local_70;
  uint local_6c;
  float local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  long local_20;
  bool local_11;
  
  lVar2 = _GImGui;
  local_28 = _GImGui;
  local_30 = *(long *)(_GImGui + 0x4008);
  if (*(int *)(_GImGui + 0x4b40) == *(int *)(local_30 + 0x168)) {
    uStack_38 = *(undefined8 *)(_GImGui + 0x49bc);
    local_40 = *(undefined8 *)(_GImGui + 0x49b4);
    uVar10 = *(undefined8 *)(_GImGui + 0x4bbc);
    uVar9 = *(undefined8 *)(_GImGui + 0x4bb4);
    *(int *)(_GImGui + 0x4bd4) = *(int *)(_GImGui + 0x4bd4) + 1;
    local_20 = param_1;
    if (*(long *)(local_30 + 0x378) == *(long *)(&DAT_00004b08 + lVar2)) {
      if (((*(uint *)(local_30 + 0x14) | *(uint *)(*(long *)(&DAT_00004b08 + lVar2) + 0x14)) >> 0x17
          & 1) == 0) {
        ___assert_rtn("NavScoreItem","imgui.cpp",0x2b9a,
                      "(window->Flags | g.NavWindow->Flags) & ImGuiWindowFlags_NavFlattened");
      }
      uVar4 = ImRect::Overlaps((ImRect *)(local_30 + 0x248));
      if ((uVar4 & 1) == 0) {
        return false;
      }
      ImRect::ClipWithFull((ImRect *)&local_40);
    }
    local_50 = (float)uVar9;
    fStack_48 = (float)uVar10;
    local_54 = NavScoreItemDistInterval((float)local_40,(float)uStack_38,local_50,fStack_48);
    fVar5 = ImLerp<float>(local_40._4_4_,uStack_38._4_4_,0.2);
    fVar6 = ImLerp<float>(local_40._4_4_,uStack_38._4_4_,0.8);
    fStack_4c = (float)((ulong)uVar9 >> 0x20);
    fStack_44 = (float)((ulong)uVar10 >> 0x20);
    fVar7 = ImLerp<float>(fStack_4c,fStack_44,0.2);
    fVar8 = ImLerp<float>(fStack_4c,fStack_44,0.8);
    local_98 = NavScoreItemDistInterval(fVar5,fVar6,fVar7,fVar8);
    if ((local_98 != 0.0) && (local_54 != 0.0)) {
      fVar5 = 1.0;
      if (local_54 <= 0.0) {
        fVar5 = -1.0;
      }
      local_54 = local_54 / 1000.0 + fVar5;
    }
    fVar5 = ABS(local_54) + ABS(local_98);
    fVar6 = ((float)local_40 + (float)uStack_38) - (local_50 + fStack_48);
    fVar7 = (local_40._4_4_ + uStack_38._4_4_) - (fStack_4c + fStack_44);
    fVar8 = ABS(fVar6) + ABS(fVar7);
    local_70 = 0.0;
    local_74 = 0.0;
    local_78 = 0.0;
    if ((local_54 == 0.0) && (local_98 == 0.0)) {
      if ((fVar6 == 0.0) && (fVar7 == 0.0)) {
        bVar3 = *(uint *)(&DAT_00004b10 + local_28) <= *(uint *)(local_28 + 0x4998);
      }
      else {
        bVar3 = ImGetDirQuadrantFromDelta(fVar6,fVar7);
        local_78 = fVar8;
        local_74 = fVar7;
        local_70 = fVar6;
      }
    }
    else {
      local_70 = local_54;
      bVar3 = ImGetDirQuadrantFromDelta(local_54,local_98);
      local_78 = fVar5;
      local_74 = local_98;
    }
    local_6c = (uint)bVar3;
    uVar1 = *(uint *)(local_28 + 0x4ba8);
    local_7d = false;
    if (local_6c == uVar1) {
      if (fVar5 < *(float *)(local_20 + 0x30)) {
        *(float *)(local_20 + 0x30) = fVar5;
        *(float *)(local_20 + 0x34) = fVar8;
        return true;
      }
      if (fVar5 == *(float *)(local_20 + 0x30)) {
        if (*(float *)(local_20 + 0x34) <= fVar8) {
          if (fVar8 == *(float *)(local_20 + 0x34)) {
            if ((uVar1 != 2) && (uVar1 != 3)) {
              local_98 = local_54;
            }
            local_7d = local_98 < 0.0;
          }
        }
        else {
          *(float *)(local_20 + 0x34) = fVar8;
          local_7d = true;
        }
      }
    }
    if (((((*(float *)(local_20 + 0x30) == 3.4028235e+38) &&
          (local_78 < *(float *)(local_20 + 0x38))) && (*(int *)(local_28 + 0x4b40) == 1)) &&
        ((*(uint *)(*(long *)(&DAT_00004b08 + local_28) + 0x14) >> 0x1c & 1) == 0)) &&
       (((((uVar1 == 0 && (local_70 < 0.0)) || ((uVar1 == 1 && (0.0 < local_70)))) ||
         ((uVar1 == 2 && (local_74 < 0.0)))) || ((uVar1 == 3 && (0.0 < local_74)))))) {
      *(float *)(local_20 + 0x38) = local_78;
      local_7d = true;
    }
    local_11 = local_7d;
  }
  else {
    local_11 = false;
  }
  return local_11;
}

// ===== NavScoreItemDistInterval @ 00054724 =====
/* NavScoreItemDistInterval(float, float, float, float) */

float NavScoreItemDistInterval(float param_1,float param_2,float param_3,float param_4)

{
  float local_4;
  
  if (param_3 <= param_2) {
    if (param_1 <= param_4) {
      local_4 = 0.0;
    }
    else {
      local_4 = param_1 - param_4;
    }
  }
  else {
    local_4 = param_2 - param_3;
  }
  return local_4;
}

// ===== ImGetDirQuadrantFromDelta @ 000547a0 =====
/* ImGetDirQuadrantFromDelta(float, float) */

undefined1 ImGetDirQuadrantFromDelta(float param_1,float param_2)

{
  undefined1 uVar1;
  
  if (ABS(param_1) <= ABS(param_2)) {
    uVar1 = 3;
    if (param_2 <= 0.0) {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 0.0 < param_1;
  }
  return uVar1;
}

// ===== ImRect::Translate @ 00054808 =====
/* ImRect::Translate(ImVec2 const&) */

void __thiscall ImRect::Translate(ImRect *this,float *param_1)

{
  *(float *)this = *(float *)this + *param_1;
  *(float *)(this + 4) = *(float *)(this + 4) + param_1[1];
  *(float *)(this + 8) = *(float *)(this + 8) + *param_1;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) + param_1[1];
  return;
}

// ===== ImGui::NavSaveLastChildNavWindowIntoParent @ 00054870 =====
/* ImGui::NavSaveLastChildNavWindowIntoParent(ImGuiWindow*) */

void ImGui::NavSaveLastChildNavWindowIntoParent(long param_1)

{
  bool bVar1;
  undefined8 local_10;
  
  local_10 = param_1;
  while( true ) {
    bVar1 = false;
    if ((local_10 != 0) && (bVar1 = false, *(long *)(local_10 + 0x388) != local_10)) {
      bVar1 = (*(uint *)(local_10 + 0x14) & 0x14000000) == 0;
    }
    if (!bVar1) break;
    local_10 = *(long *)(local_10 + 0x378);
  }
  if ((local_10 != 0) && (local_10 != param_1)) {
    *(long *)(local_10 + 0x3a8) = param_1;
  }
  return;
}

// ===== ImGui::NavUpdateWindowing @ 00054928 =====
/* ImGui::NavUpdateWindowing() */

void ImGui::NavUpdateWindowing(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  uint local_154;
  uint local_118;
  uint local_110;
  long local_f8;
  long local_b8;
  float local_b0;
  float local_ac;
  long local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  ImVec2 local_78;
  uint local_70;
  int local_6c;
  ImVec2 local_68;
  long local_60;
  byte local_56;
  byte local_55;
  byte local_54;
  byte local_53;
  byte local_52;
  byte local_51;
  uint local_50;
  byte local_49;
  long local_48;
  byte local_39;
  long local_38;
  uint *local_30;
  long local_28;
  
  local_28 = _GImGui;
  local_30 = (uint *)(_GImGui + 8);
  local_38 = 0;
  local_39 = 0;
  local_48 = GetTopMostPopupModal();
  local_49 = local_48 == 0;
  if (!(bool)local_49) {
    *(undefined8 *)(local_28 + 0x4ce8) = 0;
  }
  if ((*(long *)(local_28 + 0x4cf0) != 0) && (*(long *)(local_28 + 0x4ce8) == 0)) {
    fVar9 = ImMax<float>(*(float *)(local_28 + 0x4d04) - (float)local_30[4] * 10.0,0.0);
    *(float *)(local_28 + 0x4d04) = fVar9;
    if ((*(float *)(local_28 + 0x4d1c) <= 0.0) && (*(float *)(local_28 + 0x4d04) <= 0.0)) {
      *(undefined8 *)(local_28 + 0x4cf0) = 0;
    }
  }
  local_50 = ImHashStr((byte *)"###NavUpdateWindowing",0,0);
  local_51 = false;
  if ((*local_30 >> 1 & 1) != 0) {
    local_51 = (local_30[1] & 1) != 0;
  }
  local_52 = (*local_30 & 1) != 0;
  local_53 = 0;
  if (((local_49 & 1) != 0) && (local_53 = 0, *(int *)(local_28 + 0x4ce0) != 0)) {
    local_53 = Shortcut(*(uint *)(local_28 + 0x4ce0),local_50,0x10001);
  }
  local_53 = local_53 & 1;
  local_54 = 0;
  if (((local_49 & 1) != 0) && (local_54 = 0, *(int *)(local_28 + 0x4ce4) != 0)) {
    local_54 = Shortcut(*(uint *)(local_28 + 0x4ce4),local_50,0x10001);
  }
  local_54 = local_54 & 1;
  bVar1 = 0;
  if ((((local_49 & 1) != 0) && (bVar1 = 0, (local_51 & 1) != 0)) &&
     (bVar1 = 0, *(long *)(local_28 + 0x4ce8) == 0)) {
    bVar1 = IsKeyPressed(0x279,0,0);
  }
  local_55 = bVar1 & 1;
  bVar2 = 0;
  if ((((local_49 & 1) != 0) && (bVar2 = 0, *(long *)(local_28 + 0x4ce8) == 0)) &&
     (bVar2 = 1, (local_53 & 1) == 0)) {
    bVar2 = local_54;
  }
  local_56 = bVar2 & 1;
  if (((bVar1 & 1) != 0) || ((bVar2 & 1) != 0)) {
    if (*(long *)(&DAT_00004b08 + local_28) == 0) {
      local_f8 = FindWindowNavFocusable(*(int *)(&DAT_00003fb8 + local_28) + -1,-0x7fffffff,-1);
    }
    else {
      local_f8 = *(long *)(&DAT_00004b08 + local_28);
    }
    local_60 = local_f8;
    if (local_f8 != 0) {
      uVar8 = *(undefined8 *)(local_f8 + 0x388);
      *(undefined8 *)(local_28 + 0x4cf0) = uVar8;
      *(undefined8 *)(local_28 + 0x4ce8) = uVar8;
      *(undefined4 *)(local_28 + 0x4d04) = 0;
      *(undefined4 *)(local_28 + 0x4d00) = 0;
      ImVec2::ImVec2(0.0,0.0,&local_68);
      *(ImVec2 *)(local_28 + 0x4d14) = local_68;
      *(ImVec2 *)(local_28 + 0x4d0c) = *(ImVec2 *)(local_28 + 0x4d14);
      *(bool *)(local_28 + 0x4d08) = (local_55 & 1) != 0;
      uVar5 = 2;
      if ((local_56 & 1) == 0) {
        uVar5 = 3;
      }
      *(undefined4 *)(local_28 + 0x4b3c) = uVar5;
      if (((local_53 & 1) != 0) || ((local_54 & 1) != 0)) {
        SetKeyOwnersForKeyChord
                  ((*(uint *)(local_28 + 0x4ce0) | *(uint *)(local_28 + 0x4ce4)) & 0xf800,local_50,0
                  );
      }
    }
  }
  fVar9 = (float)local_30[4];
  *(float *)(local_28 + 0x4d00) = *(float *)(local_28 + 0x4d00) + fVar9;
  if ((*(long *)(local_28 + 0x4ce8) != 0) && (*(int *)(local_28 + 0x4b3c) == 3)) {
    fVar10 = *(float *)(local_28 + 0x4d04);
    fVar9 = ImSaturate((*(float *)(local_28 + 0x4d00) - 0.2) / 0.05);
    fVar10 = ImMax<float>(fVar10,fVar9);
    *(float *)(local_28 + 0x4d04) = fVar10;
    bVar1 = IsKeyPressed(0x281,1);
    bVar2 = IsKeyPressed(0x282,1);
    local_6c = (uint)bVar1 - (uint)bVar2;
    if (local_6c != 0) {
      NavUpdateWindowingHighlightWindow(local_6c);
      *(undefined4 *)(local_28 + 0x4d04) = 0x3f800000;
    }
    bVar1 = IsKeyDown(0x279);
    if ((bVar1 & 1) == 0) {
      fVar9 = 1.0;
      *(byte *)(local_28 + 0x4d08) =
           (*(byte *)(local_28 + 0x4d08) & 1 & *(float *)(local_28 + 0x4d04) < 1.0) != 0;
      if (((*(byte *)(local_28 + 0x4d08) & 1) == 0) || (*(long *)(&DAT_00004b08 + local_28) == 0)) {
        if ((*(byte *)(local_28 + 0x4d08) & 1) == 0) {
          local_38 = *(long *)(local_28 + 0x4ce8);
        }
      }
      else {
        local_39 = 1;
      }
      *(undefined8 *)(local_28 + 0x4ce8) = 0;
    }
  }
  if ((*(long *)(local_28 + 0x4ce8) != 0) && (*(int *)(local_28 + 0x4b3c) == 2)) {
    if (*(int *)(local_28 + 0x4ce0) == 0) {
      local_110 = 0xf800;
    }
    else {
      local_110 = *(uint *)(local_28 + 0x4ce0);
    }
    if (*(int *)(local_28 + 0x4ce4) == 0) {
      local_118 = 0xf800;
    }
    else {
      local_118 = *(uint *)(local_28 + 0x4ce4);
    }
    local_70 = local_110 & local_118 & 0xf800;
    if (local_70 == 0) {
      ___assert_rtn("NavUpdateWindowing","imgui.cpp",0x30a1,"shared_mods != 0");
    }
    fVar10 = *(float *)(local_28 + 0x4d04);
    fVar9 = ImSaturate((*(float *)(local_28 + 0x4d00) - 0.2) / 0.05);
    fVar10 = ImMax<float>(fVar10,fVar9);
    *(float *)(local_28 + 0x4d04) = fVar10;
    if (((local_53 & 1) == 0) && ((local_54 & 1) == 0)) {
      if ((local_30[0x398] & local_70) != local_70) {
        local_38 = *(long *)(local_28 + 0x4ce8);
      }
    }
    else {
      iVar6 = 1;
      if ((local_53 & 1) != 0) {
        iVar6 = -1;
      }
      NavUpdateWindowingHighlightWindow(iVar6);
    }
  }
  if (((local_52 & 1) != 0) && (bVar1 = IsKeyPressed(0x4000,-1,0), (bVar1 & 1) != 0)) {
    *(undefined1 *)(local_28 + 0x4d08) = 1;
    *(undefined4 *)(local_28 + 0x4b3c) = 2;
  }
  if (((*(byte *)(local_28 + 0x4d08) & 1) != 0) && (*(int *)(local_28 + 0x4b3c) == 2)) {
    if (((0 < (int)local_30[0xe36]) ||
        ((((local_30[0x397] & 1) != 0 || ((*(byte *)((long)local_30 + 0xe5d) & 1) != 0)) ||
         ((*(byte *)((long)local_30 + 0xe5f) & 1) != 0)))) ||
       (bVar3 = TestKeyOwner(0x4000,-1), !bVar3)) {
      *(undefined1 *)(local_28 + 0x4d08) = 0;
    }
    bVar1 = IsKeyReleased(0x4000);
    if ((((bVar1 & 1) != 0) && ((*(byte *)(local_28 + 0x4d08) & 1) != 0)) &&
       ((*(int *)(local_28 + 0x406c) == 0 || ((*(byte *)(local_28 + 0x4079) & 1) != 0)))) {
      bVar3 = IsMousePosValid((undefined8 *)(local_30 + 0x390));
      bVar4 = IsMousePosValid((undefined8 *)(local_30 + 0xe02));
      if (bVar3 == bVar4) {
        local_39 = 1;
      }
    }
    bVar1 = IsKeyDown(0x4000);
    if ((bVar1 & 1) == 0) {
      *(undefined1 *)(local_28 + 0x4d08) = 0;
    }
  }
  if ((*(long *)(local_28 + 0x4ce8) != 0) &&
     ((*(uint *)(*(long *)(local_28 + 0x4ce8) + 0x14) >> 2 & 1) == 0)) {
    ImVec2::ImVec2(&local_78);
    if ((*(int *)(local_28 + 0x4b3c) == 2) && ((*(byte *)((long)local_30 + 0xe5d) & 1) == 0)) {
      local_80 = GetKeyMagnitude2d(0x201,0x202,0x203,0x204);
      local_78.field1_0x4 = fVar9;
      local_78.field0_0x0 = local_80;
      fStack_7c = fVar9;
    }
    if (*(int *)(local_28 + 0x4b3c) == 3) {
      local_88 = GetKeyMagnitude2d(0x287,0x288,0x289,0x28a);
      local_78.field1_0x4 = fVar9;
      local_78.field0_0x0 = local_88;
      fStack_84 = fVar9;
    }
    if ((local_78.field0_0x0 != 0.0) || (local_78.field1_0x4 != 0.0)) {
      local_8c = 0x44480000;
      fVar10 = (float)local_30[4];
      fVar9 = ImMin<float>((float)local_30[0x12],(float)local_30[0x13]);
      local_90 = fVar10 * 800.0 * fVar9;
      local_98 = operator*(local_90,&local_78.field0_0x0);
      local_94 = fVar9;
      operator+=((float *)(local_28 + 0x4d0c),&local_98);
      *(undefined1 *)(local_28 + 0x4b53) = 1;
      local_a0 = ImTrunc((float *)(local_28 + 0x4d0c));
      local_9c = fVar9;
      if ((local_a0 != 0.0) || (fVar9 != 0.0)) {
        lVar7 = *(long *)(*(long *)(local_28 + 0x4ce8) + 0x388);
        local_a8 = lVar7;
        local_b0 = operator+((float *)(lVar7 + 0x28),&local_a0);
        local_ac = fVar9;
        SetWindowPos(lVar7,&local_b0,1);
        operator-=((float *)(local_28 + 0x4d0c),&local_a0);
      }
    }
  }
  if ((local_38 != 0) &&
     ((*(long *)(&DAT_00004b08 + local_28) == 0 ||
      (local_38 != *(long *)(*(long *)(&DAT_00004b08 + local_28) + 0x388))))) {
    ClearActiveID();
    NavRestoreHighlightAfterMove();
    ClosePopupsOverWindow(local_38,0);
    FocusWindow(local_38,1);
    local_38 = *(long *)(&DAT_00004b08 + local_28);
    if (*(int *)(local_38 + 0x3b0) == 0) {
      NavInitWindow(local_38,0);
    }
    if (*(short *)(local_38 + 0x16e) == 2) {
      *(undefined4 *)(local_28 + 0x4b40) = 1;
    }
  }
  if (local_38 != 0) {
    *(undefined8 *)(local_28 + 0x4ce8) = 0;
  }
  if (((local_39 & 1) != 0) && (*(long *)(&DAT_00004b08 + local_28) != 0)) {
    ClearActiveID();
    local_b8 = *(long *)(&DAT_00004b08 + local_28);
    while( true ) {
      bVar3 = false;
      if (((*(long *)(local_b8 + 0x378) != 0) &&
          (bVar3 = false, ((uint)(int)*(short *)(local_b8 + 0x16c) >> 1 & 1) == 0)) &&
         (bVar3 = false, (*(uint *)(local_b8 + 0x14) >> 0x18 & 1) != 0)) {
        bVar3 = (*(uint *)(local_b8 + 0x14) & 0x14000000) == 0;
      }
      if (!bVar3) break;
      local_b8 = *(long *)(local_b8 + 0x378);
    }
    if (local_b8 != *(long *)(&DAT_00004b08 + local_28)) {
      uVar8 = *(undefined8 *)(&DAT_00004b08 + local_28);
      FocusWindow(local_b8,0);
      *(undefined8 *)(local_b8 + 0x3a8) = uVar8;
    }
    if (((uint)(int)*(short *)(*(long *)(&DAT_00004b08 + local_28) + 0x16c) >> 1 & 1) == 0) {
      local_154 = 0;
    }
    else {
      local_154 = *(uint *)(local_28 + 0x4b40) ^ 1;
    }
    if (local_154 != *(uint *)(local_28 + 0x4b40)) {
      if (local_154 == 1) {
        *(undefined4 *)(*(long *)(&DAT_00004b08 + local_28) + 0x3b4) = 0;
      }
      NavRestoreLayer(local_154);
      NavRestoreHighlightAfterMove();
    }
  }
  return;
}

// ===== ImGui::NavUpdateCancelRequest @ 00055858 =====
/* ImGui::NavUpdateCancelRequest() */

void ImGui::NavUpdateCancelRequest
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  ImGuiWindow *local_30;
  long local_28;
  undefined1 local_1a;
  byte local_19;
  long local_18;
  
  local_18 = _GImGui;
  local_19 = false;
  if ((*(uint *)(_GImGui + 8) >> 1 & 1) != 0) {
    local_19 = (*(uint *)(_GImGui + 0xc) & 1) != 0;
  }
  local_1a = (*(uint *)(_GImGui + 8) & 1) != 0;
  if ((((bool)local_1a) && (bVar2 = IsKeyPressed(0x20e,-1,0), (bVar2 & 1) != 0)) ||
     (((local_19 & 1) != 0 && (bVar2 = IsKeyPressed(0x27a,-1,0), (bVar2 & 1) != 0)))) {
    if ((*(uint *)(local_18 + 0x600c) >> 3 & 1) != 0) {
      DebugLog("[nav] NavUpdateCancelRequest()\n");
    }
    if (*(int *)(local_18 + 0x406c) == 0) {
      if (*(int *)(local_18 + 0x4b40) == 0) {
        if ((((*(long *)(&DAT_00004b08 + local_18) == 0) ||
             (*(long *)(&DAT_00004b08 + local_18) ==
              *(long *)(*(long *)(&DAT_00004b08 + local_18) + 0x388))) ||
            ((*(uint *)(*(long *)(&DAT_00004b08 + local_18) + 0x14) >> 0x1a & 1) != 0)) ||
           (*(long *)(*(long *)(&DAT_00004b08 + local_18) + 0x378) == 0)) {
          if (((*(int *)(local_18 + 0x4ac0) < 1) ||
              (lVar3 = ImVector<ImGuiPopupData>::back(), *(long *)(lVar3 + 8) == 0)) ||
             (lVar3 = ImVector<ImGuiPopupData>::back(),
             (*(uint *)(*(long *)(lVar3 + 8) + 0x14) >> 0x1b & 1) != 0)) {
            if ((*(long *)(&DAT_00004b08 + local_18) != 0) &&
               (((*(uint *)(*(long *)(&DAT_00004b08 + local_18) + 0x14) >> 0x1a & 1) != 0 ||
                ((*(uint *)(*(long *)(&DAT_00004b08 + local_18) + 0x14) >> 0x18 & 1) == 0)))) {
              *(undefined4 *)(*(long *)(&DAT_00004b08 + local_18) + 0x3b0) = 0;
            }
            *(undefined4 *)(&DAT_00004b10 + local_18) = 0;
          }
          else {
            ClosePopupToLevel(*(int *)(local_18 + 0x4ac0) + -1,1);
          }
        }
        else {
          local_28 = *(long *)(&DAT_00004b08 + local_18);
          local_30 = *(ImGuiWindow **)(*(long *)(&DAT_00004b08 + local_18) + 0x378);
          if (*(int *)(local_28 + 0x88) == 0) {
            ___assert_rtn("NavUpdateCancelRequest","imgui.cpp",0x2f80,"child_window->ChildId != 0");
          }
          local_40 = ImGuiWindow::Rect();
          local_3c = param_2;
          local_38 = param_3;
          local_34 = param_4;
          FocusWindow((long)local_30,0);
          uVar1 = *(undefined4 *)(local_28 + 0x88);
          local_50 = ImGui::WindowRectAbsToRel(local_30,(ImRect *)&local_40);
          local_4c = param_2;
          local_48 = param_3;
          local_44 = param_4;
          SetNavID(uVar1,0,0,(undefined8 *)&local_50);
          NavRestoreHighlightAfterMove();
        }
      }
      else {
        NavRestoreLayer(0);
        NavRestoreHighlightAfterMove();
      }
    }
    else {
      ClearActiveID();
    }
  }
  return;
}

// ===== ImGui::NavUpdateCreateMoveRequest @ 00055b80 =====
/* ImGui::NavUpdateCreateMoveRequest() */

void ImGui::NavUpdateCreateMoveRequest
               (undefined1 param_1 [16],float param_2,float param_3,float param_4)

{
  ImGuiWindow *pIVar1;
  undefined8 uVar2;
  long lVar3;
  ImGuiWindow *pIVar4;
  bool bVar5;
  byte bVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  ImVec2 IStack_98;
  float local_90;
  float local_8c;
  ImVec2 IStack_88;
  float local_80;
  undefined4 local_7c;
  ImRect aIStack_78 [16];
  ImVec2 local_68;
  float local_60;
  float local_5c;
  byte local_56;
  byte local_55;
  float local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  byte local_3a;
  byte local_39;
  ImGuiWindow *local_38;
  uint *local_30;
  long local_28;
  
  lVar3 = _GImGui;
  local_28 = _GImGui;
  local_30 = (uint *)(_GImGui + 8);
  local_38 = *(ImGuiWindow **)(&DAT_00004b08 + _GImGui);
  local_39 = false;
  if ((*local_30 >> 1 & 1) != 0) {
    local_39 = (*(uint *)(_GImGui + 0xc) & 1) != 0;
  }
  local_3a = (*local_30 & 1) != 0;
  if (((*(byte *)(_GImGui + 0x4b9a) & 1) == 0) || (local_38 == (ImGuiWindow *)0x0)) {
    *(undefined4 *)(_GImGui + 0x4ba8) = 0xffffffff;
    *(undefined4 *)(lVar3 + 0x4b9c) = 0;
    *(undefined4 *)(lVar3 + 0x4ba0) = 0;
    if ((local_38 != (ImGuiWindow *)0x0) &&
       ((*(long *)(lVar3 + 0x4ce8) == 0 && ((*(uint *)(local_38 + 0x14) >> 0x10 & 1) == 0)))) {
      local_40 = 5;
      uVar7 = ImGui::IsActiveIdUsingNavDir(0);
      if (((uVar7 & 1) == 0) &&
         ((((local_39 & 1) != 0 && (bVar6 = IsKeyPressed(0x27d,-1,5), (bVar6 & 1) != 0)) ||
          (((local_3a & 1) != 0 && (bVar6 = IsKeyPressed(0x201,-1,5), (bVar6 & 1) != 0)))))) {
        *(undefined4 *)(local_28 + 0x4ba8) = 0;
      }
      uVar7 = ImGui::IsActiveIdUsingNavDir(1);
      if (((uVar7 & 1) == 0) &&
         ((((local_39 & 1) != 0 && (bVar6 = IsKeyPressed(0x27e,-1,5), (bVar6 & 1) != 0)) ||
          (((local_3a & 1) != 0 && (bVar6 = IsKeyPressed(0x202,-1,5), (bVar6 & 1) != 0)))))) {
        *(undefined4 *)(local_28 + 0x4ba8) = 1;
      }
      uVar7 = ImGui::IsActiveIdUsingNavDir(2);
      if (((uVar7 & 1) == 0) &&
         ((((local_39 & 1) != 0 && (bVar6 = IsKeyPressed(0x27f,-1,5), (bVar6 & 1) != 0)) ||
          (((local_3a & 1) != 0 && (bVar6 = IsKeyPressed(0x203,-1,5), (bVar6 & 1) != 0)))))) {
        *(undefined4 *)(local_28 + 0x4ba8) = 2;
      }
      uVar7 = ImGui::IsActiveIdUsingNavDir(3);
      if (((uVar7 & 1) == 0) &&
         ((((local_39 & 1) != 0 && (bVar6 = IsKeyPressed(0x280,-1,5), (bVar6 & 1) != 0)) ||
          (((local_3a & 1) != 0 && (bVar6 = IsKeyPressed(0x204,-1,5), (bVar6 & 1) != 0)))))) {
        *(undefined4 *)(local_28 + 0x4ba8) = 3;
      }
    }
    *(undefined4 *)(local_28 + 0x4bb0) = *(undefined4 *)(local_28 + 0x4ba8);
    param_2 = 3.4028235e+38;
    param_4 = -3.4028235e+38;
    param_3 = -3.4028235e+38;
    ImRect::ImRect(3.4028235e+38,3.4028235e+38,-3.4028235e+38,-3.4028235e+38,(ImRect *)&local_50);
    *(undefined8 *)(local_28 + 0x4bcc) = uStack_48;
    *(undefined8 *)(local_28 + 0x4bc4) = local_50;
  }
  else {
    bVar5 = false;
    if (*(int *)(_GImGui + 0x4ba8) != -1) {
      bVar5 = *(int *)(_GImGui + 0x4bb0) != -1;
    }
    if (!bVar5) {
      ___assert_rtn("NavUpdateCreateMoveRequest","imgui.cpp",0x2e77,
                    "g.NavMoveDir != ImGuiDir_None && g.NavMoveClipDir != ImGuiDir_None");
    }
    if ((*(uint *)(_GImGui + 0x4b9c) >> 7 & 1) == 0) {
      ___assert_rtn("NavUpdateCreateMoveRequest","imgui.cpp",0x2e78,
                    "g.NavMoveFlags & ImGuiNavMoveFlags_Forwarded");
    }
    if ((*(uint *)(_GImGui + 0x600c) >> 3 & 1) != 0) {
      DebugLog("[nav] NavMoveRequestForward %d\n",param_1._0_4_);
    }
  }
  local_54 = 0.0;
  if (((local_38 != (ImGuiWindow *)0x0) && (*(int *)(local_28 + 0x4ba8) == -1)) &&
     ((local_3a & 1) != 0)) {
    local_54 = NavUpdatePageUpPageDown();
  }
  if (local_54 != 0.0) {
    uVar2 = *(undefined8 *)(local_38 + 0x208);
    *(undefined8 *)(local_28 + 0x4bcc) = *(undefined8 *)(local_38 + 0x210);
    *(undefined8 *)(local_28 + 0x4bc4) = uVar2;
    ImRect::TranslateY(local_54);
  }
  *(undefined1 *)(local_28 + 0x4b9a) = 0;
  if (*(int *)(local_28 + 0x4ba8) != -1) {
    NavMoveRequestSubmit
              (*(undefined4 *)(local_28 + 0x4ba8),*(undefined4 *)(local_28 + 0x4bb0),
               *(uint *)(local_28 + 0x4b9c),*(undefined4 *)(local_28 + 0x4ba0));
  }
  if (((*(byte *)(local_28 + 0x4b98) & 1) != 0) && (*(int *)(&DAT_00004b10 + local_28) == 0)) {
    if ((*(uint *)(local_28 + 0x600c) >> 3 & 1) != 0) {
      DebugLog("[nav] NavInitRequest: from move, window \"%s\", layer=%d\n");
    }
    *(undefined1 *)(local_28 + 0x4b56) = 1;
    *(undefined1 *)(local_28 + 0x4b55) = 1;
    *(undefined4 *)(local_28 + 0x4b60) = 0;
    *(undefined1 *)(local_28 + 0x4b52) = 0;
  }
  pIVar4 = local_38;
  if ((((*(byte *)(local_28 + 0x4b98) & 1) != 0) && (*(int *)(local_28 + 0x4b3c) == 3)) &&
     ((*(int *)(local_28 + 0x4b40) == 0 && (local_38 != (ImGuiWindow *)0x0)))) {
    local_55 = (*(uint *)(local_28 + 0x4b9c) & 5) == 0;
    local_56 = (*(uint *)(local_28 + 0x4b9c) & 10) == 0;
    pIVar1 = local_38 + 0x208;
    uVar10 = 0x3f800000;
    ImVec2::ImVec2(1.0,1.0,&IStack_88);
    param_3 = operator-((float *)pIVar1,&IStack_88.field0_0x0);
    param_2 = 1.0;
    pIVar1 = local_38 + 0x210;
    local_80 = param_3;
    local_7c = uVar10;
    ImVec2::ImVec2(1.0,1.0,&IStack_98);
    local_90 = operator+((float *)pIVar1,&IStack_98.field0_0x0);
    local_8c = param_2;
    ImRect::ImRect(aIStack_78,(undefined8 *)&local_80,(undefined8 *)&local_90);
    local_68.field0_0x0 = (float)ImGui::WindowRectAbsToRel(pIVar4,aIStack_78);
    local_68.field1_0x4 = param_2;
    local_60 = param_3;
    local_5c = param_4;
    local_a8 = (float)CalcNextScrollFromScrollTargetAndClamp((long)local_38);
    local_a4 = param_2;
    local_a0 = operator-(&local_a8,(float *)(local_38 + 0x8c));
    local_9c = param_2;
    ImRect::Translate(&local_68);
    if ((((local_55 & 1) != 0) || ((local_56 & 1) != 0)) &&
       (uVar7 = ImRect::Contains((ImRect *)&local_68), (uVar7 & 1) == 0)) {
      if ((*(uint *)(local_28 + 0x600c) >> 3 & 1) != 0) {
        DebugLog("[nav] NavMoveRequest: clamp NavRectRel for gamepad move\n");
      }
      fVar8 = (float)ImRect::GetWidth();
      fVar9 = (float)ImGuiWindow::CalcFontSize();
      local_ac = ImMin<float>(fVar8,fVar9 * 0.5);
      fVar8 = (float)ImRect::GetHeight();
      fVar9 = (float)ImGuiWindow::CalcFontSize();
      param_3 = 0.5;
      param_2 = fVar9 * 0.5;
      local_b0 = ImMin<float>(fVar8,param_2);
      if ((local_55 & 1) == 0) {
        local_150 = -3.4028235e+38;
      }
      else {
        local_150 = local_68.field0_0x0 + local_ac;
        param_2 = local_ac;
      }
      local_68.field0_0x0 = local_150;
      if ((local_55 & 1) == 0) {
        local_154 = 3.4028235e+38;
      }
      else {
        local_154 = local_60 - local_ac;
        param_2 = local_ac;
      }
      local_60 = local_154;
      if ((local_56 & 1) == 0) {
        local_158 = -3.4028235e+38;
      }
      else {
        local_158 = local_68.field1_0x4 + local_b0;
        param_2 = local_b0;
      }
      local_68.field1_0x4 = local_158;
      if ((local_56 & 1) == 0) {
        local_15c = 3.4028235e+38;
      }
      else {
        local_15c = local_5c - local_b0;
        param_2 = local_b0;
      }
      local_5c = local_15c;
      ImRect::ClipWithFull
                ((ImRect *)(local_38 + (ulong)*(uint *)(local_28 + 0x4b40) * 0x10 + 0x3b8));
      *(undefined4 *)(&DAT_00004b10 + local_28) = 0;
    }
  }
  ImRect::ImRect((ImRect *)&local_c0);
  if (local_38 != (ImGuiWindow *)0x0) {
    uVar7 = ImRect::IsInverted();
    if ((uVar7 & 1) == 0) {
      uStack_c8 = *(undefined8 *)(local_38 + (ulong)*(uint *)(local_28 + 0x4b40) * 0x10 + 0x3b8 + 8)
      ;
      local_d0 = *(undefined8 *)(local_38 + (ulong)*(uint *)(local_28 + 0x4b40) * 0x10 + 0x3b8);
    }
    else {
      param_4 = 0.0;
      param_2 = 0.0;
      param_3 = 0.0;
      ImRect::ImRect(0.0,0.0,0.0,0.0,(ImRect *)&local_d0);
    }
    uVar10 = ImGui::WindowRectRelToAbs(local_38,(ImRect *)&local_d0);
    uStack_b8 = CONCAT44(param_4,param_3);
    local_c0 = CONCAT44(param_2,uVar10);
    ImRect::TranslateY(local_54);
    if ((*(byte *)(local_28 + 0x4b98) & 1) != 0) {
      NavBiasScoringRect((float *)&local_c0,
                         (float *)(*(long *)(local_38 + 0x3a0) + 0x3d8 +
                                  (ulong)*(uint *)(local_28 + 0x4b40) * 8),
                         *(int *)(local_28 + 0x4ba8),*(uint *)(local_28 + 0x4b9c));
    }
    uVar7 = ImRect::IsInverted();
    if ((uVar7 & 1) != 0) {
      ___assert_rtn("NavUpdateCreateMoveRequest","imgui.cpp",0x2ed7,"!scoring_rect.IsInverted()");
    }
  }
  *(undefined8 *)(local_28 + 0x4bbc) = uStack_b8;
  *(undefined8 *)(local_28 + 0x4bb4) = local_c0;
  ImRect::Add((ImRect *)(local_28 + 0x4bc4));
  return;
}

// ===== ImGui::NavUpdateCreateTabbingRequest @ 000565fc =====
/* ImGui::NavUpdateCreateTabbingRequest() */

void ImGui::NavUpdateCreateTabbingRequest(void)

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  long lVar7;
  uint local_40;
  uint local_38;
  
  lVar3 = _GImGui;
  lVar7 = *(long *)(&DAT_00004b08 + _GImGui);
  if (*(int *)(_GImGui + 0x4ba8) == -1) {
    if (((lVar7 != 0) && (*(long *)(_GImGui + 0x4ce8) == 0)) &&
       ((*(uint *)(lVar7 + 0x14) >> 0x10 & 1) == 0)) {
      bVar5 = IsKeyPressed(0x200,-1,1);
      bVar2 = 0;
      if (((bVar5 & 1) != 0) && (bVar2 = 0, (*(byte *)(lVar3 + 0xe64) & 1) == 0)) {
        bVar2 = *(byte *)(lVar3 + 0xe66) ^ 1;
      }
      if ((bVar2 & 1) != 0) {
        if ((*(uint *)(lVar3 + 8) & 1) == 0) {
          if ((*(byte *)(lVar3 + 0xe65) & 1) == 0) {
            local_40 = (uint)(*(int *)(lVar3 + 0x406c) != 0);
          }
          else {
            local_40 = 0xffffffff;
          }
          *(uint *)(lVar3 + 0x4bd8) = local_40;
        }
        else {
          if ((*(byte *)(lVar3 + 0xe65) & 1) == 0) {
            bVar4 = false;
            if ((*(byte *)(lVar3 + 0x4b52) & 1) == 1) {
              bVar4 = *(int *)(lVar3 + 0x406c) == 0;
            }
            local_38 = (uint)!bVar4;
          }
          else {
            local_38 = 0xffffffff;
          }
          *(uint *)(lVar3 + 0x4bd8) = local_38;
        }
        uVar1 = 0x21;
        if ((*(byte *)(lVar7 + 0xc4) & 1) == 0) {
          uVar1 = 3;
        }
        uVar6 = 2;
        if (-1 < *(int *)(lVar3 + 0x4bd8)) {
          uVar6 = 3;
        }
        NavMoveRequestSubmit(0xffffffff,uVar6,0x1400,uVar1);
        *(undefined4 *)(lVar3 + 0x4bdc) = 0xffffffff;
      }
    }
    return;
  }
  ___assert_rtn("NavUpdateCreateTabbingRequest","imgui.cpp",0x2ee3,"g.NavMoveDir == ImGuiDir_None");
}

// ===== FindWindowNavFocusable @ 0005686c =====
/* FindWindowNavFocusable(int, int, int) */

undefined8 FindWindowNavFocusable(int param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  undefined8 *puVar5;
  int local_34;
  
  lVar2 = _GImGui;
  local_34 = param_1;
  while( true ) {
    bVar3 = false;
    if ((-1 < local_34) && (bVar3 = false, local_34 < *(int *)(&DAT_00003fb8 + lVar2))) {
      bVar3 = local_34 != param_2;
    }
    if (!bVar3) break;
    iVar1 = (int)lVar2;
    plVar4 = (long *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fb8);
    bVar3 = ImGui::IsWindowNavFocusable(*plVar4);
    if (bVar3) {
      puVar5 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fb8);
      return *puVar5;
    }
    local_34 = local_34 + param_3;
  }
  return 0;
}

// ===== NavUpdateWindowingHighlightWindow @ 00056968 =====
/* NavUpdateWindowingHighlightWindow(int) */

void NavUpdateWindowingHighlightWindow(int param_1)

{
  int local_3c;
  ImVec2 local_38;
  long local_30;
  int local_24;
  long local_20;
  int local_14;
  
  local_20 = _GImGui;
  local_14 = param_1;
  if (*(long *)(_GImGui + 0x4ce8) != 0) {
    if ((*(uint *)(*(long *)(_GImGui + 0x4ce8) + 0x14) >> 0x1b & 1) == 0) {
      local_24 = ImGui::FindWindowFocusIndex(*(long *)(_GImGui + 0x4ce8));
      local_30 = FindWindowNavFocusable(local_24 + local_14,-0x7fffffff,local_14);
      if (local_30 == 0) {
        if (local_14 < 0) {
          local_3c = *(int *)(&DAT_00003fb8 + local_20) + -1;
        }
        else {
          local_3c = 0;
        }
        local_30 = FindWindowNavFocusable(local_3c,local_24,local_14);
      }
      if (local_30 != 0) {
        *(long *)(local_20 + 0x4cf0) = local_30;
        *(long *)(local_20 + 0x4ce8) = local_30;
        ImVec2::ImVec2(0.0,0.0,&local_38);
        *(ImVec2 *)(local_20 + 0x4d14) = local_38;
        *(ImVec2 *)(local_20 + 0x4d0c) = *(ImVec2 *)(local_20 + 0x4d14);
      }
      *(undefined1 *)(local_20 + 0x4d08) = 0;
    }
    return;
  }
  ___assert_rtn("NavUpdateWindowingHighlightWindow","imgui.cpp",0x3042,"g.NavWindowingTarget");
}

// ===== ImGui::NavRestoreLayer @ 00056ac4 =====
/* ImGui::NavRestoreLayer(ImGuiNavLayer) */

void ImGui::NavRestoreLayer(uint param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = _GImGui;
  if (param_1 == 0) {
    lVar3 = *(long *)(&DAT_00004b08 + _GImGui);
    lVar2 = NavRestoreLastChildNavWindow(*(long *)(&DAT_00004b08 + _GImGui));
    *(long *)(&DAT_00004b08 + lVar1) = lVar2;
    *(undefined8 *)(lVar1 + 0x4b48) = 0xffffffffffffffff;
    if ((lVar3 != 0) && ((*(uint *)(lVar1 + 0x600c) >> 1 & 1) != 0)) {
      DebugLog("[focus] NavRestoreLayer: from \"%s\" to SetNavWindow(\"%s\")\n");
    }
  }
  lVar2 = *(long *)(&DAT_00004b08 + lVar1);
  if (*(int *)(lVar2 + 0x3b0 + (ulong)param_1 * 4) == 0) {
    *(uint *)(lVar1 + 0x4b40) = param_1;
    NavInitWindow(lVar2,1);
  }
  else {
    SetNavID(*(undefined4 *)(lVar2 + 0x3b0 + (ulong)param_1 * 4),param_1,0,
             (undefined8 *)(lVar2 + 0x3b8 + (ulong)param_1 * 0x10));
  }
  return;
}

// ===== ImGui::IsActiveIdUsingNavDir @ 00056bfc =====
/* ImGui::IsActiveIdUsingNavDir(int) */

bool ImGui::IsActiveIdUsingNavDir(uint param_1)

{
  return (*(uint *)(_GImGui + 0x4958) & 1 << (ulong)(param_1 & 0x1f)) != 0;
}

// ===== ImGui::NavUpdatePageUpPageDown @ 00056c38 =====
/* ImGui::NavUpdatePageUpPageDown() */

float ImGui::NavUpdatePageUpPageDown(void)

{
  undefined4 *puVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float local_40;
  float local_14;
  
  lVar2 = _GImGui;
  lVar8 = *(long *)(&DAT_00004b08 + _GImGui);
  if (((*(uint *)(lVar8 + 0x14) >> 0x10 & 1) == 0) && (*(long *)(_GImGui + 0x4ce8) == 0)) {
    bVar3 = IsKeyDown(0x205,-1);
    bVar4 = IsKeyDown(0x206,-1);
    bVar5 = IsKeyPressed(0x207,-1,1);
    bVar6 = IsKeyPressed(0x208,-1,1);
    if (((bVar3 & 1) == (bVar4 & 1)) && ((bVar5 & 1) == (bVar6 & 1))) {
      local_14 = 0.0;
    }
    else {
      if (*(int *)(lVar2 + 0x4b40) != 0) {
        NavRestoreLayer(0);
      }
      if ((*(short *)(lVar8 + 0x16c) == 0) && ((*(byte *)(lVar8 + 0x172) & 1) != 0)) {
        bVar3 = IsKeyPressed(0x205,-1,1);
        if ((bVar3 & 1) == 0) {
          bVar3 = IsKeyPressed(0x206,-1,1);
          if ((bVar3 & 1) == 0) {
            if ((bVar5 & 1) == 0) {
              if ((bVar6 & 1) != 0) {
                SetScrollY(*(undefined4 *)(lVar8 + 0x98),lVar8);
              }
            }
            else {
              SetScrollY(0,lVar8);
            }
          }
          else {
            fVar9 = *(float *)(lVar8 + 0x90);
            fVar10 = (float)ImRect::GetHeight();
            SetScrollY(fVar9 + fVar10,lVar8);
          }
        }
        else {
          fVar9 = *(float *)(lVar8 + 0x90);
          fVar10 = (float)ImRect::GetHeight();
          SetScrollY(fVar9 - fVar10,lVar8);
        }
        local_14 = 0.0;
      }
      else {
        puVar1 = (undefined4 *)(lVar8 + 0x3b8 + (ulong)*(uint *)(lVar2 + 0x4b40) * 0x10);
        fVar9 = (float)ImRect::GetHeight();
        fVar10 = (float)ImGuiWindow::CalcFontSize();
        fVar11 = (float)ImRect::GetHeight();
        fVar9 = ImMax<float>(0.0,(fVar9 - fVar10 * 1.0) + fVar11);
        local_40 = 0.0;
        bVar3 = IsKeyPressed(0x205,1);
        if ((bVar3 & 1) == 0) {
          bVar3 = IsKeyPressed(0x206,1);
          if ((bVar3 & 1) == 0) {
            if ((bVar5 & 1) == 0) {
              if ((bVar6 & 1) != 0) {
                uVar12 = *(undefined4 *)(lVar8 + 0x44);
                puVar1[3] = uVar12;
                puVar1[1] = uVar12;
                uVar7 = ImRect::IsInverted();
                if ((uVar7 & 1) != 0) {
                  puVar1[2] = 0;
                  *puVar1 = 0;
                }
                *(undefined4 *)(lVar2 + 0x4ba8) = 2;
                *(undefined4 *)(lVar2 + 0x4b9c) = 0x50;
              }
            }
            else {
              puVar1[3] = 0;
              puVar1[1] = 0;
              uVar7 = ImRect::IsInverted();
              if ((uVar7 & 1) != 0) {
                puVar1[2] = 0;
                *puVar1 = 0;
              }
              *(undefined4 *)(lVar2 + 0x4ba8) = 3;
              *(undefined4 *)(lVar2 + 0x4b9c) = 0x50;
            }
          }
          else {
            *(undefined4 *)(lVar2 + 0x4ba8) = 2;
            *(undefined4 *)(lVar2 + 0x4bb0) = 3;
            *(undefined4 *)(lVar2 + 0x4b9c) = 0x830;
            local_40 = fVar9;
          }
        }
        else {
          *(undefined4 *)(lVar2 + 0x4ba8) = 3;
          *(undefined4 *)(lVar2 + 0x4bb0) = 2;
          *(undefined4 *)(lVar2 + 0x4b9c) = 0x830;
          local_40 = -fVar9;
        }
        local_14 = local_40;
      }
    }
  }
  else {
    local_14 = 0.0;
  }
  return local_14;
}

// ===== ImRect::TranslateY @ 00057078 =====
/* ImRect::TranslateY(float) */

void __thiscall ImRect::TranslateY(float param_1,ImRect *this)

{
  *(float *)(this + 4) = *(float *)(this + 4) + param_1;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) + param_1;
  return;
}

// ===== ImRect::IsInverted @ 000570b0 =====
/* ImRect::IsInverted() const */

bool __thiscall ImRect::IsInverted(ImRect *this)

{
  bool bVar1;
  
  bVar1 = true;
  if (*(float *)this <= *(float *)(this + 8)) {
    bVar1 = *(float *)(this + 0xc) < *(float *)(this + 4);
  }
  return bVar1;
}

// ===== NavBiasScoringRect @ 00057108 =====
/* NavBiasScoringRect(ImRect&, ImVec2&, int, int) */

void NavBiasScoringRect(float *param_1,float *param_2,int param_3,uint param_4)

{
  float fVar1;
  float local_38;
  float fStack_34;
  
  local_38 = (float)*(undefined8 *)(*(long *)(&DAT_00004b08 + _GImGui) + 0x120);
  fStack_34 = (float)((ulong)*(undefined8 *)(*(long *)(&DAT_00004b08 + _GImGui) + 0x120) >> 0x20);
  if ((param_4 >> 7 & 1) == 0) {
    if (*param_2 == 3.4028235e+38) {
      fVar1 = ImMin<float>(*param_1 + 1.0,param_1[2]);
      *param_2 = fVar1 - local_38;
    }
    fVar1 = 3.4028235e+38;
    if (param_2[1] == 3.4028235e+38) {
      ImRect::GetCenter();
      param_2[1] = fVar1 - fStack_34;
    }
  }
  if (((param_3 == 2) || (param_3 == 3)) && (*param_2 != 3.4028235e+38)) {
    fVar1 = *param_2;
    param_1[2] = fVar1 + local_38;
    *param_1 = fVar1 + local_38;
  }
  else if (((param_3 == 0) || (param_3 == 1)) && (param_2[1] != 3.4028235e+38)) {
    fVar1 = param_2[1];
    param_1[3] = fVar1 + fStack_34;
    param_1[1] = fVar1 + fStack_34;
  }
  return;
}

// ===== ImGui::NavUpdateWindowingOverlay @ 000572ac =====
/* ImGui::NavUpdateWindowingOverlay() */

void ImGui::NavUpdateWindowingOverlay(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  undefined8 uVar5;
  long *plVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 uVar10;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  float fVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  float fVar14;
  float in_s3;
  ImVec2 IStack_68;
  byte *local_60;
  long local_58;
  int local_4c;
  float local_48;
  float local_44;
  ImVec2 IStack_40;
  undefined4 local_38;
  undefined4 local_34;
  ImVec2 IStack_30;
  ImVec2 IStack_28;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  if (*(long *)(_GImGui + 0x4ce8) == 0) {
    ___assert_rtn("NavUpdateWindowingOverlay","imgui.cpp",0x3121,"g.NavWindowingTarget != __null");
  }
  if (0.15 <= *(float *)(_GImGui + 0x4d00)) {
    if (*(long *)(_GImGui + 0x4cf8) == 0) {
      uVar5 = FindWindowByName((byte *)"###NavWindowingList");
      *(undefined8 *)(local_18 + 0x4cf8) = uVar5;
    }
    local_20 = GetMainViewport();
    fVar14 = 0.2;
    ImVec2::ImVec2(*(float *)(local_20 + 0xc) * 0.2,*(float *)(local_20 + 0x10) * 0.2,&IStack_28);
    uVar8 = 0x7f7fffff;
    ImVec2::ImVec2(3.4028235e+38,3.4028235e+38,&IStack_30);
    SetNextWindowSizeConstraints(&IStack_28,&IStack_30,0,0);
    local_38 = ImGuiViewport::GetCenter();
    fVar11 = 0.5;
    uVar12 = 0;
    uVar13 = 0;
    local_34 = uVar8;
    ImVec2::ImVec2(0.5,0.5,&IStack_40);
    SetNextWindowPos((undefined8 *)&local_38,1,&IStack_40);
    local_48 = operator*(2.0,(float *)(&DAT_000038f8 + local_18));
    local_44 = fVar11;
    PushStyleVar(2,(undefined8 *)&local_48);
    Begin((byte *)"###NavWindowingList",(undefined1 *)0x0,0x31347);
    local_4c = *(int *)(&DAT_00003fb8 + local_18);
    uVar8 = extraout_s0;
    uVar10 = extraout_var;
    uVar5 = extraout_var_03;
    while (local_4c = local_4c + -1, -1 < local_4c) {
      plVar6 = (long *)ImVector<ImGuiWindow*>::operator[]((int)local_18 + 0x3fb8);
      local_58 = *plVar6;
      if (local_58 == 0) {
        ___assert_rtn("NavUpdateWindowingOverlay","imgui.cpp",0x3130,"window != __null");
      }
      bVar4 = IsWindowNavFocusable(local_58);
      uVar8 = extraout_s0_00;
      uVar10 = extraout_var_00;
      uVar5 = extraout_var_04;
      if (bVar4) {
        pbVar9 = *(byte **)(local_58 + 8);
        local_60 = pbVar9;
        pbVar7 = (byte *)FindRenderedTextEnd((char *)pbVar9,(char *)0x0);
        if (pbVar9 == pbVar7) {
          local_60 = (byte *)GetFallbackWindowNameForWindowingList(local_58);
        }
        pbVar7 = local_60;
        bVar4 = *(long *)(local_18 + 0x4ce8) == local_58;
        fVar11 = 0.0;
        uVar12 = 0;
        uVar13 = 0;
        ImVec2::ImVec2(0.0,0.0,&IStack_68);
        auVar2._4_4_ = extraout_var_01;
        auVar2._0_4_ = extraout_s0_01;
        auVar2._8_8_ = extraout_var_05;
        Selectable(auVar2,fVar11,pbVar7,bVar4,0,&IStack_68.field0_0x0);
        uVar8 = extraout_s0_02;
        uVar10 = extraout_var_02;
        uVar5 = extraout_var_06;
      }
    }
    auVar1._4_4_ = uVar10;
    auVar1._0_4_ = uVar8;
    auVar1._8_8_ = uVar5;
    auVar3._4_4_ = uVar12;
    auVar3._0_4_ = fVar11;
    auVar3._8_8_ = uVar13;
    End(auVar1,auVar3,fVar14,in_s3);
    PopStyleVar(1);
  }
  return;
}

// ===== ImGui::NavUpdateCreateWrappingRequest @ 00057564 =====
/* ImGui::NavUpdateCreateWrappingRequest() */

void ImGui::NavUpdateCreateWrappingRequest(void)

{
  uint uVar1;
  undefined8 *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar4 = _GImGui;
  lVar5 = *(long *)(&DAT_00004b08 + _GImGui);
  bVar3 = false;
  puVar2 = (undefined8 *)(lVar5 + 0x3b8 + (ulong)*(uint *)(_GImGui + 0x4b40) * 0x10);
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  local_44 = *(undefined4 *)(_GImGui + 0x4ba8);
  uVar1 = *(uint *)(_GImGui + 0x4b9c);
  if ((*(int *)(_GImGui + 0x4ba8) == 0) && ((uVar1 & 5) != 0)) {
    fVar6 = *(float *)(lVar5 + 0x40) + *(float *)(lVar5 + 0x58);
    uStack_38._4_4_ = (undefined4)((ulong)uStack_38 >> 0x20);
    uStack_38 = CONCAT44(uStack_38._4_4_,fVar6);
    local_40._4_4_ = (undefined4)((ulong)local_40 >> 0x20);
    local_40 = CONCAT44(local_40._4_4_,fVar6);
    if ((uVar1 >> 2 & 1) != 0) {
      fVar6 = (float)ImRect::GetHeight();
      ImRect::TranslateY(-fVar6);
      local_44 = 2;
    }
    bVar3 = true;
  }
  if ((*(int *)(lVar4 + 0x4ba8) == 1) && ((uVar1 & 5) != 0)) {
    uStack_38 = CONCAT44(uStack_38._4_4_,-*(float *)(lVar5 + 0x58));
    local_40 = CONCAT44(local_40._4_4_,-*(float *)(lVar5 + 0x58));
    if ((uVar1 >> 2 & 1) != 0) {
      fVar6 = (float)ImRect::GetHeight();
      ImRect::TranslateY(fVar6);
      local_44 = 3;
    }
    bVar3 = true;
  }
  if ((*(int *)(lVar4 + 0x4ba8) == 2) && ((uVar1 & 10) != 0)) {
    fVar6 = *(float *)(lVar5 + 0x44) + *(float *)(lVar5 + 0x5c);
    uStack_38 = CONCAT44(fVar6,(undefined4)uStack_38);
    local_40 = CONCAT44(fVar6,(undefined4)local_40);
    if ((uVar1 >> 3 & 1) != 0) {
      fVar6 = (float)ImRect::GetWidth();
      ImRect::TranslateX(-fVar6);
      local_44 = 0;
    }
    bVar3 = true;
  }
  if ((*(int *)(lVar4 + 0x4ba8) == 3) && ((uVar1 & 10) != 0)) {
    uStack_38 = CONCAT44(-*(float *)(lVar5 + 0x5c),(undefined4)uStack_38);
    local_40 = CONCAT44(-*(float *)(lVar5 + 0x5c),(undefined4)local_40);
    if ((uVar1 >> 3 & 1) != 0) {
      fVar6 = (float)ImRect::GetWidth();
      ImRect::TranslateX(fVar6);
      local_44 = 1;
    }
    bVar3 = true;
  }
  if (bVar3) {
    puVar2 = (undefined8 *)(lVar5 + 0x3b8 + (ulong)*(uint *)(lVar4 + 0x4b40) * 0x10);
    puVar2[1] = uStack_38;
    *puVar2 = local_40;
    NavClearPreferredPosForAxis();
    NavClearPreferredPosForAxis();
    NavMoveRequestForward
              (*(undefined4 *)(lVar4 + 0x4ba8),local_44,uVar1,*(undefined4 *)(lVar4 + 0x4ba0));
  }
  return;
}

// ===== GetFallbackWindowNameForWindowingList @ 00057824 =====
/* GetFallbackWindowNameForWindowingList(ImGuiWindow*) */

undefined8 GetFallbackWindowNameForWindowingList(long param_1)

{
  int iVar1;
  undefined8 local_18;
  
  if ((*(uint *)(param_1 + 0x14) >> 0x1a & 1) == 0) {
    if (((*(uint *)(param_1 + 0x14) >> 10 & 1) == 0) ||
       (iVar1 = _strcmp(*(char **)(param_1 + 8),"##MainMenuBar"), iVar1 != 0)) {
      local_18 = ImGui::LocalizeGetMsg(7);
    }
    else {
      local_18 = ImGui::LocalizeGetMsg(5);
    }
  }
  else {
    local_18 = ImGui::LocalizeGetMsg(6);
  }
  return local_18;
}

// ===== ImGui::LocalizeGetMsg @ 000578b0 =====
/* ImGui::LocalizeGetMsg(ImGuiLocKey) */

char * ImGui::LocalizeGetMsg(int param_1)

{
  char *local_20;
  
  local_20 = *(char **)(_GImGui + 0x5f88 + (long)param_1 * 8);
  if (local_20 == (char *)0x0) {
    local_20 = "*Missing Text*";
  }
  return local_20;
}

// ===== ImRect::TranslateX @ 00057910 =====
/* ImRect::TranslateX(float) */

void __thiscall ImRect::TranslateX(float param_1,ImRect *this)

{
  *(float *)this = *(float *)this + param_1;
  *(float *)(this + 8) = *(float *)(this + 8) + param_1;
  return;
}

// ===== ImVector<char>::front @ 00057948 =====
/* ImVector<char>::front() const */

undefined8 __thiscall ImVector<char>::front(ImVector<char> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("front","imgui.h",0x78d,"Size > 0");
  }
  return *(undefined8 *)(this + 8);
}

