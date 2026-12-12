// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui.cpp

// ===== ImVector<ImGuiContextHook>::begin @ 0001c4d0 =====
/* ImVector<ImGuiContextHook>::begin() */

undefined8 __thiscall ImVector<ImGuiContextHook>::begin(ImVector<ImGuiContextHook> *this)

{
  return *(undefined8 *)(this + 8);
}

// ===== ImVector<ImGuiContextHook>::end @ 0001c4e8 =====
/* ImVector<ImGuiContextHook>::end() */

long __thiscall ImVector<ImGuiContextHook>::end(ImVector<ImGuiContextHook> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x20;
}

// ===== ImGuiWindow::ImGuiWindow @ 0001c508 =====
/* ImGuiWindow::ImGuiWindow(ImGuiContext*, char const*) */

ImGuiWindow * __thiscall
ImGuiWindow::ImGuiWindow(ImGuiWindow *this,undefined8 param_1,byte *param_2)

{
  uint uVar1;
  void *pvVar2;
  size_t sVar3;
  ImVec2 *local_a0;
  ImRect *local_88;
  ImVec2 local_5c;
  ImVec2 local_54;
  ImVec2 local_4c;
  ImVec2 local_44 [2];
  byte *local_30;
  undefined8 local_28;
  ImGuiWindow *local_20;
  ImGuiWindow *local_18;
  
  local_30 = param_2;
  local_28 = param_1;
  local_20 = this;
  local_18 = this;
  ImVec2::ImVec2((ImVec2 *)(this + 0x28));
  ImVec2::ImVec2((ImVec2 *)(this + 0x30));
  ImVec2::ImVec2((ImVec2 *)(this + 0x38));
  ImVec2::ImVec2((ImVec2 *)(this + 0x40));
  ImVec2::ImVec2((ImVec2 *)(this + 0x48));
  ImVec2::ImVec2((ImVec2 *)(this + 0x50));
  ImVec2::ImVec2((ImVec2 *)(this + 0x58));
  ImVec2::ImVec2((ImVec2 *)(this + 0x8c));
  ImVec2::ImVec2((ImVec2 *)(this + 0x94));
  ImVec2::ImVec2((ImVec2 *)(this + 0x9c));
  ImVec2::ImVec2((ImVec2 *)(this + 0xa4));
  ImVec2::ImVec2((ImVec2 *)(this + 0xac));
  ImVec2::ImVec2((ImVec2 *)(this + 0xb4));
  ImVec2::ImVec2((ImVec2 *)(this + 0xec));
  ImVec2::ImVec2((ImVec2 *)(this + 0xf4));
  ImVector<unsigned_int>::ImVector((ImVector<unsigned_int> *)(this + 0x100));
  ImGuiWindowTempData::ImGuiWindowTempData((ImGuiWindowTempData *)(this + 0x110));
  ImRect::ImRect((ImRect *)(this + 0x1f8));
  ImRect::ImRect((ImRect *)(this + 0x208));
  ImRect::ImRect((ImRect *)(this + 0x218));
  ImRect::ImRect((ImRect *)(this + 0x228));
  ImRect::ImRect((ImRect *)(this + 0x238));
  ImRect::ImRect((ImRect *)(this + 0x248));
  ImRect::ImRect((ImRect *)(this + 600));
  ImVec2ih::ImVec2ih((ImVec2ih *)(this + 0x268));
  ImVec2ih::ImVec2ih((ImVec2ih *)(this + 0x26c));
  ImGuiStorage::ImGuiStorage((ImGuiStorage *)(this + 0x280));
  ImVector<ImGuiOldColumns>::ImVector((ImVector<ImGuiOldColumns> *)(this + 0x290));
  ImDrawList::ImDrawList((ImDrawList *)(this + 0x2b0),0);
  local_88 = (ImRect *)(this + 0x3b8);
  do {
    ImRect::ImRect(local_88);
    local_88 = local_88 + 0x10;
  } while (local_88 != (ImRect *)(this + 0x3d8));
  local_a0 = (ImVec2 *)(this + 0x3d8);
  do {
    ImVec2::ImVec2(local_a0);
    local_a0 = local_a0 + 1;
  } while (local_a0 != (ImVec2 *)(this + 1000));
  _bzero(this,0x3f8);
  *(undefined8 *)this = local_28;
  pvVar2 = ImStrdup((char *)local_30);
  *(void **)(this + 8) = pvVar2;
  sVar3 = _strlen((char *)local_30);
  *(int *)(this + 0x80) = (int)sVar3 + 1;
  uVar1 = ImHashStr(local_30,0,0);
  *(uint *)(this + 0x10) = uVar1;
  ImVector<unsigned_int>::push_back((uint *)(this + 0x100));
  uVar1 = GetID(this,(byte *)"#MOVE",0);
  *(uint *)(this + 0x84) = uVar1;
  ImVec2::ImVec2(3.4028235e+38,3.4028235e+38,local_44);
  *(ImVec2 *)(this + 0x9c) = local_44[0];
  ImVec2::ImVec2(0.5,0.5,&local_4c);
  *(ImVec2 *)(this + 0xa4) = local_4c;
  this[0xdd] = (ImGuiWindow)0xff;
  this[0xdc] = (ImGuiWindow)0xff;
  *(undefined4 *)(this + 0xe0) = 0xffffffff;
  *(uint *)(this + 0xe8) = *(uint *)(this + 0xe8) & 0xff00ffff;
  *(uint *)(this + 0xe8) = *(uint *)(this + 0xe8) & 0xffff00ff;
  *(uint *)(this + 0xe8) = *(uint *)(this + 0xe8) & 0xffffff00;
  ImVec2::ImVec2(3.4028235e+38,3.4028235e+38,&local_54);
  *(ImVec2 *)(this + 0xf4) = local_54;
  *(undefined8 *)(this + 0xec) = *(undefined8 *)(this + 0xf4);
  *(undefined4 *)(this + 0x270) = 0xffffffff;
  *(undefined4 *)(this + 0x274) = 0xbf800000;
  *(undefined4 *)(this + 0x2a0) = 0x3f800000;
  *(undefined4 *)(this + 0x2a4) = 0xffffffff;
  *(ImGuiWindow **)(this + 0x2a8) = this + 0x2b0;
  *(undefined **)(*(long *)(this + 0x2a8) + 0x38) = &DAT_00003d48 + *(long *)this;
  *(undefined8 *)(*(long *)(this + 0x2a8) + 0x40) = *(undefined8 *)(this + 8);
  ImVec2::ImVec2(3.4028235e+38,3.4028235e+38,&local_5c);
  *(ImVec2 *)(this + 0x3e0) = local_5c;
  *(undefined8 *)(this + 0x3d8) = *(undefined8 *)(this + 0x3e0);
  return local_18;
}

// ===== ImVector<unsigned_int>::ImVector @ 0001c9c4 =====
/* ImVector<unsigned int>::ImVector() */

ImVector<unsigned_int> * __thiscall ImVector<unsigned_int>::ImVector(ImVector<unsigned_int> *this)

{
  ImVector(this);
  return this;
}

// ===== ImGuiWindowTempData::ImGuiWindowTempData @ 0001c9f0 =====
/* ImGuiWindowTempData::ImGuiWindowTempData() */

ImGuiWindowTempData * __thiscall ImGuiWindowTempData::ImGuiWindowTempData(ImGuiWindowTempData *this)

{
  ImGuiWindowTempData(this);
  return this;
}

// ===== ImRect::ImRect @ 0001ca1c =====
/* ImRect::ImRect() */

ImRect * __thiscall ImRect::ImRect(ImRect *this)

{
  ImRect(this);
  return this;
}

// ===== ImVec2ih::ImVec2ih @ 0001ca48 =====
/* ImVec2ih::ImVec2ih() */

ImVec2ih * __thiscall ImVec2ih::ImVec2ih(ImVec2ih *this)

{
  ImVec2ih(this);
  return this;
}

// ===== ImGuiStorage::ImGuiStorage @ 0001ca74 =====
/* ImGuiStorage::ImGuiStorage() */

ImGuiStorage * __thiscall ImGuiStorage::ImGuiStorage(ImGuiStorage *this)

{
  ImGuiStorage(this);
  return this;
}

// ===== ImVector<ImGuiOldColumns>::ImVector @ 0001caa0 =====
/* ImVector<ImGuiOldColumns>::ImVector() */

ImVector<ImGuiOldColumns> * __thiscall
ImVector<ImGuiOldColumns>::ImVector(ImVector<ImGuiOldColumns> *this)

{
  ImVector(this);
  return this;
}

// ===== ImDrawList::ImDrawList @ 0001cacc =====
/* ImDrawList::ImDrawList(ImDrawListSharedData*) */

ImDrawList * __thiscall ImDrawList::ImDrawList(ImDrawList *this,undefined8 param_1)

{
  ImDrawList(this,param_1);
  return this;
}

// ===== ImVector<unsigned_int>::push_back @ 0001cb00 =====
/* ImVector<unsigned int>::push_back(unsigned int const&) */

void __thiscall ImVector<unsigned_int>::push_back(ImVector<unsigned_int> *this,undefined4 *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<unsigned_int>::_grow_capacity((int)this);
    ImVector<unsigned_int>::reserve((int)this);
  }
  *(undefined4 *)(*(long *)(this + 8) + (long)*(int *)this * 4) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== ImGuiWindow::GetID @ 0001cb80 =====
/* ImGuiWindow::GetID(char const*, char const*) */

uint __thiscall ImGuiWindow::GetID(ImGuiWindow *this,byte *param_1,long param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined8 local_50;
  
  puVar2 = (uint *)ImVector<unsigned_int>::back();
  if (param_2 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = param_2 - (long)param_1;
  }
  uVar1 = ImHashStr(param_1,local_50,*puVar2);
  if (*(uint *)(*(long *)this + 0x4054) == uVar1) {
    ImGui::DebugHookIdInfo((int *)(ulong)uVar1,0xb,(char *)param_1,param_2);
  }
  return uVar1;
}

// ===== ImDrawList::~ImDrawList @ 0001cc48 =====
/* ImDrawList::~ImDrawList() */

ImDrawList * __thiscall ImDrawList::~ImDrawList(ImDrawList *this)

{
  ~ImDrawList(this);
  return this;
}

// ===== ImVector<ImGuiOldColumns>::~ImVector @ 0001cc74 =====
/* ImVector<ImGuiOldColumns>::~ImVector() */

ImVector<ImGuiOldColumns> * __thiscall
ImVector<ImGuiOldColumns>::~ImVector(ImVector<ImGuiOldColumns> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImGuiStorage::~ImGuiStorage @ 0001cca0 =====
/* ImGuiStorage::~ImGuiStorage() */

ImGuiStorage * __thiscall ImGuiStorage::~ImGuiStorage(ImGuiStorage *this)

{
  ~ImGuiStorage(this);
  return this;
}

// ===== ImGuiWindowTempData::~ImGuiWindowTempData @ 0001cccc =====
/* ImGuiWindowTempData::~ImGuiWindowTempData() */

ImGuiWindowTempData * __thiscall
ImGuiWindowTempData::~ImGuiWindowTempData(ImGuiWindowTempData *this)

{
  ~ImGuiWindowTempData(this);
  return this;
}

// ===== ImVector<unsigned_int>::~ImVector @ 0001ccf8 =====
/* ImVector<unsigned int>::~ImVector() */

ImVector<unsigned_int> * __thiscall ImVector<unsigned_int>::~ImVector(ImVector<unsigned_int> *this)

{
  ~ImVector(this);
  return this;
}

// ===== ImGuiWindow::ImGuiWindow @ 0001cd24 =====
/* ImGuiWindow::ImGuiWindow(ImGuiContext*, char const*) */

ImGuiWindow * __thiscall
ImGuiWindow::ImGuiWindow(ImGuiWindow *this,undefined8 param_1,byte *param_2)

{
  ImGuiWindow(this,param_1,param_2);
  return this;
}

// ===== ImGuiWindow::~ImGuiWindow @ 0001cd60 =====
/* ImGuiWindow::~ImGuiWindow() */

ImGuiWindow * __thiscall ImGuiWindow::~ImGuiWindow(ImGuiWindow *this)

{
  if (*(ImGuiWindow **)(this + 0x2a8) != this + 0x2b0) {
    ___assert_rtn("~ImGuiWindow","imgui.cpp",0xea5,"DrawList == &DrawListInst");
  }
  IM_DELETE<char>(*(char **)(this + 8));
  ImVector<ImGuiOldColumns>::clear_destruct();
  ImDrawList::~ImDrawList((ImDrawList *)(this + 0x2b0));
  ImVector<ImGuiOldColumns>::~ImVector((ImVector<ImGuiOldColumns> *)(this + 0x290));
  ImGuiStorage::~ImGuiStorage((ImGuiStorage *)(this + 0x280));
  ImGuiWindowTempData::~ImGuiWindowTempData((ImGuiWindowTempData *)(this + 0x110));
  ImVector<unsigned_int>::~ImVector((ImVector<unsigned_int> *)(this + 0x100));
  return this;
}

// ===== IM_DELETE<char> @ 0001ce30 =====
/* void IM_DELETE<char>(char*) */

void IM_DELETE<char>(long param_1)

{
  if (param_1 != 0) {
    ImGui::MemFree(param_1);
  }
  return;
}

// ===== ImVector<ImGuiOldColumns>::clear_destruct @ 0001ce64 =====
/* ImVector<ImGuiOldColumns>::clear_destruct() */

void __thiscall ImVector<ImGuiOldColumns>::clear_destruct(ImVector<ImGuiOldColumns> *this)

{
  int local_1c;
  
  for (local_1c = 0; local_1c < *(int *)this; local_1c = local_1c + 1) {
    ImGuiOldColumns::~ImGuiOldColumns
              ((ImGuiOldColumns *)(*(long *)(this + 8) + (long)local_1c * 0x88));
  }
  ImVector<ImGuiOldColumns>::clear();
  return;
}

// ===== ImGuiWindow::~ImGuiWindow @ 0001cee0 =====
/* ImGuiWindow::~ImGuiWindow() */

ImGuiWindow * __thiscall ImGuiWindow::~ImGuiWindow(ImGuiWindow *this)

{
  ~ImGuiWindow(this);
  return this;
}

// ===== ImVector<unsigned_int>::back @ 0001cf0c =====
/* ImVector<unsigned int>::back() */

long __thiscall ImVector<unsigned_int>::back(ImVector<unsigned_int> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 4;
}

// ===== ImGui::DebugHookIdInfo @ 0001cf78 =====
/* ImGui::DebugHookIdInfo(unsigned int, int, void const*, void const*) */

void ImGui::DebugHookIdInfo(int *param_1,int param_2,char *param_3,long param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  long lVar7;
  int local_b4;
  int local_8c;
  ImGuiStackLevelInfo aIStack_58 [64];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  iVar4 = (int)param_1;
  lVar7 = *(long *)(_GImGui + 0x4008);
  iVar3 = (int)_GImGui;
  if (*(int *)(_GImGui + 0x607c) == -1) {
    *(int *)(_GImGui + 0x607c) = *(int *)(_GImGui + 0x607c) + 1;
    iVar2 = *(int *)(lVar7 + 0x100);
    ImGuiStackLevelInfo::ImGuiStackLevelInfo(aIStack_58);
    param_1 = (int *)ImVector<ImGuiStackLevelInfo>::resize
                               (iVar3 + 0x6088,(ImGuiStackLevelInfo *)(ulong)(iVar2 + 1));
    for (local_8c = 0; local_8c < *(int *)(lVar7 + 0x100) + 1; local_8c = local_8c + 1) {
      local_b4 = iVar4;
      if (local_8c < *(int *)(lVar7 + 0x100)) {
        piVar6 = (int *)ImVector<unsigned_int>::operator[]((int)lVar7 + 0x100);
        local_b4 = *piVar6;
      }
      param_1 = (int *)ImVector<ImGuiStackLevelInfo>::operator[](iVar3 + 0x6088);
      *param_1 = local_b4;
    }
  }
  else {
    if (*(int *)(_GImGui + 0x607c) < 0) {
      ___assert_rtn("DebugHookIdInfo","imgui.cpp",0x3be7,"tool->StackLevel >= 0");
    }
    if (*(int *)(_GImGui + 0x607c) == *(int *)(lVar7 + 0x100)) {
      param_1 = (int *)ImVector<ImGuiStackLevelInfo>::operator[](iVar3 + 0x6088);
      bVar1 = false;
      if (*param_1 == iVar4) {
        bVar1 = '\0' < (char)param_1[1];
      }
      if (!bVar1) {
        ___assert_rtn("DebugHookIdInfo","imgui.cpp",0x3beb,
                      "info->ID == id && info->QueryFrameCount > 0");
      }
      if (param_2 == 4) {
        uVar5 = ImFormatString((char *)((long)param_1 + 7),0x39,"%d");
        piVar6 = (int *)(ulong)uVar5;
      }
      else if (param_2 == 0xb) {
        if (param_4 == 0) {
          _strlen(param_3);
        }
        uVar5 = ImFormatString((char *)((long)param_1 + 7),0x39,"%.*s");
        piVar6 = (int *)(ulong)uVar5;
      }
      else if (param_2 == 0xc) {
        uVar5 = ImFormatString((char *)((long)param_1 + 7),0x39,"(void*)0x%p");
        piVar6 = (int *)(ulong)uVar5;
      }
      else {
        if (param_2 != 0xd) {
          ___assert_rtn("DebugHookIdInfo","imgui.cpp",0x3bfe,"0");
        }
        if (*(char *)((long)param_1 + 7) != '\0') goto LAB_0001d314;
        uVar5 = ImFormatString((char *)((long)param_1 + 7),0x39,"0x%08X [override]");
        piVar6 = (int *)(ulong)uVar5;
      }
      *(undefined1 *)((long)param_1 + 5) = 1;
      *(char *)((long)param_1 + 6) = (char)param_2;
      param_1 = piVar6;
    }
  }
LAB_0001d314:
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18,param_1);
}

// ===== ImGuiWindow::GetID @ 0001d340 =====
/* ImGuiWindow::GetID(void const*) */

uint __thiscall ImGuiWindow::GetID(ImGuiWindow *this,char *param_1)

{
  uint uVar1;
  uint *puVar2;
  char *local_20;
  ImGuiWindow *local_18;
  
  local_20 = param_1;
  local_18 = this;
  puVar2 = (uint *)ImVector<unsigned_int>::back();
  uVar1 = ImHashData((byte *)&local_20,8,*puVar2);
  if (*(uint *)(*(long *)this + 0x4054) == uVar1) {
    ImGui::DebugHookIdInfo((int *)(ulong)uVar1,0xc,local_20,0);
  }
  return uVar1;
}

// ===== ImGuiWindow::GetID @ 0001d3dc =====
/* ImGuiWindow::GetID(int) */

uint __thiscall ImGuiWindow::GetID(ImGuiWindow *this,int param_1)

{
  uint uVar1;
  uint *puVar2;
  int local_1c;
  ImGuiWindow *local_18;
  
  local_1c = param_1;
  local_18 = this;
  puVar2 = (uint *)ImVector<unsigned_int>::back();
  uVar1 = ImHashData((byte *)&local_1c,4,*puVar2);
  if (*(uint *)(*(long *)this + 0x4054) == uVar1) {
    ImGui::DebugHookIdInfo((int *)(ulong)uVar1,4,(char *)(long)local_1c,0);
  }
  return uVar1;
}

// ===== ImGuiWindow::GetIDFromRectangle @ 0001d478 =====
/* ImGuiWindow::GetIDFromRectangle(ImRect const&) */

uint ImGuiWindow::GetIDFromRectangle
               (undefined1 param_1_00 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               ImGuiWindow *param_5,ImRect *param_6)

{
  uint uVar1;
  uint *puVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  ImRect *local_20;
  ImGuiWindow *local_18;
  
  local_20 = param_6;
  local_18 = param_5;
  puVar2 = (uint *)ImVector<unsigned_int>::back();
  local_24 = *puVar2;
  local_34 = ImGui::WindowRectAbsToRel(param_5,local_20);
  local_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  uVar1 = ImHashData((byte *)&local_34,0x10,local_24);
  return uVar1;
}

// ===== ImGui::WindowRectAbsToRel @ 0001d4e8 =====
/* ImGui::WindowRectAbsToRel(ImGuiWindow*, ImRect const&) */

undefined4 ImGui::WindowRectAbsToRel(long param_1,float *param_2)

{
  float local_38;
  float fStack_34;
  undefined4 local_20 [4];
  
  local_38 = (float)*(undefined8 *)(param_1 + 0x120);
  fStack_34 = (float)((ulong)*(undefined8 *)(param_1 + 0x120) >> 0x20);
  ImRect::ImRect(*param_2 - local_38,param_2[1] - fStack_34,param_2[2] - local_38,
                 param_2[3] - fStack_34,(ImRect *)local_20);
  return local_20[0];
}

// ===== ImGui::GcCompactTransientMiscBuffers @ 0001d56c =====
/* ImGui::GcCompactTransientMiscBuffers() */

void ImGui::GcCompactTransientMiscBuffers(void)

{
  ImVector<int>::clear();
  ImVector<ImGuiGroupData>::clear();
  TableGcCompactSettings();
  return;
}

// ===== ImVector<int>::clear @ 0001d5b4 =====
/* ImVector<int>::clear() */

void __thiscall ImVector<int>::clear(ImVector<int> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImVector<ImGuiGroupData>::clear @ 0001d604 =====
/* ImVector<ImGuiGroupData>::clear() */

void __thiscall ImVector<ImGuiGroupData>::clear(ImVector<ImGuiGroupData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImGui::GcCompactTransientWindowBuffers @ 0001d654 =====
/* ImGui::GcCompactTransientWindowBuffers(ImGuiWindow*) */

void ImGui::GcCompactTransientWindowBuffers(long param_1)

{
  *(undefined1 *)(param_1 + 0x3f4) = 1;
  *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(*(long *)(param_1 + 0x2a8) + 0x14);
  *(undefined4 *)(param_1 + 0x3f0) = *(undefined4 *)(*(long *)(param_1 + 0x2a8) + 0x24);
  ImVector<unsigned_int>::clear();
  ImDrawList::_ClearFreeMemory(*(ImDrawList **)(param_1 + 0x2a8));
  ImVector<ImGuiWindow*>::clear();
  ImVector<float>::clear();
  ImVector<float>::clear();
  return;
}

// ===== ImVector<float>::clear @ 0001d6e0 =====
/* ImVector<float>::clear() */

void __thiscall ImVector<float>::clear(ImVector<float> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(long *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

// ===== ImGui::GcAwakeTransientWindowBuffers @ 0001d730 =====
/* ImGui::GcAwakeTransientWindowBuffers(ImGuiWindow*) */

void ImGui::GcAwakeTransientWindowBuffers(long param_1)

{
  *(undefined1 *)(param_1 + 0x3f4) = 0;
  ImVector<unsigned_short>::reserve((int)*(undefined8 *)(param_1 + 0x2a8) + 0x10);
  ImVector<ImDrawVert>::reserve((int)*(undefined8 *)(param_1 + 0x2a8) + 0x20);
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  return;
}

// ===== ImVector<unsigned_short>::reserve @ 0001d794 =====
/* ImVector<unsigned short>::reserve(int) */

void __thiscall ImVector<unsigned_short>::reserve(ImVector<unsigned_short> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 1);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 1);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImDrawVert>::reserve @ 0001d834 =====
/* ImVector<ImDrawVert>::reserve(int) */

void __thiscall ImVector<ImDrawVert>::reserve(ImVector<ImDrawVert> *this,int param_1)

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

// ===== ImGui::SetActiveID @ 0001d8dc =====
/* ImGui::SetActiveID(unsigned int, ImGuiWindow*) */

void ImGui::SetActiveID(int param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 local_54;
  
  lVar1 = _GImGui;
  if (*(int *)(_GImGui + 0x406c) != 0) {
    if ((*(long *)(_GImGui + 0x4020) != 0) &&
       (*(int *)(_GImGui + 0x406c) == *(int *)(*(long *)(_GImGui + 0x4020) + 0x84))) {
      if ((*(uint *)(_GImGui + 0x600c) & 1) != 0) {
        DebugLog("SetActiveID() cancel MovingWindow\n");
      }
      *(undefined8 *)(lVar1 + 0x4020) = 0;
    }
    if (*(int *)(lVar1 + 0x4ed0) == *(int *)(lVar1 + 0x406c)) {
      InputTextDeactivateHook(*(int *)(lVar1 + 0x406c));
    }
  }
  *(bool *)(lVar1 + 0x4078) = *(int *)(lVar1 + 0x406c) != param_1;
  if ((*(byte *)(lVar1 + 0x4078) & 1) != 0) {
    if ((*(uint *)(lVar1 + 0x600c) & 1) != 0) {
      DebugLog("SetActiveID() old:0x%08X (window \"%s\") -> new:0x%08X (window \"%s\")\n");
    }
    *(undefined4 *)(lVar1 + 0x4074) = 0;
    *(undefined1 *)(lVar1 + 0x407b) = 0;
    *(undefined1 *)(lVar1 + 0x407c) = 0;
    *(undefined4 *)(lVar1 + 0x4094) = 0xffffffff;
    if (param_1 != 0) {
      *(int *)(ValidateFloat + lVar1 + 4) = param_1;
      *(undefined4 *)(lVar1 + 0x40ac) = 0;
    }
  }
  *(int *)(lVar1 + 0x406c) = param_1;
  *(undefined1 *)(lVar1 + 0x4079) = 0;
  *(undefined1 *)(lVar1 + 0x407a) = 0;
  *(undefined8 *)(lVar1 + 0x4088) = param_2;
  *(undefined1 *)(lVar1 + 0x407d) = 0;
  if (param_1 != 0) {
    *(int *)(lVar1 + 0x4070) = param_1;
    if ((*(int *)(&DAT_00004b18 + lVar1) == param_1) || (*(int *)(lVar1 + 0x4b28) == param_1)) {
      local_54 = *(undefined4 *)(lVar1 + 0x4b3c);
    }
    else {
      local_54 = 1;
    }
    *(undefined4 *)(lVar1 + 0x4090) = local_54;
    if (*(int *)(lVar1 + 0x4090) == 0) {
      ___assert_rtn("SetActiveID","imgui.cpp",0xf2e,"g.ActiveIdSource != ImGuiInputSource_None");
    }
  }
  *(undefined4 *)(lVar1 + 0x4958) = 0;
  *(undefined1 *)(lVar1 + 0x495c) = 0;
  *(undefined4 *)(lVar1 + 0x4964) = 0;
  return;
}

// ===== ImGui::ClearActiveID @ 0001dc78 =====
/* ImGui::ClearActiveID() */

void ImGui::ClearActiveID(void)

{
  SetActiveID(0,0);
  return;
}

// ===== ImGui::SetHoveredID @ 0001dc94 =====
/* ImGui::SetHoveredID(unsigned int) */

void ImGui::SetHoveredID(int param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(int *)(ValidatePointer + _GImGui) = param_1;
  *(undefined1 *)(lVar1 + 0x4060) = 0;
  if ((param_1 != 0) && (*(int *)(lVar1 + 0x405c) != param_1)) {
    *(undefined4 *)(lVar1 + 0x4068) = 0;
    *(undefined4 *)(lVar1 + 0x4064) = 0;
  }
  return;
}

// ===== ImGui::GetHoveredID @ 0001dd18 =====
/* ImGui::GetHoveredID() */

undefined4 ImGui::GetHoveredID(void)

{
  undefined4 local_c;
  
  if (*(int *)(ValidatePointer + _GImGui) == 0) {
    local_c = *(undefined4 *)(_GImGui + 0x405c);
  }
  else {
    local_c = *(undefined4 *)(ValidatePointer + _GImGui);
  }
  return local_c;
}

// ===== ImGui::KeepAliveID @ 0001dd70 =====
/* ImGui::KeepAliveID(unsigned int) */

void ImGui::KeepAliveID(int param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if (*(int *)(_GImGui + 0x406c) == param_1) {
    *(int *)(_GImGui + 0x4070) = param_1;
  }
  if (*(int *)(lVar1 + 0x4098) == param_1) {
    *(undefined1 *)(lVar1 + 0x409c) = 1;
  }
  return;
}

// ===== ImGui::MarkItemEdited @ 0001ddf0 =====
/* ImGui::MarkItemEdited(unsigned int) */

void ImGui::MarkItemEdited(int param_1)

{
  long lVar1;
  bool bVar2;
  
  lVar1 = _GImGui;
  if (*(short *)(_GImGui + 0x5e76) < 1) {
    if ((*(int *)(_GImGui + 0x406c) == param_1) || (*(int *)(_GImGui + 0x406c) == 0)) {
      *(undefined1 *)(_GImGui + 0x407d) = 1;
      *(undefined1 *)(lVar1 + 0x407c) = 1;
    }
    bVar2 = true;
    if ((((*(byte *)(lVar1 + 0x4d20) & 1) == 0) &&
        (bVar2 = true, *(int *)(lVar1 + 0x406c) != param_1)) &&
       (bVar2 = true, *(int *)(lVar1 + 0x406c) != 0)) {
      bVar2 = *(int *)(lVar1 + 0x4098) == param_1;
    }
    if (!bVar2) {
      ___assert_rtn("MarkItemEdited","imgui.cpp",0xf68,
                    "g.DragDropActive || g.ActiveId == id || g.ActiveId == 0 || g.ActiveIdPreviousFrame == id"
                   );
    }
    *(uint *)(lVar1 + 0x49a0) = *(uint *)(lVar1 + 0x49a0) | 4;
  }
  return;
}

// ===== ImGui::IsWindowContentHoverable @ 0001df58 =====
/* ImGui::IsWindowContentHoverable(ImGuiWindow*, int) */

undefined1 ImGui::IsWindowContentHoverable(long param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  long lVar3;
  
  if ((((*(long *)(&DAT_00004b08 + _GImGui) != 0) &&
       (lVar3 = *(long *)(*(long *)(&DAT_00004b08 + _GImGui) + 0x388), lVar3 != 0)) &&
      ((*(byte *)(lVar3 + 0xbf) & 1) != 0)) && (lVar3 != *(long *)(param_1 + 0x388))) {
    bVar1 = false;
    if ((*(uint *)(lVar3 + 0x14) >> 0x1b & 1) == 0) {
      if (((*(uint *)(lVar3 + 0x14) >> 0x1a & 1) != 0) && ((param_2 >> 5 & 1) == 0)) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
    if ((bVar1) &&
       (bVar2 = IsWindowWithinBeginStackOf(*(long *)(param_1 + 0x388),lVar3), (bVar2 & 1) == 0)) {
      return 0;
    }
  }
  return 1;
}

// ===== ImGui::IsWindowWithinBeginStackOf @ 0001e088 =====
/* ImGui::IsWindowWithinBeginStackOf(ImGuiWindow*, ImGuiWindow*) */

undefined1 ImGui::IsWindowWithinBeginStackOf(long param_1,long param_2)

{
  long local_10;
  undefined1 local_1;
  
  local_10 = param_1;
  if (*(long *)(param_1 + 0x388) == param_2) {
    local_1 = 1;
  }
  else {
    for (; local_10 != 0; local_10 = *(long *)(local_10 + 0x380)) {
      if (local_10 == param_2) {
        return 1;
      }
    }
    local_1 = 0;
  }
  return local_1;
}

// ===== ImGui::IsItemHovered @ 0001e12c =====
/* ImGui::IsItemHovered(int) */

undefined1
ImGui::IsItemHovered
          (undefined1 param_1_00 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
          uint param_5)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  ImGuiWindow *pIVar5;
  float fVar6;
  uint local_40;
  uint local_18;
  
  lVar3 = _GImGui;
  pIVar5 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if ((param_5 & 0xfffc005f) != 0) {
    ___assert_rtn("IsItemHovered","imgui.cpp",4000,
                  "(flags & ~ImGuiHoveredFlags_AllowedMaskForIsItemHovered) == 0 && \"Invalid flags for IsItemHovered()!\""
                 );
  }
  local_18 = param_5;
  if ((((*(byte *)(_GImGui + 0x4b53) & 1) == 0) || ((*(byte *)(_GImGui + 0x4b52) & 1) != 0)) ||
     ((param_5 >> 0xb & 1) != 0)) {
    uVar1 = *(uint *)(_GImGui + 0x49a0);
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    if ((param_5 >> 0xc & 1) != 0) {
      local_18 = ApplyHoverFlagsForTooltip(param_5,*(uint *)(&DAT_00003d30 + _GImGui));
    }
    if ((local_18 & 0xf) != 0) {
      ___assert_rtn("IsItemHovered","imgui.cpp",0xfb6,
                    "(flags & (ImGuiHoveredFlags_AnyWindow | ImGuiHoveredFlags_RootWindow | ImGuiHoveredFlags_ChildWindows | ImGuiHoveredFlags_NoPopupHierarchy)) == 0"
                   );
    }
    if (((*(ImGuiWindow **)(lVar3 + 0x4010) != pIVar5) && ((uVar1 >> 7 & 1) == 0)) &&
       ((local_18 >> 9 & 1) == 0)) {
      return 0;
    }
    iVar2 = *(int *)(lVar3 + 0x4998);
    if ((((local_18 >> 7 & 1) == 0) && (*(int *)(lVar3 + 0x406c) != 0)) &&
       ((*(int *)(lVar3 + 0x406c) != iVar2 &&
        (((*(byte *)(lVar3 + 0x4079) & 1) == 0 &&
         (*(int *)(lVar3 + 0x406c) != *(int *)(pIVar5 + 0x84))))))) {
      return 0;
    }
    bVar4 = IsWindowContentHoverable((long)pIVar5,local_18);
    if (((bVar4 & 1) == 0) && ((*(uint *)(lVar3 + 0x499c) >> 8 & 1) == 0)) {
      return 0;
    }
    if (((*(uint *)(lVar3 + 0x499c) >> 2 & 1) != 0) && ((local_18 >> 10 & 1) == 0)) {
      return 0;
    }
    if ((iVar2 == *(int *)(pIVar5 + 0x84)) && (((byte)pIVar5[0xc0] & 1) != 0)) {
      return 0;
    }
    if (((((*(uint *)(lVar3 + 0x499c) >> 9 & 1) != 0) && (iVar2 != 0)) && ((local_18 >> 8 & 1) == 0)
        ) && (*(int *)(ValidatePointer + lVar3 + 4) != *(int *)(lVar3 + 0x4998))) {
      return 0;
    }
  }
  else {
    if (((*(uint *)(_GImGui + 0x499c) >> 2 & 1) != 0) && ((param_5 >> 10 & 1) == 0)) {
      return 0;
    }
    bVar4 = IsItemFocused();
    if ((bVar4 & 1) == 0) {
      return 0;
    }
    if ((param_5 >> 0xc & 1) != 0) {
      local_18 = ApplyHoverFlagsForTooltip(param_5,*(uint *)(&DAT_00003d34 + lVar3));
    }
  }
  fVar6 = (float)CalcDelayFromHoveredFlags(local_18);
  if ((0.0 < fVar6) || ((local_18 >> 0xd & 1) != 0)) {
    if (*(int *)(lVar3 + 0x4998) == 0) {
      local_40 = ImGuiWindow::GetIDFromRectangle
                           (ZEXT416((uint)fVar6),param_2,param_3,param_4,pIVar5,
                            (ImRect *)(lVar3 + 0x49a4));
    }
    else {
      local_40 = *(uint *)(lVar3 + 0x4998);
    }
    if (((local_18 >> 0x11 & 1) != 0) && (*(uint *)(lVar3 + 0x4ea4) != local_40)) {
      *(undefined4 *)(lVar3 + 0x4ea8) = 0;
    }
    *(uint *)(lVar3 + 0x4ea0) = local_40;
    if (((local_18 >> 0xd & 1) != 0) && (*(uint *)(lVar3 + 0x4eb0) != local_40)) {
      return 0;
    }
    if (*(float *)(lVar3 + 0x4ea8) < fVar6) {
      return 0;
    }
  }
  return 1;
}

// ===== ImGui::IsItemFocused @ 0001e65c =====
/* ImGui::IsItemFocused() */

undefined1 ImGui::IsItemFocused(void)

{
  undefined1 local_1;
  
  if ((*(int *)(&DAT_00004b10 + _GImGui) == *(int *)(_GImGui + 0x4998)) &&
     (*(int *)(&DAT_00004b10 + _GImGui) != 0)) {
    local_1 = 1;
  }
  else {
    local_1 = 0;
  }
  return local_1;
}

// ===== ApplyHoverFlagsForTooltip @ 0001e6dc =====
/* ApplyHoverFlagsForTooltip(int, int) */

uint ApplyHoverFlagsForTooltip(uint param_1,uint param_2)

{
  undefined4 local_8;
  
  local_8 = param_2;
  if ((param_1 & 0x1c000) != 0) {
    local_8 = param_2 & 0xfffe3fff;
  }
  return param_1 | local_8;
}

// ===== CalcDelayFromHoveredFlags @ 0001e71c =====
/* CalcDelayFromHoveredFlags(int) */

undefined4 CalcDelayFromHoveredFlags(uint param_1)

{
  undefined4 local_4;
  
  if ((param_1 >> 0x10 & 1) == 0) {
    if ((param_1 >> 0xf & 1) == 0) {
      local_4 = 0;
    }
    else {
      local_4 = *(undefined4 *)(&DAT_00003d28 + _GImGui);
    }
  }
  else {
    local_4 = *(undefined4 *)(&DAT_00003d2c + _GImGui);
  }
  return local_4;
}

// ===== ImGui::ItemHoverable @ 0001e780 =====
/* ImGui::ItemHoverable(ImRect const&, unsigned int, int) */

undefined1
ImGui::ItemHoverable
          (undefined1 param_1_00 [16],undefined4 param_2_00,float *param_3,int param_4,uint param_5)

{
  undefined1 auVar1 [16];
  long lVar2;
  code *pcVar3;
  bool bVar4;
  byte bVar5;
  ImDrawList *this;
  long lVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar8;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar9;
  undefined1 local_11;
  
  lVar2 = _GImGui;
  lVar6 = *(long *)(_GImGui + 0x4008);
  if (*(long *)(_GImGui + 0x4010) == lVar6) {
    bVar4 = IsMouseHoveringRect((undefined8 *)param_3,(undefined8 *)(param_3 + 2),1);
    if (bVar4) {
      if (((*(int *)(ValidatePointer + lVar2) == 0) ||
          (*(int *)(ValidatePointer + lVar2) == param_4)) || ((*(byte *)(lVar2 + 0x4060) & 1) != 0))
      {
        if (((*(int *)(lVar2 + 0x406c) == 0) || (*(int *)(lVar2 + 0x406c) == param_4)) ||
           ((*(byte *)(lVar2 + 0x4079) & 1) != 0)) {
          uVar7 = extraout_s0;
          uVar8 = extraout_var;
          uVar9 = extraout_var_02;
          if (((param_5 >> 8 & 1) == 0) &&
             (bVar5 = IsWindowContentHoverable(lVar6,0), uVar7 = extraout_s0_00,
             uVar8 = extraout_var_00, uVar9 = extraout_var_03, (bVar5 & 1) == 0)) {
            *(undefined1 *)(lVar2 + 0x4061) = 1;
            local_11 = 0;
          }
          else {
            if (param_4 != 0) {
              if ((((*(byte *)(lVar2 + 0x4d20) & 1) != 0) && (*(int *)(lVar2 + 0x4d3c) == param_4))
                 && ((*(uint *)(lVar2 + 0x4d24) >> 1 & 1) == 0)) {
                return 0;
              }
              SetHoveredID(param_4);
              uVar7 = extraout_s0_01;
              uVar8 = extraout_var_01;
              uVar9 = extraout_var_04;
              if (((param_5 >> 9 & 1) != 0) &&
                 (*(undefined1 *)(lVar2 + 0x4060) = 1, *(int *)(lVar2 + 0x405c) != param_4)) {
                return 0;
              }
            }
            if ((param_5 >> 2 & 1) == 0) {
              if (param_4 != 0) {
                if (((*(byte *)(lVar2 + 0x6045) & 1) != 0) && (*(int *)(lVar2 + 0x405c) == param_4))
                {
                  auVar1._4_4_ = uVar8;
                  auVar1._0_4_ = uVar7;
                  auVar1._8_8_ = uVar9;
                  GetForegroundDrawList(auVar1,param_2_00);
                  ImDrawList::AddRect(0.0,1.0,this,param_3,param_3 + 2,0xff00ffff,0);
                }
                if (*(int *)(lVar2 + 0x6048) == param_4) {
                  pcVar3 = (code *)SoftwareBreakpoint(0xf000,0x1eac8);
                  (*pcVar3)();
                }
              }
              if ((*(byte *)(lVar2 + 0x4b53) & 1) == 0) {
                local_11 = 1;
              }
              else {
                local_11 = 0;
              }
            }
            else {
              if ((*(int *)(lVar2 + 0x406c) == param_4) && (param_4 != 0)) {
                ClearActiveID();
              }
              *(undefined1 *)(lVar2 + 0x4061) = 1;
              local_11 = 0;
            }
          }
        }
        else {
          local_11 = 0;
        }
      }
      else {
        local_11 = 0;
      }
    }
    else {
      local_11 = 0;
    }
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImGui::IsMouseHoveringRect @ 0001eb24 =====
/* ImGui::IsMouseHoveringRect(ImVec2 const&, ImVec2 const&, bool) */

bool ImGui::IsMouseHoveringRect(undefined8 *param_1,undefined8 *param_2,byte param_3)

{
  ulong uVar1;
  ImVec2 aIStack_48 [2];
  long local_38;
  byte local_29;
  undefined8 *local_28;
  undefined8 *local_20;
  
  local_38 = _GImGui;
  local_29 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  ImRect::ImRect((ImRect *)aIStack_48,param_1,param_2);
  if ((local_29 & 1) != 0) {
    ImRect::ClipWith((ImRect *)aIStack_48);
  }
  uVar1 = ImRect::ContainsWithPad(aIStack_48,(ImVec2 *)(local_38 + 0xe48));
  return (uVar1 & 1) != 0;
}

// ===== ImGui::GetForegroundDrawList @ 0001ebdc =====
/* ImGui::GetForegroundDrawList() */

void ImGui::GetForegroundDrawList(undefined1 param_1 [16],undefined4 param_2)

{
  long *plVar1;
  undefined1 extraout_q0 [16];
  
  plVar1 = (long *)ImVector<ImGuiViewportP*>::operator[]((int)_GImGui + 0x4af8);
  GetForegroundDrawList(extraout_q0,param_2,*plVar1);
  return;
}

// ===== ImGui::IsClippedEx @ 0001ec1c =====
/* ImGui::IsClippedEx(ImRect const&, unsigned int) */

undefined1 ImGui::IsClippedEx(ImRect *param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  uVar2 = ImRect::Overlaps(param_1);
  if (((uVar2 & 1) == 0) &&
     (((param_2 == 0 ||
       ((param_2 != *(int *)(lVar1 + 0x406c) && (param_2 != *(int *)(&DAT_00004b10 + lVar1))))) &&
      ((*(byte *)(lVar1 + 0x5fc8) & 1) == 0)))) {
    local_11 = 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImGui::SetLastItemData @ 0001ed00 =====
/* ImGui::SetLastItemData(unsigned int, int, int, ImRect const&) */

void ImGui::SetLastItemData
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _GImGui;
  *(undefined4 *)(_GImGui + 0x4998) = param_1;
  *(undefined4 *)(lVar1 + 0x499c) = param_2;
  *(undefined4 *)(lVar1 + 0x49a0) = param_3;
  uVar2 = *param_4;
  *(undefined8 *)(lVar1 + 0x49bc) = param_4[1];
  *(undefined8 *)(lVar1 + 0x49b4) = uVar2;
  *(undefined8 *)(lVar1 + 0x49ac) = *(undefined8 *)(lVar1 + 0x49bc);
  *(undefined8 *)(lVar1 + 0x49a4) = *(undefined8 *)(lVar1 + 0x49b4);
  return;
}

// ===== ImGui::CalcWrapWidthForPos @ 0001ed80 =====
/* ImGui::CalcWrapWidthForPos(ImVec2 const&, float) */

float ImGui::CalcWrapWidthForPos(float param_1,float *param_2)

{
  long lVar1;
  float local_24;
  float local_14;
  
  if (0.0 <= param_1) {
    lVar1 = *(long *)(_GImGui + 0x4008);
    if (param_1 == 0.0) {
      local_24 = *(float *)(lVar1 + 0x230);
    }
    else {
      local_24 = param_1;
      if (0.0 < param_1) {
        local_24 = param_1 + (*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x8c));
      }
    }
    local_14 = ImMax<float>(local_24 - *param_2,1.0);
  }
  else {
    local_14 = 0.0;
  }
  return local_14;
}

// ===== ImGui::DebugAllocHook @ 0001ee50 =====
/* ImGui::DebugAllocHook(ImGuiDebugAllocInfo*, int, void*, unsigned long) */

void ImGui::DebugAllocHook(int *param_1,int param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int *local_28;
  
  local_28 = param_1 + (long)(short)param_1[2] * 2 + 3;
  if (*local_28 != param_2) {
    iVar1 = (short)param_1[2] + 1;
    *(short *)(param_1 + 2) = (short)iVar1 + (short)(iVar1 / 6) * -6;
    local_28 = param_1 + (long)(short)param_1[2] * 2 + 3;
    *local_28 = param_2;
    *(undefined2 *)((long)local_28 + 6) = 0;
    *(undefined2 *)(local_28 + 1) = 0;
  }
  if (param_4 == -1) {
    *(short *)((long)local_28 + 6) = *(short *)((long)local_28 + 6) + 1;
    param_1[1] = param_1[1] + 1;
  }
  else {
    *(short *)(local_28 + 1) = (short)local_28[1] + 1;
    *param_1 = *param_1 + 1;
  }
  return;
}

// ===== ImGui::GetClipboardText @ 0001ef50 =====
/* ImGui::GetClipboardText() */

char * ImGui::GetClipboardText(void)

{
  char *local_20;
  
  if (*(long *)(_GImGui + 0xa8) == 0) {
    local_20 = "";
  }
  else {
    local_20 = (char *)(**(code **)(_GImGui + 0xa8))(*(undefined8 *)(_GImGui + 0xb8));
  }
  return local_20;
}

// ===== ImGui::SetClipboardText @ 0001efb4 =====
/* ImGui::SetClipboardText(char const*) */

void ImGui::SetClipboardText(undefined8 param_1)

{
  if (*(long *)(_GImGui + 0xb0) != 0) {
    (**(code **)(_GImGui + 0xb0))(*(undefined8 *)(_GImGui + 0xb8),param_1);
  }
  return;
}

// ===== ImGui::GetVersion @ 0001f008 =====
/* ImGui::GetVersion() */

char * ImGui::GetVersion(void)

{
  return "1.90.1";
}

// ===== ImGui::GetIO @ 0001f014 =====
/* ImGui::GetIO() */

long ImGui::GetIO(void)

{
  if (_GImGui == 0) {
    ___assert_rtn("GetIO","imgui.cpp",0x10b2,
                  "GImGui != __null && \"No current context. Did you call ImGui::CreateContext() and ImGui::SetCurrentContext() ?\""
                 );
  }
  return _GImGui + 8;
}

// ===== ImGui::GetDrawData @ 0001f08c =====
/* ImGui::GetDrawData() */

long ImGui::GetDrawData(void)

{
  long *plVar1;
  undefined8 local_28;
  
  plVar1 = (long *)ImVector<ImGuiViewportP*>::operator[]((int)_GImGui + 0x4af8);
  if ((*(byte *)(*plVar1 + 0x48) & 1) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = *plVar1 + 0x48;
  }
  return local_28;
}

// ===== ImVector<ImGuiViewportP*>::operator[] @ 0001f0fc =====
/* ImVector<ImGuiViewportP*>::operator[](int) */

long __thiscall ImVector<ImGuiViewportP*>::operator[](ImVector<ImGuiViewportP*> *this,int param_1)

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

// ===== ImGui::GetTime @ 0001f194 =====
/* ImGui::GetTime() */

undefined1  [16] ImGui::GetTime(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(&DAT_00003f58 + _GImGui);
  return auVar1;
}

// ===== ImGui::GetFrameCount @ 0001f1a4 =====
/* ImGui::GetFrameCount() */

undefined4 ImGui::GetFrameCount(void)

{
  return *(undefined4 *)(&DAT_00003f60 + _GImGui);
}

// ===== ImGui::GetBackgroundDrawList @ 0001f1b4 =====
/* ImGui::GetBackgroundDrawList(ImGuiViewport*) */

void ImGui::GetBackgroundDrawList(undefined1 param_1_00 [16],undefined4 param_2,long param_3)

{
  GetViewportBgFgDrawList(param_1_00,param_2,param_3,0,"##Background");
  return;
}

// ===== GetViewportBgFgDrawList @ 0001f1e4 =====
/* GetViewportBgFgDrawList(ImGuiViewportP*, unsigned long, char const*) */

ImDrawList *
GetViewportBgFgDrawList
          (undefined1 param_1_00 [16],undefined4 param_2_00,long param_3,ulong param_4,
          undefined8 param_5)

{
  float *pfVar1;
  ImDrawList *pIVar2;
  float local_54;
  undefined4 local_50;
  ImDrawList *local_38;
  long local_30;
  undefined8 local_28;
  ulong local_20;
  long local_18;
  
  local_30 = _GImGui;
  local_28 = param_5;
  local_20 = param_4;
  local_18 = param_3;
  if (1 < param_4) {
    ___assert_rtn("GetViewportBgFgDrawList","imgui.cpp",0x10cc,
                  "drawlist_no < ((int)(sizeof(viewport->BgFgDrawLists) / sizeof(*(viewport->BgFgDrawLists))))"
                 );
  }
  local_38 = *(ImDrawList **)(param_3 + 0x38 + param_4 * 8);
  if (local_38 == (ImDrawList *)0x0) {
    ImGui::MemAlloc(200);
    pIVar2 = operator_new();
    ImDrawList::ImDrawList(pIVar2,&DAT_00003d48 + local_30);
    *(undefined8 *)(pIVar2 + 0x40) = local_28;
    *(ImDrawList **)(local_18 + 0x38 + local_20 * 8) = pIVar2;
    local_38 = pIVar2;
  }
  if (*(int *)(local_18 + 0x30 + local_20 * 4) != *(int *)(&DAT_00003f60 + local_30)) {
    ImDrawList::_ResetForNewFrame(local_38);
    ImDrawList::PushTextureID(local_38,*(undefined8 *)(*(long *)(local_30 + 0x38) + 8));
    pIVar2 = local_38;
    pfVar1 = (float *)(local_18 + 4);
    local_54 = operator+((float *)(local_18 + 4),(float *)(local_18 + 0xc));
    local_50 = param_2_00;
    ImDrawList::PushClipRect(pIVar2,pfVar1,&local_54,0);
    *(undefined4 *)(local_18 + 0x30 + local_20 * 4) = *(undefined4 *)(&DAT_00003f60 + local_30);
  }
  return local_38;
}

// ===== ImGui::GetBackgroundDrawList @ 0001f398 =====
/* ImGui::GetBackgroundDrawList() */

void ImGui::GetBackgroundDrawList(undefined1 param_1 [16],undefined4 param_2)

{
  long *plVar1;
  undefined1 extraout_q0 [16];
  
  plVar1 = (long *)ImVector<ImGuiViewportP*>::operator[]((int)_GImGui + 0x4af8);
  GetBackgroundDrawList(extraout_q0,param_2,*plVar1);
  return;
}

// ===== ImGui::GetDrawListSharedData @ 0001f3d8 =====
/* ImGui::GetDrawListSharedData() */

undefined * ImGui::GetDrawListSharedData(void)

{
  return &DAT_00003d48 + _GImGui;
}

// ===== ImGui::StartMouseMovingWindow @ 0001f3ec =====
/* ImGui::StartMouseMovingWindow(ImGuiWindow*) */

void ImGui::StartMouseMovingWindow(undefined1 param_1_00 [16],undefined4 param_2,long param_3)

{
  bool bVar1;
  long lVar2;
  float fVar3;
  
  lVar2 = _GImGui;
  FocusWindow(param_3,0);
  SetActiveID(*(int *)(param_3 + 0x84),param_3);
  *(undefined1 *)(lVar2 + 0x4b52) = 1;
  fVar3 = operator-((float *)(&UNK_00003818 + lVar2),(float *)(*(long *)(param_3 + 0x388) + 0x28));
  *(ulong *)(lVar2 + 0x4080) = CONCAT44(param_2,fVar3);
  *(undefined1 *)(lVar2 + 0x407a) = 1;
  SetActiveIdUsingAllKeyboardKeys();
  bVar1 = true;
  if (((*(uint *)(param_3 + 0x14) >> 2 & 1) != 0) ||
     ((*(uint *)(*(long *)(param_3 + 0x388) + 0x14) >> 2 & 1) != 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    *(long *)(lVar2 + 0x4020) = param_3;
  }
  return;
}

// ===== ImGui::FocusWindow @ 0001f4e0 =====
/* ImGui::FocusWindow(ImGuiWindow*, int) */

void ImGui::FocusWindow(long param_1,uint param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long local_68;
  long local_60;
  undefined4 local_50;
  undefined4 local_4c;
  long local_18;
  
  lVar1 = _GImGui;
  if ((((param_2 >> 1 & 1) == 0) || (*(long *)(&DAT_00004b08 + _GImGui) == param_1)) ||
     (lVar3 = FindBlockingModal(param_1), lVar3 == 0)) {
    local_18 = param_1;
    if (((param_2 & 1) != 0) && (param_1 != 0)) {
      local_18 = NavRestoreLastChildNavWindow(param_1);
    }
    if (*(long *)(&DAT_00004b08 + lVar1) != local_18) {
      SetNavWindow(local_18);
      if ((local_18 != 0) && ((*(byte *)(lVar1 + 0x4b53) & 1) != 0)) {
        *(undefined1 *)(lVar1 + 0x4b51) = 1;
      }
      if (local_18 == 0) {
        local_4c = 0;
      }
      else {
        local_4c = *(undefined4 *)(local_18 + 0x3b0);
      }
      *(undefined4 *)(&DAT_00004b10 + lVar1) = local_4c;
      *(undefined4 *)(lVar1 + 0x4b40) = 0;
      if (local_18 == 0) {
        local_50 = 0;
      }
      else {
        local_50 = *(undefined4 *)(local_18 + 1000);
      }
      *(undefined4 *)(&DAT_00004b14 + lVar1) = local_50;
      *(undefined1 *)(lVar1 + 0x4b50) = 0;
      *(undefined8 *)(lVar1 + 0x4b48) = 0xffffffffffffffff;
      ClosePopupsOverWindow(local_18,0);
    }
    bVar2 = true;
    if (local_18 != 0) {
      bVar2 = *(long *)(local_18 + 0x388) != 0;
    }
    if (!bVar2) {
      ___assert_rtn("FocusWindow","imgui.cpp",0x1c3a,
                    "window == __null || window->RootWindow != __null");
    }
    if (local_18 == 0) {
      local_60 = 0;
      local_68 = 0;
    }
    else {
      local_60 = *(long *)(local_18 + 0x388);
      local_68 = *(long *)(local_18 + 0x388);
    }
    if ((((*(int *)(lVar1 + 0x406c) != 0) && (*(long *)(lVar1 + 0x4088) != 0)) &&
        (*(long *)(*(long *)(lVar1 + 0x4088) + 0x388) != local_60)) &&
       ((*(byte *)(lVar1 + 0x407a) & 1) == 0)) {
      ClearActiveID();
    }
    if ((local_18 != 0) &&
       (BringWindowToFocusFront(local_60),
       ((*(uint *)(local_18 + 0x14) | *(uint *)(local_68 + 0x14)) >> 0xd & 1) == 0)) {
      BringWindowToDisplayFront(local_68);
    }
  }
  else {
    if ((*(uint *)(lVar1 + 0x600c) >> 1 & 1) != 0) {
      DebugLog("[focus] FocusWindow(\"%s\", UnlessBelowModal): prevented by \"%s\".\n");
    }
    if (((param_1 != 0) && (param_1 == *(long *)(param_1 + 0x388))) &&
       ((*(uint *)(param_1 + 0x14) >> 0xd & 1) == 0)) {
      BringWindowToDisplayBehind(param_1,lVar3);
    }
  }
  return;
}

// ===== ImGui::SetActiveIdUsingAllKeyboardKeys @ 0001f898 =====
/* ImGui::SetActiveIdUsingAllKeyboardKeys() */

void ImGui::SetActiveIdUsingAllKeyboardKeys(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if (*(int *)(_GImGui + 0x406c) == 0) {
    ___assert_rtn("SetActiveIdUsingAllKeyboardKeys","imgui.cpp",0x14fe,"g.ActiveId != 0");
  }
  *(undefined4 *)(_GImGui + 0x4958) = 0xf;
  *(undefined1 *)(lVar1 + 0x495c) = 1;
  NavMoveRequestCancel();
  return;
}

// ===== ImGui::UpdateMouseMovingWindowNewFrame @ 0001f91c =====
/* ImGui::UpdateMouseMovingWindowNewFrame() */

void ImGui::UpdateMouseMovingWindowNewFrame(undefined1 param_1 [16],undefined4 param_2)

{
  bool bVar1;
  float local_28;
  undefined4 local_24;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  if (*(long *)(_GImGui + 0x4020) == 0) {
    if (((*(long *)(_GImGui + 0x4088) != 0) &&
        (*(int *)(*(long *)(_GImGui + 0x4088) + 0x84) == *(int *)(_GImGui + 0x406c))) &&
       (KeepAliveID(*(int *)(_GImGui + 0x406c)), (*(byte *)(local_18 + 0xe50) & 1) == 0)) {
      ClearActiveID();
    }
  }
  else {
    KeepAliveID(*(int *)(_GImGui + 0x406c));
    bVar1 = false;
    if (*(long *)(local_18 + 0x4020) != 0) {
      bVar1 = *(long *)(*(long *)(local_18 + 0x4020) + 0x388) != 0;
    }
    if (!bVar1) {
      ___assert_rtn("UpdateMouseMovingWindowNewFrame","imgui.cpp",0x111c,
                    "g.MovingWindow && g.MovingWindow->RootWindow");
    }
    local_20 = *(long *)(*(long *)(local_18 + 0x4020) + 0x388);
    if (((*(byte *)(local_18 + 0xe50) & 1) == 0) ||
       (bVar1 = IsMousePosValid((undefined8 *)(local_18 + 0xe48)), !bVar1)) {
      *(undefined8 *)(local_18 + 0x4020) = 0;
      ClearActiveID();
    }
    else {
      local_28 = operator-((float *)(local_18 + 0xe48),(float *)(local_18 + 0x4080));
      local_24 = param_2;
      SetWindowPos(local_20,&local_28,1);
      FocusWindow(*(long *)(local_18 + 0x4020),0);
    }
  }
  return;
}

// ===== ImGui::IsMousePosValid @ 0001fab4 =====
/* ImGui::IsMousePosValid(ImVec2 const*) */

bool ImGui::IsMousePosValid(undefined8 *param_1)

{
  bool bVar1;
  undefined8 *local_30;
  float local_28;
  float fStack_24;
  
  if (_GImGui == 0) {
    ___assert_rtn("IsMousePosValid","imgui.cpp",0x21bc,"GImGui != __null");
  }
  local_30 = param_1;
  if (param_1 == (undefined8 *)0x0) {
    local_30 = (undefined8 *)(_GImGui + 0xe48);
  }
  local_28 = (float)*local_30;
  bVar1 = false;
  if (-256000.0 <= local_28) {
    fStack_24 = (float)((ulong)*local_30 >> 0x20);
    bVar1 = -256000.0 <= fStack_24;
  }
  return bVar1;
}

// ===== ImGui::SetWindowPos @ 0001fb8c =====
/* ImGui::SetWindowPos(ImGuiWindow*, ImVec2 const&, int) */

void ImGui::SetWindowPos(long param_1,float *param_2,uint param_3)

{
  bool bVar1;
  float fVar2;
  float local_48;
  float local_44;
  float local_40;
  float fStack_3c;
  undefined8 local_38;
  ImVec2 local_2c;
  uint local_24;
  float *local_20;
  long local_18;
  
  if ((param_3 == 0) || ((param_3 & (int)(char)*(undefined4 *)(param_1 + 0xe8)) != 0)) {
    bVar1 = true;
    local_24 = param_3;
    local_20 = param_2;
    local_18 = param_1;
    if (param_3 != 0) {
      bVar1 = ImIsPowerOfTwo(param_3);
    }
    if (bVar1 == false) {
      ___assert_rtn("SetWindowPos","imgui.cpp",0x1d90,"cond == 0 || ImIsPowerOfTwo(cond)");
    }
    *(uint *)(local_18 + 0xe8) =
         *(uint *)(local_18 + 0xe8) & 0xffffff00 |
         (int)(char)*(undefined4 *)(local_18 + 0xe8) & 0xf1U;
    fVar2 = 3.4028235e+38;
    ImVec2::ImVec2(3.4028235e+38,3.4028235e+38,&local_2c);
    *(ImVec2 *)(local_18 + 0xec) = local_2c;
    local_38 = *(undefined8 *)(local_18 + 0x28);
    local_40 = ImTrunc(local_20);
    *(ulong *)(local_18 + 0x28) = CONCAT44(fVar2,local_40);
    fStack_3c = fVar2;
    local_48 = operator-((float *)(local_18 + 0x28),(float *)&local_38);
    if ((local_48 != 0.0) || (fVar2 != 0.0)) {
      local_44 = fVar2;
      MarkIniSettingsDirty(local_18);
      operator+=((float *)(local_18 + 0x110),&local_48);
      operator+=((float *)(local_18 + 0x128),&local_48);
      operator+=((float *)(local_18 + 0x130),&local_48);
      operator+=((float *)(local_18 + 0x120),&local_48);
    }
  }
  return;
}

// ===== ImGui::UpdateMouseMovingWindowEndFrame @ 0001fd34 =====
/* ImGui::UpdateMouseMovingWindowEndFrame() */

void ImGui::UpdateMouseMovingWindowEndFrame
               (undefined1 param_1 [16],float param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  bool bVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 extraout_s0;
  undefined1 auVar5 [12];
  undefined1 extraout_var [12];
  long local_68;
  long local_50;
  ImVec2 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_21;
  long local_20;
  long local_18;
  
  uVar4 = param_1._0_4_;
  auVar5 = param_1._4_12_;
  local_18 = _GImGui;
  if (((*(int *)(_GImGui + 0x406c) == 0) && (*(int *)(ValidatePointer + _GImGui) == 0)) &&
     ((*(long *)(&DAT_00004b08 + _GImGui) == 0 ||
      ((*(byte *)(*(long *)(&DAT_00004b08 + _GImGui) + 0xc4) & 1) == 0)))) {
    if (((&DAT_00003868)[_GImGui] & 1) != 0) {
      if (*(long *)(_GImGui + 0x4010) == 0) {
        local_50 = 0;
      }
      else {
        local_50 = *(long *)(*(long *)(_GImGui + 0x4010) + 0x388);
      }
      local_20 = local_50;
      local_21 = false;
      if ((local_50 != 0) && (local_21 = false, (*(uint *)(local_50 + 0x14) >> 0x1a & 1) != 0)) {
        bVar2 = IsPopupOpen(*(int *)(local_50 + 0xd8),0x100);
        local_21 = !bVar2;
        uVar4 = extraout_s0;
        auVar5 = extraout_var;
      }
      if ((local_20 == 0) || ((bool)local_21 != false)) {
        if ((local_20 == 0) && (*(long *)(&DAT_00004b08 + local_18) != 0)) {
          FocusWindow(0,2);
        }
      }
      else {
        auVar1._4_12_ = auVar5;
        auVar1._0_4_ = uVar4;
        StartMouseMovingWindow(auVar1,param_2,*(long *)(local_18 + 0x4010));
        if (((*(byte *)(local_18 + 0x5f) & 1) != 0) && ((*(uint *)(local_20 + 0x14) & 1) == 0)) {
          local_34.field0_0x0 = (float)ImGuiWindow::TitleBarRect();
          local_34.field1_0x4 = param_2;
          local_2c = param_3;
          local_28 = param_4;
          uVar3 = ImRect::Contains(&local_34);
          if ((uVar3 & 1) == 0) {
            *(undefined8 *)(local_18 + 0x4020) = 0;
          }
        }
        if ((*(byte *)(local_18 + 0x4061) & 1) != 0) {
          *(undefined8 *)(local_18 + 0x4020) = 0;
        }
      }
    }
    if (((&DAT_00003869)[local_18] & 1) != 0) {
      local_68 = GetTopMostPopupModal();
      bVar2 = false;
      if ((*(long *)(local_18 + 0x4010) != 0) && (bVar2 = true, local_68 != 0)) {
        bVar2 = IsWindowAbove(*(long *)(local_18 + 0x4010),local_68);
      }
      if (bVar2 != false) {
        local_68 = *(long *)(local_18 + 0x4010);
      }
      ClosePopupsOverWindow(local_68,1);
    }
  }
  return;
}

// ===== ImGui::IsPopupOpen @ 0001fff0 =====
/* ImGui::IsPopupOpen(unsigned int, int) */

bool ImGui::IsPopupOpen(int param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  int local_2c;
  bool local_11;
  
  lVar2 = _GImGui;
  if ((param_2 >> 7 & 1) == 0) {
    iVar1 = (int)_GImGui;
    if ((param_2 >> 8 & 1) == 0) {
      local_11 = false;
      if (*(int *)(&DAT_00004ad0 + _GImGui) < *(int *)(_GImGui + 0x4ac0)) {
        piVar3 = (int *)ImVector<ImGuiPopupData>::operator[](iVar1 + 0x4ac0);
        local_11 = *piVar3 == param_1;
      }
    }
    else {
      for (local_2c = 0; local_2c < *(int *)(lVar2 + 0x4ac0); local_2c = local_2c + 1) {
        piVar3 = (int *)ImVector<ImGuiPopupData>::operator[](iVar1 + 0x4ac0);
        if (*piVar3 == param_1) {
          return true;
        }
      }
      local_11 = false;
    }
  }
  else {
    if (param_1 != 0) {
      ___assert_rtn("IsPopupOpen","imgui.cpp",0x291e,"id == 0");
    }
    if ((param_2 >> 8 & 1) == 0) {
      local_11 = *(int *)(&DAT_00004ad0 + _GImGui) < *(int *)(_GImGui + 0x4ac0);
    }
    else {
      local_11 = 0 < *(int *)(_GImGui + 0x4ac0);
    }
  }
  return local_11;
}

// ===== ImGuiWindow::TitleBarRect @ 000201c0 =====
/* ImGuiWindow::TitleBarRect() const */

undefined4 __thiscall ImGuiWindow::TitleBarRect(ImGuiWindow *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ImVec2 IStack_30;
  ImGuiWindow *local_28;
  undefined4 local_20 [4];
  
  fVar1 = *(float *)(this + 0x28);
  fVar4 = *(float *)(this + 0x38);
  fVar2 = *(float *)(this + 0x2c);
  local_28 = this;
  fVar3 = (float)::ImGuiWindow::TitleBarHeight();
  ImVec2::ImVec2(fVar1 + fVar4,fVar2 + fVar3,&IStack_30);
  ImRect::ImRect((ImRect *)local_20,(undefined8 *)(this + 0x28),&IStack_30);
  return local_20[0];
}

// ===== ImRect::Contains @ 00020240 =====
/* ImRect::Contains(ImVec2 const&) const */

bool __thiscall ImRect::Contains(ImRect *this,float *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (((*(float *)this <= *param_1) && (bVar1 = false, *(float *)(this + 4) <= param_1[1])) &&
     (bVar1 = false, *param_1 < *(float *)(this + 8))) {
    bVar1 = param_1[1] < *(float *)(this + 0xc);
  }
  return bVar1;
}

// ===== ImGui::GetTopMostPopupModal @ 000202ec =====
/* ImGui::GetTopMostPopupModal() */

long ImGui::GetTopMostPopupModal(void)

{
  long lVar1;
  int local_14;
  
  local_14 = *(int *)(_GImGui + 0x4ac0);
  do {
    local_14 = local_14 + -1;
    if (local_14 < 0) {
      return 0;
    }
    lVar1 = *(long *)(*(long *)(&DAT_00004ac8 + _GImGui) + (long)local_14 * 0x38 + 8);
  } while ((lVar1 == 0) || ((*(uint *)(lVar1 + 0x14) >> 0x1b & 1) == 0));
  return lVar1;
}

// ===== ImGui::IsWindowAbove @ 00020394 =====
/* ImGui::IsWindowAbove(ImGuiWindow*, ImGuiWindow*) */

bool ImGui::IsWindowAbove(long param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  long *plVar4;
  int local_38;
  bool local_11;
  
  lVar1 = _GImGui;
  bVar2 = GetWindowDisplayLayer(param_1);
  bVar3 = GetWindowDisplayLayer(param_2);
  if ((uint)bVar2 == (uint)bVar3) {
    local_38 = *(int *)(&DAT_00003fa8 + lVar1);
    do {
      local_38 = local_38 + -1;
      if (local_38 < 0) {
        return false;
      }
      plVar4 = (long *)ImVector<ImGuiWindow*>::operator[]((int)lVar1 + 0x3fa8);
      if (*plVar4 == param_1) {
        return true;
      }
    } while (*plVar4 != param_2);
    local_11 = false;
  }
  else {
    local_11 = 0 < (int)((uint)bVar2 - (uint)bVar3);
  }
  return local_11;
}

// ===== ImGui::ClosePopupsOverWindow @ 000204c4 =====
/* ImGui::ClosePopupsOverWindow(ImGuiWindow*, bool) */

void ImGui::ClosePopupsOverWindow(long param_1,byte param_2)

{
  bool bVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  int local_40;
  int local_2c;
  
  lVar2 = _GImGui;
  if (*(int *)(_GImGui + 0x4ac0) != 0) {
    local_2c = 0;
    if (param_1 != 0) {
      for (; local_2c < *(int *)(lVar2 + 0x4ac0); local_2c = local_2c + 1) {
        lVar4 = ImVector<ImGuiPopupData>::operator[]((int)lVar2 + 0x4ac0);
        if (*(long *)(lVar4 + 8) != 0) {
          if ((*(uint *)(*(long *)(lVar4 + 8) + 0x14) >> 0x1a & 1) == 0) {
            ___assert_rtn("ClosePopupsOverWindow","imgui.cpp",0x29a7,
                          "(popup.Window->Flags & ImGuiWindowFlags_Popup) != 0");
          }
          if ((*(uint *)(*(long *)(lVar4 + 8) + 0x14) >> 0x18 & 1) == 0) {
            bVar1 = false;
            for (local_40 = local_2c; local_40 < *(int *)(lVar2 + 0x4ac0); local_40 = local_40 + 1)
            {
              lVar4 = ImVector<ImGuiPopupData>::operator[]((int)lVar2 + 0x4ac0);
              if ((*(long *)(lVar4 + 8) != 0) &&
                 (bVar3 = IsWindowWithinBeginStackOf(param_1,*(long *)(lVar4 + 8)), (bVar3 & 1) != 0
                 )) {
                bVar1 = true;
                break;
              }
            }
            if (!bVar1) break;
          }
        }
      }
    }
    if (local_2c < *(int *)(lVar2 + 0x4ac0)) {
      if ((*(uint *)(lVar2 + 0x600c) >> 2 & 1) != 0) {
        DebugLog("[popup] ClosePopupsOverWindow(\"%s\")\n");
      }
      ClosePopupToLevel(local_2c,param_2 & 1);
    }
  }
  return;
}

// ===== ImGui::UpdateHoveredWindowAndCaptureFlags @ 000206fc =====
/* ImGui::UpdateHoveredWindowAndCaptureFlags() */

void ImGui::UpdateHoveredWindowAndCaptureFlags(void)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  long lVar7;
  undefined4 uVar8;
  int local_50;
  int local_48;
  ImVec2 IStack_30;
  float local_28;
  undefined4 uStack_24;
  uint *local_20;
  long local_18;
  
  lVar7 = _GImGui;
  local_18 = _GImGui;
  local_20 = (uint *)(_GImGui + 8);
  uVar8 = 0x40800000;
  ImVec2::ImVec2(4.0,4.0,&IStack_30);
  local_28 = ImMax((float *)(&DAT_00003954 + lVar7),&IStack_30.field0_0x0);
  *(ulong *)(local_18 + 0x3ffc) = CONCAT44(uVar8,local_28);
  bVar5 = false;
  uStack_24 = uVar8;
  FindHoveredWindow();
  lVar7 = GetTopMostPopupModal();
  if (((lVar7 != 0) && (*(long *)(local_18 + 0x4010) != 0)) &&
     (bVar6 = IsWindowWithinBeginStackOf(*(long *)(*(long *)(local_18 + 0x4010) + 0x388),lVar7),
     (bVar6 & 1) == 0)) {
    bVar5 = true;
  }
  if ((*local_20 >> 4 & 1) != 0) {
    bVar5 = true;
  }
  bVar1 = 0 < *(int *)(local_18 + 0x4ac0);
  local_48 = -1;
  bVar3 = false;
  for (local_50 = 0; local_50 < 5; local_50 = local_50 + 1) {
    if ((*(byte *)((long)local_20 + (long)(&UNK_00003860 + local_50)) & 1) != 0) {
      (&UNK_00003883 + (long)local_20)[local_50] = *(long *)(local_18 + 0x4010) != 0 || bVar1;
      *(bool *)((long)local_20 + (long)(&UNK_00003888 + local_50)) =
           *(long *)(local_18 + 0x4010) != 0 || lVar7 != 0;
    }
    bVar3 = bVar3 || (*(byte *)((long)local_20 + (long)local_50 + 0xe48) & 1) != 0;
    if (((*(byte *)((long)local_20 + (long)local_50 + 0xe48) & 1) != 0) &&
       ((local_48 == -1 ||
        (*(double *)(local_20 + (long)local_50 * 2 + 0xe0e) <
         *(double *)(local_20 + (long)local_48 * 2 + 0xe0e))))) {
      local_48 = local_50;
    }
  }
  bVar6 = 1;
  if (local_48 != -1) {
    bVar6 = (&UNK_00003883 + (long)local_20)[local_48];
  }
  bVar2 = 1;
  if (local_48 != -1) {
    bVar2 = *(byte *)((long)local_20 + (long)(&UNK_00003888 + local_48));
  }
  bVar4 = false;
  if ((*(byte *)(local_18 + 0x4d20) & 1) != 0) {
    bVar4 = (*(uint *)(local_18 + 0x4d24) & 0x10) != 0;
  }
  if (((bVar6 & 1) == 0) && (!bVar4)) {
    bVar5 = true;
  }
  if (bVar5) {
    *(undefined8 *)(local_18 + 0x4018) = 0;
    *(undefined8 *)(local_18 + 0x4010) = 0;
  }
  if (*(int *)(local_18 + 0x61d8) == -1) {
    if (((bVar6 & 1) == 0) ||
       ((bVar5 = true, *(long *)(local_18 + 0x4010) == 0 && (bVar5 = true, !bVar3)))) {
      bVar5 = bVar1;
    }
    *(bool *)((long)local_20 + 0xc2) = bVar5;
    if (((bVar2 & 1) == 0) ||
       ((bVar5 = true, *(long *)(local_18 + 0x4010) == 0 && (bVar5 = true, !bVar3)))) {
      bVar5 = lVar7 != 0;
    }
    *(bool *)(local_20 + 0xe01) = bVar5;
  }
  else {
    bVar5 = *(int *)(local_18 + 0x61d8) != 0;
    *(bool *)(local_20 + 0xe01) = bVar5;
    *(bool *)((long)local_20 + 0xc2) = bVar5;
  }
  *(bool *)((long)local_20 + 0xc3) = *(int *)(local_18 + 0x406c) != 0 || lVar7 != 0;
  if ((((*(byte *)((long)local_20 + 199) & 1) != 0) && ((*local_20 & 1) != 0)) &&
     ((*local_20 >> 3 & 1) == 0)) {
    *(undefined1 *)((long)local_20 + 0xc3) = 1;
  }
  if (*(int *)(local_18 + 0x61dc) != -1) {
    *(bool *)((long)local_20 + 0xc3) = *(int *)(local_18 + 0x61dc) != 0;
  }
  if (*(int *)(local_18 + 0x61e0) == -1) {
    bVar5 = false;
  }
  else {
    bVar5 = *(int *)(local_18 + 0x61e0) != 0;
  }
  *(bool *)(local_20 + 0x31) = bVar5;
  return;
}

// ===== ImMax @ 00020ca4 =====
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

// ===== FindHoveredWindow @ 00020d5c =====
/* FindHoveredWindow() */

void FindHoveredWindow(void)

{
  long *plVar1;
  ulong uVar2;
  float fVar3;
  undefined8 *local_88;
  undefined8 *local_80;
  float local_78;
  float local_74;
  ImVec2 aIStack_70 [2];
  ImVec2 IStack_60;
  ImVec2 IStack_58;
  undefined8 local_50;
  long local_48;
  int local_3c;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = 0;
  local_28 = 0;
  if ((*(long *)(_GImGui + 0x4020) != 0) &&
     ((*(uint *)(*(long *)(_GImGui + 0x4020) + 0x14) >> 9 & 1) == 0)) {
    local_20 = *(long *)(_GImGui + 0x4020);
  }
  local_30 = *(undefined8 *)(&DAT_00003954 + _GImGui);
  if ((*(byte *)(_GImGui + 0x5e) & 1) == 0) {
    local_80 = &local_30;
  }
  else {
    local_80 = (undefined8 *)(_GImGui + 0x3ffc);
  }
  local_38 = *local_80;
  local_3c = *(int *)(&DAT_00003fa8 + _GImGui);
LAB_00020e10:
  do {
    do {
      local_3c = local_3c + -1;
      if (local_3c < 0) goto LAB_00021028;
      plVar1 = (long *)ImVector<ImGuiWindow*>::operator[]((int)local_18 + 0x3fa8);
      local_48 = *plVar1;
    } while ((((*(byte *)(local_48 + 0xbe) & 1) == 0) || ((*(byte *)(local_48 + 0xc5) & 1) != 0)) ||
            ((*(uint *)(local_48 + 0x14) >> 9 & 1) != 0));
    if ((*(uint *)(local_48 + 0x14) & 0x42) == 0) {
      local_88 = &local_38;
    }
    else {
      local_88 = &local_30;
    }
    local_50 = *local_88;
    uVar2 = ImRect::ContainsWithPad((ImVec2 *)(local_48 + 0x1f8),(ImVec2 *)(local_18 + 0xe48));
  } while ((uVar2 & 1) == 0);
  if (*(short *)(local_48 + 0x268) != 0) {
    ImVec2::ImVec2(*(float *)(local_48 + 0x28) + (float)(int)*(short *)(local_48 + 0x26c),
                   *(float *)(local_48 + 0x2c) + (float)(int)*(short *)(local_48 + 0x26e),&IStack_58
                  );
    fVar3 = (float)(int)*(short *)(local_48 + 0x26a);
    ImVec2::ImVec2((float)(int)*(short *)(local_48 + 0x268),fVar3,&IStack_60);
    local_78 = operator+(&IStack_58.field0_0x0,&IStack_60.field0_0x0);
    local_74 = fVar3;
    ImRect::ImRect((ImRect *)aIStack_70,&IStack_58,(undefined8 *)&local_78);
    uVar2 = ImRect::Contains(aIStack_70);
    if ((uVar2 & 1) != 0) goto LAB_00020e10;
  }
  if (local_20 == 0) {
    local_20 = local_48;
  }
  if ((local_28 == 0) &&
     ((*(long *)(local_18 + 0x4020) == 0 ||
      (*(long *)(local_48 + 0x388) != *(long *)(*(long *)(local_18 + 0x4020) + 0x388))))) {
    local_28 = local_48;
  }
  if ((local_20 != 0) && (local_28 != 0)) {
LAB_00021028:
    *(long *)(local_18 + 0x4010) = local_20;
    *(long *)(local_18 + 0x4018) = local_28;
    return;
  }
  goto LAB_00020e10;
}

// ===== ImGui::NewFrame @ 0002104c =====
/* ImGui::NewFrame() */

void ImGui::NewFrame(void)

{
  char cVar1;
  ImGuiContextHook *pIVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined1 local_164;
  float local_14c;
  float local_128;
  ImVec2 IStack_fc;
  undefined4 local_f4;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  int local_cc;
  long local_c8;
  long *local_c0;
  long *local_b8;
  undefined *local_b0;
  float local_a4;
  long local_a0;
  long *local_98;
  long *local_90;
  undefined *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined *local_48;
  ImRect aIStack_3c [16];
  int local_2c;
  long local_28;
  
  if (_GImGui == 0) {
    ___assert_rtn("NewFrame","imgui.cpp",0x11bf,
                  "GImGui != __null && \"No current context. Did you call ImGui::CreateContext() and ImGui::SetCurrentContext() ?\""
                 );
  }
  local_28 = _GImGui;
  local_2c = *(int *)(_GImGui + 0x5f70);
  while (local_2c = local_2c + -1, -1 < local_2c) {
    lVar9 = ImVector<ImGuiContextHook>::operator[]((int)local_28 + 0x5f70);
    if (*(int *)(lVar9 + 4) == 7) {
      pIVar2 = (ImGuiContextHook *)(local_28 + 0x5f70);
      ImVector<ImGuiContextHook>::operator[]((int)local_28 + 0x5f70);
      ImVector<ImGuiContextHook>::erase(pIVar2);
    }
  }
  CallContextHooks(local_28,0);
  uVar10 = ErrorCheckNewFrameSanityChecks();
  UpdateSettings(uVar10);
  *(double *)(&DAT_00003f58 + local_28) =
       *(double *)(&DAT_00003f58 + local_28) + (double)*(float *)(local_28 + 0x18);
  (&DAT_00003f6c)[local_28] = 1;
  *(int *)(&DAT_00003f60 + local_28) = *(int *)(&DAT_00003f60 + local_28) + 1;
  *(undefined2 *)(local_28 + 0x5e78) = 0;
  *(undefined4 *)(local_28 + 0x3ff8) = 0;
  ImVector<unsigned_int>::resize((int)local_28 + 0x5e90);
  *(float *)(local_28 + 0x61d4) =
       *(float *)(local_28 + 0x61d4) +
       (*(float *)(local_28 + 0x18) -
       *(float *)(std::vector<ESPBox>::__recommend +
                 (long)*(int *)(std::vector<ESPBox>::
                                __swap_out_circular_buffer + local_28 + 4) * 4 + local_28));
  *(undefined4 *)
   (std::vector<ESPBox>::__recommend +
   (long)*(int *)(std::vector<ESPBox>::__swap_out_circular_buffer +
                 local_28 + 4) * 4 + local_28) = *(undefined4 *)(local_28 + 0x18);
  *(int *)(std::vector<ESPBox>::__swap_out_circular_buffer + local_28 + 4) =
       (*(int *)(std::vector<ESPBox>::__swap_out_circular_buffer +
                local_28 + 4) + 1) % 0x3c;
  iVar8 = ImMin<int>(*(int *)(local_28 + 0x61d0) + 1,0x3c);
  *(int *)(local_28 + 0x61d0) = iVar8;
  if (*(float *)(local_28 + 0x61d4) <= 0.0) {
    local_128 = 3.4028235e+38;
  }
  else {
    local_128 = 1.0 / (*(float *)(local_28 + 0x61d4) / (float)*(int *)(local_28 + 0x61d0));
  }
  *(float *)(local_28 + 0xd4) = local_128;
  ImVector<ImGuiInputEvent>::resize((int)local_28 + 0x3f90);
  UpdateInputEvents(*(byte *)(local_28 + 0x5a) & 1);
  UpdateViewportsNewFrame();
  *(undefined1 *)(*(long *)(local_28 + 0x38) + 0x18) = 1;
  lVar9 = ImGui::GetDefaultFont();
  SetCurrentFont(lVar9);
  uVar10 = ImFont::IsLoaded();
  if ((uVar10 & 1) == 0) {
    ___assert_rtn("NewFrame","imgui.cpp",0x11e8,"g.Font->IsLoaded()");
  }
  uVar16 = 0x7f7fffff;
  fVar12 = -3.4028235e+38;
  uVar17 = 0xff7fffff;
  ImRect::ImRect(3.4028235e+38,3.4028235e+38,-3.4028235e+38,-3.4028235e+38,aIStack_3c);
  local_48 = &DAT_00004af8 + local_28;
  local_50 = (undefined8 *)ImVector<ImGuiViewportP*>::begin();
  local_58 = (undefined8 *)ImVector<ImGuiViewportP*>::end();
  for (; fVar15 = (float)uVar17, local_50 != local_58; local_50 = local_50 + 1) {
    local_60 = *local_50;
    local_70 = ImGuiViewportP::GetMainRect();
    local_68 = (undefined4)uVar17;
    local_6c = uVar16;
    local_64 = fVar12;
    ImRect::Add(aIStack_3c);
  }
  local_80 = ImRect::ToVec4();
  *(ulong *)(&UNK_00003d6c + local_28) = CONCAT44(fVar12,fVar15);
  *(ulong *)(&DAT_00003d64 + local_28) = CONCAT44(uVar16,local_80);
  *(undefined4 *)(&DAT_00003d5c + local_28) = *(undefined4 *)(&DAT_000039cc + local_28);
  uStack_7c = uVar16;
  fStack_78 = fVar15;
  fStack_74 = fVar12;
  ImDrawListSharedData::SetCircleTessellationMaxError
            (*(float *)(&DAT_000039d0 + local_28),(ImDrawListSharedData *)(&DAT_00003d48 + local_28)
            );
  *(undefined4 *)(&DAT_00003d74 + local_28) = 0;
  if (((&DAT_000039c8)[local_28] & 1) != 0) {
    *(uint *)(&DAT_00003d74 + local_28) = *(uint *)(&DAT_00003d74 + local_28) | 1;
  }
  if ((((&DAT_000039c9)[local_28] & 1) != 0) &&
     ((**(uint **)(*(long *)(&DAT_00003d38 + local_28) + 0x40) >> 2 & 1) == 0)) {
    *(uint *)(&DAT_00003d74 + local_28) = *(uint *)(&DAT_00003d74 + local_28) | 2;
  }
  if (((&DAT_000039ca)[local_28] & 1) != 0) {
    *(uint *)(&DAT_00003d74 + local_28) = *(uint *)(&DAT_00003d74 + local_28) | 4;
  }
  if ((*(uint *)(local_28 + 0xc) >> 3 & 1) != 0) {
    *(uint *)(&DAT_00003d74 + local_28) = *(uint *)(&DAT_00003d74 + local_28) | 8;
  }
  local_88 = &DAT_00004af8 + local_28;
  local_90 = (long *)ImVector<ImGuiViewportP*>::begin();
  local_98 = (long *)ImVector<ImGuiViewportP*>::end();
  for (; local_90 != local_98; local_90 = local_90 + 1) {
    local_a0 = *local_90;
    *(undefined1 *)(local_a0 + 0x48) = 0;
  }
  if (((*(byte *)(local_28 + 0x4d20) & 1) != 0) &&
     (*(int *)(local_28 + 0x4d3c) == *(int *)(local_28 + 0x406c))) {
    KeepAliveID(*(int *)(local_28 + 0x4d3c));
  }
  if (*(int *)(local_28 + 0x405c) == 0) {
    *(undefined4 *)(local_28 + 0x4064) = 0;
  }
  if ((*(int *)(local_28 + 0x405c) == 0) ||
     ((*(int *)(ValidatePointer + local_28) != 0 &&
      (*(int *)(local_28 + 0x406c) == *(int *)(ValidatePointer + local_28))))) {
    *(undefined4 *)(local_28 + 0x4068) = 0;
  }
  if (*(int *)(ValidatePointer + local_28) != 0) {
    *(float *)(local_28 + 0x4064) = *(float *)(local_28 + 0x4064) + *(float *)(local_28 + 0x18);
  }
  if ((*(int *)(ValidatePointer + local_28) != 0) &&
     (*(int *)(local_28 + 0x406c) != *(int *)(ValidatePointer + local_28))) {
    *(float *)(local_28 + 0x4068) = *(float *)(local_28 + 0x4068) + *(float *)(local_28 + 0x18);
  }
  *(undefined4 *)(local_28 + 0x405c) = *(undefined4 *)(ValidatePointer + local_28);
  *(undefined4 *)(ValidatePointer + local_28) = 0;
  *(undefined1 *)(local_28 + 0x4060) = 0;
  *(undefined1 *)(local_28 + 0x4061) = 0;
  if (((*(int *)(local_28 + 0x406c) != 0) &&
      (*(int *)(local_28 + 0x4070) != *(int *)(local_28 + 0x406c))) &&
     (*(int *)(local_28 + 0x4098) == *(int *)(local_28 + 0x406c))) {
    if ((*(uint *)(local_28 + 0x600c) & 1) != 0) {
      DebugLog("NewFrame(): ClearActiveID() because it isn\'t marked alive anymore!\n");
    }
    ClearActiveID();
  }
  if (*(int *)(local_28 + 0x406c) != 0) {
    *(float *)(local_28 + 0x4074) = *(float *)(local_28 + 0x4074) + *(float *)(local_28 + 0x18);
  }
  fVar14 = *(float *)(local_28 + 0x18);
  *(float *)(local_28 + 0x40ac) = *(float *)(local_28 + 0x40ac) + fVar14;
  *(undefined4 *)(local_28 + 0x4098) = *(undefined4 *)(local_28 + 0x406c);
  *(undefined8 *)(local_28 + 0x40a0) = *(undefined8 *)(local_28 + 0x4088);
  *(byte *)(local_28 + 0x409d) = *(byte *)(local_28 + 0x407c) & 1;
  *(undefined4 *)(local_28 + 0x4070) = 0;
  *(undefined1 *)(local_28 + 0x407d) = 0;
  *(undefined1 *)(local_28 + 0x409c) = 0;
  *(undefined1 *)(local_28 + 0x4078) = 0;
  if ((*(int *)(&DAT_00005de8 + local_28) != 0) &&
     (*(int *)(local_28 + 0x406c) != *(int *)(&DAT_00005de8 + local_28))) {
    *(undefined4 *)(&DAT_00005de8 + local_28) = 0;
  }
  if (*(int *)(local_28 + 0x406c) == 0) {
    *(undefined4 *)(local_28 + 0x4958) = 0;
    *(undefined1 *)(local_28 + 0x495c) = 0;
    *(undefined4 *)(local_28 + 0x4964) = 0;
  }
  if (*(int *)(local_28 + 0x406c) == 0) {
    *(undefined4 *)(local_28 + 0x4964) = 0;
  }
  else if (*(int *)(local_28 + 0x4964) != 0) {
    if ((*(uint *)(local_28 + 0x4964) >> 1 & 1) != 0) {
      SetKeyOwner(0x20e,*(int *)(local_28 + 0x406c),0);
    }
    if ((*(uint *)(local_28 + 0x4964) & 0xfffffffd) != 0) {
      ___assert_rtn("NewFrame","imgui.cpp",0x1238,"0");
    }
  }
  if ((*(int *)(local_28 + 0x4ea0) == 0) ||
     (fVar14 = *(float *)(&DAT_00003d24 + local_28), *(float *)(local_28 + 0x4ebc) < fVar14)) {
    if (*(int *)(local_28 + 0x4ea0) == 0) {
      *(undefined4 *)(local_28 + 0x4eb0) = 0;
    }
  }
  else {
    *(undefined4 *)(local_28 + 0x4eb0) = *(undefined4 *)(local_28 + 0x4ea0);
  }
  if ((*(long *)(local_28 + 0x4010) == 0) ||
     (fVar14 = *(float *)(&DAT_00003d24 + local_28), *(float *)(local_28 + 0x4ebc) < fVar14)) {
    if (*(long *)(local_28 + 0x4010) == 0) {
      *(undefined4 *)(local_28 + 0x4eb4) = 0;
    }
  }
  else {
    *(undefined4 *)(local_28 + 0x4eb4) = *(undefined4 *)(*(long *)(local_28 + 0x4010) + 0x10);
  }
  *(undefined4 *)(local_28 + 0x4ea4) = *(undefined4 *)(local_28 + 0x4ea0);
  if (*(int *)(local_28 + 0x4ea0) == 0) {
    if (0.0 < *(float *)(local_28 + 0x4ea8)) {
      *(float *)(local_28 + 0x4eac) = *(float *)(local_28 + 0x4eac) + *(float *)(local_28 + 0x18);
      fVar13 = *(float *)(local_28 + 0x4eac);
      fVar14 = ImMax<float>(0.25,*(float *)(local_28 + 0x18) * 2.0);
      if (fVar14 <= fVar13) {
        *(undefined4 *)(local_28 + 0x4eac) = 0;
        *(undefined4 *)(local_28 + 0x4ea8) = 0;
      }
    }
  }
  else {
    fVar14 = *(float *)(local_28 + 0x18);
    *(float *)(local_28 + 0x4ea8) = *(float *)(local_28 + 0x4ea8) + fVar14;
    *(undefined4 *)(local_28 + 0x4eac) = 0;
    *(undefined4 *)(local_28 + 0x4ea0) = 0;
  }
  *(undefined4 *)(&DAT_00004da0 + local_28) = *(undefined4 *)(&DAT_00004d9c + local_28);
  *(undefined4 *)(&DAT_00004d9c + local_28) = 0;
  *(undefined4 *)(&DAT_00004d98 + local_28) = 0x7f7fffff;
  *(undefined1 *)(local_28 + 0x4d21) = 0;
  *(undefined1 *)(local_28 + 0x4d22) = 0;
  *(undefined4 *)(&DAT_00004da8 + local_28) = 0;
  UpdateKeyboardInputs();
  auVar3._4_4_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  auVar3._8_8_ = extraout_var_03;
  NavUpdate(auVar3,fVar14,fVar15,fVar12);
  auVar4._4_4_ = extraout_var_00;
  auVar4._0_4_ = extraout_s0_00;
  auVar4._8_8_ = extraout_var_04;
  UpdateMouseInputs(auVar4,fVar14);
  UpdateHoveredWindowAndCaptureFlags();
  auVar5._4_4_ = extraout_var_01;
  auVar5._0_4_ = extraout_s0_01;
  auVar5._8_8_ = extraout_var_05;
  UpdateMouseMovingWindowNewFrame(auVar5,fVar14);
  lVar9 = GetTopMostPopupModal();
  if ((lVar9 != 0) || ((*(long *)(local_28 + 0x4ce8) != 0 && (0.0 < *(float *)(local_28 + 0x4d04))))
     ) {
    uVar10 = (ulong)(uint)*(float *)(local_28 + 0x4d1c);
    fVar15 = 1.0;
    uVar16 = 0;
    uVar17 = 0;
    fVar14 = ImMin<float>(*(float *)(local_28 + 0x4d1c) + *(float *)(local_28 + 0x18) * 6.0,1.0);
    *(float *)(local_28 + 0x4d1c) = fVar14;
  }
  else {
    uVar10 = (ulong)(uint)*(float *)(local_28 + 0x4d1c);
    fVar15 = 0.0;
    uVar16 = 0;
    uVar17 = 0;
    fVar14 = ImMax<float>(*(float *)(local_28 + 0x4d1c) - *(float *)(local_28 + 0x18) * 10.0,0.0);
    *(float *)(local_28 + 0x4d1c) = fVar14;
  }
  *(undefined4 *)(local_28 + 0x4eb8) = 0;
  *(undefined4 *)(local_28 + 0x61e0) = 0xffffffff;
  *(undefined4 *)(local_28 + 0x61dc) = 0xffffffff;
  *(undefined4 *)(local_28 + 0x61d8) = 0xffffffff;
  *(undefined8 *)(local_28 + 0x5f20) = *(undefined8 *)(local_28 + 0x5f10);
  *(undefined8 *)(local_28 + 0x5f18) = *(undefined8 *)(local_28 + 0x5f08);
  *(undefined1 *)(local_28 + 0x5f08) = 0;
  UpdateMouseWheel();
  if (*(int *)(&DAT_00003fb8 + local_28) <= *(int *)(&DAT_00003fa8 + local_28)) {
    if ((((&DAT_00003f6f)[local_28] & 1) != 0) || (*(float *)(local_28 + 0x60) < 0.0)) {
      local_14c = 3.4028235e+38;
    }
    else {
      fVar15 = *(float *)(local_28 + 0x60);
      uVar16 = 0;
      uVar17 = 0;
      local_14c = (float)*(double *)(&DAT_00003f58 + local_28) - fVar15;
    }
    local_a4 = local_14c;
    local_b0 = &DAT_00003fa8 + local_28;
    local_b8 = (long *)ImVector<ImGuiWindow*>::begin();
    local_c0 = (long *)ImVector<ImGuiWindow*>::end();
    for (; local_b8 != local_c0; local_b8 = local_b8 + 1) {
      local_c8 = *local_b8;
      *(byte *)(local_c8 + 0xbf) = *(byte *)(local_c8 + 0xbe) & 1;
      *(undefined1 *)(local_c8 + 0xbe) = 0;
      *(undefined1 *)(local_c8 + 0xc0) = 0;
      *(undefined2 *)(local_c8 + 0xce) = *(undefined2 *)(local_c8 + 0xcc);
      *(undefined2 *)(local_c8 + 0xcc) = 0;
      if (((*(byte *)(local_c8 + 0xbf) & 1) == 0) && ((*(byte *)(local_c8 + 0x3f4) & 1) == 0)) {
        uVar16 = 0;
        uVar17 = 0;
        fVar15 = local_a4;
        if (*(float *)(local_c8 + 0x274) < local_a4) {
          GcCompactTransientWindowBuffers(local_c8);
        }
      }
    }
    for (local_cc = 0; local_cc < *(int *)(local_28 + 0x4e30); local_cc = local_cc + 1) {
      pfVar11 = (float *)ImVector<float>::operator[]((int)local_28 + 0x4e30);
      if (0.0 <= *pfVar11) {
        pfVar11 = (float *)ImVector<float>::operator[]((int)local_28 + 0x4e30);
        uVar16 = 0;
        uVar17 = 0;
        fVar15 = local_a4;
        if (*pfVar11 < local_a4) {
          lVar9 = ImPool<ImGuiTable>::GetByIndex((int)local_28 + 0x4e08);
          TableGcCompactTransientBuffers(lVar9);
        }
      }
    }
    local_d8 = local_28 + 0x4df8;
    local_e0 = ImVector<ImGuiTableTempData>::begin();
    local_e8 = ImVector<ImGuiTableTempData>::end();
    for (; fVar14 = (float)uVar10, local_e0 != local_e8; local_e0 = local_e0 + 0x78) {
      local_f0 = local_e0;
      if (0.0 <= *(float *)(local_e0 + 4)) {
        uVar16 = 0;
        uVar17 = 0;
        fVar15 = local_a4;
        if (*(float *)(local_e0 + 4) < local_a4) {
          TableGcCompactTransientBuffers(local_e0);
        }
      }
    }
    if (((&DAT_00003f6f)[local_28] & 1) != 0) {
      GcCompactTransientMiscBuffers();
    }
    (&DAT_00003f6f)[local_28] = 0;
    if ((*(long *)(&DAT_00004b08 + local_28) != 0) &&
       ((*(byte *)(*(long *)(&DAT_00004b08 + local_28) + 0xbf) & 1) == 0)) {
      FocusTopMostWindowUnderOne(0,0,0,1);
    }
    ImVector<ImGuiWindowStackData>::resize((int)local_28 + 0x3fd8);
    ImVector<ImGuiPopupData>::resize((int)local_28 + 0x4ad0);
    ImVector<int>::resize((int)local_28 + 0x4aa0);
    local_f4 = 0;
    ImVector<int>::push_back((int *)(local_28 + 0x4aa0));
    ImVector<ImGuiGroupData>::resize((int)local_28 + 0x4ab0);
    auVar6._4_4_ = extraout_var_02;
    auVar6._0_4_ = extraout_s0_02;
    auVar6._8_8_ = extraout_var_06;
    auVar7._4_4_ = uVar16;
    auVar7._0_4_ = fVar15;
    auVar7._8_8_ = uVar17;
    UpdateDebugToolItemPicker(auVar6,auVar7,fVar14,fVar12);
    UpdateDebugToolStackQueries();
    UpdateDebugToolFlashStyleColor();
    if ((*(char *)(local_28 + 0x603d) != '\0') &&
       (cVar1 = *(char *)(local_28 + 0x603d) + -1, *(char *)(local_28 + 0x603d) = cVar1,
       cVar1 == '\0')) {
      *(undefined4 *)(local_28 + 0x4970) = 0;
      *(undefined1 *)(local_28 + 0x603e) = 0;
    }
    if ((*(char *)(local_28 + 0x603c) != '\0') &&
       (cVar1 = *(char *)(local_28 + 0x603c) + -1, *(char *)(local_28 + 0x603c) = cVar1,
       cVar1 == '\0')) {
      DebugLog("(Debug Log: Auto-disabled some ImGuiDebugLogFlags after 2 frames)\n");
      *(uint *)(local_28 + 0x600c) =
           *(uint *)(local_28 + 0x600c) & (*(uint *)(local_28 + 0x6038) ^ 0xffffffff);
      *(undefined4 *)(local_28 + 0x6038) = 0;
    }
    (&DAT_00003f6d)[local_28] = 1;
    ImVec2::ImVec2(400.0,400.0,&IStack_fc);
    SetNextWindowSize(&IStack_fc,4);
    Begin((byte *)"Debug##Default",(undefined1 *)0x0,0);
    if ((*(byte *)(*(long *)(local_28 + 0x4008) + 0xc6) & 1) != 1) {
      ___assert_rtn("NewFrame","imgui.cpp",0x12c7,"g.CurrentWindow->IsFallbackWindow == true");
    }
    if ((*(byte *)(local_28 + 0x7a) & 1) == 0) {
      *(undefined1 *)(local_28 + 0x6044) = 0xff;
    }
    else {
      if (*(char *)(local_28 + 0x6044) == -1) {
        local_164 = 0;
      }
      else {
        local_164 = (undefined1)
                    ((int)((int)*(char *)(local_28 + 0x6044) +
                          (uint)(*(int *)(&DAT_00003f60 + local_28) % 4 == 0)) % 10);
      }
      *(undefined1 *)(local_28 + 0x6044) = local_164;
    }
    CallContextHooks(local_28,1);
    return;
  }
  ___assert_rtn("NewFrame","imgui.cpp",0x128b,"g.WindowsFocusOrder.Size <= g.Windows.Size");
}

// ===== ImVector<ImGuiContextHook>::operator[] @ 00022500 =====
/* ImVector<ImGuiContextHook>::operator[](int) */

long __thiscall ImVector<ImGuiContextHook>::operator[](ImVector<ImGuiContextHook> *this,int param_1)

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

// ===== ImVector<ImGuiContextHook>::erase @ 00022598 =====
/* ImVector<ImGuiContextHook>::erase(ImGuiContextHook const*) */

long __thiscall ImVector<ImGuiContextHook>::erase(ImVector<ImGuiContextHook> *this,ulong param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar2 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0x20);
  }
  if (bVar2) {
    lVar1 = (long)(param_1 - *(long *)(this + 8)) / 0x20;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 0x20),
             (void *)(*(long *)(this + 8) + lVar1 * 0x20 + 0x20),
             ((*(int *)this - lVar1) + -1) * 0x20);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 0x20;
  }
  ___assert_rtn("erase","imgui.h",0x79d,"it >= Data && it < Data + Size");
}

// ===== ImGui::ErrorCheckNewFrameSanityChecks @ 0002269c =====
/* ImGui::ErrorCheckNewFrameSanityChecks() */

void ImGui::ErrorCheckNewFrameSanityChecks(void)

{
  byte *pbVar1;
  bool bVar2;
  ulong uVar3;
  int local_1c;
  
  pbVar1 = _GImGui;
  if ((*_GImGui & 1) == 0) {
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f0,"g.Initialized");
  }
  if ((0.0 < *(float *)(_GImGui + 0x18)) || (bVar2 = false, *(int *)(_GImGui + 0x3f60) == 0)) {
    bVar2 = true;
  }
  if (!bVar2) {
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f1,
                  "(g.IO.DeltaTime > 0.0f || g.FrameCount == 0) && \"Need a positive DeltaTime!\"");
  }
  if ((*(int *)(_GImGui + 0x3f60) == 0) ||
     (bVar2 = false, *(int *)(_GImGui + 0x3f64) == *(int *)(_GImGui + 0x3f60))) {
    bVar2 = true;
  }
  if (!bVar2) {
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f2,
                  "(g.FrameCount == 0 || g.FrameCountEnded == g.FrameCount) && \"Forgot to call Render() or EndFrame() at the end of the previous frame?\""
                 );
  }
  bVar2 = false;
  if ((0.0 <= *(float *)(_GImGui + 0x10)) && (bVar2 = false, 0.0 <= *(float *)(_GImGui + 0x14))) {
    bVar2 = true;
  }
  if (!bVar2) {
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f3,
                  "g.IO.DisplaySize.x >= 0.0f && g.IO.DisplaySize.y >= 0.0f && \"Invalid DisplaySize value!\""
                 );
  }
  uVar3 = ImFontAtlas::IsBuilt();
  if ((uVar3 & 1) == 0) {
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f4,
                  "g.IO.Fonts->IsBuilt() && \"Font Atlas not built! Make sure you called ImGui_ImplXXXX_NewFrame() function for renderer backend, which should call io.Fonts->GetTexDataAsRGBA32() / GetTexDataAsAlpha8()\""
                 );
  }
  if (*(float *)(pbVar1 + 0x39cc) <= 0.0) {
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f5,
                  "g.Style.CurveTessellationTol > 0.0f && \"Invalid style setting!\"");
  }
  if (*(float *)(pbVar1 + 0x39d0) <= 0.0) {
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f6,
                  "g.Style.CircleTessellationMaxError > 0.0f && \"Invalid style setting!\"");
  }
  bVar2 = false;
  if ((0.0 <= *(float *)(pbVar1 + 0x38f0)) && (bVar2 = false, *(float *)(pbVar1 + 0x38f0) <= 1.0)) {
    bVar2 = true;
  }
  if (!bVar2) {
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f7,
                  "g.Style.Alpha >= 0.0f && g.Style.Alpha <= 1.0f && \"Invalid style setting!\"");
  }
  bVar2 = false;
  if ((1.0 <= *(float *)(pbVar1 + 0x3908)) && (bVar2 = false, 1.0 <= *(float *)(pbVar1 + 0x390c))) {
    bVar2 = true;
  }
  if (!bVar2) {
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f8,
                  "g.Style.WindowMinSize.x >= 1.0f && g.Style.WindowMinSize.y >= 1.0f && \"Invalid style setting.\""
                 );
  }
  bVar2 = true;
  if ((*(int *)(pbVar1 + 0x3918) != -1) && (bVar2 = true, *(int *)(pbVar1 + 0x3918) != 0)) {
    bVar2 = *(int *)(pbVar1 + 0x3918) == 1;
  }
  if (bVar2) {
    bVar2 = true;
    if (*(int *)(pbVar1 + 0x398c) != 0) {
      bVar2 = *(int *)(pbVar1 + 0x398c) == 1;
    }
    if (bVar2) {
      local_1c = 0x200;
      while( true ) {
        if (0x299 < local_1c) {
          if ((((*(uint *)(pbVar1 + 8) & 1) != 0) && (pbVar1[0x38da] == 1)) &&
             (*(int *)(pbVar1 + 0x920) == -1)) {
            ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x2501,
                          "g.IO.KeyMap[ImGuiKey_Space] != -1 && \"ImGuiKey_Space is not mapped, required for keyboard navigation.\""
                         );
          }
          if (((pbVar1[0x5e] & 1) != 0) && ((*(uint *)(pbVar1 + 0xc) >> 1 & 1) == 0)) {
            pbVar1[0x5e] = 0;
          }
          return;
        }
        bVar2 = false;
        if ((-2 < *(int *)(pbVar1 + (long)local_1c * 4 + 0xf0)) &&
           (bVar2 = false, *(int *)(pbVar1 + (long)local_1c * 4 + 0xf0) < 0x200)) {
          bVar2 = true;
        }
        if (!bVar2) break;
        local_1c = local_1c + 1;
      }
      ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24fd,
                    "g.IO.KeyMap[n] >= -1 && g.IO.KeyMap[n] < 512 && \"io.KeyMap[] contains an out of bound value (need to be 0..511, or -1 for unmapped key)\""
                   );
    }
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24fa,
                  "g.Style.ColorButtonPosition == ImGuiDir_Left || g.Style.ColorButtonPosition == ImGuiDir_Right"
                 );
  }
  ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f9,
                "g.Style.WindowMenuButtonPosition == ImGuiDir_None || g.Style.WindowMenuButtonPosition == ImGuiDir_Left || g.Style.WindowMenuButtonPosition == ImGuiDir_Right"
               );
}

// ===== ImGui::UpdateSettings @ 00022c7c =====
/* ImGui::UpdateSettings() */

ulong ImGui::UpdateSettings(ulong param_1)

{
  long lVar1;
  bool bVar2;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x5f28) & 1) == 0) {
    param_1 = ImChunkStream<ImGuiWindowSettings>::empty();
    if ((param_1 & 1) == 0) {
      ___assert_rtn("UpdateSettings","imgui.cpp",0x33a9,"g.SettingsWindows.empty()");
    }
    if (*(long *)(lVar1 + 0x20) != 0) {
      param_1 = LoadIniSettingsFromDisk(*(char **)(lVar1 + 0x20));
    }
    *(undefined1 *)(lVar1 + 0x5f28) = 1;
  }
  if ((0.0 < *(float *)(lVar1 + 0x5f2c)) &&
     (*(float *)(lVar1 + 0x5f2c) = *(float *)(lVar1 + 0x5f2c) - *(float *)(lVar1 + 0x18),
     *(float *)(lVar1 + 0x5f2c) <= 0.0)) {
    if (*(long *)(lVar1 + 0x20) == 0) {
      *(undefined1 *)(lVar1 + 0xce) = 1;
    }
    else {
      bVar2 = SaveIniSettingsToDisk(*(char **)(lVar1 + 0x20));
      param_1 = (ulong)bVar2;
    }
    *(undefined4 *)(lVar1 + 0x5f2c) = 0;
  }
  return param_1;
}

// ===== ImVector<unsigned_int>::resize @ 00022dc0 =====
/* ImVector<unsigned int>::resize(int) */

void __thiscall ImVector<unsigned_int>::resize(ImVector<unsigned_int> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<unsigned_int>::_grow_capacity((int)this);
    ImVector<unsigned_int>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImGuiInputEvent>::resize @ 00022e24 =====
/* ImVector<ImGuiInputEvent>::resize(int) */

void __thiscall ImVector<ImGuiInputEvent>::resize(ImVector<ImGuiInputEvent> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiInputEvent>::_grow_capacity((int)this);
    ImVector<ImGuiInputEvent>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImGui::UpdateInputEvents @ 00022e88 =====
/* ImGui::UpdateInputEvents(bool) */

void ImGui::UpdateInputEvents(byte param_1)

{
  ImGuiInputEvent *pIVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  ulong uVar5;
  int *piVar6;
  char *local_108;
  int local_d4;
  int local_d0;
  ImVec2 local_b0;
  int *local_a8;
  int local_9c;
  ImBitArray<666,0> aIStack_98 [84];
  uint local_44;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  long local_38;
  long local_30;
  byte local_21;
  
  local_30 = _GImGui;
  local_38 = _GImGui + 8;
  local_39 = false;
  if ((param_1 & 1) != 0) {
    local_39 = *(int *)(_GImGui + 0x61e0) == 1;
  }
  local_3a = 0;
  local_3b = 0;
  local_3c = 0;
  local_3d = 0;
  local_44 = 0;
  local_21 = param_1;
  ImBitArray<666,0>::ImBitArray(aIStack_98);
  for (local_9c = 0; local_9c < *(int *)(local_30 + 0x3f80); local_9c = local_9c + 1) {
    local_a8 = (int *)ImVector<ImGuiInputEvent>::operator[]((int)local_30 + 0x3f80);
    if (*local_a8 == 1) {
      if ((*(byte *)(local_30 + 0xcd) & 1) == 0) {
        ImVec2::ImVec2((float)local_a8[3],(float)local_a8[4],&local_b0);
        if (((local_21 & 1) != 0) &&
           ((((local_44 != 0 || ((local_3b & 1) != 0)) || ((local_3c & 1) != 0)) ||
            ((local_3d & 1) != 0)))) break;
        *(ImVec2 *)(local_38 + 0xe40) = local_b0;
        *(int *)(local_38 + 0xe58) = local_a8[5];
        local_3a = 1;
      }
    }
    else if (*local_a8 == 3) {
      uVar2 = local_a8[3];
      if (4 < uVar2) {
        ___assert_rtn("UpdateInputEvents","imgui.cpp",0x23b4,
                      "button >= 0 && button < ImGuiMouseButton_COUNT");
      }
      if ((((local_21 & 1) != 0) &&
          (((local_44 & 1 << (ulong)(uVar2 & 0x1f)) != 0 || ((local_3b & 1) != 0)))) ||
         (((local_21 & 1) != 0 && ((local_a8[5] == 1 && ((local_3a & 1) != 0)))))) break;
      *(byte *)(local_38 + 0xe48 + (long)(int)uVar2) = *(byte *)(local_a8 + 4) & 1;
      *(int *)(local_38 + 0xe58) = local_a8[5];
      local_44 = local_44 | 1 << (ulong)(uVar2 & 0x1f);
    }
    else if (*local_a8 == 2) {
      if (((local_21 & 1) != 0) && (((local_3a & 1) != 0 || (local_44 != 0)))) break;
      *(float *)(local_38 + 0xe54) = *(float *)(local_38 + 0xe54) + (float)local_a8[3];
      *(float *)(local_38 + 0xe50) = *(float *)(local_38 + 0xe50) + (float)local_a8[4];
      *(int *)(local_38 + 0xe58) = local_a8[5];
      local_3b = 1;
    }
    else if (*local_a8 == 4) {
      if (local_a8[3] == 0) {
        ___assert_rtn("UpdateInputEvents","imgui.cpp",0x23cb,"key != ImGuiKey_None");
      }
      pbVar4 = (byte *)ImGui::GetKeyData(local_a8[3]);
      iVar3 = (int)(((long)pbVar4 - (local_30 + 0xe6c)) / 0x10);
      if ((((local_21 & 1) != 0) && ((*pbVar4 & 1) != (*(byte *)(local_a8 + 4) & 1))) &&
         ((uVar5 = ImBitArray<666,0>::TestBit((int)aIStack_98), (uVar5 & 1) != 0 ||
          (((local_3d & 1) != 0 || (local_44 != 0)))))) break;
      *pbVar4 = *(byte *)(local_a8 + 4) & 1;
      *(int *)(pbVar4 + 0xc) = local_a8[5];
      local_3c = 1;
      ImBitArray<666,0>::SetBit((int)aIStack_98);
      *(byte *)(local_38 + 0xb50 + (long)iVar3) = *pbVar4 & 1;
      if (*(int *)(local_38 + 0xe8 + (long)iVar3 * 4) != -1) {
        *(byte *)(local_38 + 0xb50 + (long)*(int *)(local_38 + 0xe8 + (long)iVar3 * 4)) =
             *pbVar4 & 1;
      }
    }
    else if (*local_a8 == 5) {
      if (((local_21 & 1) != 0) &&
         (((((local_3c & 1) != 0 && ((local_39 & 1) != 0)) || (local_44 != 0)) ||
          (((local_3a & 1) != 0 || ((local_3b & 1) != 0)))))) break;
      ImVector<unsigned_short>::push_back((ushort *)(&DAT_000038d8 + local_38));
      if ((local_39 & 1) != 0) {
        local_3d = 1;
      }
    }
    else {
      if (*local_a8 != 6) {
        ___assert_rtn("UpdateInputEvents","imgui.cpp",0x23ef,"0 && \"Unknown event!\"");
      }
      (&UNK_000038d0)[local_38] = (*(byte *)(local_a8 + 3) ^ 1) & 1;
    }
  }
  for (local_d0 = 0; local_d0 < local_9c; local_d0 = local_d0 + 1) {
    pIVar1 = (ImGuiInputEvent *)(&UNK_00003f90 + local_30);
    ImVector<ImGuiInputEvent>::operator[]((int)local_30 + 0x3f80);
    ImVector<ImGuiInputEvent>::push_back(pIVar1);
  }
  if ((local_9c != 0) && ((*(uint *)(local_30 + 0x600c) >> 6 & 1) != 0)) {
    for (local_d4 = 0; local_d4 < *(int *)(local_30 + 0x3f80); local_d4 = local_d4 + 1) {
      if (local_d4 < local_9c) {
        local_108 = "Processed";
      }
      else {
        local_108 = "Remaining";
      }
      piVar6 = (int *)ImVector<ImGuiInputEvent>::operator[]((int)local_30 + 0x3f80);
      DebugPrintInputEvent(local_108,piVar6);
    }
  }
  if (local_9c == *(int *)(local_30 + 0x3f80)) {
    ImVector<ImGuiInputEvent>::resize((int)local_30 + 0x3f80);
  }
  else {
    ImVector<ImGuiInputEvent>::erase
              ((ImGuiInputEvent *)(local_30 + 0x3f80),
               *(ImGuiInputEvent **)(&DAT_00003f88 + local_30));
  }
  if (((&DAT_000038d8)[local_30] & 1) != 0) {
    ImGuiIO::ClearInputKeys((ImGuiIO *)(local_30 + 8));
  }
  return;
}

// ===== ImGui::UpdateViewportsNewFrame @ 00023688 =====
/* ImGui::UpdateViewportsNewFrame() */

void ImGui::UpdateViewportsNewFrame(void)

{
  undefined8 *puVar1;
  ImVec2 local_50;
  long local_48;
  long *local_40;
  long *local_38;
  undefined *local_30;
  ImVec2 local_28;
  undefined4 *local_20;
  long local_18;
  
  local_18 = _GImGui;
  if (*(int *)(&DAT_00004af8 + _GImGui) != 1) {
    ___assert_rtn("UpdateViewportsNewFrame","imgui.cpp",0x351b,"g.Viewports.Size == 1");
  }
  puVar1 = (undefined8 *)ImVector<ImGuiViewportP*>::operator[]((int)_GImGui + 0x4af8);
  local_20 = (undefined4 *)*puVar1;
  *local_20 = 5;
  ImVec2::ImVec2(0.0,0.0,&local_28);
  *(ImVec2 *)(local_20 + 1) = local_28;
  *(undefined8 *)(local_20 + 3) = *(undefined8 *)(local_18 + 0x10);
  local_30 = &DAT_00004af8 + local_18;
  local_38 = (long *)ImVector<ImGuiViewportP*>::begin();
  local_40 = (long *)ImVector<ImGuiViewportP*>::end();
  for (; local_38 != local_40; local_38 = local_38 + 1) {
    local_48 = *local_38;
    *(undefined8 *)(local_48 + 0xa8) = *(undefined8 *)(local_48 + 0xb8);
    *(undefined8 *)(local_48 + 0xb0) = *(undefined8 *)(local_48 + 0xc0);
    ImVec2::ImVec2(0.0,0.0,&local_50);
    *(ImVec2 *)(local_48 + 0xc0) = local_50;
    *(undefined8 *)(local_48 + 0xb8) = *(undefined8 *)(local_48 + 0xc0);
    ImGuiViewportP::UpdateWorkRect();
  }
  return;
}

// ===== ImGui::SetCurrentFont @ 000237f0 =====
/* ImGui::SetCurrentFont(ImFont*) */

void ImGui::SetCurrentFont(long param_1)

{
  long lVar1;
  long lVar2;
  float fVar3;
  undefined4 local_30;
  uint local_2c;
  
  lVar1 = _GImGui;
  local_2c = 0;
  if (param_1 != 0) {
    local_2c = ImFont::IsLoaded();
  }
  if ((local_2c & 1) == 0) {
    ___assert_rtn("SetCurrentFont","imgui.cpp",0x1c72,"font && font->IsLoaded()");
  }
  if (*(float *)(param_1 + 100) <= 0.0) {
    ___assert_rtn("SetCurrentFont","imgui.cpp",0x1c73,"font->Scale > 0.0f");
  }
  *(long *)(&DAT_00003d38 + lVar1) = param_1;
  fVar3 = ImMax<float>(1.0,*(float *)(lVar1 + 0x40) *
                           *(float *)(*(long *)(&DAT_00003d38 + lVar1) + 0x14) *
                           *(float *)(*(long *)(&DAT_00003d38 + lVar1) + 100));
  *(float *)(&DAT_00003d44 + lVar1) = fVar3;
  if (*(long *)(lVar1 + 0x4008) == 0) {
    local_30 = 0;
  }
  else {
    local_30 = ImGuiWindow::CalcFontSize();
  }
  *(undefined4 *)(&DAT_00003d40 + lVar1) = local_30;
  lVar2 = *(long *)(*(long *)(&DAT_00003d38 + lVar1) + 0x40);
  *(undefined8 *)(&DAT_00003d48 + lVar1) = *(undefined8 *)(lVar2 + 0x50);
  *(long *)(&DAT_00003f50 + lVar1) = lVar2 + 0x88;
  *(undefined8 *)(&DAT_00003d50 + lVar1) = *(undefined8 *)(&DAT_00003d38 + lVar1);
  *(undefined4 *)(&DAT_00003d58 + lVar1) = *(undefined4 *)(&DAT_00003d40 + lVar1);
  return;
}

// ===== ImGui::GetDefaultFont @ 00023974 =====
/* ImGui::GetDefaultFont() */

undefined8 ImGui::GetDefaultFont(void)

{
  undefined8 *puVar1;
  undefined8 local_20;
  
  if (*(long *)(_GImGui + 0x48) == 0) {
    puVar1 = (undefined8 *)
             ImVector<ImFont*>::operator[]((int)*(undefined8 *)(_GImGui + 0x38) + 0x58);
    local_20 = *puVar1;
  }
  else {
    local_20 = *(undefined8 *)(_GImGui + 0x48);
  }
  return local_20;
}

// ===== ImFont::IsLoaded @ 000239dc =====
/* ImFont::IsLoaded() const */

bool __thiscall ImFont::IsLoaded(ImFont *this)

{
  return *(long *)(this + 0x40) != 0;
}

// ===== ImRect::ImRect @ 000239fc =====
/* ImRect::ImRect(float, float, float, float) */

ImRect * __thiscall
ImRect::ImRect(float param_1,float param_2,float param_3,float param_4,ImRect *this)

{
  ImRect(param_1,param_2,param_3,param_4,this);
  return this;
}

// ===== ImRect::Add @ 00023a48 =====
/* ImRect::Add(ImRect const&) */

void __thiscall ImRect::Add(ImRect *this,float *param_1)

{
  if (*param_1 < *(float *)this) {
    *(float *)this = *param_1;
  }
  if (param_1[1] < *(float *)(this + 4)) {
    *(float *)(this + 4) = param_1[1];
  }
  if (*(float *)(this + 8) < param_1[2]) {
    *(float *)(this + 8) = param_1[2];
  }
  if (*(float *)(this + 0xc) < param_1[3]) {
    *(float *)(this + 0xc) = param_1[3];
  }
  return;
}

// ===== ImRect::ToVec4 @ 00023b20 =====
/* ImRect::ToVec4() const */

float __thiscall ImRect::ToVec4(ImRect *this)

{
  ImVec4 local_20;
  
  ImVec4::ImVec4(*(float *)this,*(float *)(this + 4),*(float *)(this + 8),*(float *)(this + 0xc),
                 &local_20);
  return local_20.field0_0x0;
}

// ===== ImGui::SetKeyOwner @ 00023b68 =====
/* ImGui::SetKeyOwner(ImGuiKey, unsigned int, int) */

void ImGui::SetKeyOwner(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  int *piVar4;
  
  uVar2 = _GImGui;
  uVar3 = ImGui::IsNamedKeyOrModKey(param_1);
  if ((uVar3 & 1) == 0 || param_2 == 0 && (param_3 & 0xc00) == 0) {
    ___assert_rtn("SetKeyOwner","imgui.cpp",0x2445,
                  "IsNamedKeyOrModKey(key) && (owner_id != ((ImGuiID)0) || (flags & (ImGuiInputFlags_LockThisFrame | ImGuiInputFlags_LockUntilRelease)))"
                 );
  }
  if ((param_3 & 0xfffff3ff) != 0) {
    ___assert_rtn("SetKeyOwner","imgui.cpp",0x2446,
                  "(flags & ~ImGuiInputFlags_SupportedBySetKeyOwner) == 0");
  }
  piVar4 = (int *)ImGui::GetKeyOwnerData(uVar2,param_1);
  piVar4[1] = param_2;
  *piVar4 = param_2;
  *(bool *)((long)piVar4 + 9) = (param_3 & 0x800) != 0;
  bVar1 = 1;
  if ((param_3 >> 10 & 1) == 0) {
    bVar1 = *(byte *)((long)piVar4 + 9);
  }
  *(byte *)(piVar4 + 2) = bVar1 & 1;
  return;
}

// ===== ImGui::UpdateKeyboardInputs @ 00023cb4 =====
/* ImGui::UpdateKeyboardInputs() */

void ImGui::UpdateKeyboardInputs(void)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined4 *puVar10;
  float fVar11;
  undefined4 uVar12;
  float local_a0;
  float local_9c;
  uint local_78;
  int local_74;
  int local_58;
  int local_48;
  int local_44;
  int local_3c;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  lVar3 = _GImGui;
  puVar1 = (uint *)(_GImGui + 8);
  if ((&DAT_000038da)[_GImGui] == '\0') {
    for (local_24 = 0; local_24 < 0x200; local_24 = local_24 + 1) {
      if ((*(byte *)(lVar3 + 0xb58 + (long)local_24) & 1) == 0) {
LAB_00023d38:
        bVar4 = true;
      }
      else {
        bVar5 = IsKeyDown(local_24);
        bVar4 = false;
        if ((bVar5 & 1) != 0) goto LAB_00023d38;
      }
      if (!bVar4) {
        ___assert_rtn("UpdateKeyboardInputs","imgui.cpp",0x2212,
                      "(io.KeysDown[n] == false || IsKeyDown((ImGuiKey)n)) && \"Backend needs to either only use io.AddKeyEvent(), either only fill legacy io.KeysDown[] + io.KeyMap[]. Not both!\""
                     );
      }
    }
  }
  else {
    if (*(int *)(&DAT_00003f60 + _GImGui) == 0) {
      for (local_28 = 0; local_28 < 0x200; local_28 = local_28 + 1) {
        if (*(int *)(_GImGui + 0xf0 + (long)local_28 * 4) != -1) {
          ___assert_rtn("UpdateKeyboardInputs","imgui.cpp",0x2218,
                        "g.IO.KeyMap[n] == -1 && \"Backend is not allowed to write to io.KeyMap[0..511]!\""
                       );
        }
      }
    }
    for (local_2c = 0x200; local_2c < 0x29a; local_2c = local_2c + 1) {
      if (*(int *)(lVar3 + 0xf0 + (long)local_2c * 4) != -1) {
        uVar9 = ImGui::IsLegacyKey(*(undefined4 *)(lVar3 + 0xf0 + (long)local_2c * 4));
        if ((uVar9 & 1) == 0) {
          ___assert_rtn("UpdateKeyboardInputs","imgui.cpp",0x221e,
                        "IsLegacyKey((ImGuiKey)io.KeyMap[n])");
        }
        *(int *)(lVar3 + 0xf0 + (long)*(int *)(lVar3 + 0xf0 + (long)local_2c * 4) * 4) = local_2c;
      }
    }
    for (local_30 = 0; local_30 < 0x200; local_30 = local_30 + 1) {
      if (((*(byte *)(lVar3 + 0xb58 + (long)local_30) & 1) != 0) ||
         ((&DAT_000038da)[lVar3] == '\x01')) {
        if (*(int *)(lVar3 + 0xf0 + (long)local_30 * 4) == -1) {
          local_74 = local_30;
        }
        else {
          local_74 = *(int *)(lVar3 + 0xf0 + (long)local_30 * 4);
        }
        iVar2 = *(int *)(lVar3 + 0xf0 + (long)local_30 * 4) + 1;
        local_78 = 1;
        if (iVar2 != 0) {
          local_78 = ImGui::IsNamedKey(iVar2,local_74);
        }
        if ((local_78 & 1) == 0) {
          ___assert_rtn("UpdateKeyboardInputs","imgui.cpp",0x2227,
                        "io.KeyMap[n] == -1 || IsNamedKey(key)");
        }
        *(byte *)(lVar3 + 0xe6c + (long)local_74 * 0x10) =
             *(byte *)(lVar3 + 0xb58 + (long)local_30) & 1;
        if (local_74 != local_30) {
          *(byte *)(lVar3 + 0xb58 + (long)local_74) = *(byte *)(lVar3 + 0xb58 + (long)local_30) & 1;
        }
        (&DAT_000038da)[lVar3] = 1;
      }
    }
    if ((&DAT_000038da)[lVar3] == '\x01') {
      bVar5 = *(byte *)(lVar3 + 0xe64);
      pbVar8 = (byte *)ImGui::GetKeyData(0x1000);
      *pbVar8 = bVar5 & 1;
      bVar5 = *(byte *)(lVar3 + 0xe65);
      pbVar8 = (byte *)ImGui::GetKeyData(0x2000);
      *pbVar8 = bVar5 & 1;
      bVar5 = *(byte *)(lVar3 + 0xe66);
      pbVar8 = (byte *)ImGui::GetKeyData(0x4000);
      *pbVar8 = bVar5 & 1;
      bVar5 = *(byte *)(lVar3 + 0xe67);
      pbVar8 = (byte *)ImGui::GetKeyData(0x8000);
      *pbVar8 = bVar5 & 1;
    }
  }
  bVar4 = false;
  if ((*puVar1 >> 1 & 1) != 0) {
    bVar4 = (*(uint *)(lVar3 + 0xc) & 1) != 0;
  }
  if ((((&DAT_000038db)[lVar3] & 1) != 0) && (bVar4)) {
    (&DAT_0000362c)[lVar3] = 0.0 < *(float *)(lVar3 + 0xdf4);
    *(undefined4 *)(&DAT_00003638 + lVar3) = *(undefined4 *)(lVar3 + 0xdf4);
    (&DAT_0000360c)[lVar3] = 0.0 < *(float *)(lVar3 + 0xdf8);
    *(undefined4 *)(&DAT_00003618 + lVar3) = *(undefined4 *)(lVar3 + 0xdf8);
    (&DAT_000035fc)[lVar3] = 0.0 < *(float *)(lVar3 + 0xe00);
    *(undefined4 *)(&DAT_00003608 + lVar3) = *(undefined4 *)(lVar3 + 0xe00);
    (&DAT_0000361c)[lVar3] = 0.0 < *(float *)(lVar3 + 0xdfc);
    *(undefined4 *)(&DAT_00003628 + lVar3) = *(undefined4 *)(lVar3 + 0xdfc);
    (&DAT_0000363c)[lVar3] = 0.0 < *(float *)(lVar3 + 0xe04);
    *(undefined4 *)(&DAT_00003648 + lVar3) = *(undefined4 *)(lVar3 + 0xe04);
    (&DAT_0000364c)[lVar3] = 0.0 < *(float *)(lVar3 + 0xe08);
    *(undefined4 *)(&DAT_00003658 + lVar3) = *(undefined4 *)(lVar3 + 0xe08);
    (&DAT_0000365c)[lVar3] = 0.0 < *(float *)(lVar3 + 0xe0c);
    *(undefined4 *)(&DAT_00003668 + lVar3) = *(undefined4 *)(lVar3 + 0xe0c);
    (&DAT_0000366c)[lVar3] = 0.0 < *(float *)(lVar3 + 0xe10);
    *(undefined4 *)(&DAT_00003678 + lVar3) = *(undefined4 *)(lVar3 + 0xe10);
    bVar4 = true;
    if (*(float *)(lVar3 + 0xe24) <= 0.0) {
      bVar4 = 0.0 < *(float *)(lVar3 + 0xe2c);
    }
    (&DAT_0000367c)[lVar3] = bVar4;
    fVar11 = ImMax<float>(*(float *)(lVar3 + 0xe24),*(float *)(lVar3 + 0xe2c));
    *(float *)(&DAT_00003688 + lVar3) = fVar11;
    bVar4 = true;
    if (*(float *)(lVar3 + 0xe28) <= 0.0) {
      bVar4 = 0.0 < *(float *)(lVar3 + 0xe30);
    }
    (&DAT_0000368c)[lVar3] = bVar4;
    fVar11 = ImMax<float>(*(float *)(lVar3 + 0xe28),*(float *)(lVar3 + 0xe30));
    *(float *)(&DAT_00003698 + lVar3) = fVar11;
    (&DAT_000036dc)[lVar3] = 0.0 < *(float *)(lVar3 + 0xe14);
    *(undefined4 *)(&DAT_000036e8 + lVar3) = *(undefined4 *)(lVar3 + 0xe14);
    (&DAT_000036ec)[lVar3] = 0.0 < *(float *)(lVar3 + 0xe18);
    *(undefined4 *)(&DAT_000036f8 + lVar3) = *(undefined4 *)(lVar3 + 0xe18);
    (&DAT_000036fc)[lVar3] = 0.0 < *(float *)(lVar3 + 0xe1c);
    *(undefined4 *)(&DAT_00003708 + lVar3) = *(undefined4 *)(lVar3 + 0xe1c);
    (&DAT_0000370c)[lVar3] = 0.0 < *(float *)(lVar3 + 0xe20);
    *(undefined4 *)(&DAT_00003718 + lVar3) = *(undefined4 *)(lVar3 + 0xe20);
  }
  for (local_3c = 0; local_3c < 5; local_3c = local_3c + 1) {
    uVar6 = ImGui::MouseButtonToKey(local_3c);
    uVar12 = 0x3f800000;
    if ((*(byte *)(lVar3 + 0xe50 + (long)local_3c) & 1) == 0) {
      uVar12 = 0;
    }
    UpdateAliasKey(uVar12,uVar6,*(byte *)(lVar3 + 0xe50 + (long)local_3c) & 1);
  }
  UpdateAliasKey(*(undefined4 *)(lVar3 + 0xe5c),0x294,*(float *)(lVar3 + 0xe5c) != 0.0);
  UpdateAliasKey(*(undefined4 *)(lVar3 + 0xe58),0x295,*(float *)(lVar3 + 0xe58) != 0.0);
  iVar2 = *(int *)(lVar3 + 0xe68);
  uVar7 = GetMergedModsFromKeys();
  *(uint *)(lVar3 + 0xe68) = uVar7;
  *(bool *)(lVar3 + 0xe64) = (*(uint *)(lVar3 + 0xe68) & 0x1000) != 0;
  *(bool *)(lVar3 + 0xe65) = (*(uint *)(lVar3 + 0xe68) & 0x2000) != 0;
  *(bool *)(lVar3 + 0xe66) = (*(uint *)(lVar3 + 0xe68) & 0x4000) != 0;
  *(bool *)(lVar3 + 0xe67) = (*(uint *)(lVar3 + 0xe68) & 0x8000) != 0;
  if (iVar2 != *(int *)(lVar3 + 0xe68)) {
    *(undefined8 *)(lVar3 + 0x40b0) = *(undefined8 *)(&DAT_00003f58 + lVar3);
  }
  if ((iVar2 != *(int *)(lVar3 + 0xe68)) && (iVar2 == 0)) {
    *(undefined8 *)(lVar3 + 0x40b8) = *(undefined8 *)(&DAT_00003f58 + lVar3);
  }
  if ((*(uint *)(lVar3 + 0xc) & 1) == 0) {
    for (local_44 = 0x277; local_44 < 0x28f; local_44 = local_44 + 1) {
      *(undefined1 *)(lVar3 + 0xe6c + (long)local_44 * 0x10) = 0;
      puVar1[(long)local_44 * 4 + 0x39c] = 0;
    }
  }
  for (local_48 = 0; local_48 < 0x29a; local_48 = local_48 + 1) {
    pbVar8 = (byte *)(lVar3 + 0xe6c + (long)local_48 * 0x10);
    *(undefined4 *)(pbVar8 + 8) = *(undefined4 *)(pbVar8 + 4);
    if ((*pbVar8 & 1) == 0) {
      local_a0 = -1.0;
    }
    else {
      if (0.0 <= *(float *)(pbVar8 + 4)) {
        local_9c = *(float *)(pbVar8 + 4) + *(float *)(lVar3 + 0x18);
      }
      else {
        local_9c = 0.0;
      }
      local_a0 = local_9c;
    }
    *(float *)(pbVar8 + 4) = local_a0;
    if (*(float *)(pbVar8 + 4) == 0.0) {
      uVar9 = ImGui::IsKeyboardKey(local_48);
      if ((uVar9 & 1) == 0) {
        if ((((local_48 == 0x296) || (local_48 == 0x297)) || (local_48 == 0x298)) ||
           (local_48 == 0x299)) {
          *(undefined8 *)(lVar3 + 0x40c0) = *(undefined8 *)(&DAT_00003f58 + lVar3);
        }
      }
      else {
        *(undefined8 *)(lVar3 + 0x40c0) = *(undefined8 *)(&DAT_00003f58 + lVar3);
      }
    }
  }
  for (local_58 = 0x200; local_58 < 0x29a; local_58 = local_58 + 1) {
    pbVar8 = (byte *)(lVar3 + 0xe6c + (long)local_58 * 0x10);
    puVar10 = (undefined4 *)(lVar3 + 0x40c8 + (long)(local_58 + -0x200) * 0xc);
    *puVar10 = puVar10[1];
    if ((*pbVar8 & 1) == 0) {
      puVar10[1] = 0xffffffff;
    }
    bVar5 = 0;
    if ((*(byte *)((long)puVar10 + 9) & 1) != 0) {
      bVar5 = *pbVar8;
    }
    *(byte *)((long)puVar10 + 9) = bVar5 & 1;
    *(byte *)(puVar10 + 2) = bVar5 & 1;
  }
  UpdateKeyRoutingTable(lVar3 + 0x4800);
  return;
}

// ===== ImGui::NavUpdate @ 00024934 =====
/* ImGui::NavUpdate() */

void ImGui::NavUpdate(undefined1 param_1 [16],float param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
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
  float extraout_s0_13;
  float fVar10;
  float fVar11;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  undefined4 uVar12;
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
  undefined4 uVar13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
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
  undefined8 extraout_var_30;
  undefined8 extraout_var_31;
  undefined8 uVar14;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  float local_14c;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_e0;
  float local_dc;
  long local_d8;
  byte local_c9;
  byte local_c8;
  byte local_c7;
  byte local_c6;
  byte local_c5;
  int local_c4;
  int *local_c0;
  int *local_b8;
  int *local_b0;
  byte local_a5;
  int local_a4;
  int *local_a0;
  int *local_98;
  int *local_90;
  byte local_81;
  uint *local_80;
  long local_78;
  int local_70 [3];
  undefined8 uStack_64;
  undefined8 uStack_5c;
  int iStack_54;
  int local_50 [10];
  long local_28;
  
  lVar6 = _GImGui;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_78 = _GImGui;
  local_80 = (uint *)(_GImGui + 8);
  *(undefined1 *)(_GImGui + 0xcd) = 0;
  local_81 = false;
  if ((*local_80 >> 1 & 1) != 0) {
    local_81 = (*(uint *)(lVar6 + 0xc) & 1) != 0;
  }
  local_50[2] = 0x27b;
  local_50[3] = 0x27c;
  local_50[0] = 0x27a;
  local_50[1] = 0x279;
  local_50[6] = 0x27f;
  local_50[7] = 0x280;
  local_50[4] = 0x27e;
  local_50[5] = 0x27d;
  if ((bool)local_81 != false) {
    local_a0 = local_50 + 8;
    local_98 = local_50;
    local_90 = local_98;
    for (; local_98 != local_a0; local_98 = local_98 + 1) {
      local_a4 = *local_98;
      bVar8 = IsKeyDown(local_a4);
      if ((bVar8 & 1) != 0) {
        *(undefined4 *)(local_78 + 0x4b3c) = 3;
      }
    }
  }
  local_a5 = (*local_80 & 1) != 0;
  local_70[0] = 0x20c;
  local_70[1] = 0x20d;
  uVar14 = 0x20400000203;
  uVar13 = 0x202;
  uVar12 = 0x201;
  uStack_5c = 0x20400000203;
  uStack_64 = 0x20100000202;
  if ((bool)local_a5) {
    local_c0 = &iStack_54;
    local_b8 = local_70;
    local_b0 = local_b8;
    for (; local_b8 != local_c0; local_b8 = local_b8 + 1) {
      local_c4 = *local_b8;
      bVar8 = IsKeyDown(local_c4);
      if ((bVar8 & 1) != 0) {
        *(undefined4 *)(local_78 + 0x4b3c) = 2;
      }
      uVar13 = extraout_s0;
      uVar12 = extraout_var;
      uVar14 = extraout_var_17;
    }
  }
  *(undefined4 *)(local_78 + 0x4b28) = 0;
  if (*(int *)(local_78 + 0x4b60) != 0) {
    NavInitRequestApplyResult();
    uVar13 = extraout_s0_00;
    uVar12 = extraout_var_00;
    uVar14 = extraout_var_18;
  }
  *(undefined1 *)(local_78 + 0x4b55) = 0;
  *(undefined1 *)(local_78 + 0x4b56) = 0;
  *(undefined4 *)(local_78 + 0x4b60) = 0;
  if ((*(byte *)(local_78 + 0x4b98) & 1) != 0) {
    auVar2._4_4_ = uVar12;
    auVar2._0_4_ = uVar13;
    auVar2._8_8_ = uVar14;
    NavMoveRequestApplyResult(auVar2,param_2,param_3,param_4);
  }
  *(undefined4 *)(local_78 + 0x4bdc) = 0;
  *(undefined1 *)(local_78 + 0x4b99) = 0;
  *(undefined1 *)(local_78 + 0x4b98) = 0;
  local_c5 = 0;
  if (((((*(byte *)(local_78 + 0x4b51) & 1) != 0) && ((*(byte *)(local_78 + 0x4b50) & 1) != 0)) &&
      ((*(byte *)(local_78 + 0x4b52) & 1) == 0)) &&
     (((*(byte *)(local_78 + 0x4b53) & 1) != 0 && (*(long *)(&DAT_00004b08 + local_78) != 0)))) {
    local_c5 = 1;
  }
  *(undefined1 *)(local_78 + 0x4b51) = 0;
  bVar7 = true;
  if (*(int *)(local_78 + 0x4b40) != 0) {
    bVar7 = *(int *)(local_78 + 0x4b40) == 1;
  }
  if (!bVar7) {
    ___assert_rtn("NavUpdate","imgui.cpp",0x2dc5,
                  "g.NavLayer == ImGuiNavLayer_Main || g.NavLayer == ImGuiNavLayer_Menu");
  }
  if (*(long *)(&DAT_00004b08 + local_78) != 0) {
    NavSaveLastChildNavWindowIntoParent(*(long *)(&DAT_00004b08 + local_78));
  }
  if (((*(long *)(&DAT_00004b08 + local_78) != 0) &&
      (*(long *)(*(long *)(&DAT_00004b08 + local_78) + 0x3a8) != 0)) &&
     (*(int *)(local_78 + 0x4b40) == 0)) {
    *(undefined8 *)(*(long *)(&DAT_00004b08 + local_78) + 0x3a8) = 0;
  }
  NavUpdateWindowing();
  if ((((local_a5 & 1) != 0) || (bVar7 = false, (local_81 & 1) != 0)) &&
     (bVar7 = false, *(long *)(&DAT_00004b08 + local_78) != 0)) {
    bVar7 = (*(uint *)(*(long *)(&DAT_00004b08 + local_78) + 0x14) & 0x10000) == 0;
  }
  *(bool *)((long)local_80 + 199) = bVar7;
  if ((((*(byte *)((long)local_80 + 199) & 1) == 0) || (*(int *)(&DAT_00004b10 + local_78) == 0)) ||
     (bVar7 = true, (*(byte *)(local_78 + 0x4b52) & 1) != 0)) {
    bVar7 = *(long *)(local_78 + 0x4ce8) != 0;
  }
  *(bool *)(local_80 + 0x32) = bVar7;
  auVar3._4_4_ = extraout_var_01;
  auVar3._0_4_ = extraout_s0_01;
  auVar3._8_8_ = extraout_var_19;
  NavUpdateCancelRequest(auVar3,param_2,param_3,param_4);
  *(undefined4 *)(&DAT_00004b20 + local_78) = 0;
  *(undefined4 *)(&DAT_00004b1c + local_78) = 0;
  *(undefined4 *)(&DAT_00004b18 + local_78) = 0;
  *(undefined4 *)(local_78 + 0x4b24) = 0;
  uVar13 = extraout_s0_02;
  uVar12 = extraout_var_02;
  uVar14 = extraout_var_20;
  if (((*(int *)(&DAT_00004b10 + local_78) == 0) || ((*(byte *)(local_78 + 0x4b52) & 1) != 0)) ||
     ((*(long *)(local_78 + 0x4ce8) != 0 ||
      ((*(long *)(&DAT_00004b08 + local_78) == 0 ||
       ((*(uint *)(*(long *)(&DAT_00004b08 + local_78) + 0x14) >> 0x10 & 1) != 0))))))
  goto LAB_0002525c;
  if ((local_a5 & 1) == 0) {
LAB_00024ec4:
    bVar8 = 0;
    if ((local_81 & 1) != 0) {
      bVar8 = IsKeyDown(0x27c);
      uVar13 = extraout_s0_04;
      uVar12 = extraout_var_04;
      uVar14 = extraout_var_22;
    }
  }
  else {
    bVar9 = IsKeyDown(0x20c);
    bVar8 = 1;
    uVar13 = extraout_s0_03;
    uVar12 = extraout_var_03;
    uVar14 = extraout_var_21;
    if ((bVar9 & 1) == 0) goto LAB_00024ec4;
  }
  local_c6 = bVar8 & 1;
  local_c7 = 0;
  if ((bVar8 & 1) != 0) {
    if ((local_a5 & 1) != 0) {
      bVar8 = IsKeyPressed(0x20c,0);
      local_c7 = 1;
      uVar13 = extraout_s0_05;
      uVar12 = extraout_var_05;
      uVar14 = extraout_var_23;
      if ((bVar8 & 1) != 0) goto LAB_00024f88;
    }
    local_c7 = 0;
    if ((local_81 & 1) != 0) {
      local_c7 = IsKeyPressed(0x27c,0);
      uVar13 = extraout_s0_06;
      uVar12 = extraout_var_06;
      uVar14 = extraout_var_24;
    }
  }
LAB_00024f88:
  local_c7 = local_c7 & 1;
  if ((local_a5 & 1) == 0) {
LAB_00024fd4:
    bVar8 = 0;
    if ((local_81 & 1) != 0) {
      bVar8 = IsKeyDown(0x27b);
      uVar13 = extraout_s0_09;
      uVar12 = extraout_var_09;
      uVar14 = extraout_var_27;
    }
  }
  else {
    bVar9 = IsKeyDown(0x20d);
    bVar8 = 1;
    uVar13 = extraout_s0_07;
    uVar12 = extraout_var_07;
    uVar14 = extraout_var_25;
    if ((bVar9 & 1) == 0) {
      bVar9 = IsKeyDown(0x273);
      bVar8 = 1;
      uVar13 = extraout_s0_08;
      uVar12 = extraout_var_08;
      uVar14 = extraout_var_26;
      if ((bVar9 & 1) == 0) goto LAB_00024fd4;
    }
  }
  local_c8 = bVar8 & 1;
  bVar9 = 0;
  if ((bVar8 & 1) != 0) {
    if ((local_a5 & 1) == 0) {
LAB_00025074:
      bVar9 = 0;
      if ((local_81 & 1) != 0) {
        bVar9 = IsKeyPressed(0x27b,0);
        uVar13 = extraout_s0_12;
        uVar12 = extraout_var_12;
        uVar14 = extraout_var_30;
      }
    }
    else {
      bVar8 = IsKeyPressed(0x20d,0);
      bVar9 = 1;
      uVar13 = extraout_s0_10;
      uVar12 = extraout_var_10;
      uVar14 = extraout_var_28;
      if ((bVar8 & 1) == 0) {
        bVar8 = IsKeyPressed(0x273,0);
        bVar9 = 1;
        uVar13 = extraout_s0_11;
        uVar12 = extraout_var_11;
        uVar14 = extraout_var_29;
        if ((bVar8 & 1) == 0) goto LAB_00025074;
      }
    }
  }
  local_c9 = bVar9 & 1;
  if ((*(int *)(local_78 + 0x406c) == 0) && ((local_c7 & 1) != 0)) {
    *(undefined4 *)(&DAT_00004b18 + local_78) = *(undefined4 *)(&DAT_00004b10 + local_78);
    *(undefined4 *)(local_78 + 0x4b24) = 2;
  }
  if (((*(int *)(local_78 + 0x406c) == 0) ||
      (*(int *)(local_78 + 0x406c) == *(int *)(&DAT_00004b10 + local_78))) && ((bVar9 & 1) != 0)) {
    *(undefined4 *)(&DAT_00004b18 + local_78) = *(undefined4 *)(&DAT_00004b10 + local_78);
    *(undefined4 *)(local_78 + 0x4b24) = 1;
  }
  if (((*(int *)(local_78 + 0x406c) == 0) ||
      (*(int *)(local_78 + 0x406c) == *(int *)(&DAT_00004b10 + local_78))) &&
     (((local_c6 & 1) != 0 || ((local_c8 & 1) != 0)))) {
    *(undefined4 *)(&DAT_00004b1c + local_78) = *(undefined4 *)(&DAT_00004b10 + local_78);
  }
  if (((*(int *)(local_78 + 0x406c) == 0) ||
      (*(int *)(local_78 + 0x406c) == *(int *)(&DAT_00004b10 + local_78))) &&
     (((local_c7 & 1) != 0 || ((bVar9 & 1) != 0)))) {
    *(undefined4 *)(&DAT_00004b20 + local_78) = *(undefined4 *)(&DAT_00004b10 + local_78);
  }
LAB_0002525c:
  if ((*(long *)(&DAT_00004b08 + local_78) != 0) &&
     ((*(uint *)(*(long *)(&DAT_00004b08 + local_78) + 0x14) >> 0x10 & 1) != 0)) {
    *(undefined1 *)(local_78 + 0x4b52) = 1;
  }
  if ((*(int *)(&DAT_00004b18 + local_78) != 0) &&
     (*(int *)(&DAT_00004b1c + local_78) != *(int *)(&DAT_00004b18 + local_78))) {
    ___assert_rtn("NavUpdate","imgui.cpp",0x2df2,"g.NavActivateDownId == g.NavActivateId");
  }
  if (*(int *)(local_78 + 0x4b34) != 0) {
    uVar1 = *(undefined4 *)(local_78 + 0x4b34);
    *(undefined4 *)(&DAT_00004b20 + local_78) = uVar1;
    *(undefined4 *)(&DAT_00004b1c + local_78) = uVar1;
    *(undefined4 *)(&DAT_00004b18 + local_78) = uVar1;
    *(undefined4 *)(local_78 + 0x4b24) = *(undefined4 *)(local_78 + 0x4b38);
  }
  *(undefined4 *)(local_78 + 0x4b34) = 0;
  auVar4._4_4_ = uVar12;
  auVar4._0_4_ = uVar13;
  auVar4._8_8_ = uVar14;
  NavUpdateCreateMoveRequest(auVar4,param_2,param_3,param_4);
  if (*(int *)(local_78 + 0x4ba8) == -1) {
    NavUpdateCreateTabbingRequest();
  }
  NavUpdateAnyRequestFlag();
  *(undefined1 *)(local_78 + 0x4b50) = 0;
  fVar10 = extraout_s0_13;
  uVar13 = extraout_var_13;
  uVar14 = extraout_var_31;
  if (((*(long *)(&DAT_00004b08 + local_78) != 0) &&
      (fVar10 = extraout_s0_13,
      (*(uint *)(*(long *)(&DAT_00004b08 + local_78) + 0x14) >> 0x10 & 1) == 0)) &&
     (fVar10 = extraout_s0_13, *(long *)(local_78 + 0x4ce8) == 0)) {
    local_d8 = *(long *)(&DAT_00004b08 + local_78);
    fVar10 = (float)ImGuiWindow::CalcFontSize();
    lVar6 = local_d8;
    param_2 = (float)local_80[4];
    param_3 = 0.5;
    fVar10 = (float)(int)(param_2 * fVar10 * 100.0 + 0.5);
    uVar13 = 0;
    uVar14 = 0;
    local_e0 = *(int *)(local_78 + 0x4ba8);
    local_dc = fVar10;
    if (((*(short *)(local_d8 + 0x16c) == 0) && ((*(byte *)(local_d8 + 0x172) & 1) != 0)) &&
       (local_e0 != -1)) {
      if ((local_e0 == 0) || (local_e0 == 1)) {
        param_3 = *(float *)(local_d8 + 0x8c);
        fVar11 = -1.0;
        if (local_e0 != 0) {
          fVar11 = 1.0;
        }
        fVar11 = ImTrunc(param_3 + fVar10 * fVar11);
        param_2 = fVar10;
        SetScrollX(fVar11,lVar6);
        fVar10 = extraout_s0_14;
        uVar13 = extraout_var_14;
        uVar14 = extraout_var_32;
      }
      lVar6 = local_d8;
      if ((local_e0 == 2) || (local_e0 == 3)) {
        param_3 = *(float *)(local_d8 + 0x90);
        fVar10 = -1.0;
        if (local_e0 != 2) {
          fVar10 = 1.0;
        }
        param_2 = local_dc;
        fVar10 = ImTrunc(param_3 + local_dc * fVar10);
        SetScrollY(fVar10,lVar6);
        fVar10 = extraout_s0_15;
        uVar13 = extraout_var_15;
        uVar14 = extraout_var_33;
      }
    }
    if ((local_81 & 1) != 0) {
      local_e8 = GetKeyMagnitude2d(0x287,0x288,0x289,0x28a);
      local_e4 = param_2;
      bVar8 = IsKeyDown(0x281);
      if ((bVar8 & 1) == 0) {
        bVar8 = IsKeyDown(0x282);
        param_2 = 1.0;
        local_14c = 10.0;
        if ((bVar8 & 1) == 0) {
          local_14c = 1.0;
        }
      }
      else {
        local_14c = 0.1;
      }
      lVar6 = local_d8;
      local_ec = local_14c;
      if ((local_e8 != 0.0) && ((*(byte *)(local_d8 + 0xbc) & 1) != 0)) {
        param_3 = *(float *)(local_d8 + 0x8c);
        fVar10 = ImTrunc(param_3 + local_14c * local_e8 * local_dc);
        SetScrollX(fVar10,lVar6);
        param_2 = local_14c;
      }
      lVar6 = local_d8;
      uVar13 = 0;
      uVar14 = 0;
      fVar10 = local_e4;
      if (local_e4 != 0.0) {
        param_3 = *(float *)(local_d8 + 0x90);
        param_2 = local_ec;
        fVar10 = ImTrunc(param_3 + local_ec * local_e4 * local_dc);
        SetScrollY(fVar10,lVar6);
        fVar10 = extraout_s0_16;
        uVar13 = extraout_var_16;
        uVar14 = extraout_var_34;
      }
    }
  }
  if (((local_a5 & 1) == 0) && ((local_81 & 1) == 0)) {
    *(undefined1 *)(local_78 + 0x4b52) = 1;
    local_c5 = 0;
    *(undefined1 *)(local_78 + 0x4b53) = 0;
  }
  if ((((local_c5 & 1) != 0) && ((*local_80 >> 2 & 1) != 0)) && ((local_80[1] >> 2 & 1) != 0)) {
    auVar5._4_4_ = uVar13;
    auVar5._0_4_ = fVar10;
    auVar5._8_8_ = uVar14;
    local_f4 = NavCalcPreferredRefPos(auVar5,param_2,param_3,param_4);
    local_f0 = param_2;
    TeleportMousePos((undefined8 *)&local_f4);
  }
  *(undefined4 *)(local_78 + 0x4bd4) = 0;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}

// ===== ImGui::UpdateMouseInputs @ 000256e4 =====
/* ImGui::UpdateMouseInputs() */

void ImGui::UpdateMouseInputs(undefined1 param_1 [16],undefined4 param_2)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  ulong uVar7;
  float local_78;
  float local_74;
  float local_70;
  float local_64;
  float local_5c;
  undefined4 local_58;
  float local_54;
  ImVec2 local_50;
  byte local_45;
  int local_44;
  undefined1 local_3d;
  float local_3c;
  ImVec2 local_38;
  float local_30;
  undefined4 uStack_2c;
  float local_28;
  undefined4 uStack_24;
  long local_20;
  long local_18;
  
  lVar2 = _GImGui;
  local_18 = _GImGui;
  local_20 = _GImGui + 8;
  bVar1 = 0;
  if ((*(byte *)(_GImGui + 0xe65) & 1) != 0) {
    bVar1 = *(byte *)(_GImGui + 0x59) ^ 1;
  }
  (&DAT_00003895)[_GImGui] = bVar1 & 1;
  bVar3 = IsMousePosValid((undefined8 *)(lVar2 + 0xe48));
  if (bVar3) {
    local_28 = ImFloor((float *)(local_20 + 0xe40));
    *(ulong *)(local_18 + 0x4ec0) = CONCAT44(param_2,local_28);
    *(undefined8 *)(local_20 + 0xe40) = *(undefined8 *)(local_18 + 0x4ec0);
    uStack_24 = param_2;
  }
  bVar3 = IsMousePosValid((undefined8 *)(local_20 + 0xe40));
  if ((bVar3) && (bVar3 = IsMousePosValid((undefined8 *)(&DAT_00003808 + local_20)), bVar3)) {
    local_30 = operator-((float *)(local_20 + 0xe40),(float *)(&DAT_00003808 + local_20));
    *(ulong *)(local_20 + 0xe0) = CONCAT44(param_2,local_30);
    uStack_2c = param_2;
  }
  else {
    ImVec2::ImVec2(0.0,0.0,&local_38);
    *(ImVec2 *)(local_20 + 0xe0) = local_38;
  }
  local_3c = 2.0;
  if (*(int *)(local_20 + 0xe58) != 0) {
    local_3c = 3.0;
  }
  fVar4 = ImLengthSqr((float *)(local_20 + 0xe0));
  fVar5 = local_3c * local_3c;
  local_3d = fVar4 <= fVar5;
  if ((bool)local_3d) {
    fVar5 = *(float *)(local_20 + 0x10);
    local_64 = *(float *)(local_18 + 0x4ebc) + fVar5;
  }
  else {
    local_64 = 0.0;
  }
  uVar7 = (ulong)(uint)fVar5;
  *(float *)(local_18 + 0x4ebc) = local_64;
  if ((*(float *)(local_20 + 0xe0) != 0.0) || (*(float *)(local_20 + 0xe4) != 0.0)) {
    *(undefined1 *)(local_18 + 0x4b53) = 0;
  }
  for (local_44 = 0; local_44 < 5; local_44 = local_44 + 1) {
    bVar3 = false;
    if ((*(byte *)(local_20 + 0xe48 + (long)local_44) & 1) != 0) {
      bVar3 = *(float *)(&UNK_00003890 + (long)local_44 * 4 + local_20) < 0.0;
    }
    (&UNK_00003860)[local_44 + local_20] = bVar3;
    *(undefined2 *)(&UNK_0000386a + (long)local_44 * 2 + local_20) = 0;
    bVar3 = false;
    if ((*(byte *)(local_20 + 0xe48 + (long)local_44) & 1) == 0) {
      bVar3 = 0.0 <= *(float *)(&UNK_00003890 + (long)local_44 * 4 + local_20);
    }
    (&UNK_0000387e)[local_44 + local_20] = bVar3;
    *(undefined4 *)(&UNK_000038a4 + (long)local_44 * 4 + local_20) =
         *(undefined4 *)(&UNK_00003890 + (long)local_44 * 4 + local_20);
    if ((*(byte *)(local_20 + 0xe48 + (long)local_44) & 1) == 0) {
      local_74 = -1.0;
    }
    else {
      if (0.0 <= *(float *)(&UNK_00003890 + (long)local_44 * 4 + local_20)) {
        uVar7 = (ulong)(uint)*(float *)(local_20 + 0x10);
        local_70 = *(float *)(&UNK_00003890 + (long)local_44 * 4 + local_20) +
                   *(float *)(local_20 + 0x10);
      }
      else {
        local_70 = 0.0;
      }
      local_74 = local_70;
    }
    uVar6 = (undefined4)uVar7;
    *(float *)(&UNK_00003890 + (long)local_44 * 4 + local_20) = local_74;
    if (((&UNK_00003860)[local_44 + local_20] & 1) == 0) {
      if ((*(byte *)(local_20 + 0xe48 + (long)local_44) & 1) != 0) {
        bVar3 = IsMousePosValid((undefined8 *)(local_20 + 0xe40));
        if (bVar3) {
          local_5c = operator-((float *)(local_20 + 0xe40),
                               (float *)(&DAT_00003810 + (long)local_44 * 8 + local_20));
          local_58 = uVar6;
          local_78 = ImLengthSqr(&local_5c);
        }
        else {
          local_78 = 0.0;
        }
        local_54 = local_78;
        uVar7 = (ulong)(uint)local_78;
        fVar4 = ImMax<float>(*(float *)(&DAT_000038b8 + (long)local_44 * 4 + local_20),local_78);
        *(float *)(&DAT_000038b8 + (long)local_44 * 4 + local_20) = fVar4;
      }
    }
    else {
      local_45 = 0;
      fVar4 = *(float *)(local_20 + 0x5c);
      if ((float)(*(double *)(&DAT_00003f58 + local_18) -
                 *(double *)(&DAT_00003838 + (long)local_44 * 8 + local_20)) < fVar4) {
        bVar3 = IsMousePosValid((undefined8 *)(local_20 + 0xe40));
        if (bVar3) {
          local_50.field0_0x0 =
               operator-((float *)(local_20 + 0xe40),
                         (float *)(&DAT_00003810 + (long)local_44 * 8 + local_20));
          local_50.field1_0x4 = fVar4;
        }
        else {
          ImVec2::ImVec2(0.0,0.0,&local_50);
        }
        fVar5 = ImLengthSqr(&local_50.field0_0x0);
        fVar4 = *(float *)(local_20 + 0x60) * *(float *)(local_20 + 0x60);
        if (fVar5 < fVar4) {
          local_45 = 1;
        }
      }
      uVar7 = (ulong)(uint)fVar4;
      if ((local_45 & 1) == 0) {
        *(undefined2 *)(&UNK_00003874 + (long)local_44 * 2 + local_20) = 1;
      }
      else {
        *(short *)(&UNK_00003874 + (long)local_44 * 2 + local_20) =
             *(short *)(&UNK_00003874 + (long)local_44 * 2 + local_20) + 1;
      }
      *(undefined8 *)(&DAT_00003838 + (long)local_44 * 8 + local_20) =
           *(undefined8 *)(&DAT_00003f58 + local_18);
      *(undefined8 *)(&DAT_00003810 + (long)local_44 * 8 + local_20) =
           *(undefined8 *)(local_20 + 0xe40);
      *(undefined2 *)(&UNK_0000386a + (long)local_44 * 2 + local_20) =
           *(undefined2 *)(&UNK_00003874 + (long)local_44 * 2 + local_20);
      *(undefined4 *)(&DAT_000038b8 + (long)local_44 * 4 + local_20) = 0;
    }
    (&UNK_00003865)[local_44 + local_20] =
         *(short *)(&UNK_0000386a + (long)local_44 * 2 + local_20) == 2;
    if (((&UNK_00003860)[local_44 + local_20] & 1) != 0) {
      *(undefined1 *)(local_18 + 0x4b53) = 0;
    }
  }
  return;
}

// ===== ImGui::UpdateMouseWheel @ 00025d94 =====
/* ImGui::UpdateMouseWheel() */

void ImGui::UpdateMouseWheel(void)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  long local_128;
  long local_e8;
  float local_dc;
  float local_d8;
  byte local_b2 [2];
  long local_b0;
  ImVec2 local_a8;
  ImVec2 local_a0;
  float local_98;
  float local_94;
  float local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  long local_48;
  long local_40;
  ImVec2 local_38;
  float local_30;
  float local_2c;
  long local_28;
  
  local_28 = _GImGui;
  if (*(long *)(_GImGui + 0x4028) != 0) {
    fVar5 = *(float *)(_GImGui + 0x18);
    *(float *)(_GImGui + 0x4040) = *(float *)(_GImGui + 0x4040) - fVar5;
    bVar2 = IsMousePosValid((undefined8 *)0x0);
    bVar3 = false;
    if (bVar2) {
      local_30 = operator-((float *)(local_28 + 0xe48),
                           (float *)(std::vector<ESPBox>::
                                     ~vector + local_28 + 4));
      local_2c = fVar5;
      fVar5 = ImLengthSqr(&local_30);
      bVar3 = *(float *)(local_28 + 0x6c) * *(float *)(local_28 + 0x6c) < fVar5;
    }
    if (bVar3) {
      *(undefined4 *)(local_28 + 0x4040) = 0;
    }
    if (*(float *)(local_28 + 0x4040) <= 0.0) {
      LockWheelingWindow(0.0,0);
    }
  }
  ImVec2::ImVec2(&local_38);
  bVar3 = TestKeyOwner(0x294,-1);
  if (bVar3) {
    local_d8 = *(float *)(local_28 + 0xe5c);
  }
  else {
    local_d8 = 0.0;
  }
  local_38.field0_0x0 = local_d8;
  bVar3 = TestKeyOwner(0x295,-1);
  if (bVar3) {
    local_dc = *(float *)(local_28 + 0xe58);
  }
  else {
    local_dc = 0.0;
  }
  local_38.field1_0x4 = local_dc;
  if (*(long *)(local_28 + 0x4028) == 0) {
    local_e8 = *(long *)(local_28 + 0x4010);
  }
  else {
    local_e8 = *(long *)(local_28 + 0x4028);
  }
  local_40 = local_e8;
  if ((local_e8 != 0) && ((*(byte *)(local_e8 + 0xc1) & 1) == 0)) {
    if ((local_dc == 0.0) ||
       (((*(byte *)(local_28 + 0xe64) & 1) == 0 || ((*(byte *)(local_28 + 0x44) & 1) == 0)))) {
      if ((*(byte *)(local_28 + 0xe64) & 1) == 0) {
        if (((&DAT_00003895)[local_28] & 1) != 0) {
          ImVec2::ImVec2(local_dc,0.0,&local_a0);
          local_38.field1_0x4 = local_a0.field1_0x4;
          local_38.field0_0x0 = local_a0.field0_0x0;
        }
        fVar5 = *(float *)(local_28 + 0x404c);
        fVar4 = ImAbs(local_38.field0_0x0);
        fVar5 = ImExponentialMovingAverage(fVar5,fVar4,0x1e);
        *(float *)(local_28 + 0x404c) = fVar5;
        fVar5 = *(float *)(local_28 + 0x4050);
        fVar4 = ImAbs(local_38.field1_0x4);
        fVar5 = ImExponentialMovingAverage(fVar5,fVar4,0x1e);
        *(float *)(local_28 + 0x4050) = fVar5;
        operator+=(&local_38.field0_0x0,(float *)(local_28 + 0x4044));
        ImVec2::ImVec2(0.0,0.0,&local_a8);
        *(ImVec2 *)(local_28 + 0x4044) = local_a8;
        if ((local_38.field0_0x0 != 0.0) || (local_38.field1_0x4 != 0.0)) {
          if (*(long *)(local_28 + 0x4028) == 0) {
            local_128 = FindBestWheelingWindow(&local_38.field0_0x0);
          }
          else {
            local_128 = *(long *)(local_28 + 0x4028);
          }
          local_b0 = local_128;
          if (((local_128 != 0) && ((*(uint *)(local_128 + 0x14) >> 4 & 1) == 0)) &&
             ((*(uint *)(local_128 + 0x14) >> 9 & 1) == 0)) {
            local_b2[0] = false;
            if (local_38.field0_0x0 != 0.0) {
              local_b2[0] = *(float *)(local_128 + 0x94) != 0.0;
            }
            local_b2[1] = false;
            if (local_38.field1_0x4 != 0.0) {
              local_b2[1] = *(float *)(local_128 + 0x98) != 0.0;
            }
            if (((bool)local_b2[0] != false) && ((bool)local_b2[1] != false)) {
              local_b2[(int)(uint)(*(float *)(local_28 + 0x4050) < *(float *)(local_28 + 0x404c))] =
                   0;
            }
            if ((local_b2[0] & 1) != 0) {
              LockWheelingWindow(local_38.field0_0x0,local_128);
              fVar5 = (float)ImRect::GetWidth();
              fVar4 = (float)ImGuiWindow::CalcFontSize();
              fVar5 = ImMin<float>(fVar4 * 2.0,fVar5 * 0.67);
              fVar5 = ImTrunc(fVar5);
              SetScrollX(*(float *)(local_b0 + 0x8c) - fVar5 * local_38.field0_0x0,local_b0);
              *(undefined4 *)(local_28 + 0x403c) = *(undefined4 *)(&DAT_00003f60 + local_28);
            }
            if ((local_b2[1] & 1) != 0) {
              LockWheelingWindow(local_38.field1_0x4,local_b0);
              fVar5 = (float)ImRect::GetHeight();
              fVar4 = (float)ImGuiWindow::CalcFontSize();
              fVar5 = ImMin<float>(fVar4 * 5.0,fVar5 * 0.67);
              fVar5 = ImTrunc(fVar5);
              SetScrollY(*(float *)(local_b0 + 0x90) - fVar5 * local_38.field1_0x4,local_b0);
              *(undefined4 *)(local_28 + 0x403c) = *(undefined4 *)(&DAT_00003f60 + local_28);
            }
          }
        }
      }
    }
    else {
      LockWheelingWindow(local_dc,local_e8);
      local_48 = local_40;
      local_4c = ImClamp<float>(*(float *)(local_40 + 0x2a0) + *(float *)(local_28 + 0xe58) * 0.1,
                                0.5,2.5);
      local_94 = local_4c / *(float *)(local_48 + 0x2a0);
      *(float *)(local_48 + 0x2a0) = local_4c;
      if (local_48 == *(long *)(local_48 + 0x388)) {
        local_50 = local_94;
        local_68 = operator*(1.0 - local_94,(float *)(local_48 + 0x30));
        local_64 = local_94;
        local_70 = operator-((float *)(local_28 + 0xe48),(float *)(local_48 + 0x28));
        local_6c = local_94;
        local_60 = operator*(&local_68,&local_70);
        local_5c = local_94;
        local_58 = operator/(&local_60,(float *)(local_48 + 0x30));
        lVar1 = local_48;
        local_54 = local_94;
        local_78 = operator+((float *)(local_48 + 0x28),&local_58);
        local_74 = local_94;
        SetWindowPos(lVar1,&local_78,0);
        local_88 = operator*(local_50,(float *)(local_48 + 0x30));
        local_84 = local_94;
        local_80 = ImTrunc(&local_88);
        *(ulong *)(local_48 + 0x30) = CONCAT44(local_94,local_80);
        fStack_7c = local_94;
        local_98 = operator*(local_50,(float *)(local_48 + 0x38));
        fVar5 = ImTrunc(&local_98);
        *(ulong *)(local_48 + 0x38) = CONCAT44(local_94,fVar5);
      }
    }
  }
  return;
}

// ===== ImVector<ImGuiWindow*>::begin @ 0002651c =====
/* ImVector<ImGuiWindow*>::begin() */

undefined8 __thiscall ImVector<ImGuiWindow*>::begin(ImVector<ImGuiWindow*> *this)

{
  return *(undefined8 *)(this + 8);
}

// ===== ImVector<ImGuiWindow*>::end @ 00026534 =====
/* ImVector<ImGuiWindow*>::end() */

long __thiscall ImVector<ImGuiWindow*>::end(ImVector<ImGuiWindow*> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 8;
}

// ===== ImVector<float>::operator[] @ 00026554 =====
/* ImVector<float>::operator[](int) */

long __thiscall ImVector<float>::operator[](ImVector<float> *this,int param_1)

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

// ===== ImPool<ImGuiTable>::GetByIndex @ 000265ec =====
/* ImPool<ImGuiTable>::GetByIndex(int) */

void ImPool<ImGuiTable>::GetByIndex(int param_1)

{
  ImVector<ImGuiTable>::operator[](param_1);
  return;
}

// ===== ImVector<ImGuiTableTempData>::begin @ 00026618 =====
/* ImVector<ImGuiTableTempData>::begin() */

undefined8 __thiscall ImVector<ImGuiTableTempData>::begin(ImVector<ImGuiTableTempData> *this)

{
  return *(undefined8 *)(this + 8);
}

// ===== ImVector<ImGuiTableTempData>::end @ 00026630 =====
/* ImVector<ImGuiTableTempData>::end() */

long __thiscall ImVector<ImGuiTableTempData>::end(ImVector<ImGuiTableTempData> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x78;
}

// ===== ImGui::FocusTopMostWindowUnderOne @ 00026658 =====
/* ImGui::FocusTopMostWindowUnderOne(ImGuiWindow*, ImGuiWindow*, ImGuiViewport*, int) */

void ImGui::FocusTopMostWindowUnderOne(long param_1,long param_2,undefined8 param_3,uint param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  int local_44;
  int local_40;
  int local_3c;
  long local_18;
  
  lVar1 = _GImGui;
  local_3c = *(int *)(&DAT_00003fb8 + _GImGui) + -1;
  if (param_1 != 0) {
    local_40 = -1;
    local_18 = param_1;
    while ((*(uint *)(local_18 + 0x14) >> 0x18 & 1) != 0) {
      local_18 = *(long *)(local_18 + 0x378);
      local_40 = 0;
    }
    local_3c = FindWindowFocusIndex(local_18);
    local_3c = local_3c + local_40;
  }
  local_44 = local_3c;
  while( true ) {
    if (local_44 < 0) {
      FocusWindow(0,param_4);
      return;
    }
    plVar2 = (long *)ImVector<ImGuiWindow*>::operator[]((int)lVar1 + 0x3fb8);
    lVar3 = *plVar2;
    if (((lVar3 != param_2) && ((*(byte *)(lVar3 + 0xbf) & 1) != 0)) &&
       ((*(uint *)(lVar3 + 0x14) & 0x10200) != 0x10200)) break;
    local_44 = local_44 + -1;
  }
  FocusWindow(lVar3,param_4);
  return;
}

// ===== ImVector<ImGuiWindowStackData>::resize @ 000267a0 =====
/* ImVector<ImGuiWindowStackData>::resize(int) */

void __thiscall
ImVector<ImGuiWindowStackData>::resize(ImVector<ImGuiWindowStackData> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiWindowStackData>::_grow_capacity((int)this);
    ImVector<ImGuiWindowStackData>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImGuiPopupData>::resize @ 00026804 =====
/* ImVector<ImGuiPopupData>::resize(int) */

void __thiscall ImVector<ImGuiPopupData>::resize(ImVector<ImGuiPopupData> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiPopupData>::_grow_capacity((int)this);
    ImVector<ImGuiPopupData>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<int>::resize @ 00026868 =====
/* ImVector<int>::resize(int) */

void __thiscall ImVector<int>::resize(ImVector<int> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<int>::_grow_capacity((int)this);
    ImVector<int>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImGuiGroupData>::resize @ 000268cc =====
/* ImVector<ImGuiGroupData>::resize(int) */

void __thiscall ImVector<ImGuiGroupData>::resize(ImVector<ImGuiGroupData> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiGroupData>::_grow_capacity((int)this);
    ImVector<ImGuiGroupData>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImGui::UpdateDebugToolItemPicker @ 00026930 =====
/* ImGui::UpdateDebugToolItemPicker() */

void ImGui::UpdateDebugToolItemPicker
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  bool bVar6;
  byte bVar7;
  ulong extraout_x0;
  undefined8 *puVar8;
  long lVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar11;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined1 auVar14 [12];
  uint local_44;
  undefined4 uVar10;
  
  lVar5 = _GImGui;
  uVar13 = param_2._0_4_;
  auVar14 = param_2._4_12_;
  lVar9 = *(long *)PTR____stack_chk_guard_000e8010;
  *(undefined4 *)(_GImGui + 0x6048) = 0;
  if ((*(byte *)(lVar5 + 0x6045) & 1) != 0) {
    iVar1 = *(int *)(ValidatePointer + lVar5 + 4);
    SetMouseCursor(7);
    bVar7 = IsKeyPressed(0x20e,1);
    if ((bVar7 & 1) != 0) {
      *(undefined1 *)(lVar5 + 0x6045) = 0;
    }
    bVar6 = *(int *)(lVar5 + 0xe68) == 0x3000;
    if (((!bVar6) && (bVar7 = IsMouseClicked((uint)*(byte *)(lVar5 + 0x6046),0), (bVar7 & 1) != 0))
       && (iVar1 != 0)) {
      *(int *)(lVar5 + 0x6048) = iVar1;
      *(undefined1 *)(lVar5 + 0x6045) = 0;
    }
    for (local_44 = 0; (int)local_44 < 3; local_44 = local_44 + 1) {
      if ((bVar6) && (bVar7 = IsMouseClicked(local_44,0), (bVar7 & 1) != 0)) {
        *(char *)(lVar5 + 0x6046) = (char)local_44;
      }
    }
    SetNextWindowBgAlpha(0x3f333333);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_02;
    param_1._0_4_ = BeginTooltip(auVar2,uVar13);
    if ((extraout_x0 & 1) != 0) {
      Text("HoveredId: 0x%08X");
      Text("Press ESC to abort picking.");
      if (bVar6) {
        Text("Remap w/ Ctrl+Shift: click anywhere to select new mouse button.");
        uVar10 = extraout_s0_00;
        uVar11 = extraout_var_00;
        uVar12 = extraout_var_03;
      }
      else {
        puVar8 = (undefined8 *)GetStyleColorVec4((uint)(iVar1 == 0));
        TextColored(puVar8,"Click %s Button to break in debugger! (remap w/ Ctrl+Shift)");
        uVar10 = extraout_s0_01;
        uVar11 = extraout_var_01;
        uVar12 = extraout_var_04;
      }
      auVar3._4_4_ = uVar11;
      auVar3._0_4_ = uVar10;
      auVar3._8_8_ = uVar12;
      auVar4._4_12_ = auVar14;
      auVar4._0_4_ = uVar13;
      EndTooltip(auVar3,auVar4,param_3,param_4);
      param_1._0_4_ = extraout_s0_02;
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - lVar9 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - lVar9,param_1._0_4_);
}

// ===== ImGui::UpdateDebugToolStackQueries @ 00026b88 =====
/* ImGui::UpdateDebugToolStackQueries() */

void ImGui::UpdateDebugToolStackQueries(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  int local_2c;
  
  lVar6 = _GImGui;
  piVar1 = (int *)(_GImGui + 0x6078);
  *(undefined4 *)(_GImGui + 0x4054) = 0;
  if (*(int *)(&DAT_00003f60 + lVar6) == *piVar1 + 1) {
    if (*(int *)(ValidatePointer + lVar6 + 4) == 0) {
      local_2c = *(int *)(lVar6 + 0x406c);
    }
    else {
      local_2c = *(int *)(ValidatePointer + lVar6 + 4);
    }
    iVar3 = (int)piVar1;
    if (*(int *)(lVar6 + 0x6080) != local_2c) {
      *(int *)(lVar6 + 0x6080) = local_2c;
      *(undefined4 *)(lVar6 + 0x607c) = 0xffffffff;
      ImVector<ImGuiStackLevelInfo>::resize(iVar3 + 0x10);
    }
    if (local_2c != 0) {
      if (((-1 < *(int *)(lVar6 + 0x607c)) && (*(int *)(lVar6 + 0x607c) < *(int *)(lVar6 + 0x6088)))
         && ((lVar4 = ImVector<ImGuiStackLevelInfo>::operator[](iVar3 + 0x10),
             (*(byte *)(lVar4 + 5) & 1) != 0 ||
             (lVar4 = ImVector<ImGuiStackLevelInfo>::operator[](iVar3 + 0x10),
             '\x02' < *(char *)(lVar4 + 4))))) {
        *(int *)(lVar6 + 0x607c) = *(int *)(lVar6 + 0x607c) + 1;
      }
      iVar2 = *(int *)(lVar6 + 0x607c);
      if (iVar2 == -1) {
        *(int *)(lVar6 + 0x4054) = local_2c;
      }
      if ((-1 < iVar2) && (iVar2 < *(int *)(lVar6 + 0x6088))) {
        puVar5 = (undefined4 *)ImVector<ImGuiStackLevelInfo>::operator[](iVar3 + 0x10);
        *(undefined4 *)(lVar6 + 0x4054) = *puVar5;
        lVar6 = ImVector<ImGuiStackLevelInfo>::operator[](iVar3 + 0x10);
        *(char *)(lVar6 + 4) = *(char *)(lVar6 + 4) + '\x01';
      }
    }
  }
  return;
}

// ===== ImGui::UpdateDebugToolFlashStyleColor @ 00026da0 =====
/* ImGui::UpdateDebugToolFlashStyleColor() */

void ImGui::UpdateDebugToolFlashStyleColor(void)

{
  long lVar1;
  float fVar2;
  
  lVar1 = _GImGui;
  if (0.0 < *(float *)(std::vector<ESPBox>::__annotate_shrink
                      + _GImGui)) {
    fVar2 = (float)_cosf(*(float *)(std::vector<ESPBox>::
                                    __annotate_shrink + _GImGui) * 6.0);
    ColorConvertHSVtoRGB
              (fVar2 * 0.5 + 0.5,0.5,0.5,
               (float *)(&DAT_000039d4 + (long)*(int *)(lVar1 + 0x4a5c) * 0x10 + lVar1),
               (float *)(&UNK_000039d8 + lVar1 + (long)*(int *)(lVar1 + 0x4a5c) * 0x10),
               (float *)(&UNK_000039dc + lVar1 + (long)*(int *)(lVar1 + 0x4a5c) * 0x10));
    *(undefined4 *)(&UNK_000039e0 + lVar1 + (long)*(int *)(lVar1 + 0x4a5c) * 0x10) = 0x3f800000;
    fVar2 = *(float *)(std::vector<ESPBox>::__annotate_shrink
                      + lVar1) - *(float *)(lVar1 + 0x18);
    *(float *)(std::vector<ESPBox>::__annotate_shrink + lVar1)
         = fVar2;
    if (fVar2 <= 0.0) {
      DebugFlashStyleColorStop();
    }
  }
  return;
}

// ===== ImGui::SetNextWindowSize @ 00026ebc =====
/* ImGui::SetNextWindowSize(ImVec2 const&, int) */

void ImGui::SetNextWindowSize(undefined8 *param_1,uint param_2)

{
  long lVar1;
  bool bVar2;
  uint local_30;
  
  lVar1 = _GImGui;
  bVar2 = true;
  if (param_2 != 0) {
    bVar2 = ImIsPowerOfTwo(param_2);
  }
  if (bVar2 != false) {
    *(uint *)(lVar1 + 0x49e8) = *(uint *)(lVar1 + 0x49e8) | 2;
    *(undefined8 *)(lVar1 + 0x4a08) = *param_1;
    local_30 = param_2;
    if (param_2 == 0) {
      local_30 = 1;
    }
    *(uint *)(lVar1 + 0x49f0) = local_30;
    return;
  }
  ___assert_rtn("SetNextWindowSize","imgui.cpp",0x1e29,"cond == 0 || ImIsPowerOfTwo(cond)");
}

// ===== ImGui::Begin @ 00026f9c =====
/* ImGui::Begin(char const*, bool*, int) */

byte ImGui::Begin(byte *param_1,undefined1 *param_2,uint param_3)

{
  ImGuiWindow *pIVar1;
  ImGuiWindow *pIVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  code *pcVar9;
  bool bVar10;
  ImGuiWindow IVar11;
  bool bVar12;
  int iVar13;
  ulong uVar14;
  char *pcVar15;
  long lVar16;
  long *plVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 uVar21;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 uVar22;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  float fVar23;
  undefined4 uVar24;
  undefined4 local_4ec;
  float local_4dc;
  float local_4d4;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  long local_4a8;
  byte local_494;
  long local_490;
  float local_464;
  undefined8 *local_458;
  float local_44c;
  float local_444;
  float local_438;
  float local_420;
  float local_41c;
  int local_40c;
  float local_408;
  float local_404;
  float local_3d0;
  float local_3cc;
  float local_3c0;
  float local_3bc;
  long local_388;
  long local_380;
  long local_378;
  undefined4 local_370;
  ImGuiWindow local_34b;
  ImRect aIStack_348 [16];
  ImVec2 local_338;
  ImVec2 local_330;
  ImVec2 local_328;
  double local_320;
  double local_318;
  float local_30c;
  float local_308;
  byte local_304;
  undefined1 local_303;
  undefined1 local_302;
  byte local_301;
  long local_300;
  byte local_2f5;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  float local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  float local_2d8;
  byte local_2d1;
  long local_2d0;
  byte local_2c5;
  ImVec2 local_2c4;
  undefined4 local_2bc;
  float fStack_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  undefined4 local_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  undefined8 local_290;
  undefined8 uStack_288;
  ImVec2 local_27c;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  ImVec2 local_264;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  ImVec2 local_24c;
  uint local_244;
  float local_240;
  int local_23c;
  uint local_238 [2];
  bool local_22d;
  float local_22c;
  undefined4 uStack_228;
  float local_224;
  undefined4 local_220;
  float local_21c;
  undefined4 local_218;
  ImRect aIStack_214 [16];
  float local_204;
  undefined4 local_200;
  float local_1fc;
  undefined4 local_1f8;
  float local_1f4;
  float local_1f0;
  undefined4 local_1ec;
  undefined4 uStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float local_1dc;
  undefined4 uStack_1d8;
  float local_1d4;
  undefined4 uStack_1d0;
  float local_1cc;
  undefined4 uStack_1c8;
  float local_1c4;
  undefined4 local_1c0;
  float local_1bc;
  undefined4 local_1b8;
  char local_1b1;
  undefined4 local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  undefined8 local_1a0;
  float local_198;
  float fStack_194;
  float local_190;
  float local_18c;
  ImVec2 local_188;
  undefined8 local_180;
  undefined4 local_174;
  float local_170;
  undefined4 local_16c;
  float local_168;
  byte local_162;
  byte local_161;
  ImVec2 local_160;
  undefined8 local_158;
  ImVec2 local_150;
  ulong local_148;
  char local_139;
  ImVec4 IStack_138;
  undefined8 local_128;
  undefined8 uStack_120;
  byte local_116;
  byte local_115;
  ImVec2 local_114;
  byte local_10b;
  byte local_10a;
  byte local_109;
  undefined4 *local_108;
  ImGuiWindow *local_100;
  undefined1 auStack_f8 [76];
  ImGuiStackSizes aIStack_ac [20];
  long local_98;
  long local_90;
  int *local_88;
  ImGuiWindow local_7a;
  byte local_79;
  int local_78;
  byte local_71;
  ImGuiWindow *local_70;
  float *local_68;
  long local_60;
  uint local_54;
  undefined1 *local_50;
  byte *local_48;
  byte local_39;
  uint local_38 [4];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_60 = _GImGui;
  local_68 = (float *)(&DAT_000038f0 + _GImGui);
  bVar10 = false;
  if (param_1 != (byte *)0x0) {
    bVar10 = *param_1 != 0;
  }
  local_54 = param_3;
  local_50 = param_2;
  local_48 = param_1;
  if (!bVar10) {
    ___assert_rtn("Begin","imgui.cpp",0x18e0,"name != __null && name[0] != \'\\0\'");
  }
  if (((&DAT_00003f6c)[_GImGui] & 1) == 0) {
    ___assert_rtn("Begin","imgui.cpp",0x18e1,"g.WithinFrameScope");
  }
  if (*(int *)(&DAT_00003f64 + _GImGui) != *(int *)(&DAT_00003f60 + _GImGui)) {
    local_70 = (ImGuiWindow *)FindWindowByName(param_1);
    local_71 = local_70 == (ImGuiWindow *)0x0;
    if ((bool)local_71) {
      local_70 = CreateNewWindow(local_48,local_54);
    }
    if (*(int *)(std::vector<ESPBox>::vector + local_60 + 4)
        == *(int *)(local_70 + 0x10)) {
      pcVar9 = (code *)SoftwareBreakpoint(0xf000,0x27158);
      (*pcVar9)();
    }
    if ((local_54 & 0x30200) == 0x30200) {
      local_54 = local_54 | 6;
    }
    if (((local_54 >> 0x17 & 1) != 0) && ((local_54 >> 0x18 & 1) == 0)) {
      ___assert_rtn("Begin","imgui.cpp",0x18f3,"flags & ImGuiWindowFlags_ChildWindow");
    }
    local_78 = *(int *)(&DAT_00003f60 + local_60);
    local_79 = *(int *)(local_70 + 0x270) != local_78;
    bVar3 = 0;
    if (*(int *)(&DAT_00003fd8 + local_60) == 0) {
      bVar3 = (&DAT_00003f6d)[local_60];
    }
    local_70[0xc6] = (ImGuiWindow)(bVar3 & 1);
    local_7a = (ImGuiWindow)(*(int *)(local_70 + 0x270) < local_78 + -1);
    if ((local_54 >> 0x1a & 1) != 0) {
      local_88 = (int *)ImVector<ImGuiPopupData>::operator[]((int)local_60 + 0x4ac0);
      local_7a = (ImGuiWindow)
                 ((((byte)local_7a & 1) != 0 || *(int *)(local_70 + 0xd8) != *local_88) ||
                 local_70 != *(ImGuiWindow **)(local_88 + 2));
    }
    local_70[0xc4] = local_7a;
    if (((byte)local_70[0xc4] & 1) != 0) {
      SetWindowConditionAllowFlags((long)local_70,8,1);
    }
    if ((local_79 & 1) == 0) {
      local_54 = *(uint *)(local_70 + 0x14);
    }
    else {
      UpdateWindowInFocusOrderList((long)local_70,local_71 & 1,local_54);
      *(uint *)(local_70 + 0x14) = local_54;
      if ((*(uint *)(local_60 + 0x49e8) >> 8 & 1) == 0) {
        local_370 = 0;
      }
      else {
        local_370 = *(undefined4 *)(local_60 + 0x4a20);
      }
      *(undefined4 *)(local_70 + 0x18) = local_370;
      *(int *)(local_70 + 0x270) = local_78;
      *(float *)(local_70 + 0x274) = (float)*(double *)(&DAT_00003f58 + local_60);
      *(undefined2 *)(local_70 + 0xd0) = 0;
      iVar13 = *(int *)(local_60 + 0x3ff8);
      *(int *)(local_60 + 0x3ff8) = iVar13 + 1;
      *(short *)(local_70 + 0xd2) = (short)iVar13;
    }
    uVar14 = ImVector<ImGuiWindowStackData>::empty();
    if ((uVar14 & 1) == 0) {
      plVar17 = (long *)ImVector<ImGuiWindowStackData>::back();
      local_378 = *plVar17;
    }
    else {
      local_378 = 0;
    }
    local_90 = local_378;
    if ((local_79 & 1) == 0) {
      local_388 = *(long *)(local_70 + 0x378);
    }
    else {
      if ((local_54 & 0x5000000) == 0) {
        local_380 = 0;
      }
      else {
        local_380 = local_378;
      }
      local_388 = local_380;
    }
    local_98 = local_388;
    if (local_388 == 0 && (local_54 & 0x1000000) != 0) {
      ___assert_rtn("Begin","imgui.cpp",0x1918,
                    "parent_window != __null || !(flags & ImGuiWindowFlags_ChildWindow)");
    }
    if (*(int *)(local_70 + 0x100) == 0) {
      ImVector<unsigned_int>::push_back((uint *)(local_70 + 0x100));
    }
    *(ImGuiWindow **)(local_60 + 0x4008) = local_70;
    ImGuiWindowStackData::ImGuiWindowStackData((ImGuiWindowStackData *)&local_100);
    local_100 = local_70;
    _memcpy(auStack_f8,(void *)(local_60 + 0x4998),0x4c);
    ImGuiStackSizes::SetToContextState(aIStack_ac,local_60);
    ImVector<ImGuiWindowStackData>::push_back((ImGuiWindowStackData *)(&DAT_00003fd8 + local_60));
    if ((local_54 >> 0x1c & 1) != 0) {
      *(int *)(&DAT_00004af0 + local_60) = *(int *)(&DAT_00004af0 + local_60) + 1;
    }
    if ((local_79 & 1) != 0) {
      UpdateWindowParentAndRootLinks((long)local_70,local_54,local_98);
      *(long *)(local_70 + 0x380) = local_90;
    }
    if ((local_54 >> 0x17 & 1) == 0) {
      PushFocusScope(*(undefined4 *)(local_70 + 0x10));
    }
    *(undefined4 *)(local_70 + 1000) = *(undefined4 *)(local_60 + 0x4968);
    *(undefined8 *)(local_60 + 0x4008) = 0;
    if ((local_54 >> 0x1a & 1) != 0) {
      local_108 = (undefined4 *)ImVector<ImGuiPopupData>::operator[]((int)local_60 + 0x4ac0);
      *(ImGuiWindow **)(local_108 + 2) = local_70;
      local_108[6] = *(undefined4 *)(local_90 + 0x168);
      ImVector<ImGuiPopupData>::push_back((ImGuiPopupData *)(&DAT_00004ad0 + local_60));
      *(undefined4 *)(local_70 + 0xd8) = *local_108;
    }
    local_109 = 0;
    local_10a = 0;
    local_10b = 0;
    if ((*(uint *)(local_60 + 0x49e8) & 1) != 0) {
      local_109 = ((int)(char)*(undefined4 *)(local_70 + 0xe8) & *(uint *)(local_60 + 0x49ec)) != 0;
      if ((!(bool)local_109) ||
         (fVar18 = ImLengthSqr((float *)(local_60 + 0x4a00)), fVar18 <= 1e-05)) {
        SetWindowPos((long)local_70,(float *)(local_60 + 0x49f8),*(uint *)(local_60 + 0x49ec));
      }
      else {
        *(undefined8 *)(local_70 + 0xec) = *(undefined8 *)(local_60 + 0x49f8);
        *(undefined8 *)(local_70 + 0xf4) = *(undefined8 *)(local_60 + 0x4a00);
        *(uint *)(local_70 + 0xe8) =
             *(uint *)(local_70 + 0xe8) & 0xffffff00 |
             (int)(char)*(undefined4 *)(local_70 + 0xe8) & 0xf1U;
      }
    }
    if ((*(uint *)(local_60 + 0x49e8) >> 1 & 1) != 0) {
      local_10a = false;
      if ((*(uint *)(local_60 + 0x49f0) & (*(int *)(local_70 + 0xe8) << 0x10) >> 0x18) != 0) {
        local_10a = 0.0 < *(float *)(local_60 + 0x4a08);
      }
      local_10b = false;
      if ((*(uint *)(local_60 + 0x49f0) & (*(int *)(local_70 + 0xe8) << 0x10) >> 0x18) != 0) {
        local_10b = 0.0 < *(float *)(local_60 + 0x4a0c);
      }
      if (((*(uint *)(local_70 + 0x18) >> 2 & 1) != 0) &&
         ((*(uint *)(local_70 + 0xe8) >> 10 & 1) == 0)) {
        *(undefined4 *)(local_60 + 0x4a08) = *(undefined4 *)(local_70 + 0x38);
      }
      if (((*(uint *)(local_70 + 0x18) >> 3 & 1) != 0) &&
         ((*(uint *)(local_70 + 0xe8) >> 10 & 1) == 0)) {
        *(undefined4 *)(local_60 + 0x4a0c) = *(undefined4 *)(local_70 + 0x3c);
      }
      SetWindowSize((long)local_70,(float *)(local_60 + 0x4a08),*(uint *)(local_60 + 0x49f0));
    }
    if ((*(uint *)(local_60 + 0x49e8) >> 7 & 1) != 0) {
      if (0.0 <= *(float *)(local_60 + 0x4a18)) {
        *(undefined4 *)(local_70 + 0x9c) = *(undefined4 *)(local_60 + 0x4a18);
        *(undefined4 *)(local_70 + 0xa4) = 0;
      }
      if (0.0 <= *(float *)(local_60 + 0x4a1c)) {
        *(undefined4 *)(local_70 + 0xa0) = *(undefined4 *)(local_60 + 0x4a1c);
        *(undefined4 *)(local_70 + 0xa8) = 0;
      }
    }
    if ((*(uint *)(local_60 + 0x49e8) >> 2 & 1) == 0) {
      if ((local_79 & 1) != 0) {
        ImVec2::ImVec2(0.0,0.0,&local_114);
        *(ImVec2 *)(local_70 + 0x50) = local_114;
      }
    }
    else {
      *(undefined8 *)(local_70 + 0x50) = *(undefined8 *)(local_60 + 0x4a10);
    }
    if ((*(uint *)(local_60 + 0x49e8) >> 3 & 1) != 0) {
      SetWindowCollapsed((long)local_70,*(byte *)(local_60 + 0x4a24) & 1,
                         *(uint *)(local_60 + 0x49f4));
    }
    if ((*(uint *)(local_60 + 0x49e8) >> 5 & 1) != 0) {
      FocusWindow((long)local_70,0);
    }
    if (((byte)local_70[0xc4] & 1) != 0) {
      SetWindowConditionAllowFlags((long)local_70,8,0);
    }
    if ((local_79 & 1) == 0) {
      SetCurrentWindow((long)local_70);
    }
    else {
      local_115 = (local_54 >> 0x18 & 1) != 0 && (local_54 & 0x2000000) != 0;
      local_116 = '\0' < (char)local_70[0xe5];
      local_70[0xbe] = (ImGuiWindow)0x1;
      local_70[200] = (ImGuiWindow)(local_50 != (undefined1 *)0x0);
      fVar18 = 3.4028235e+38;
      uVar21 = 0x7f7fffff;
      ImVec4::ImVec4(-3.4028235e+38,-3.4028235e+38,3.4028235e+38,3.4028235e+38,&IStack_138);
      ImRect::ImRect((ImRect *)&local_128,&IStack_138.field0_0x0);
      *(undefined8 *)(local_70 + 0x250) = uStack_120;
      *(undefined8 *)(local_70 + 0x248) = local_128;
      ImVector<unsigned_int>::resize((int)local_70 + 0x100);
      ImDrawList::_ResetForNewFrame(*(ImDrawList **)(local_70 + 0x2a8));
      *(undefined4 *)(local_70 + 0x1c0) = 0xffffffff;
      if (((byte)local_70[0x3f4] & 1) != 0) {
        GcAwakeTransientWindowBuffers((long)local_70);
      }
      local_139 = '\0';
      if ((*(long *)(local_60 + 0x4cf8) != 0) && ((*(uint *)(local_70 + 0x14) >> 0x11 & 1) == 0)) {
        local_139 = '\x01';
      }
      if (((local_139 != '\0') && ((local_71 & 1) == 0)) &&
         (iVar13 = _strcmp((char *)local_48,*(char **)(local_70 + 8)), iVar13 != 0)) {
        local_148 = (ulong)*(int *)(local_70 + 0x80);
        pcVar15 = ImStrdupcpy(*(char **)(local_70 + 8),&local_148,(char *)local_48);
        *(char **)(local_70 + 8) = pcVar15;
        *(int *)(local_70 + 0x80) = (int)local_148;
      }
      CalcWindowContentSizes((long)local_70,(float *)(local_70 + 0x40),(float *)(local_70 + 0x48));
      if ('\0' < (char)local_70[0xe4]) {
        local_70[0xe4] = (ImGuiWindow)((char)local_70[0xe4] + -1);
      }
      if ('\0' < (char)local_70[0xe5]) {
        local_70[0xe5] = (ImGuiWindow)((char)local_70[0xe5] + -1);
      }
      if ('\0' < (char)local_70[0xe6]) {
        local_70[0xe6] = (ImGuiWindow)((char)local_70[0xe6] + -1);
      }
      if (((local_71 & 1) != 0) && (((local_10a & 1) == 0 || ((local_10b & 1) == 0)))) {
        local_70[0xe5] = (ImGuiWindow)0x1;
      }
      if (((((byte)local_7a & 1) != 0) && ((local_54 & 0x6000000) != 0)) &&
         (local_70[0xe5] = (ImGuiWindow)0x1, (local_54 >> 6 & 1) != 0)) {
        if ((local_10a & 1) == 0) {
          *(undefined4 *)(local_70 + 0x38) = 0;
          *(undefined4 *)(local_70 + 0x30) = 0;
        }
        if ((local_10b & 1) == 0) {
          *(undefined4 *)(local_70 + 0x3c) = 0;
          *(undefined4 *)(local_70 + 0x34) = 0;
        }
        ImVec2::ImVec2(0.0,0.0,&local_150);
        *(ImVec2 *)(local_70 + 0x48) = local_150;
        *(undefined8 *)(local_70 + 0x40) = *(undefined8 *)(local_70 + 0x48);
      }
      local_158 = GetMainViewport();
      SetWindowViewport((long)local_70,local_158);
      SetCurrentWindow((long)local_70);
      if ((local_54 >> 0x18 & 1) == 0) {
        if (((local_54 & 0x6000000) == 0) || ((local_54 >> 0x1b & 1) != 0)) {
          local_3bc = local_68[5];
        }
        else {
          local_3bc = local_68[0xe];
        }
        *(float *)(local_70 + 100) = local_3bc;
      }
      else {
        *(float *)(local_70 + 100) = local_68[0xc];
      }
      *(undefined8 *)(local_70 + 0x58) = *(undefined8 *)(local_68 + 2);
      if (((((local_54 >> 0x18 & 1) != 0) && ((local_54 >> 0x1a & 1) == 0)) &&
          ((*(uint *)(local_70 + 0x18) >> 1 & 1) == 0)) && (*(float *)(local_70 + 100) == 0.0)) {
        if ((local_54 >> 10 & 1) == 0) {
          local_3c0 = 0.0;
        }
        else {
          local_3c0 = local_68[3];
        }
        ImVec2::ImVec2(0.0,local_3c0,&local_160);
        *(ImVec2 *)(local_70 + 0x58) = local_160;
      }
      fVar19 = ImMax<float>(*(float *)(local_70 + 0x58),local_68[0x13]);
      fVar23 = *(float *)(local_60 + 0x4a4c);
      fVar19 = ImMax<float>(fVar19,fVar23);
      *(float *)(local_70 + 0x174) = fVar19;
      *(undefined4 *)(local_70 + 0x178) = *(undefined4 *)(local_60 + 0x4a50);
      local_161 = local_71 & 1;
      local_162 = local_71 & 1;
      if (((local_54 & 1) == 0) && ((local_54 >> 5 & 1) == 0)) {
        local_174 = ImGuiWindow::TitleBarRect();
        local_170 = fVar23;
        local_16c = uVar21;
        local_168 = fVar18;
        if (((*(ImGuiWindow **)(local_60 + 0x4010) == local_70) &&
            (*(int *)(ValidatePointer + local_60) == 0)) &&
           ((*(int *)(local_60 + 0x405c) == 0 &&
            ((bVar10 = IsMouseHoveringRect((undefined8 *)&local_174,(undefined8 *)&local_16c,1),
             bVar10 && (*(short *)(&DAT_00003872 + local_60) == 2)))))) {
          local_70[0xc2] = (ImGuiWindow)0x1;
        }
        if (((byte)local_70[0xc2] & 1) != 0) {
          local_70[0xc1] = (ImGuiWindow)(((byte)local_70[0xc1] ^ 1) & 1);
          if (((byte)local_70[0xc1] & 1) == 0) {
            local_162 = 1;
          }
          MarkIniSettingsDirty((long)local_70);
        }
      }
      else {
        local_70[0xc1] = (ImGuiWindow)0x0;
      }
      local_70[0xc2] = (ImGuiWindow)0x0;
      local_180 = *(undefined8 *)(local_70 + 0xb4);
      *(undefined4 *)(local_70 + 0x68) = 0;
      *(undefined4 *)(local_70 + 0x70) = 0;
      fVar23 = (float)ImGuiWindow::TitleBarHeight();
      fVar20 = (float)ImGuiWindow::MenuBarHeight();
      fVar19 = 0.0;
      *(float *)(local_70 + 0x6c) = fVar23 + fVar20;
      *(undefined4 *)(local_70 + 0x74) = 0;
      ImVec2::ImVec2(0.0,0.0,&local_188);
      *(ImVec2 *)(local_70 + 0xb4) = local_188;
      local_3d0 = CalcWindowAutoFitSize((long)local_70,(float *)(local_70 + 0x48));
      uVar21 = extraout_var;
      uVar22 = extraout_var_03;
      local_190 = local_3d0;
      local_18c = fVar19;
      if (((local_54 >> 6 & 1) == 0) || (((byte)local_70[0xc1] & 1) != 0)) {
        if (('\0' < (char)local_70[0xdc]) || ('\0' < (char)local_70[0xdd])) {
          if (((local_10a & 1) == 0) && ('\0' < (char)local_70[0xdc])) {
            local_3cc = local_3d0;
            if (((byte)local_70[0xde] & 1) != 0) {
              local_3cc = ImMax<float>(*(float *)(local_70 + 0x38),local_3d0);
              fVar19 = local_3d0;
            }
            uVar21 = 0;
            uVar22 = 0;
            *(float *)(local_70 + 0x38) = local_3cc;
            local_161 = 1;
            local_3d0 = local_3cc;
          }
          if (((local_10b & 1) == 0) && ('\0' < (char)local_70[0xdd])) {
            if (((byte)local_70[0xde] & 1) == 0) {
              local_3d0 = local_18c;
            }
            else {
              fVar19 = local_18c;
              local_3d0 = ImMax<float>(*(float *)(local_70 + 0x3c),local_18c);
            }
            uVar21 = 0;
            uVar22 = 0;
            *(float *)(local_70 + 0x3c) = local_3d0;
            local_162 = 1;
          }
          if (((byte)local_70[0xc1] & 1) == 0) {
            MarkIniSettingsDirty((long)local_70);
            local_3d0 = extraout_s0;
            uVar21 = extraout_var_00;
            uVar22 = extraout_var_04;
          }
        }
      }
      else {
        if ((local_10a & 1) == 0) {
          uVar21 = 0;
          uVar22 = 0;
          *(float *)(local_70 + 0x38) = local_3d0;
          local_161 = 1;
        }
        if ((local_10b & 1) == 0) {
          uVar21 = 0;
          uVar22 = 0;
          *(float *)(local_70 + 0x3c) = fVar19;
          local_162 = 1;
          local_3d0 = fVar19;
        }
      }
      auVar4._4_4_ = uVar21;
      auVar4._0_4_ = local_3d0;
      auVar4._8_8_ = uVar22;
      local_198 = CalcWindowSizeAfterConstraint
                            (auVar4,fVar19,(long)local_70,(undefined8 *)(local_70 + 0x38));
      *(ulong *)(local_70 + 0x38) = CONCAT44(fVar19,local_198);
      fStack_194 = fVar19;
      if ((((byte)local_70[0xc1] & 1) == 0) || ((local_54 >> 0x18 & 1) != 0)) {
        local_1a0 = *(undefined8 *)(local_70 + 0x38);
      }
      else {
        local_1b0 = ImGuiWindow::TitleBarRect();
        local_1ac = fVar19;
        local_1a8 = fVar20;
        local_1a4 = fVar18;
        uVar21 = ImRect::GetSize();
        local_1a0 = CONCAT44(fVar19,uVar21);
      }
      *(undefined8 *)(local_70 + 0x30) = local_1a0;
      if ((((((byte)local_7a & 1) != 0) &&
           (*(undefined4 *)(local_70 + 0xe0) = 0xffffffff, (local_54 >> 0x1a & 1) != 0)) &&
          ((local_54 >> 0x1b & 1) == 0)) && ((local_109 & 1) == 0)) {
        lVar16 = ImVector<ImGuiPopupData>::back();
        *(undefined8 *)(local_70 + 0x28) = *(undefined8 *)(lVar16 + 0x24);
      }
      if ((local_54 >> 0x18 & 1) != 0) {
        bVar3 = 0;
        if (local_98 != 0) {
          bVar3 = *(byte *)(local_98 + 0xbe);
        }
        if ((bVar3 & 1) == 0) {
          ___assert_rtn("Begin","imgui.cpp",0x1a1d,"parent_window && parent_window->Active");
        }
        *(short *)(local_70 + 0xd0) = (short)*(undefined4 *)(local_98 + 0x1a0);
        ImVector<ImGuiWindow*>::push_back((ImGuiWindow **)(local_98 + 0x1a0));
        if ((((local_54 >> 0x1a & 1) == 0) && ((local_109 & 1) == 0)) && ((local_115 & 1) == 0)) {
          *(undefined8 *)(local_70 + 0x28) = *(undefined8 *)(local_98 + 0x110);
        }
      }
      pIVar2 = local_70;
      fVar19 = *(float *)(local_70 + 0xec);
      uVar21 = 0x7f7fffff;
      local_1b1 = false;
      if (fVar19 != 3.4028235e+38) {
        local_1b1 = local_70[0xe5] == (ImGuiWindow)0x0;
      }
      if ((bool)local_1b1 == false) {
        if ((local_54 >> 0x1c & 1) == 0) {
          if ((((local_54 >> 0x1a & 1) == 0) || ((local_109 & 1) != 0)) || ((local_116 & 1) == 0)) {
            uVar24 = uVar21;
            if ((((local_54 >> 0x19 & 1) != 0) && ((local_109 & 1) == 0)) &&
               (uVar24 = 0x7f7fffff, (local_115 & 1) == 0)) {
              local_1dc = FindBestWindowPosForPopup
                                    (ZEXT416((uint)fVar19),3.4028235e+38,fVar20,fVar18,
                                     (long)local_70);
              *(ulong *)(local_70 + 0x28) = CONCAT44(uVar21,local_1dc);
              uVar24 = uVar21;
              uStack_1d8 = uVar21;
            }
          }
          else {
            local_1d4 = FindBestWindowPosForPopup
                                  (ZEXT416((uint)fVar19),3.4028235e+38,fVar20,fVar18,(long)local_70)
            ;
            *(ulong *)(local_70 + 0x28) = CONCAT44(uVar21,local_1d4);
            uVar24 = uVar21;
            uStack_1d0 = uVar21;
          }
        }
        else {
          local_1cc = FindBestWindowPosForPopup
                                (ZEXT416((uint)fVar19),3.4028235e+38,fVar20,fVar18,(long)local_70);
          *(ulong *)(local_70 + 0x28) = CONCAT44(uVar21,local_1cc);
          uVar24 = uVar21;
          uStack_1c8 = uVar21;
        }
      }
      else {
        pIVar1 = local_70 + 0xec;
        local_1c4 = operator*((float *)(local_70 + 0x30),(float *)(local_70 + 0xf4));
        local_1c0 = uVar21;
        local_1bc = operator-((float *)pIVar1,&local_1c4);
        local_1b8 = uVar21;
        SetWindowPos((long)pIVar2,&local_1bc,0);
        uVar24 = uVar21;
      }
      local_1ec = ImGuiViewportP::GetMainRect();
      uStack_1e8 = uVar24;
      fStack_1e4 = fVar20;
      fStack_1e0 = fVar18;
      local_1fc = (float)ImGuiViewportP::GetWorkRect();
      local_1f8 = uVar24;
      local_1f4 = fVar20;
      local_1f0 = fVar18;
      local_204 = ImMax(local_68 + 0x31,local_68 + 0x33);
      local_200 = uVar24;
      local_21c = operator+(&local_1fc,&local_204);
      local_218 = uVar24;
      local_224 = operator-(&local_1f4,&local_204);
      local_220 = uVar24;
      ImRect::ImRect(aIStack_214,(undefined8 *)&local_21c,(undefined8 *)&local_224);
      if ((((local_109 & 1) == 0) && ((local_54 >> 0x18 & 1) == 0)) &&
         ((fVar18 = (float)ImRect::GetWidth(), 0.0 < fVar18 &&
          (ImRect::GetHeight(), 0.0 < extraout_s0_00)))) {
        auVar5._4_4_ = extraout_var_01;
        auVar5._0_4_ = extraout_s0_00;
        auVar5._8_8_ = extraout_var_05;
        ClampWindowPos(auVar5,uVar24,(long)local_70,(float *)aIStack_214);
      }
      local_22c = ImTrunc((float *)(local_70 + 0x28));
      *(ulong *)(local_70 + 0x28) = CONCAT44(uVar24,local_22c);
      if ((local_54 >> 0x18 & 1) == 0) {
        if (((local_54 >> 0x1a & 1) == 0) || ((local_54 >> 0x1b & 1) != 0)) {
          local_408 = local_68[4];
        }
        else {
          local_408 = local_68[0xd];
        }
        local_404 = local_408;
      }
      else {
        local_404 = local_68[0xb];
      }
      *(float *)(local_70 + 0x60) = local_404;
      local_22d = false;
      if ((((byte)local_7a & 1) != 0) && ((local_54 >> 0xc & 1) == 0)) {
        if ((local_54 >> 0x1a & 1) == 0) {
          local_22d = (local_54 & 0x3000000) == 0;
        }
        else {
          local_22d = true;
        }
      }
      local_238[1] = 0xffffffff;
      local_238[0] = 0xffffffff;
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      if ((*(uint *)(local_70 + 0x14) >> 0x18 & 1) == 0) {
        local_40c = 2;
        if ((*(byte *)(local_60 + 0x5e) & 1) == 0) {
          local_40c = 1;
        }
      }
      else {
        local_40c = 0;
      }
      local_23c = local_40c;
      fVar23 = *(float *)(local_70 + 0x60) + 1.0;
      local_438 = 0.2;
      fVar19 = fVar23 + *(float *)(&DAT_00003d40 + local_60) * 0.2;
      uStack_228 = uVar24;
      fVar18 = ImMax<float>(*(float *)(&DAT_00003d40 + local_60) * 1.1,fVar19);
      local_240 = (float)(int)fVar18;
      if ((((byte)local_70[0xc1] & 1) == 0) &&
         (local_244 = UpdateWindowManualResize
                                (local_70,(undefined8 *)&local_190,local_238 + 1,local_238,local_23c
                                 ,local_38,(undefined8 *)aIStack_214), local_244 != 0)) {
        if ((local_244 & 1) != 0) {
          local_161 = 1;
        }
        if ((local_244 >> 1 & 1) != 0) {
          local_162 = 1;
        }
      }
      local_70[0xc9] = SUB41(local_238[1],0);
      local_70[0xca] = SUB41(local_238[0],0);
      if (((byte)local_70[0xc1] & 1) == 0) {
        fVar23 = *(float *)(local_70 + 0x74);
        local_438 = *(float *)(local_70 + 0x6c) + fVar23;
        fVar18 = *(float *)(local_70 + 0x3c) - local_438;
        ImVec2::ImVec2(*(float *)(local_70 + 0x38),fVar18,&local_24c);
        local_25c = (float)ImRect::GetSize();
        local_258 = fVar18;
        local_254 = operator+(&local_25c,(float *)&local_180);
        local_250 = fVar18;
        if ((local_71 & 1) == 0) {
          pIVar2 = local_70 + 0x40;
          local_26c = operator*(2.0,(float *)(local_70 + 0x58));
          local_268 = fVar18;
          local_264.field0_0x0 = operator+((float *)pIVar2,&local_26c);
          local_264.field1_0x4 = fVar18;
        }
        else {
          ImVec2::ImVec2(0.0,0.0,&local_264);
        }
        if ((local_161 & 1) == 0) {
          local_41c = local_254;
        }
        else {
          local_41c = local_24c.field0_0x0;
        }
        local_270 = local_41c;
        if ((local_162 & 1) == 0) {
          local_420 = local_250;
        }
        else {
          local_420 = local_24c.field1_0x4;
        }
        local_274 = local_420;
        local_70[0xbd] =
             (ImGuiWindow)
             ((local_54 >> 0xe & 1) != 0 || local_420 < local_264.field1_0x4 && (local_54 & 8) == 0)
        ;
        IVar11 = (ImGuiWindow)0x1;
        if ((local_54 >> 0xf & 1) == 0) {
          if (((byte)local_70[0xbd] & 1) == 0) {
            local_438 = 0.0;
          }
          else {
            local_438 = local_68[0x1d];
          }
          IVar11 = (ImGuiWindow)0x0;
          if ((local_41c - local_438 < local_264.field0_0x0) &&
             (IVar11 = (ImGuiWindow)0x0, (local_54 >> 3 & 1) == 0)) {
            IVar11 = (ImGuiWindow)((local_54 & 0x800) != 0);
          }
        }
        local_70[0xbc] = IVar11;
        if ((((byte)local_70[0xbc] & 1) != 0) && (((byte)local_70[0xbd] & 1) == 0)) {
          local_70[0xbd] = (ImGuiWindow)(local_420 < local_264.field1_0x4 && (local_54 & 8) == 0);
        }
        if (((byte)local_70[0xbd] & 1) == 0) {
          local_444 = 0.0;
        }
        else {
          local_444 = local_68[0x1d];
        }
        if (((byte)local_70[0xbc] & 1) == 0) {
          local_44c = 0.0;
        }
        else {
          local_44c = local_68[0x1d];
        }
        ImVec2::ImVec2(local_444,local_44c,&local_27c);
        *(ImVec2 *)(local_70 + 0xb4) = local_27c;
        *(float *)(local_70 + 0x70) = *(float *)(local_70 + 0x70) + *(float *)(local_70 + 0xb4);
        fVar19 = *(float *)(local_70 + 0xb8);
        *(float *)(local_70 + 0x74) = *(float *)(local_70 + 0x74) + fVar19;
      }
      if ((((local_54 >> 0x18 & 1) == 0) || ((local_54 >> 0x1a & 1) != 0)) || ((local_115 & 1) != 0)
         ) {
        local_458 = (undefined8 *)&local_1ec;
      }
      else {
        local_458 = (undefined8 *)(local_98 + 0x248);
      }
      uStack_288 = local_458[1];
      local_290 = *local_458;
      local_2a0 = ImGuiWindow::Rect();
      fStack_29c = fVar19;
      fStack_298 = local_438;
      fStack_294 = fVar23;
      local_2b0 = (float)ImGuiWindow::TitleBarRect();
      *(ulong *)(local_70 + 0x200) = CONCAT44(fStack_294,fStack_298);
      *(ulong *)(local_70 + 0x1f8) = CONCAT44(fStack_29c,local_2a0);
      local_2ac = fVar19;
      local_2a8 = local_438;
      local_2a4 = fVar23;
      ImRect::ClipWith((ImRect *)(local_70 + 0x1f8));
      *(float *)(local_70 + 0x208) = *(float *)(local_70 + 0x28) + *(float *)(local_70 + 0x68);
      *(float *)(local_70 + 0x20c) = *(float *)(local_70 + 0x2c) + *(float *)(local_70 + 0x6c);
      *(float *)(local_70 + 0x210) =
           (*(float *)(local_70 + 0x28) + *(float *)(local_70 + 0x30)) - *(float *)(local_70 + 0x70)
      ;
      *(float *)(local_70 + 0x214) =
           (*(float *)(local_70 + 0x2c) + *(float *)(local_70 + 0x34)) - *(float *)(local_70 + 0x74)
      ;
      if (((local_54 >> 10 & 1) == 0) && ((local_54 & 1) != 0)) {
        local_464 = *(float *)(local_70 + 100);
      }
      else {
        local_464 = local_68[0x12];
      }
      local_2b4 = local_464;
      fVar18 = *(float *)(local_70 + 0x208);
      fVar19 = ImTrunc(*(float *)(local_70 + 0x58) * 0.5);
      fVar19 = ImMax<float>(fVar19,*(float *)(local_70 + 100));
      fVar18 = ImTrunc(fVar18 + 0.5 + fVar19);
      *(float *)(local_70 + 0x218) = fVar18;
      fVar18 = ImTrunc(*(float *)(local_70 + 0x20c) + 0.5 + local_2b4);
      *(float *)(local_70 + 0x21c) = fVar18;
      fVar18 = *(float *)(local_70 + 0x210);
      fVar19 = ImTrunc(*(float *)(local_70 + 0x58) * 0.5);
      fVar19 = ImMax<float>(fVar19,*(float *)(local_70 + 100));
      fVar18 = ImTrunc((fVar18 + 0.5) - fVar19);
      *(float *)(local_70 + 0x220) = fVar18;
      fVar18 = ImTrunc((*(float *)(local_70 + 0x214) + 0.5) - *(float *)(local_70 + 100));
      *(float *)(local_70 + 0x224) = fVar18;
      ImRect::ClipWithFull((ImRect *)(local_70 + 0x218));
      if (((*(float *)(local_70 + 0x30) <= 0.0) || ((local_54 >> 0x19 & 1) != 0)) ||
         ((local_54 >> 6 & 1) != 0)) {
        fVar18 = ImTrunc(*(float *)(&DAT_00003d40 + local_60) * 16.0);
        *(float *)(local_70 + 0x278) = fVar18;
      }
      else {
        fVar18 = ImTrunc(*(float *)(local_70 + 0x30) * 0.65);
        *(float *)(local_70 + 0x278) = fVar18;
      }
      fVar20 = *(float *)(local_70 + 0x40);
      fVar18 = *(float *)(local_70 + 0x58);
      fVar19 = (float)ImRect::GetWidth();
      fVar18 = ImMax<float>(0.0,(fVar20 + fVar18 * 2.0) - fVar19);
      *(float *)(local_70 + 0x94) = fVar18;
      fVar19 = *(float *)(local_70 + 0x44);
      fVar18 = *(float *)(local_70 + 0x5c);
      uVar14 = ImRect::GetHeight();
      fVar19 = (fVar19 + fVar18 * 2.0) - (float)uVar14;
      fVar18 = ImMax<float>(0.0,fVar19);
      *(float *)(local_70 + 0x98) = fVar18;
      local_2bc = CalcNextScrollFromScrollTargetAndClamp((long)local_70);
      *(ulong *)(local_70 + 0x8c) = CONCAT44(fVar19,local_2bc);
      uVar21 = 0x7f7fffff;
      uVar24 = 0;
      uVar22 = 0;
      fStack_2b8 = fVar19;
      ImVec2::ImVec2(3.4028235e+38,3.4028235e+38,&local_2c4);
      *(ImVec2 *)(local_70 + 0x9c) = local_2c4;
      *(undefined4 *)(local_70 + 0x7c) = 0;
      *(undefined4 *)(local_70 + 0x78) = 0;
      bVar10 = false;
      if (**(int **)(local_70 + 0x2a8) == 1) {
        lVar16 = ImVector<ImDrawCmd>::operator[]((int)*(undefined8 *)(local_70 + 0x2a8));
        bVar10 = *(int *)(lVar16 + 0x20) == 0;
      }
      if (!bVar10) {
        ___assert_rtn("Begin","imgui.cpp",0x1ac1,
                      "window->DrawList->CmdBuffer.Size == 1 && window->DrawList->CmdBuffer[0].ElemCount == 0"
                     );
      }
      ImDrawList::PushTextureID
                (*(ImDrawList **)(local_70 + 0x2a8),
                 *(undefined8 *)(*(long *)(*(long *)(&DAT_00003d38 + local_60) + 0x40) + 8));
      PushClipRect((float *)&local_290,(float *)&uStack_288,0);
      local_2c5 = 0;
      if ((((local_54 >> 0x18 & 1) != 0) && ((local_54 >> 0x1a & 1) == 0)) && ((local_115 & 1) == 0)
         ) {
        if (*(int *)(local_98 + 0x1a0) < 2) {
          local_490 = 0;
        }
        else {
          plVar17 = (long *)ImVector<ImGuiWindow*>::operator[]((int)local_98 + 0x1a0);
          local_490 = *plVar17;
        }
        local_2d0 = local_490;
        if (local_490 == 0) {
          local_494 = 0;
        }
        else {
          local_2e4 = ImGuiWindow::Rect();
          local_2dc = (undefined4)uVar14;
          local_2e0 = uVar21;
          local_2d8 = fVar23;
          local_2f4 = ImGuiWindow::Rect();
          local_2ec = (undefined4)uVar14;
          local_2f0 = uVar21;
          local_2e8 = fVar23;
          local_494 = ImRect::Overlaps((ImRect *)&local_2e4);
        }
        local_2d1 = local_494 & 1;
        local_2f5 = *(int *)(*(long *)(local_98 + 0x2a8) + 0x20) == 0;
        lVar16 = ImVector<ImDrawCmd>::back();
        if (((*(int *)(lVar16 + 0x20) == 0) && ((local_2f5 & 1) == 0)) && ((local_2d1 & 1) == 0)) {
          local_2c5 = 1;
        }
      }
      if ((local_2c5 & 1) != 0) {
        *(undefined8 *)(local_70 + 0x2a8) = *(undefined8 *)(local_98 + 0x2a8);
      }
      if (*(long *)(local_60 + 0x4ce8) == 0) {
        local_4a8 = *(long *)(&DAT_00004b08 + local_60);
      }
      else {
        local_4a8 = *(long *)(local_60 + 0x4ce8);
      }
      local_300 = local_4a8;
      local_301 = true;
      if (((local_22d & 1U) == 0) && (local_301 = false, local_4a8 != 0)) {
        local_301 = *(long *)(local_70 + 0x398) == *(long *)(local_4a8 + 0x398);
      }
      local_302 = 1;
      auVar7._4_4_ = uVar24;
      auVar7._0_4_ = uVar21;
      auVar7._8_8_ = uVar22;
      RenderWindowDecorations
                (local_240,auVar7,uVar14,fVar23,(long)local_70,&local_2b0,local_301,1,local_23c,
                 (long)local_38);
      if ((local_2c5 & 1) != 0) {
        *(ImGuiWindow **)(local_70 + 0x2a8) = local_70 + 0x2b0;
      }
      bVar10 = (local_54 >> 3 & 1) == 0;
      bVar12 = (local_54 & 0x800) != 0;
      local_303 = bVar10 && bVar12;
      local_304 = (local_54 & 8) == 0;
      if (*(float *)(local_70 + 0x50) == 0.0) {
        if (bVar10 && bVar12) {
          local_4bc = *(float *)(local_70 + 0x40);
        }
        else {
          local_4bc = 0.0;
        }
        local_4b8 = ImMax<float>(local_4bc,
                                 (*(float *)(local_70 + 0x30) - *(float *)(local_70 + 0x58) * 2.0) -
                                 (*(float *)(local_70 + 0x68) + *(float *)(local_70 + 0x70)));
      }
      else {
        local_4b8 = *(float *)(local_70 + 0x50);
      }
      local_308 = local_4b8;
      if (*(float *)(local_70 + 0x54) == 0.0) {
        if ((local_304 & 1) == 0) {
          local_4c4 = 0.0;
        }
        else {
          local_4c4 = *(float *)(local_70 + 0x44);
        }
        local_4c0 = ImMax<float>(local_4c4,
                                 (*(float *)(local_70 + 0x34) - *(float *)(local_70 + 0x5c) * 2.0) -
                                 (*(float *)(local_70 + 0x6c) + *(float *)(local_70 + 0x74)));
      }
      else {
        local_4c0 = *(float *)(local_70 + 0x54);
      }
      local_30c = local_4c0;
      fVar18 = *(float *)(local_70 + 0x208);
      fVar23 = *(float *)(local_70 + 0x8c);
      fVar19 = ImMax<float>(*(float *)(local_70 + 0x58),*(float *)(local_70 + 100));
      fVar18 = ImTrunc((fVar18 - fVar23) + fVar19);
      *(float *)(local_70 + 0x228) = fVar18;
      fVar18 = *(float *)(local_70 + 0x20c);
      fVar23 = *(float *)(local_70 + 0x90);
      fVar19 = ImMax<float>(*(float *)(local_70 + 0x5c),*(float *)(local_70 + 100));
      fVar18 = ImTrunc((fVar18 - fVar23) + fVar19);
      *(float *)(local_70 + 0x22c) = fVar18;
      *(float *)(local_70 + 0x230) = *(float *)(local_70 + 0x228) + local_308;
      *(float *)(local_70 + 0x234) = *(float *)(local_70 + 0x22c) + local_30c;
      *(undefined8 *)(local_70 + 0x240) = *(undefined8 *)(local_70 + 0x230);
      *(undefined8 *)(local_70 + 0x238) = *(undefined8 *)(local_70 + 0x228);
      *(float *)(local_70 + 600) =
           (*(float *)(local_70 + 0x28) - *(float *)(local_70 + 0x8c)) + *(float *)(local_70 + 0x58)
           + *(float *)(local_70 + 0x68);
      *(float *)(local_70 + 0x25c) =
           (*(float *)(local_70 + 0x2c) - *(float *)(local_70 + 0x90)) + *(float *)(local_70 + 0x5c)
           + *(float *)(local_70 + 0x6c);
      if (*(float *)(local_70 + 0x50) == 0.0) {
        local_4d4 = (*(float *)(local_70 + 0x30) - *(float *)(local_70 + 0x58) * 2.0) -
                    (*(float *)(local_70 + 0x68) + *(float *)(local_70 + 0x70));
      }
      else {
        local_4d4 = *(float *)(local_70 + 0x50);
      }
      *(float *)(local_70 + 0x260) = *(float *)(local_70 + 600) + local_4d4;
      if (*(float *)(local_70 + 0x54) == 0.0) {
        local_4dc = (*(float *)(local_70 + 0x34) - *(float *)(local_70 + 0x5c) * 2.0) -
                    (*(float *)(local_70 + 0x6c) + *(float *)(local_70 + 0x74));
      }
      else {
        local_4dc = *(float *)(local_70 + 0x54);
      }
      *(float *)(local_70 + 0x264) = *(float *)(local_70 + 0x25c) + local_4dc;
      *(float *)(local_70 + 0x154) =
           (*(float *)(local_70 + 0x68) + *(float *)(local_70 + 0x58)) - *(float *)(local_70 + 0x8c)
      ;
      *(undefined4 *)(local_70 + 0x15c) = 0;
      *(undefined4 *)(local_70 + 0x158) = 0;
      local_318 = (((double)*(float *)(local_70 + 0x28) + (double)*(float *)(local_70 + 0x58)) -
                  (double)*(float *)(local_70 + 0x8c)) + (double)*(float *)(local_70 + 0x68) +
                  (double)*(float *)(local_70 + 0x158);
      local_320 = (((double)*(float *)(local_70 + 0x2c) + (double)*(float *)(local_70 + 0x5c)) -
                  (double)*(float *)(local_70 + 0x90)) + (double)*(float *)(local_70 + 0x6c);
      ImVec2::ImVec2((float)local_318,(float)local_320,&local_328);
      *(ImVec2 *)(local_70 + 0x120) = local_328;
      ImVec2::ImVec2((float)(local_318 - (double)*(float *)(local_70 + 0x120)),
                     (float)(local_320 - (double)*(float *)(local_70 + 0x124)),&local_330);
      *(ImVec2 *)(local_70 + 0x160) = local_330;
      *(undefined8 *)(local_70 + 0x110) = *(undefined8 *)(local_70 + 0x120);
      *(undefined8 *)(local_70 + 0x118) = *(undefined8 *)(local_70 + 0x110);
      *(undefined8 *)(local_70 + 0x128) = *(undefined8 *)(local_70 + 0x120);
      *(undefined8 *)(local_70 + 0x130) = *(undefined8 *)(local_70 + 0x120);
      ImVec2::ImVec2(0.0,0.0,&local_338);
      *(ImVec2 *)(local_70 + 0x140) = local_338;
      *(undefined8 *)(local_70 + 0x138) = *(undefined8 *)(local_70 + 0x140);
      *(undefined4 *)(local_70 + 0x14c) = 0;
      *(undefined4 *)(local_70 + 0x148) = 0;
      local_70[0x151] = (ImGuiWindow)0x0;
      local_70[0x150] = (ImGuiWindow)0x0;
      *(undefined4 *)(local_70 + 0x168) = 0;
      *(undefined2 *)(local_70 + 0x16c) = *(undefined2 *)(local_70 + 0x16e);
      *(undefined2 *)(local_70 + 0x16e) = 0;
      local_70[0x170] = (ImGuiWindow)0x1;
      local_70[0x171] = (ImGuiWindow)0x0;
      local_70[0x172] = (ImGuiWindow)(0.0 < *(float *)(local_70 + 0x98));
      local_70[0x173] = (ImGuiWindow)0x0;
      ImGuiMenuColumns::Update
                (local_68[0x13],(ImGuiMenuColumns *)(local_70 + 0x17c),(byte)local_7a & 1);
      *(undefined4 *)(local_70 + 0x198) = 0;
      *(undefined4 *)(local_70 + 0x19c) = 0;
      ImVector<ImGuiWindow*>::resize((int)local_70 + 0x1a0);
      *(ImGuiWindow **)(local_70 + 0x1b0) = local_70 + 0x280;
      *(undefined8 *)(local_70 + 0x1b8) = 0;
      *(undefined4 *)(local_70 + 0x1c4) = 1;
      if (local_98 == 0) {
        local_4ec = 1;
      }
      else {
        local_4ec = *(undefined4 *)(local_98 + 0x1c4);
      }
      *(undefined4 *)(local_70 + 0x1c8) = local_4ec;
      *(undefined4 *)(local_70 + 0x1cc) = *(undefined4 *)(local_70 + 0x278);
      *(undefined4 *)(local_70 + 0x1d0) = 0xbf800000;
      ImVector<float>::resize((int)local_70 + 0x1d8);
      ImVector<float>::resize((int)local_70 + 0x1e8);
      if ('\0' < (char)local_70[0xdc]) {
        local_70[0xdc] = (ImGuiWindow)((char)local_70[0xdc] + -1);
      }
      if ('\0' < (char)local_70[0xdd]) {
        local_70[0xdd] = (ImGuiWindow)((char)local_70[0xdd] + -1);
      }
      if ((local_22d & 1U) != 0) {
        FocusWindow((long)local_70,2);
      }
      if (((local_22d & 1U) != 0) && (local_70 == *(ImGuiWindow **)(&DAT_00004b08 + local_60))) {
        NavInitWindow((long)local_70,0);
      }
      pIVar2 = local_70;
      if ((local_54 & 1) == 0) {
        uVar21 = 0;
        uVar22 = 0;
        fVar23 = local_2a8 - *(float *)(local_70 + 100);
        fVar18 = local_2ac;
        fVar19 = local_2a4;
        ImRect::ImRect(local_2b0 + *(float *)(local_70 + 100),local_2ac,fVar23,local_2a4,aIStack_348
                      );
        auVar6._4_4_ = extraout_var_02;
        auVar6._0_4_ = extraout_s0_01;
        auVar6._8_8_ = extraout_var_06;
        auVar8._4_4_ = uVar21;
        auVar8._0_4_ = fVar18;
        auVar8._8_8_ = uVar22;
        RenderWindowTitleBarContents
                  (auVar6,auVar8,fVar23,fVar19,pIVar2,(float *)aIStack_348,local_48,local_50);
      }
      *(undefined2 *)(local_70 + 0x26a) = 0;
      *(undefined2 *)(local_70 + 0x268) = 0;
      uVar21 = *(undefined4 *)(local_70 + 0x84);
      uVar24 = *(undefined4 *)(local_60 + 0x496c);
      bVar10 = IsMouseHoveringRect((undefined8 *)&local_2b0,(undefined8 *)&local_2a8,0);
      SetLastItemData(uVar21,uVar24,(uint)bVar10,(undefined8 *)&local_2b0);
      if ((*(int *)(local_60 + 0x4970) != 0) &&
         ((*(int *)(local_70 + 0x10) == *(int *)(local_60 + 0x4970) ||
          (*(int *)(local_70 + 0x84) == *(int *)(local_60 + 0x4970))))) {
        DebugLocateItemResolveWithLastItem();
      }
    }
    PushClipRect((float *)(local_70 + 0x218),(float *)(local_70 + 0x220),1);
    local_70[0xc0] = (ImGuiWindow)0x0;
    *(short *)(local_70 + 0xcc) = *(short *)(local_70 + 0xcc) + 1;
    ImGuiNextWindowData::ClearFlags();
    if ((local_79 & 1) != 0) {
      if (((local_54 >> 0x18 & 1) != 0) && ((local_54 >> 0x1c & 1) == 0)) {
        if ((local_54 & 1) == 0) {
          ___assert_rtn("Begin","imgui.cpp",0x1b69,"(flags & ImGuiWindowFlags_NoTitleBar) != 0");
        }
        bVar10 = false;
        if ((((local_54 >> 0x17 & 1) != 0) &&
            (bVar10 = false, (*(byte *)(local_60 + 0x4b54) & 1) != 0)) &&
           (bVar10 = false, *(long *)(&DAT_00004b08 + local_60) != 0)) {
          bVar10 = *(long *)(*(long *)(&DAT_00004b08 + local_60) + 0x3a0) ==
                   *(long *)(local_70 + 0x3a0);
        }
        if ((((*(byte *)(local_60 + 0x5fc8) & 1) == 0) && (!bVar10)) &&
           ((*(float *)(local_70 + 0x200) <= *(float *)(local_70 + 0x1f8) ||
            (*(float *)(local_70 + 0x204) <= *(float *)(local_70 + 0x1fc))))) {
          if (((char)local_70[0xdc] < '\x01') && ((char)local_70[0xdd] < '\x01')) {
            local_70[0xe4] = (ImGuiWindow)0x1;
          }
          else {
            local_70[0xe5] = (ImGuiWindow)0x1;
          }
        }
        if ((local_98 != 0) &&
           (((*(byte *)(local_98 + 0xc1) & 1) != 0 || ('\0' < *(char *)(local_98 + 0xe4))))) {
          local_70[0xe4] = (ImGuiWindow)0x1;
        }
        if ((local_98 != 0) &&
           (((*(byte *)(local_98 + 0xc1) & 1) != 0 || ('\0' < *(char *)(local_98 + 0xe5))))) {
          local_70[0xe5] = (ImGuiWindow)0x1;
        }
      }
      if (*local_68 <= 0.0) {
        local_70[0xe4] = (ImGuiWindow)0x1;
      }
      bVar10 = true;
      if ((char)local_70[0xe4] < '\x01') {
        bVar10 = '\0' < (char)local_70[0xe5];
      }
      IVar11 = (ImGuiWindow)0x1;
      if (!bVar10) {
        IVar11 = (ImGuiWindow)('\0' < (char)local_70[0xe6]);
      }
      local_70[0xc5] = IVar11;
      if ('\0' < (char)local_70[0xe7]) {
        local_70[0xe7] = (ImGuiWindow)((char)local_70[0xe7] + -1);
        *(uint *)(local_70 + 0x14) = *(uint *)(local_70 + 0x14) | 0x30200;
      }
      local_34b = (ImGuiWindow)0x0;
      if (((((((byte)local_70[0xc1] & 1) != 0) || (((byte)local_70[0xbe] & 1) == 0)) || (bVar10)) &&
          (((char)local_70[0xdc] < '\x01' && ((char)local_70[0xdd] < '\x01')))) &&
         ((char)local_70[0xe5] < '\x01')) {
        local_34b = (ImGuiWindow)0x1;
      }
      local_70[0xc3] = local_34b;
    }
    if ((((byte)local_70[0xc6] & 1) == 0) &&
       ((((*(byte *)(local_60 + 0x79) & 1) != 0 && ((local_71 & 1) != 0)) ||
        (((*(byte *)(local_60 + 0x7a) & 1) != 0 &&
         ((int)*(char *)(local_60 + 0x6044) == *(int *)(&DAT_00003fd8 + local_60))))))) {
      if ('\0' < (char)local_70[0xdc]) {
        local_70[0xdc] = (ImGuiWindow)((char)local_70[0xdc] + '\x01');
      }
      if ('\0' < (char)local_70[0xdd]) {
        local_70[0xdd] = (ImGuiWindow)((char)local_70[0xdd] + '\x01');
      }
      local_39 = 0;
    }
    else {
      local_39 = ((byte)local_70[0xc3] ^ 1) & 1;
    }
    if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
      ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
    }
    return local_39;
  }
  ___assert_rtn("Begin","imgui.cpp",0x18e2,"g.FrameCountEnded != g.FrameCount");
}

// ===== ImGui::PushClipRect @ 0002a580 =====
/* ImGui::PushClipRect(ImVec2 const&, ImVec2 const&, bool) */

void ImGui::PushClipRect(float *param_1,float *param_2,byte param_3)

{
  float *pfVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  byte local_21;
  float *local_20;
  float *local_18;
  
  local_21 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_30 = ImGui::GetCurrentWindow();
  ImDrawList::PushClipRect(*(ImDrawList **)(local_30 + 0x2a8),local_18,local_20,local_21 & 1);
  pfVar1 = (float *)ImVector<ImVec4>::back();
  ImRect::ImRect((ImRect *)&local_40,pfVar1);
  *(undefined8 *)(local_30 + 0x250) = uStack_38;
  *(undefined8 *)(local_30 + 0x248) = local_40;
  return;
}

// ===== ImGui::GetCurrentWindow @ 0002a5f4 =====
/* ImGui::GetCurrentWindow() */

undefined8 ImGui::GetCurrentWindow(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(undefined1 *)(*(long *)(_GImGui + 0x4008) + 0xc0) = 1;
  return *(undefined8 *)(lVar1 + 0x4008);
}

// ===== ImVector<ImVec4>::back @ 0002a624 =====
/* ImVector<ImVec4>::back() */

long __thiscall ImVector<ImVec4>::back(ImVector<ImVec4> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x10;
}

// ===== ImRect::ImRect @ 0002a690 =====
/* ImRect::ImRect(ImVec4 const&) */

ImRect * __thiscall ImRect::ImRect(ImRect *this,float *param_1)

{
  ImRect(this,param_1);
  return this;
}

// ===== ImGui::PopClipRect @ 0002a6c4 =====
/* ImGui::PopClipRect() */

void ImGui::PopClipRect(void)

{
  float *pfVar1;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  
  local_18 = ImGui::GetCurrentWindow();
  ImDrawList::PopClipRect(*(ImDrawList **)(local_18 + 0x2a8));
  pfVar1 = (float *)ImVector<ImVec4>::back();
  ImRect::ImRect((ImRect *)&local_28,pfVar1);
  *(undefined8 *)(local_18 + 0x250) = uStack_20;
  *(undefined8 *)(local_18 + 0x248) = local_28;
  return;
}

// ===== ImGui::FindBottomMostVisibleWindowWithinBeginStack @ 0002a71c =====
/* ImGui::FindBottomMostVisibleWindowWithinBeginStack(ImGuiWindow*) */

long ImGui::FindBottomMostVisibleWindowWithinBeginStack(long param_1)

{
  undefined8 uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  long *plVar5;
  long lVar6;
  int local_2c;
  long local_28;
  
  uVar1 = _GImGui;
  local_2c = FindWindowDisplayIndex();
  local_28 = param_1;
  do {
    if (local_2c < 0) {
      return local_28;
    }
    plVar5 = (long *)ImVector<ImGuiWindow*>::operator[]((int)uVar1 + 0x3fa8);
    lVar6 = *plVar5;
    if ((*(uint *)(lVar6 + 0x14) >> 0x18 & 1) == 0) {
      bVar2 = IsWindowWithinBeginStackOf(lVar6,param_1);
      if ((bVar2 & 1) == 0) {
        return local_28;
      }
      bVar2 = IsWindowActiveAndVisible(lVar6);
      if ((bVar2 & 1) != 0) {
        bVar3 = GetWindowDisplayLayer(lVar6);
        bVar4 = GetWindowDisplayLayer(param_1);
        if (bVar3 <= bVar4) {
          local_28 = lVar6;
        }
      }
    }
    local_2c = local_2c + -1;
  } while( true );
}

// ===== ImGui::FindWindowDisplayIndex @ 0002a80c =====
/* ImGui::FindWindowDisplayIndex(ImGuiWindow*) */

void ImGui::FindWindowDisplayIndex(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  ImVector<ImGuiWindow*>::find((ImGuiWindow **)(&DAT_00003fa8 + _GImGui));
  ImVector<ImGuiWindow*>::index_from_ptr((ImGuiWindow **)(&DAT_00003fa8 + lVar1));
  return;
}

// ===== ImVector<ImGuiWindow*>::operator[] @ 0002a868 =====
/* ImVector<ImGuiWindow*>::operator[](int) */

long __thiscall ImVector<ImGuiWindow*>::operator[](ImVector<ImGuiWindow*> *this,int param_1)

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

// ===== IsWindowActiveAndVisible @ 0002a900 =====
/* IsWindowActiveAndVisible(ImGuiWindow*) */

byte IsWindowActiveAndVisible(long param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  if ((*(byte *)(param_1 + 0xbe) & 1) != 0) {
    bVar1 = *(byte *)(param_1 + 0xc5) ^ 1;
  }
  return bVar1 & 1;
}

// ===== GetWindowDisplayLayer @ 0002a944 =====
/* GetWindowDisplayLayer(ImGuiWindow*) */

bool GetWindowDisplayLayer(long param_1)

{
  return (*(uint *)(param_1 + 0x14) & 0x2000000) != 0;
}

