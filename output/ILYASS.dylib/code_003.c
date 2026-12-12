// ===== ImGuiWindow::GetID @ 0001cb80 =====

/* ImGuiWindow::GetID(char const*, char const*) */

uint __thiscall ImGuiWindow::GetID(ImGuiWindow *this,char *param_1,char *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined8 local_50;
  
  puVar2 = (uint *)ImVector<unsigned_int>::back();
  if (param_2 == (char *)0x0) {
    local_50 = 0;
  }
  else {
    local_50 = (long)param_2 - (long)param_1;
  }
  uVar1 = ImHashStr(param_1,local_50,*puVar2);
  if (*(uint *)(*(long *)this + 0x4054) == uVar1) {
    ImGui::DebugHookIdInfo(uVar1,0xb,param_1,param_2);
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
ImGuiWindow::ImGuiWindow(ImGuiWindow *this,ImGuiContext *param_1,char *param_2)

{
  ImGuiWindow(this,param_1,param_2);
  return this;
}


// ===== ImGuiWindow::~ImGuiWindow @ 0001cd60 =====

/* ImGuiWindow::~ImGuiWindow() */

ImGuiWindow * __thiscall ImGuiWindow::~ImGuiWindow(ImGuiWindow *this)

{
  if (*(ImGuiWindow **)(this + 0x2a8) != this + 0x2b0) {
                    /* WARNING: Subroutine does not return */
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

void IM_DELETE<char>(char *param_1)

{
  if (param_1 != (char *)0x0) {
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 4;
}


// ===== ImGui::DebugHookIdInfo @ 0001cf78 =====

/* ImGui::DebugHookIdInfo(unsigned int, int, void const*, void const*) */

void ImGui::DebugHookIdInfo(uint param_1,int param_2,void *param_3,void *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  long lVar5;
  uint local_b4;
  int local_8c;
  ImGuiStackLevelInfo aIStack_58 [64];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  lVar5 = *(long *)(_GImGui + 0x4008);
  iVar3 = (int)_GImGui;
  if (*(int *)(_GImGui + 0x607c) == -1) {
    *(int *)(_GImGui + 0x607c) = *(int *)(_GImGui + 0x607c) + 1;
    iVar2 = *(int *)(lVar5 + 0x100);
    ImGuiStackLevelInfo::ImGuiStackLevelInfo(aIStack_58);
    ImVector<ImGuiStackLevelInfo>::resize(iVar3 + 0x6088,(ImGuiStackLevelInfo *)(ulong)(iVar2 + 1));
    for (local_8c = 0; local_8c < *(int *)(lVar5 + 0x100) + 1; local_8c = local_8c + 1) {
      local_b4 = param_1;
      if (local_8c < *(int *)(lVar5 + 0x100)) {
        puVar4 = (uint *)ImVector<unsigned_int>::operator[]((int)lVar5 + 0x100);
        local_b4 = *puVar4;
      }
      puVar4 = (uint *)ImVector<ImGuiStackLevelInfo>::operator[](iVar3 + 0x6088);
      *puVar4 = local_b4;
    }
  }
  else {
    if (*(int *)(_GImGui + 0x607c) < 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("DebugHookIdInfo","imgui.cpp",0x3be7,"tool->StackLevel >= 0");
    }
    if (*(int *)(_GImGui + 0x607c) == *(int *)(lVar5 + 0x100)) {
      puVar4 = (uint *)ImVector<ImGuiStackLevelInfo>::operator[](iVar3 + 0x6088);
      bVar1 = false;
      if (*puVar4 == param_1) {
        bVar1 = '\0' < (char)puVar4[1];
      }
      if (!bVar1) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("DebugHookIdInfo","imgui.cpp",0x3beb,
                      "info->ID == id && info->QueryFrameCount > 0");
      }
      if (param_2 == 4) {
        ImFormatString((char *)((long)puVar4 + 7),0x39,"%d");
      }
      else if (param_2 == 0xb) {
        if (param_4 == (void *)0x0) {
          _strlen(param_3);
        }
        ImFormatString((char *)((long)puVar4 + 7),0x39,"%.*s");
      }
      else if (param_2 == 0xc) {
        ImFormatString((char *)((long)puVar4 + 7),0x39,"(void*)0x%p");
      }
      else {
        if (param_2 != 0xd) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("DebugHookIdInfo","imgui.cpp",0x3bfe,"0");
        }
        if (*(char *)((long)puVar4 + 7) != '\0') goto LAB_0001d314;
        ImFormatString((char *)((long)puVar4 + 7),0x39,"0x%08X [override]");
      }
      *(undefined1 *)((long)puVar4 + 5) = 1;
      *(char *)((long)puVar4 + 6) = (char)param_2;
    }
  }
LAB_0001d314:
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== ImGuiWindow::GetID @ 0001d340 =====

/* ImGuiWindow::GetID(void const*) */

uint __thiscall ImGuiWindow::GetID(ImGuiWindow *this,void *param_1)

{
  uint uVar1;
  uint *puVar2;
  void *local_20;
  ImGuiWindow *local_18;
  
  local_20 = param_1;
  local_18 = this;
  puVar2 = (uint *)ImVector<unsigned_int>::back();
  uVar1 = ImHashData(&local_20,8,*puVar2);
  if (*(uint *)(*(long *)this + 0x4054) == uVar1) {
    ImGui::DebugHookIdInfo(uVar1,0xc,local_20,(void *)0x0);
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
  uVar1 = ImHashData(&local_1c,4,*puVar2);
  if (*(uint *)(*(long *)this + 0x4054) == uVar1) {
    ImGui::DebugHookIdInfo(uVar1,4,(void *)(long)local_1c,(void *)0x0);
  }
  return uVar1;
}


// ===== ImGuiWindow::GetIDFromRectangle @ 0001d478 =====

/* ImGuiWindow::GetIDFromRectangle(ImRect const&) */

undefined4 ImGuiWindow::GetIDFromRectangle(ImRect *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  ImRect *in_x1;
  undefined4 local_34 [4];
  uint local_24;
  ImRect *local_20;
  ImRect *local_18;
  
  local_20 = in_x1;
  local_18 = param_1;
  puVar2 = (uint *)ImVector<unsigned_int>::back();
  local_24 = *puVar2;
  local_34[0] = ImGui::WindowRectAbsToRel((ImGuiWindow *)param_1,local_20);
  uVar1 = ImHashData(local_34,0x10,local_24);
  return uVar1;
}


// ===== ImGui::WindowRectAbsToRel @ 0001d4e8 =====

/* ImGui::WindowRectAbsToRel(ImGuiWindow*, ImRect const&) */

undefined4 ImGui::WindowRectAbsToRel(ImGuiWindow *param_1,ImRect *param_2)

{
  float local_38;
  float fStack_34;
  undefined4 local_20 [4];
  
  local_38 = (float)*(undefined8 *)(param_1 + 0x120);
  fStack_34 = (float)((ulong)*(undefined8 *)(param_1 + 0x120) >> 0x20);
  ImRect::ImRect((ImRect *)local_20,*(float *)param_2 - local_38,*(float *)(param_2 + 4) - fStack_34
                 ,*(float *)(param_2 + 8) - local_38,*(float *)(param_2 + 0xc) - fStack_34);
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
    ImGui::MemFree(*(void **)(this + 8));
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
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGui::GcCompactTransientWindowBuffers @ 0001d654 =====

/* ImGui::GcCompactTransientWindowBuffers(ImGuiWindow*) */

void ImGui::GcCompactTransientWindowBuffers(ImGuiWindow *param_1)

{
  param_1[0x3f4] = (ImGuiWindow)0x1;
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
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGui::GcAwakeTransientWindowBuffers @ 0001d730 =====

/* ImGui::GcAwakeTransientWindowBuffers(ImGuiWindow*) */

void ImGui::GcAwakeTransientWindowBuffers(ImGuiWindow *param_1)

{
  param_1[0x3f4] = (ImGuiWindow)0x0;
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
      ImGui::MemFree(*(void **)(this + 8));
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
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImGui::SetActiveID @ 0001d8dc =====

/* ImGui::SetActiveID(unsigned int, ImGuiWindow*) */

void ImGui::SetActiveID(uint param_1,ImGuiWindow *param_2)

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
      InputTextDeactivateHook(*(uint *)(lVar1 + 0x406c));
    }
  }
  *(bool *)(lVar1 + 0x4078) = *(uint *)(lVar1 + 0x406c) != param_1;
  if ((*(byte *)(lVar1 + 0x4078) & 1) != 0) {
    if ((*(uint *)(lVar1 + 0x600c) & 1) != 0) {
      DebugLog("SetActiveID() old:0x%08X (window \"%s\") -> new:0x%08X (window \"%s\")\n");
    }
    *(undefined4 *)(lVar1 + 0x4074) = 0;
    *(undefined1 *)(lVar1 + 0x407b) = 0;
    *(undefined1 *)(lVar1 + 0x407c) = 0;
    *(undefined4 *)(lVar1 + 0x4094) = 0xffffffff;
    if (param_1 != 0) {
      *(uint *)(ValidateFloat + lVar1 + 4) = param_1;
      *(undefined4 *)(lVar1 + 0x40ac) = 0;
    }
  }
  *(uint *)(lVar1 + 0x406c) = param_1;
  *(undefined1 *)(lVar1 + 0x4079) = 0;
  *(undefined1 *)(lVar1 + 0x407a) = 0;
  *(ImGuiWindow **)(lVar1 + 0x4088) = param_2;
  *(undefined1 *)(lVar1 + 0x407d) = 0;
  if (param_1 != 0) {
    *(uint *)(lVar1 + 0x4070) = param_1;
    if ((*(uint *)(&DAT_00004b18 + lVar1) == param_1) || (*(uint *)(lVar1 + 0x4b28) == param_1)) {
      local_54 = *(undefined4 *)(lVar1 + 0x4b3c);
    }
    else {
      local_54 = 1;
    }
    *(undefined4 *)(lVar1 + 0x4090) = local_54;
    if (*(int *)(lVar1 + 0x4090) == 0) {
                    /* WARNING: Subroutine does not return */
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
  SetActiveID(0,(ImGuiWindow *)0x0);
  return;
}


// ===== ImGui::SetHoveredID @ 0001dc94 =====

/* ImGui::SetHoveredID(unsigned int) */

void ImGui::SetHoveredID(uint param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(uint *)(ValidatePointer + _GImGui) = param_1;
  *(undefined1 *)(lVar1 + 0x4060) = 0;
  if ((param_1 != 0) && (*(uint *)(lVar1 + 0x405c) != param_1)) {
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

void ImGui::KeepAliveID(uint param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if (*(uint *)(_GImGui + 0x406c) == param_1) {
    *(uint *)(_GImGui + 0x4070) = param_1;
  }
  if (*(uint *)(lVar1 + 0x4098) == param_1) {
    *(undefined1 *)(lVar1 + 0x409c) = 1;
  }
  return;
}


// ===== ImGui::MarkItemEdited @ 0001ddf0 =====

/* ImGui::MarkItemEdited(unsigned int) */

void ImGui::MarkItemEdited(uint param_1)

{
  long lVar1;
  bool bVar2;
  
  lVar1 = _GImGui;
  if (*(short *)(_GImGui + 0x5e76) < 1) {
    if ((*(uint *)(_GImGui + 0x406c) == param_1) || (*(int *)(_GImGui + 0x406c) == 0)) {
      *(undefined1 *)(_GImGui + 0x407d) = 1;
      *(undefined1 *)(lVar1 + 0x407c) = 1;
    }
    bVar2 = true;
    if ((((*(byte *)(lVar1 + 0x4d20) & 1) == 0) &&
        (bVar2 = true, *(uint *)(lVar1 + 0x406c) != param_1)) &&
       (bVar2 = true, *(int *)(lVar1 + 0x406c) != 0)) {
      bVar2 = *(uint *)(lVar1 + 0x4098) == param_1;
    }
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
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

undefined1 ImGui::IsWindowContentHoverable(ImGuiWindow *param_1,int param_2)

{
  bool bVar1;
  ulong uVar2;
  ImGuiWindow *pIVar3;
  
  if ((((*(long *)(&DAT_00004b08 + _GImGui) != 0) &&
       (pIVar3 = *(ImGuiWindow **)(*(long *)(&DAT_00004b08 + _GImGui) + 0x388),
       pIVar3 != (ImGuiWindow *)0x0)) && (((byte)pIVar3[0xbf] & 1) != 0)) &&
     (pIVar3 != *(ImGuiWindow **)(param_1 + 0x388))) {
    bVar1 = false;
    if ((*(uint *)(pIVar3 + 0x14) >> 0x1b & 1) == 0) {
      if (((*(uint *)(pIVar3 + 0x14) >> 0x1a & 1) != 0) && (((uint)param_2 >> 5 & 1) == 0)) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
    if ((bVar1) &&
       (uVar2 = IsWindowWithinBeginStackOf(*(ImGuiWindow **)(param_1 + 0x388),pIVar3),
       (uVar2 & 1) == 0)) {
      return 0;
    }
  }
  return 1;
}


// ===== ImGui::IsWindowWithinBeginStackOf @ 0001e088 =====

/* ImGui::IsWindowWithinBeginStackOf(ImGuiWindow*, ImGuiWindow*) */

undefined1 ImGui::IsWindowWithinBeginStackOf(ImGuiWindow *param_1,ImGuiWindow *param_2)

{
  ImGuiWindow *local_10;
  undefined1 local_1;
  
  local_10 = param_1;
  if (*(ImGuiWindow **)(param_1 + 0x388) == param_2) {
    local_1 = 1;
  }
  else {
    for (; local_10 != (ImGuiWindow *)0x0; local_10 = *(ImGuiWindow **)(local_10 + 0x380)) {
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

undefined1 ImGui::IsItemHovered(int param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ImGuiWindow *pIVar5;
  float fVar6;
  int local_40;
  uint local_18;
  
  lVar3 = _GImGui;
  pIVar5 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if ((param_1 & 0xfffc005fU) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsItemHovered","imgui.cpp",4000,
                  "(flags & ~ImGuiHoveredFlags_AllowedMaskForIsItemHovered) == 0 && \"Invalid flags for IsItemHovered()!\""
                 );
  }
  local_18 = param_1;
  if ((((*(byte *)(_GImGui + 0x4b53) & 1) == 0) || ((*(byte *)(_GImGui + 0x4b52) & 1) != 0)) ||
     (((uint)param_1 >> 0xb & 1) != 0)) {
    uVar1 = *(uint *)(_GImGui + 0x49a0);
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    if (((uint)param_1 >> 0xc & 1) != 0) {
      local_18 = ApplyHoverFlagsForTooltip(param_1,*(int *)(&DAT_00003d30 + _GImGui));
    }
    if ((local_18 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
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
    uVar4 = IsWindowContentHoverable(pIVar5,local_18);
    if (((uVar4 & 1) == 0) && ((*(uint *)(lVar3 + 0x499c) >> 8 & 1) == 0)) {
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
    if (((*(uint *)(_GImGui + 0x499c) >> 2 & 1) != 0) && (((uint)param_1 >> 10 & 1) == 0)) {
      return 0;
    }
    uVar4 = IsItemFocused();
    if ((uVar4 & 1) == 0) {
      return 0;
    }
    if (((uint)param_1 >> 0xc & 1) != 0) {
      local_18 = ApplyHoverFlagsForTooltip(param_1,*(int *)(&DAT_00003d34 + lVar3));
    }
  }
  fVar6 = (float)CalcDelayFromHoveredFlags(local_18);
  if ((0.0 < fVar6) || ((local_18 >> 0xd & 1) != 0)) {
    if (*(int *)(lVar3 + 0x4998) == 0) {
      local_40 = ImGuiWindow::GetIDFromRectangle((ImRect *)pIVar5);
    }
    else {
      local_40 = *(int *)(lVar3 + 0x4998);
    }
    if (((local_18 >> 0x11 & 1) != 0) && (*(int *)(lVar3 + 0x4ea4) != local_40)) {
      *(undefined4 *)(lVar3 + 0x4ea8) = 0;
    }
    *(int *)(lVar3 + 0x4ea0) = local_40;
    if (((local_18 >> 0xd & 1) != 0) && (*(int *)(lVar3 + 0x4eb0) != local_40)) {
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

uint ApplyHoverFlagsForTooltip(int param_1,int param_2)

{
  undefined4 local_8;
  
  local_8 = param_2;
  if ((param_1 & 0x1c000U) != 0) {
    local_8 = param_2 & 0xfffe3fff;
  }
  return param_1 | local_8;
}


// ===== CalcDelayFromHoveredFlags @ 0001e71c =====

/* CalcDelayFromHoveredFlags(int) */

undefined4 CalcDelayFromHoveredFlags(int param_1)

{
  undefined4 local_4;
  
  if (((uint)param_1 >> 0x10 & 1) == 0) {
    if (((uint)param_1 >> 0xf & 1) == 0) {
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

undefined1 ImGui::ItemHoverable(ImRect *param_1,uint param_2,int param_3)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  ImDrawList *this;
  ImGuiWindow *pIVar4;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  pIVar4 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if (*(ImGuiWindow **)(_GImGui + 0x4010) == pIVar4) {
    uVar3 = IsMouseHoveringRect((ImVec2 *)param_1,(ImVec2 *)(param_1 + 8),true);
    if ((uVar3 & 1) == 0) {
      local_11 = 0;
    }
    else if (((*(int *)(ValidatePointer + lVar1) == 0) ||
             (*(uint *)(ValidatePointer + lVar1) == param_2)) ||
            ((*(byte *)(lVar1 + 0x4060) & 1) != 0)) {
      if (((*(int *)(lVar1 + 0x406c) == 0) || (*(uint *)(lVar1 + 0x406c) == param_2)) ||
         ((*(byte *)(lVar1 + 0x4079) & 1) != 0)) {
        if ((((uint)param_3 >> 8 & 1) == 0) &&
           (uVar3 = IsWindowContentHoverable(pIVar4,0), (uVar3 & 1) == 0)) {
          *(undefined1 *)(lVar1 + 0x4061) = 1;
          local_11 = 0;
        }
        else {
          if (param_2 != 0) {
            if ((((*(byte *)(lVar1 + 0x4d20) & 1) != 0) && (*(uint *)(lVar1 + 0x4d3c) == param_2))
               && ((*(uint *)(lVar1 + 0x4d24) >> 1 & 1) == 0)) {
              return 0;
            }
            SetHoveredID(param_2);
            if ((((uint)param_3 >> 9 & 1) != 0) &&
               (*(undefined1 *)(lVar1 + 0x4060) = 1, *(uint *)(lVar1 + 0x405c) != param_2)) {
              return 0;
            }
          }
          if (((uint)param_3 >> 2 & 1) == 0) {
            if (param_2 != 0) {
              if (((*(byte *)(lVar1 + 0x6045) & 1) != 0) && (*(uint *)(lVar1 + 0x405c) == param_2))
              {
                this = (ImDrawList *)GetForegroundDrawList();
                ImDrawList::AddRect(this,(ImVec2 *)param_1,(ImVec2 *)(param_1 + 8),0xff00ffff,0.0,0,
                                    1.0);
              }
              if (*(uint *)(lVar1 + 0x6048) == param_2) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(0xf000,0x1eac8);
                (*pcVar2)();
              }
            }
            if ((*(byte *)(lVar1 + 0x4b53) & 1) == 0) {
              local_11 = 1;
            }
            else {
              local_11 = 0;
            }
          }
          else {
            if ((*(uint *)(lVar1 + 0x406c) == param_2) && (param_2 != 0)) {
              ClearActiveID();
            }
            *(undefined1 *)(lVar1 + 0x4061) = 1;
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
  return local_11;
}


// ===== ImGui::IsMouseHoveringRect @ 0001eb24 =====

/* ImGui::IsMouseHoveringRect(ImVec2 const&, ImVec2 const&, bool) */

bool ImGui::IsMouseHoveringRect(ImVec2 *param_1,ImVec2 *param_2,bool param_3)

{
  ulong uVar1;
  ImVec2 aIStack_48 [2];
  long local_38;
  byte local_29;
  ImVec2 *local_28;
  ImVec2 *local_20;
  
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

void ImGui::GetForegroundDrawList(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)ImVector<ImGuiViewportP*>::operator[]((int)_GImGui + 0x4af8);
  GetForegroundDrawList((ImGuiViewport *)*puVar1);
  return;
}


// ===== ImGui::IsClippedEx @ 0001ec1c =====

/* ImGui::IsClippedEx(ImRect const&, unsigned int) */

undefined1 ImGui::IsClippedEx(ImRect *param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  uVar2 = ImRect::Overlaps(param_1);
  if (((uVar2 & 1) == 0) &&
     (((param_2 == 0 ||
       ((param_2 != *(uint *)(lVar1 + 0x406c) && (param_2 != *(uint *)(&DAT_00004b10 + lVar1))))) &&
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

void ImGui::SetLastItemData(uint param_1,int param_2,int param_3,ImRect *param_4)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x4998) = param_1;
  *(int *)(lVar1 + 0x499c) = param_2;
  *(int *)(lVar1 + 0x49a0) = param_3;
  uVar2 = *(undefined8 *)param_4;
  *(undefined8 *)(lVar1 + 0x49bc) = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(lVar1 + 0x49b4) = uVar2;
  *(undefined8 *)(lVar1 + 0x49ac) = *(undefined8 *)(lVar1 + 0x49bc);
  *(undefined8 *)(lVar1 + 0x49a4) = *(undefined8 *)(lVar1 + 0x49b4);
  return;
}


// ===== ImGui::CalcWrapWidthForPos @ 0001ed80 =====

/* ImGui::CalcWrapWidthForPos(ImVec2 const&, float) */

float ImGui::CalcWrapWidthForPos(ImVec2 *param_1,float param_2)

{
  long lVar1;
  float local_24;
  float local_14;
  
  if (0.0 <= param_2) {
    lVar1 = *(long *)(_GImGui + 0x4008);
    if (param_2 == 0.0) {
      local_24 = *(float *)(lVar1 + 0x230);
    }
    else {
      local_24 = param_2;
      if (0.0 < param_2) {
        local_24 = param_2 + (*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x8c));
      }
    }
    local_14 = ImMax<float>(local_24 - param_1->field0_0x0,1.0);
  }
  else {
    local_14 = 0.0;
  }
  return local_14;
}


// ===== ImGui::DebugAllocHook @ 0001ee50 =====

/* ImGui::DebugAllocHook(ImGuiDebugAllocInfo*, int, void*, unsigned long) */

void ImGui::DebugAllocHook(ImGuiDebugAllocInfo *param_1,int param_2,void *param_3,ulong param_4)

{
  ImGuiDebugAllocInfo *local_28;
  
  local_28 = param_1 + (long)*(short *)(param_1 + 8) * 8 + 0xc;
  if (*(int *)local_28 != param_2) {
    *(short *)(param_1 + 8) =
         (short)(*(short *)(param_1 + 8) + 1) + (short)((*(short *)(param_1 + 8) + 1) / 6) * -6;
    local_28 = param_1 + (long)*(short *)(param_1 + 8) * 8 + 0xc;
    *(int *)local_28 = param_2;
    *(undefined2 *)(local_28 + 6) = 0;
    *(undefined2 *)(local_28 + 4) = 0;
  }
  if (param_4 == 0xffffffffffffffff) {
    *(short *)(local_28 + 6) = *(short *)(local_28 + 6) + 1;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  else {
    *(short *)(local_28 + 4) = *(short *)(local_28 + 4) + 1;
    *(int *)param_1 = *(int *)param_1 + 1;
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

void ImGui::SetClipboardText(char *param_1)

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
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 8;
}


// ===== ImGui::GetTime @ 0001f194 =====

/* ImGui::GetTime() */

undefined1  [16] ImGui::GetTime(void)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(&DAT_00003f58 + _GImGui);
  auVar1._8_8_ = 0;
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

void ImGui::GetBackgroundDrawList(ImGuiViewport *param_1)

{
  GetViewportBgFgDrawList((ImGuiViewportP *)param_1,0,"##Background");
  return;
}


// ===== GetViewportBgFgDrawList @ 0001f1e4 =====

/* GetViewportBgFgDrawList(ImGuiViewportP*, unsigned long, char const*) */

ImDrawList * GetViewportBgFgDrawList(ImGuiViewportP *param_1,ulong param_2,char *param_3)

{
  ImVec2 *pIVar1;
  ImDrawList *pIVar2;
  ImVec2 local_54 [3];
  ImDrawList *local_38;
  long local_30;
  char *local_28;
  ulong local_20;
  ImGuiViewportP *local_18;
  
  local_30 = _GImGui;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (1 < param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetViewportBgFgDrawList","imgui.cpp",0x10cc,
                  "drawlist_no < ((int)(sizeof(viewport->BgFgDrawLists) / sizeof(*(viewport->BgFgDrawLists))))"
                 );
  }
  local_38 = *(ImDrawList **)(param_1 + param_2 * 8 + 0x38);
  if (local_38 == (ImDrawList *)0x0) {
    ImGui::MemAlloc(200);
    pIVar2 = operator_new();
    ImDrawList::ImDrawList(pIVar2,(ImDrawListSharedData *)(&DAT_00003d48 + local_30));
    *(char **)(pIVar2 + 0x40) = local_28;
    *(ImDrawList **)(local_18 + local_20 * 8 + 0x38) = pIVar2;
    local_38 = pIVar2;
  }
  if (*(int *)(local_18 + local_20 * 4 + 0x30) != *(int *)(&DAT_00003f60 + local_30)) {
    ImDrawList::_ResetForNewFrame(local_38);
    ImDrawList::PushTextureID(local_38,*(void **)(*(long *)(local_30 + 0x38) + 8));
    pIVar2 = local_38;
    pIVar1 = (ImVec2 *)(local_18 + 4);
    local_54[0].field0_0x0 = (float)operator+((ImVec2 *)(local_18 + 4),(ImVec2 *)(local_18 + 0xc));
    ImDrawList::PushClipRect(pIVar2,pIVar1,local_54,false);
    *(undefined4 *)(local_18 + local_20 * 4 + 0x30) = *(undefined4 *)(&DAT_00003f60 + local_30);
  }
  return local_38;
}


// ===== ImGui::GetBackgroundDrawList @ 0001f398 =====

/* ImGui::GetBackgroundDrawList() */

void ImGui::GetBackgroundDrawList(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)ImVector<ImGuiViewportP*>::operator[]((int)_GImGui + 0x4af8);
  GetBackgroundDrawList((ImGuiViewport *)*puVar1);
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

void ImGui::StartMouseMovingWindow(ImGuiWindow *param_1)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 in_s1;
  
  lVar2 = _GImGui;
  FocusWindow(param_1,0);
  SetActiveID(*(uint *)(param_1 + 0x84),param_1);
  *(undefined1 *)(lVar2 + 0x4b52) = 1;
  uVar3 = operator-((ImVec2 *)(&UNK_00003818 + lVar2),(ImVec2 *)(*(long *)(param_1 + 0x388) + 0x28))
  ;
  *(ulong *)(lVar2 + 0x4080) = CONCAT44(in_s1,uVar3);
  *(undefined1 *)(lVar2 + 0x407a) = 1;
  SetActiveIdUsingAllKeyboardKeys();
  bVar1 = true;
  if (((*(uint *)(param_1 + 0x14) >> 2 & 1) != 0) ||
     ((*(uint *)(*(long *)(param_1 + 0x388) + 0x14) >> 2 & 1) != 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    *(ImGuiWindow **)(lVar2 + 0x4020) = param_1;
  }
  return;
}


// ===== ImGui::FocusWindow @ 0001f4e0 =====

/* ImGui::FocusWindow(ImGuiWindow*, int) */

void ImGui::FocusWindow(ImGuiWindow *param_1,int param_2)

{
  long lVar1;
  bool bVar2;
  ImGuiWindow *pIVar3;
  ImGuiWindow *local_68;
  ImGuiWindow *local_60;
  undefined4 local_50;
  undefined4 local_4c;
  ImGuiWindow *local_18;
  
  lVar1 = _GImGui;
  if (((((uint)param_2 >> 1 & 1) == 0) || (*(ImGuiWindow **)(&DAT_00004b08 + _GImGui) == param_1))
     || (pIVar3 = (ImGuiWindow *)FindBlockingModal(param_1), pIVar3 == (ImGuiWindow *)0x0)) {
    local_18 = param_1;
    if (((param_2 & 1U) != 0) && (param_1 != (ImGuiWindow *)0x0)) {
      local_18 = (ImGuiWindow *)NavRestoreLastChildNavWindow(param_1);
    }
    if (*(ImGuiWindow **)(&DAT_00004b08 + lVar1) != local_18) {
      SetNavWindow(local_18);
      if ((local_18 != (ImGuiWindow *)0x0) && ((*(byte *)(lVar1 + 0x4b53) & 1) != 0)) {
        *(undefined1 *)(lVar1 + 0x4b51) = 1;
      }
      if (local_18 == (ImGuiWindow *)0x0) {
        local_4c = 0;
      }
      else {
        local_4c = *(undefined4 *)(local_18 + 0x3b0);
      }
      *(undefined4 *)(&DAT_00004b10 + lVar1) = local_4c;
      *(undefined4 *)(lVar1 + 0x4b40) = 0;
      if (local_18 == (ImGuiWindow *)0x0) {
        local_50 = 0;
      }
      else {
        local_50 = *(undefined4 *)(local_18 + 1000);
      }
      *(undefined4 *)(&DAT_00004b14 + lVar1) = local_50;
      *(undefined1 *)(lVar1 + 0x4b50) = 0;
      *(undefined8 *)(lVar1 + 0x4b48) = 0xffffffffffffffff;
      ClosePopupsOverWindow(local_18,false);
    }
    bVar2 = true;
    if (local_18 != (ImGuiWindow *)0x0) {
      bVar2 = *(long *)(local_18 + 0x388) != 0;
    }
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("FocusWindow","imgui.cpp",0x1c3a,
                    "window == __null || window->RootWindow != __null");
    }
    if (local_18 == (ImGuiWindow *)0x0) {
      local_60 = (ImGuiWindow *)0x0;
      local_68 = (ImGuiWindow *)0x0;
    }
    else {
      local_60 = *(ImGuiWindow **)(local_18 + 0x388);
      local_68 = *(ImGuiWindow **)(local_18 + 0x388);
    }
    if ((((*(int *)(lVar1 + 0x406c) != 0) && (*(long *)(lVar1 + 0x4088) != 0)) &&
        (*(ImGuiWindow **)(*(long *)(lVar1 + 0x4088) + 0x388) != local_60)) &&
       ((*(byte *)(lVar1 + 0x407a) & 1) == 0)) {
      ClearActiveID();
    }
    if ((local_18 != (ImGuiWindow *)0x0) &&
       (BringWindowToFocusFront(local_60),
       ((*(uint *)(local_18 + 0x14) | *(uint *)(local_68 + 0x14)) >> 0xd & 1) == 0)) {
      BringWindowToDisplayFront(local_68);
    }
  }
  else {
    if ((*(uint *)(lVar1 + 0x600c) >> 1 & 1) != 0) {
      DebugLog("[focus] FocusWindow(\"%s\", UnlessBelowModal): prevented by \"%s\".\n");
    }
    if (((param_1 != (ImGuiWindow *)0x0) && (param_1 == *(ImGuiWindow **)(param_1 + 0x388))) &&
       ((*(uint *)(param_1 + 0x14) >> 0xd & 1) == 0)) {
      BringWindowToDisplayBehind(param_1,pIVar3);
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetActiveIdUsingAllKeyboardKeys","imgui.cpp",0x14fe,"g.ActiveId != 0");
  }
  *(undefined4 *)(_GImGui + 0x4958) = 0xf;
  *(undefined1 *)(lVar1 + 0x495c) = 1;
  NavMoveRequestCancel();
  return;
}


// ===== ImGui::UpdateMouseMovingWindowNewFrame @ 0001f91c =====

/* ImGui::UpdateMouseMovingWindowNewFrame() */

void ImGui::UpdateMouseMovingWindowNewFrame(void)

{
  bool bVar1;
  ulong uVar2;
  ImVec2 local_28;
  ImGuiWindow *local_20;
  long local_18;
  
  local_18 = _GImGui;
  if (*(long *)(_GImGui + 0x4020) == 0) {
    if (((*(long *)(_GImGui + 0x4088) != 0) &&
        (*(int *)(*(long *)(_GImGui + 0x4088) + 0x84) == *(int *)(_GImGui + 0x406c))) &&
       (KeepAliveID(*(uint *)(_GImGui + 0x406c)), (*(byte *)(local_18 + 0xe50) & 1) == 0)) {
      ClearActiveID();
    }
  }
  else {
    KeepAliveID(*(uint *)(_GImGui + 0x406c));
    bVar1 = false;
    if (*(long *)(local_18 + 0x4020) != 0) {
      bVar1 = *(long *)(*(long *)(local_18 + 0x4020) + 0x388) != 0;
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("UpdateMouseMovingWindowNewFrame","imgui.cpp",0x111c,
                    "g.MovingWindow && g.MovingWindow->RootWindow");
    }
    local_20 = *(ImGuiWindow **)(*(long *)(local_18 + 0x4020) + 0x388);
    if (((*(byte *)(local_18 + 0xe50) & 1) == 0) ||
       (uVar2 = IsMousePosValid((ImVec2 *)(local_18 + 0xe48)), (uVar2 & 1) == 0)) {
      *(undefined8 *)(local_18 + 0x4020) = 0;
      ClearActiveID();
    }
    else {
      local_28.field0_0x0 =
           (float)operator-((ImVec2 *)(local_18 + 0xe48),(ImVec2 *)(local_18 + 0x4080));
      SetWindowPos(local_20,&local_28,1);
      FocusWindow(*(ImGuiWindow **)(local_18 + 0x4020),0);
    }
  }
  return;
}


// ===== ImGui::IsMousePosValid @ 0001fab4 =====

/* ImGui::IsMousePosValid(ImVec2 const*) */

bool ImGui::IsMousePosValid(ImVec2 *param_1)

{
  bool bVar1;
  ImVec2 *local_30;
  float local_28;
  float fStack_24;
  
  if (_GImGui == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsMousePosValid","imgui.cpp",0x21bc,"GImGui != __null");
  }
  local_30 = param_1;
  if (param_1 == (ImVec2 *)0x0) {
    local_30 = (ImVec2 *)(_GImGui + 0xe48);
  }
  local_28 = (*local_30).field0_0x0;
  bVar1 = false;
  if (-256000.0 <= local_28) {
    fStack_24 = (*local_30).field1_0x4;
    bVar1 = -256000.0 <= fStack_24;
  }
  return bVar1;
}


// ===== ImGui::SetWindowPos @ 0001fb8c =====

/* ImGui::SetWindowPos(ImGuiWindow*, ImVec2 const&, int) */

void ImGui::SetWindowPos(ImGuiWindow *param_1,ImVec2 *param_2,int param_3)

{
  float fVar1;
  uint local_4c;
  ImVec2 local_48;
  undefined4 local_40;
  float fStack_3c;
  ImVec2 local_38;
  ImVec2 local_2c;
  int local_24;
  ImVec2 *local_20;
  ImGuiWindow *local_18;
  
  if ((param_3 == 0) || ((param_3 & (char)*(undefined4 *)(param_1 + 0xe8)) != 0)) {
    local_4c = 1;
    local_24 = param_3;
    local_20 = param_2;
    local_18 = param_1;
    if (param_3 != 0) {
      local_4c = ImIsPowerOfTwo(param_3);
    }
    if ((local_4c & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SetWindowPos","imgui.cpp",0x1d90,"cond == 0 || ImIsPowerOfTwo(cond)");
    }
    *(uint *)(local_18 + 0xe8) =
         *(uint *)(local_18 + 0xe8) & 0xffffff00 |
         (int)(char)*(undefined4 *)(local_18 + 0xe8) & 0xf1U;
    fVar1 = 3.4028235e+38;
    ImVec2::ImVec2(&local_2c,3.4028235e+38,3.4028235e+38);
    *(ImVec2 *)(local_18 + 0xec) = local_2c;
    local_38 = *(ImVec2 *)(local_18 + 0x28);
    local_40 = ImTrunc(local_20);
    *(ulong *)(local_18 + 0x28) = CONCAT44(fVar1,local_40);
    fStack_3c = fVar1;
    local_48.field0_0x0 = (float)operator-((ImVec2 *)(local_18 + 0x28),&local_38);
    if ((local_48.field0_0x0 != 0.0) || (fVar1 != 0.0)) {
      local_48.field1_0x4 = fVar1;
      MarkIniSettingsDirty(local_18);
      operator+=((ImVec2 *)(local_18 + 0x110),&local_48);
      operator+=((ImVec2 *)(local_18 + 0x128),&local_48);
      operator+=((ImVec2 *)(local_18 + 0x130),&local_48);
      operator+=((ImVec2 *)(local_18 + 0x120),&local_48);
    }
  }
  return;
}


// ===== ImGui::UpdateMouseMovingWindowEndFrame @ 0001fd34 =====

/* ImGui::UpdateMouseMovingWindowEndFrame() */

void ImGui::UpdateMouseMovingWindowEndFrame(void)

{
  byte bVar1;
  ulong uVar2;
  ImGuiWindow *local_68;
  uint local_5c;
  uint local_58;
  long local_50;
  ImVec2 local_34 [2];
  byte local_21;
  long local_20;
  long local_18;
  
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
      bVar1 = 0;
      if ((local_50 != 0) && (bVar1 = 0, (*(uint *)(local_50 + 0x14) >> 0x1a & 1) != 0)) {
        bVar1 = IsPopupOpen(*(uint *)(local_50 + 0xd8),0x100);
        bVar1 = bVar1 ^ 1;
      }
      local_21 = bVar1 & 1;
      if ((local_20 == 0) || ((bVar1 & 1) != 0)) {
        if ((local_20 == 0) && (*(long *)(&DAT_00004b08 + local_18) != 0)) {
          FocusWindow((ImGuiWindow *)0x0,2);
        }
      }
      else {
        StartMouseMovingWindow(*(ImGuiWindow **)(local_18 + 0x4010));
        if (((*(byte *)(local_18 + 0x5f) & 1) != 0) && ((*(uint *)(local_20 + 0x14) & 1) == 0)) {
          local_34[0].field0_0x0 = (float)ImGuiWindow::TitleBarRect();
          uVar2 = ImRect::Contains(local_34);
          if ((uVar2 & 1) == 0) {
            *(undefined8 *)(local_18 + 0x4020) = 0;
          }
        }
        if ((*(byte *)(local_18 + 0x4061) & 1) != 0) {
          *(undefined8 *)(local_18 + 0x4020) = 0;
        }
      }
    }
    if (((&DAT_00003869)[local_18] & 1) != 0) {
      local_68 = (ImGuiWindow *)GetTopMostPopupModal();
      local_58 = 0;
      if (*(long *)(local_18 + 0x4010) != 0) {
        local_5c = 1;
        if (local_68 != (ImGuiWindow *)0x0) {
          local_5c = IsWindowAbove(*(ImGuiWindow **)(local_18 + 0x4010),local_68);
        }
        local_58 = local_5c;
      }
      if ((local_58 & 1) != 0) {
        local_68 = *(ImGuiWindow **)(local_18 + 0x4010);
      }
      ClosePopupsOverWindow(local_68,true);
    }
  }
  return;
}


// ===== ImGui::IsPopupOpen @ 0001fff0 =====

/* ImGui::IsPopupOpen(unsigned int, int) */

bool ImGui::IsPopupOpen(uint param_1,int param_2)

{
  int iVar1;
  long lVar2;
  uint *puVar3;
  int local_2c;
  bool local_11;
  
  lVar2 = _GImGui;
  if (((uint)param_2 >> 7 & 1) == 0) {
    iVar1 = (int)_GImGui;
    if (((uint)param_2 >> 8 & 1) == 0) {
      local_11 = false;
      if (*(int *)(&DAT_00004ad0 + _GImGui) < *(int *)(_GImGui + 0x4ac0)) {
        puVar3 = (uint *)ImVector<ImGuiPopupData>::operator[](iVar1 + 0x4ac0);
        local_11 = *puVar3 == param_1;
      }
    }
    else {
      for (local_2c = 0; local_2c < *(int *)(lVar2 + 0x4ac0); local_2c = local_2c + 1) {
        puVar3 = (uint *)ImVector<ImGuiPopupData>::operator[](iVar1 + 0x4ac0);
        if (*puVar3 == param_1) {
          return true;
        }
      }
      local_11 = false;
    }
  }
  else {
    if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("IsPopupOpen","imgui.cpp",0x291e,"id == 0");
    }
    if (((uint)param_2 >> 8 & 1) == 0) {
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
  ImVec2::ImVec2(&IStack_30,fVar1 + fVar4,fVar2 + fVar3);
  ImRect::ImRect((ImRect *)local_20,(ImVec2 *)(this + 0x28),&IStack_30);
  return local_20[0];
}


// ===== ImRect::Contains @ 00020240 =====

/* ImRect::Contains(ImVec2 const&) const */

bool __thiscall ImRect::Contains(ImRect *this,ImVec2 *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (((*(float *)this <= param_1->field0_0x0) &&
      (bVar1 = false, *(float *)(this + 4) <= param_1->field1_0x4)) &&
     (bVar1 = false, param_1->field0_0x0 < *(float *)(this + 8))) {
    bVar1 = param_1->field1_0x4 < *(float *)(this + 0xc);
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

bool ImGui::IsWindowAbove(ImGuiWindow *param_1,ImGuiWindow *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int local_38;
  bool local_11;
  
  lVar1 = _GImGui;
  iVar2 = GetWindowDisplayLayer(param_1);
  iVar3 = GetWindowDisplayLayer(param_2);
  if (iVar2 == iVar3) {
    local_38 = *(int *)(&DAT_00003fa8 + lVar1);
    do {
      local_38 = local_38 + -1;
      if (local_38 < 0) {
        return false;
      }
      puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)lVar1 + 0x3fa8);
      if ((ImGuiWindow *)*puVar4 == param_1) {
        return true;
      }
    } while ((ImGuiWindow *)*puVar4 != param_2);
    local_11 = false;
  }
  else {
    local_11 = 0 < iVar2 - iVar3;
  }
  return local_11;
}


// ===== ImGui::ClosePopupsOverWindow @ 000204c4 =====

/* ImGui::ClosePopupsOverWindow(ImGuiWindow*, bool) */

void ImGui::ClosePopupsOverWindow(ImGuiWindow *param_1,bool param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  int local_40;
  int local_2c;
  
  lVar2 = _GImGui;
  if (*(int *)(_GImGui + 0x4ac0) != 0) {
    local_2c = 0;
    if (param_1 != (ImGuiWindow *)0x0) {
      for (; local_2c < *(int *)(lVar2 + 0x4ac0); local_2c = local_2c + 1) {
        lVar3 = ImVector<ImGuiPopupData>::operator[]((int)lVar2 + 0x4ac0);
        if (*(long *)(lVar3 + 8) != 0) {
          if ((*(uint *)(*(long *)(lVar3 + 8) + 0x14) >> 0x1a & 1) == 0) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("ClosePopupsOverWindow","imgui.cpp",0x29a7,
                          "(popup.Window->Flags & ImGuiWindowFlags_Popup) != 0");
          }
          if ((*(uint *)(*(long *)(lVar3 + 8) + 0x14) >> 0x18 & 1) == 0) {
            bVar1 = false;
            for (local_40 = local_2c; local_40 < *(int *)(lVar2 + 0x4ac0); local_40 = local_40 + 1)
            {
              lVar3 = ImVector<ImGuiPopupData>::operator[]((int)lVar2 + 0x4ac0);
              if ((*(ImGuiWindow **)(lVar3 + 8) != (ImGuiWindow *)0x0) &&
                 (uVar4 = IsWindowWithinBeginStackOf(param_1,*(ImGuiWindow **)(lVar3 + 8)),
                 (uVar4 & 1) != 0)) {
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
      ClosePopupToLevel(local_2c,param_2);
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
  byte bVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  ImGuiWindow *pIVar8;
  ulong uVar9;
  undefined4 uVar10;
  int local_50;
  int local_48;
  ImVec2 IStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  uint *local_20;
  long local_18;
  
  lVar4 = _GImGui;
  local_18 = _GImGui;
  local_20 = (uint *)(_GImGui + 8);
  uVar10 = 0x40800000;
  ImVec2::ImVec2(&IStack_30,4.0,4.0);
  local_28 = ImMax((ImVec2 *)(&DAT_00003954 + lVar4),&IStack_30);
  *(ulong *)(local_18 + 0x3ffc) = CONCAT44(uVar10,local_28);
  bVar7 = false;
  uStack_24 = uVar10;
  FindHoveredWindow();
  pIVar8 = (ImGuiWindow *)GetTopMostPopupModal();
  if (((pIVar8 != (ImGuiWindow *)0x0) && (*(long *)(local_18 + 0x4010) != 0)) &&
     (uVar9 = IsWindowWithinBeginStackOf
                        (*(ImGuiWindow **)(*(long *)(local_18 + 0x4010) + 0x388),pIVar8),
     (uVar9 & 1) == 0)) {
    bVar7 = true;
  }
  if ((*local_20 >> 4 & 1) != 0) {
    bVar7 = true;
  }
  bVar1 = 0 < *(int *)(local_18 + 0x4ac0);
  local_48 = -1;
  bVar5 = false;
  for (local_50 = 0; local_50 < 5; local_50 = local_50 + 1) {
    if ((*(byte *)((long)local_20 + (long)(&UNK_00003860 + local_50)) & 1) != 0) {
      (&UNK_00003883 + (long)local_20)[local_50] = *(long *)(local_18 + 0x4010) != 0 || bVar1;
      *(bool *)((long)local_20 + (long)(&UNK_00003888 + local_50)) =
           *(long *)(local_18 + 0x4010) != 0 || pIVar8 != (ImGuiWindow *)0x0;
    }
    bVar5 = bVar5 || (*(byte *)((long)local_20 + (long)local_50 + 0xe48) & 1) != 0;
    if (((*(byte *)((long)local_20 + (long)local_50 + 0xe48) & 1) != 0) &&
       ((local_48 == -1 ||
        (*(double *)(local_20 + (long)local_50 * 2 + 0xe0e) <
         *(double *)(local_20 + (long)local_48 * 2 + 0xe0e))))) {
      local_48 = local_50;
    }
  }
  bVar2 = 1;
  if (local_48 != -1) {
    bVar2 = (&UNK_00003883 + (long)local_20)[local_48];
  }
  bVar3 = 1;
  if (local_48 != -1) {
    bVar3 = *(byte *)((long)local_20 + (long)(&UNK_00003888 + local_48));
  }
  bVar6 = false;
  if ((*(byte *)(local_18 + 0x4d20) & 1) != 0) {
    bVar6 = (*(uint *)(local_18 + 0x4d24) & 0x10) != 0;
  }
  if (((bVar2 & 1) == 0) && (!bVar6)) {
    bVar7 = true;
  }
  if (bVar7) {
    *(undefined8 *)(local_18 + 0x4018) = 0;
    *(undefined8 *)(local_18 + 0x4010) = 0;
  }
  if (*(int *)(local_18 + 0x61d8) == -1) {
    if (((bVar2 & 1) == 0) ||
       ((bVar7 = true, *(long *)(local_18 + 0x4010) == 0 && (bVar7 = true, !bVar5)))) {
      bVar7 = bVar1;
    }
    *(bool *)((long)local_20 + 0xc2) = bVar7;
    if (((bVar3 & 1) == 0) ||
       ((bVar7 = true, *(long *)(local_18 + 0x4010) == 0 && (bVar7 = true, !bVar5)))) {
      bVar7 = pIVar8 != (ImGuiWindow *)0x0;
    }
    *(bool *)(local_20 + 0xe01) = bVar7;
  }
  else {
    bVar7 = *(int *)(local_18 + 0x61d8) != 0;
    *(bool *)(local_20 + 0xe01) = bVar7;
    *(bool *)((long)local_20 + 0xc2) = bVar7;
  }
  *(bool *)((long)local_20 + 0xc3) =
       *(int *)(local_18 + 0x406c) != 0 || pIVar8 != (ImGuiWindow *)0x0;
  if ((((*(byte *)((long)local_20 + 199) & 1) != 0) && ((*local_20 & 1) != 0)) &&
     ((*local_20 >> 3 & 1) == 0)) {
    *(undefined1 *)((long)local_20 + 0xc3) = 1;
  }
  if (*(int *)(local_18 + 0x61dc) != -1) {
    *(bool *)((long)local_20 + 0xc3) = *(int *)(local_18 + 0x61dc) != 0;
  }
  if (*(int *)(local_18 + 0x61e0) == -1) {
    bVar7 = false;
  }
  else {
    bVar7 = *(int *)(local_18 + 0x61e0) != 0;
  }
  *(bool *)(local_20 + 0x31) = bVar7;
  return;
}


// ===== ImMax @ 00020ca4 =====

/* ImMax(ImVec2 const&, ImVec2 const&) */

float ImMax(ImVec2 *param_1,ImVec2 *param_2)

{
  float local_34;
  float local_2c;
  ImVec2 local_18;
  
  if (param_1->field0_0x0 < param_2->field0_0x0) {
    local_2c = param_2->field0_0x0;
  }
  else {
    local_2c = param_1->field0_0x0;
  }
  if (param_1->field1_0x4 < param_2->field1_0x4) {
    local_34 = param_2->field1_0x4;
  }
  else {
    local_34 = param_1->field1_0x4;
  }
  ImVec2::ImVec2(&local_18,local_2c,local_34);
  return local_18.field0_0x0;
}


// ===== FindHoveredWindow @ 00020d5c =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* FindHoveredWindow() */

void FindHoveredWindow(void)

{
  long *plVar1;
  ulong uVar2;
  float fVar3;
  undefined8 *local_88;
  undefined8 *local_80;
  ImVec2 local_78;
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
    ImVec2::ImVec2(&IStack_58,*(float *)(local_48 + 0x28) + (float)(int)*(short *)(local_48 + 0x26c)
                   ,*(float *)(local_48 + 0x2c) + (float)(int)*(short *)(local_48 + 0x26e));
    fVar3 = (float)(int)*(short *)(local_48 + 0x26a);
    ImVec2::ImVec2(&IStack_60,(float)(int)*(short *)(local_48 + 0x268),fVar3);
    local_78.field0_0x0 = (float)operator+(&IStack_58,&IStack_60);
    local_78.field1_0x4 = fVar3;
    ImRect::ImRect((ImRect *)aIStack_70,&IStack_58,&local_78);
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
  int iVar3;
  long lVar4;
  ImFont *pIVar5;
  ulong uVar6;
  float *pfVar7;
  ImGuiTable *pIVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined1 local_164;
  float local_14c;
  float local_128;
  ImVec2 IStack_fc;
  undefined4 local_f4;
  ImGuiTableTempData *local_f0;
  ImGuiTableTempData *local_e8;
  ImGuiTableTempData *local_e0;
  long local_d8;
  int local_cc;
  ImGuiWindow *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined *local_b0;
  float local_a4;
  long local_a0;
  long *local_98;
  long *local_90;
  undefined *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined *local_48;
  ImRect aIStack_3c [16];
  int local_2c;
  long local_28;
  
  if (_GImGui == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("NewFrame","imgui.cpp",0x11bf,
                  "GImGui != __null && \"No current context. Did you call ImGui::CreateContext() and ImGui::SetCurrentContext() ?\""
                 );
  }
  local_28 = _GImGui;
  local_2c = *(int *)(_GImGui + 0x5f70);
  while (local_2c = local_2c + -1, -1 < local_2c) {
    lVar4 = ImVector<ImGuiContextHook>::operator[]((int)local_28 + 0x5f70);
    if (*(int *)(lVar4 + 4) == 7) {
      pIVar2 = (ImGuiContextHook *)(local_28 + 0x5f70);
      ImVector<ImGuiContextHook>::operator[]((int)local_28 + 0x5f70);
      ImVector<ImGuiContextHook>::erase(pIVar2);
    }
  }
  CallContextHooks(local_28);
  ErrorCheckNewFrameSanityChecks();
  UpdateSettings();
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
       *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::__recommend_abi_nqe210106_ +
                 (long)*(int *)(std::vector<ESPBox,std::allocator<ESPBox>>::
                                __swap_out_circular_buffer + local_28 + 4) * 4 + local_28));
  *(undefined4 *)
   (std::vector<ESPBox,std::allocator<ESPBox>>::__recommend_abi_nqe210106_ +
   (long)*(int *)(std::vector<ESPBox,std::allocator<ESPBox>>::__swap_out_circular_buffer +
                 local_28 + 4) * 4 + local_28) = *(undefined4 *)(local_28 + 0x18);
  *(int *)(std::vector<ESPBox,std::allocator<ESPBox>>::__swap_out_circular_buffer + local_28 + 4) =
       (*(int *)(std::vector<ESPBox,std::allocator<ESPBox>>::__swap_out_circular_buffer +
                local_28 + 4) + 1) % 0x3c;
  iVar3 = ImMin<int>(*(int *)(local_28 + 0x61d0) + 1,0x3c);
  *(int *)(local_28 + 0x61d0) = iVar3;
  if (*(float *)(local_28 + 0x61d4) <= 0.0) {
    local_128 = 3.4028235e+38;
  }
  else {
    local_128 = 1.0 / (*(float *)(local_28 + 0x61d4) / (float)*(int *)(local_28 + 0x61d0));
  }
  *(float *)(local_28 + 0xd4) = local_128;
  ImVector<ImGuiInputEvent>::resize((int)local_28 + 0x3f90);
  UpdateInputEvents((bool)(*(byte *)(local_28 + 0x5a) & 1));
  UpdateViewportsNewFrame();
  *(undefined1 *)(*(long *)(local_28 + 0x38) + 0x18) = 1;
  pIVar5 = (ImFont *)ImGui::GetDefaultFont();
  SetCurrentFont(pIVar5);
  uVar6 = ImFont::IsLoaded();
  if ((uVar6 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("NewFrame","imgui.cpp",0x11e8,"g.Font->IsLoaded()");
  }
  uVar13 = 0x7f7fffff;
  uVar9 = 0xff7fffff;
  uVar15 = 0xff7fffff;
  ImRect::ImRect(aIStack_3c,3.4028235e+38,3.4028235e+38,-3.4028235e+38,-3.4028235e+38);
  local_48 = &DAT_00004af8 + local_28;
  local_50 = (undefined8 *)ImVector<ImGuiViewportP*>::begin();
  local_58 = (undefined8 *)ImVector<ImGuiViewportP*>::end();
  while( true ) {
    uVar14 = (undefined4)uVar15;
    uVar12 = (undefined4)uVar13;
    if (local_50 == local_58) break;
    local_60 = *local_50;
    local_70 = ImGuiViewportP::GetMainRect();
    local_6c = (undefined4)uVar13;
    local_68 = (undefined4)uVar15;
    local_64 = uVar9;
    ImRect::Add(aIStack_3c);
    local_50 = local_50 + 1;
  }
  local_80 = ImRect::ToVec4();
  *(ulong *)(&UNK_00003d6c + local_28) = CONCAT44(uVar9,uVar14);
  *(ulong *)(&DAT_00003d64 + local_28) = CONCAT44(uVar12,local_80);
  *(undefined4 *)(&DAT_00003d5c + local_28) = *(undefined4 *)(&DAT_000039cc + local_28);
  uStack_7c = uVar12;
  uStack_78 = uVar14;
  uStack_74 = uVar9;
  ImDrawListSharedData::SetCircleTessellationMaxError
            ((ImDrawListSharedData *)(&DAT_00003d48 + local_28),*(float *)(&DAT_000039d0 + local_28)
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
    KeepAliveID(*(uint *)(local_28 + 0x4d3c));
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
  *(float *)(local_28 + 0x40ac) = *(float *)(local_28 + 0x40ac) + *(float *)(local_28 + 0x18);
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
      SetKeyOwner(0x20e,*(undefined4 *)(local_28 + 0x406c),0);
    }
    if ((*(uint *)(local_28 + 0x4964) & 0xfffffffd) != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("NewFrame","imgui.cpp",0x1238,"0");
    }
  }
  if ((*(int *)(local_28 + 0x4ea0) == 0) ||
     (*(float *)(local_28 + 0x4ebc) < *(float *)(&DAT_00003d24 + local_28))) {
    if (*(int *)(local_28 + 0x4ea0) == 0) {
      *(undefined4 *)(local_28 + 0x4eb0) = 0;
    }
  }
  else {
    *(undefined4 *)(local_28 + 0x4eb0) = *(undefined4 *)(local_28 + 0x4ea0);
  }
  if ((*(long *)(local_28 + 0x4010) == 0) ||
     (*(float *)(local_28 + 0x4ebc) < *(float *)(&DAT_00003d24 + local_28))) {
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
      fVar11 = *(float *)(local_28 + 0x4eac);
      fVar10 = ImMax<float>(0.25,*(float *)(local_28 + 0x18) * 2.0);
      if (fVar10 <= fVar11) {
        *(undefined4 *)(local_28 + 0x4eac) = 0;
        *(undefined4 *)(local_28 + 0x4ea8) = 0;
      }
    }
  }
  else {
    *(float *)(local_28 + 0x4ea8) = *(float *)(local_28 + 0x4ea8) + *(float *)(local_28 + 0x18);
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
  NavUpdate();
  UpdateMouseInputs();
  UpdateHoveredWindowAndCaptureFlags();
  UpdateMouseMovingWindowNewFrame();
  lVar4 = GetTopMostPopupModal();
  if ((lVar4 != 0) || ((*(long *)(local_28 + 0x4ce8) != 0 && (0.0 < *(float *)(local_28 + 0x4d04))))
     ) {
    fVar11 = ImMin<float>(*(float *)(local_28 + 0x4d1c) + *(float *)(local_28 + 0x18) * 6.0,1.0);
    *(float *)(local_28 + 0x4d1c) = fVar11;
  }
  else {
    fVar11 = ImMax<float>(*(float *)(local_28 + 0x4d1c) - *(float *)(local_28 + 0x18) * 10.0,0.0);
    *(float *)(local_28 + 0x4d1c) = fVar11;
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
      local_14c = (float)*(double *)(&DAT_00003f58 + local_28) - *(float *)(local_28 + 0x60);
    }
    local_a4 = local_14c;
    local_b0 = &DAT_00003fa8 + local_28;
    local_b8 = (undefined8 *)ImVector<ImGuiWindow*>::begin();
    local_c0 = (undefined8 *)ImVector<ImGuiWindow*>::end();
    for (; local_b8 != local_c0; local_b8 = local_b8 + 1) {
      local_c8 = (ImGuiWindow *)*local_b8;
      local_c8[0xbf] = (ImGuiWindow)((byte)local_c8[0xbe] & 1);
      local_c8[0xbe] = (ImGuiWindow)0x0;
      local_c8[0xc0] = (ImGuiWindow)0x0;
      *(undefined2 *)(local_c8 + 0xce) = *(undefined2 *)(local_c8 + 0xcc);
      *(undefined2 *)(local_c8 + 0xcc) = 0;
      if (((((byte)local_c8[0xbf] & 1) == 0) && (((byte)local_c8[0x3f4] & 1) == 0)) &&
         (*(float *)(local_c8 + 0x274) < local_a4)) {
        GcCompactTransientWindowBuffers(local_c8);
      }
    }
    for (local_cc = 0; local_cc < *(int *)(local_28 + 0x4e30); local_cc = local_cc + 1) {
      pfVar7 = (float *)ImVector<float>::operator[]((int)local_28 + 0x4e30);
      if ((0.0 <= *pfVar7) &&
         (pfVar7 = (float *)ImVector<float>::operator[]((int)local_28 + 0x4e30), *pfVar7 < local_a4)
         ) {
        pIVar8 = (ImGuiTable *)ImPool<ImGuiTable>::GetByIndex((int)local_28 + 0x4e08);
        TableGcCompactTransientBuffers(pIVar8);
      }
    }
    local_d8 = local_28 + 0x4df8;
    local_e0 = (ImGuiTableTempData *)ImVector<ImGuiTableTempData>::begin();
    local_e8 = (ImGuiTableTempData *)ImVector<ImGuiTableTempData>::end();
    for (; local_e0 != local_e8; local_e0 = local_e0 + 0x78) {
      local_f0 = local_e0;
      if ((0.0 <= *(float *)(local_e0 + 4)) && (*(float *)(local_e0 + 4) < local_a4)) {
        TableGcCompactTransientBuffers(local_e0);
      }
    }
    if (((&DAT_00003f6f)[local_28] & 1) != 0) {
      GcCompactTransientMiscBuffers();
    }
    (&DAT_00003f6f)[local_28] = 0;
    if ((*(long *)(&DAT_00004b08 + local_28) != 0) &&
       ((*(byte *)(*(long *)(&DAT_00004b08 + local_28) + 0xbf) & 1) == 0)) {
      FocusTopMostWindowUnderOne((ImGuiWindow *)0x0,(ImGuiWindow *)0x0,(ImGuiViewport *)0x0,1);
    }
    ImVector<ImGuiWindowStackData>::resize((int)local_28 + 0x3fd8);
    ImVector<ImGuiPopupData>::resize((int)local_28 + 0x4ad0);
    ImVector<int>::resize((int)local_28 + 0x4aa0);
    local_f4 = 0;
    ImVector<int>::push_back((int *)(local_28 + 0x4aa0));
    ImVector<ImGuiGroupData>::resize((int)local_28 + 0x4ab0);
    UpdateDebugToolItemPicker();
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
    ImVec2::ImVec2(&IStack_fc,400.0,400.0);
    SetNextWindowSize(&IStack_fc,4);
    Begin("Debug##Default",(bool *)0x0,0);
    if ((*(byte *)(*(long *)(local_28 + 0x4008) + 0xc6) & 1) != 1) {
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x20;
}


// ===== ImVector<ImGuiContextHook>::erase @ 00022598 =====

/* ImVector<ImGuiContextHook>::erase(ImGuiContextHook const*) */

long __thiscall
ImVector<ImGuiContextHook>::erase(ImVector<ImGuiContextHook> *this,ImGuiContextHook *param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ImGuiContextHook **)(this + 8) <= param_1) {
    bVar2 = param_1 < (ImGuiContextHook *)(*(long *)(this + 8) + (long)*(int *)this * 0x20);
  }
  if (bVar2) {
    lVar1 = ((long)param_1 - *(long *)(this + 8)) / 0x20;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 0x20),
             (void *)(*(long *)(this + 8) + lVar1 * 0x20 + 0x20),
             ((*(int *)this - lVar1) + -1) * 0x20);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 0x20;
  }
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f0,"g.Initialized");
  }
  if ((0.0 < *(float *)(_GImGui + 0x18)) || (bVar2 = false, *(int *)(_GImGui + 0x3f60) == 0)) {
    bVar2 = true;
  }
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f1,
                  "(g.IO.DeltaTime > 0.0f || g.FrameCount == 0) && \"Need a positive DeltaTime!\"");
  }
  if ((*(int *)(_GImGui + 0x3f60) == 0) ||
     (bVar2 = false, *(int *)(_GImGui + 0x3f64) == *(int *)(_GImGui + 0x3f60))) {
    bVar2 = true;
  }
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f2,
                  "(g.FrameCount == 0 || g.FrameCountEnded == g.FrameCount) && \"Forgot to call Render() or EndFrame() at the end of the previous frame?\""
                 );
  }
  bVar2 = false;
  if ((0.0 <= *(float *)(_GImGui + 0x10)) && (bVar2 = false, 0.0 <= *(float *)(_GImGui + 0x14))) {
    bVar2 = true;
  }
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f3,
                  "g.IO.DisplaySize.x >= 0.0f && g.IO.DisplaySize.y >= 0.0f && \"Invalid DisplaySize value!\""
                 );
  }
  uVar3 = ImFontAtlas::IsBuilt();
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f4,
                  "g.IO.Fonts->IsBuilt() && \"Font Atlas not built! Make sure you called ImGui_ImplXXXX_NewFrame() function for renderer backend, which should call io.Fonts->GetTexDataAsRGBA32() / GetTexDataAsAlpha8()\""
                 );
  }
  if (*(float *)(pbVar1 + 0x39cc) <= 0.0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f5,
                  "g.Style.CurveTessellationTol > 0.0f && \"Invalid style setting!\"");
  }
  if (*(float *)(pbVar1 + 0x39d0) <= 0.0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f6,
                  "g.Style.CircleTessellationMaxError > 0.0f && \"Invalid style setting!\"");
  }
  bVar2 = false;
  if ((0.0 <= *(float *)(pbVar1 + 0x38f0)) && (bVar2 = false, *(float *)(pbVar1 + 0x38f0) <= 1.0)) {
    bVar2 = true;
  }
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f7,
                  "g.Style.Alpha >= 0.0f && g.Style.Alpha <= 1.0f && \"Invalid style setting!\"");
  }
  bVar2 = false;
  if ((1.0 <= *(float *)(pbVar1 + 0x3908)) && (bVar2 = false, 1.0 <= *(float *)(pbVar1 + 0x390c))) {
    bVar2 = true;
  }
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24fd,
                    "g.IO.KeyMap[n] >= -1 && g.IO.KeyMap[n] < 512 && \"io.KeyMap[] contains an out of bound value (need to be 0..511, or -1 for unmapped key)\""
                   );
    }
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24fa,
                  "g.Style.ColorButtonPosition == ImGuiDir_Left || g.Style.ColorButtonPosition == ImGuiDir_Right"
                 );
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("ErrorCheckNewFrameSanityChecks","imgui.cpp",0x24f9,
                "g.Style.WindowMenuButtonPosition == ImGuiDir_None || g.Style.WindowMenuButtonPosition == ImGuiDir_Left || g.Style.WindowMenuButtonPosition == ImGuiDir_Right"
               );
}


// ===== ImGui::UpdateSettings @ 00022c7c =====

/* ImGui::UpdateSettings() */

void ImGui::UpdateSettings(void)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x5f28) & 1) == 0) {
    uVar2 = ImChunkStream<ImGuiWindowSettings>::empty();
    if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("UpdateSettings","imgui.cpp",0x33a9,"g.SettingsWindows.empty()");
    }
    if (*(long *)(lVar1 + 0x20) != 0) {
      LoadIniSettingsFromDisk(*(char **)(lVar1 + 0x20));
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
      SaveIniSettingsToDisk(*(char **)(lVar1 + 0x20));
    }
    *(undefined4 *)(lVar1 + 0x5f2c) = 0;
  }
  return;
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

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::UpdateInputEvents(bool) */

void ImGui::UpdateInputEvents(bool param_1)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  ulong uVar4;
  ImGuiInputEvent *pIVar5;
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
  if (param_1) {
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
        ImVec2::ImVec2(&local_b0,(float)local_a8[3],(float)local_a8[4]);
        if (((local_21 & 1) != 0) &&
           ((((local_44 != 0 || ((local_3b & 1) != 0)) || ((local_3c & 1) != 0)) ||
            ((local_3d & 1) != 0)))) break;
        *(ImVec2 *)(local_38 + 0xe40) = local_b0;
        *(int *)(local_38 + 0xe58) = local_a8[5];
        local_3a = 1;
      }
    }
    else if (*local_a8 == 3) {
      uVar1 = local_a8[3];
      if (4 < uVar1) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("UpdateInputEvents","imgui.cpp",0x23b4,
                      "button >= 0 && button < ImGuiMouseButton_COUNT");
      }
      if ((((local_21 & 1) != 0) &&
          (((local_44 & 1 << (ulong)(uVar1 & 0x1f)) != 0 || ((local_3b & 1) != 0)))) ||
         (((local_21 & 1) != 0 && ((local_a8[5] == 1 && ((local_3a & 1) != 0)))))) break;
      *(byte *)(local_38 + 0xe48 + (long)(int)uVar1) = *(byte *)(local_a8 + 4) & 1;
      *(int *)(local_38 + 0xe58) = local_a8[5];
      local_44 = local_44 | 1 << (ulong)(uVar1 & 0x1f);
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
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("UpdateInputEvents","imgui.cpp",0x23cb,"key != ImGuiKey_None");
      }
      pbVar3 = (byte *)ImGui::GetKeyData(local_a8[3]);
      iVar2 = (int)(((long)pbVar3 - (local_30 + 0xe6c)) / 0x10);
      if ((((local_21 & 1) != 0) && ((*pbVar3 & 1) != (*(byte *)(local_a8 + 4) & 1))) &&
         ((uVar4 = ImBitArray<666,0>::TestBit((int)aIStack_98), (uVar4 & 1) != 0 ||
          (((local_3d & 1) != 0 || (local_44 != 0)))))) break;
      *pbVar3 = *(byte *)(local_a8 + 4) & 1;
      *(int *)(pbVar3 + 0xc) = local_a8[5];
      local_3c = 1;
      ImBitArray<666,0>::SetBit((int)aIStack_98);
      *(byte *)(local_38 + 0xb50 + (long)iVar2) = *pbVar3 & 1;
      if (*(int *)(local_38 + 0xe8 + (long)iVar2 * 4) != -1) {
        *(byte *)(local_38 + 0xb50 + (long)*(int *)(local_38 + 0xe8 + (long)iVar2 * 4)) =
             *pbVar3 & 1;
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
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("UpdateInputEvents","imgui.cpp",0x23ef,"0 && \"Unknown event!\"");
      }
      (&UNK_000038d0)[local_38] = (*(byte *)(local_a8 + 3) ^ 1) & 1;
    }
  }
  for (local_d0 = 0; local_d0 < local_9c; local_d0 = local_d0 + 1) {
    pIVar5 = (ImGuiInputEvent *)(&UNK_00003f90 + local_30);
    ImVector<ImGuiInputEvent>::operator[]((int)local_30 + 0x3f80);
    ImVector<ImGuiInputEvent>::push_back(pIVar5);
  }
  if ((local_9c != 0) && ((*(uint *)(local_30 + 0x600c) >> 6 & 1) != 0)) {
    for (local_d4 = 0; local_d4 < *(int *)(local_30 + 0x3f80); local_d4 = local_d4 + 1) {
      if (local_d4 < local_9c) {
        local_108 = "Processed";
      }
      else {
        local_108 = "Remaining";
      }
      pIVar5 = (ImGuiInputEvent *)ImVector<ImGuiInputEvent>::operator[]((int)local_30 + 0x3f80);
      DebugPrintInputEvent(local_108,pIVar5);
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("UpdateViewportsNewFrame","imgui.cpp",0x351b,"g.Viewports.Size == 1");
  }
  puVar1 = (undefined8 *)ImVector<ImGuiViewportP*>::operator[]((int)_GImGui + 0x4af8);
  local_20 = (undefined4 *)*puVar1;
  *local_20 = 5;
  ImVec2::ImVec2(&local_28,0.0,0.0);
  *(ImVec2 *)(local_20 + 1) = local_28;
  *(undefined8 *)(local_20 + 3) = *(undefined8 *)(local_18 + 0x10);
  local_30 = &DAT_00004af8 + local_18;
  local_38 = (long *)ImVector<ImGuiViewportP*>::begin();
  local_40 = (long *)ImVector<ImGuiViewportP*>::end();
  for (; local_38 != local_40; local_38 = local_38 + 1) {
    local_48 = *local_38;
    *(undefined8 *)(local_48 + 0xa8) = *(undefined8 *)(local_48 + 0xb8);
    *(undefined8 *)(local_48 + 0xb0) = *(undefined8 *)(local_48 + 0xc0);
    ImVec2::ImVec2(&local_50,0.0,0.0);
    *(ImVec2 *)(local_48 + 0xc0) = local_50;
    *(undefined8 *)(local_48 + 0xb8) = *(undefined8 *)(local_48 + 0xc0);
    ImGuiViewportP::UpdateWorkRect();
  }
  return;
}


// ===== ImGui::SetCurrentFont @ 000237f0 =====

/* ImGui::SetCurrentFont(ImFont*) */

void ImGui::SetCurrentFont(ImFont *param_1)

{
  long lVar1;
  long lVar2;
  float fVar3;
  undefined4 local_30;
  uint local_2c;
  
  lVar1 = _GImGui;
  local_2c = 0;
  if (param_1 != (ImFont *)0x0) {
    local_2c = ImFont::IsLoaded();
  }
  if ((local_2c & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetCurrentFont","imgui.cpp",0x1c72,"font && font->IsLoaded()");
  }
  if (*(float *)(param_1 + 100) <= 0.0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetCurrentFont","imgui.cpp",0x1c73,"font->Scale > 0.0f");
  }
  *(ImFont **)(&DAT_00003d38 + lVar1) = param_1;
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
ImRect::ImRect(ImRect *this,float param_1,float param_2,float param_3,float param_4)

{
  ImRect(this,param_1,param_2,param_3,param_4);
  return this;
}


// ===== ImRect::Add @ 00023a48 =====

/* ImRect::Add(ImRect const&) */

void __thiscall ImRect::Add(ImRect *this,ImRect *param_1)

{
  if (*(float *)param_1 < *(float *)this) {
    *(undefined4 *)this = *(undefined4 *)param_1;
  }
  if (*(float *)(param_1 + 4) < *(float *)(this + 4)) {
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  }
  if (*(float *)(this + 8) < *(float *)(param_1 + 8)) {
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  }
  if (*(float *)(this + 0xc) < *(float *)(param_1 + 0xc)) {
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  return;
}


// ===== ImRect::ToVec4 @ 00023b20 =====

/* ImRect::ToVec4() const */

float __thiscall ImRect::ToVec4(ImRect *this)

{
  ImVec4 local_20;
  
  ImVec4::ImVec4(&local_20,*(float *)this,*(float *)(this + 4),*(float *)(this + 8),
                 *(float *)(this + 0xc));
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetKeyOwner","imgui.cpp",0x2445,
                  "IsNamedKeyOrModKey(key) && (owner_id != ((ImGuiID)0) || (flags & (ImGuiInputFlags_LockThisFrame | ImGuiInputFlags_LockUntilRelease)))"
                 );
  }
  if ((param_3 & 0xfffff3ff) != 0) {
                    /* WARNING: Subroutine does not return */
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
  byte bVar3;
  long lVar4;
  bool bVar5;
  undefined4 uVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  float fVar11;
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
  
  lVar4 = _GImGui;
  puVar1 = (uint *)(_GImGui + 8);
  if ((&DAT_000038da)[_GImGui] == '\0') {
    for (local_24 = 0; local_24 < 0x200; local_24 = local_24 + 1) {
      if ((*(byte *)(lVar4 + 0xb58 + (long)local_24) & 1) == 0) {
LAB_00023d38:
        bVar5 = true;
      }
      else {
        uVar7 = IsKeyDown(local_24);
        bVar5 = false;
        if ((uVar7 & 1) != 0) goto LAB_00023d38;
      }
      if (!bVar5) {
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("UpdateKeyboardInputs","imgui.cpp",0x2218,
                        "g.IO.KeyMap[n] == -1 && \"Backend is not allowed to write to io.KeyMap[0..511]!\""
                       );
        }
      }
    }
    for (local_2c = 0x200; local_2c < 0x29a; local_2c = local_2c + 1) {
      if (*(int *)(lVar4 + 0xf0 + (long)local_2c * 4) != -1) {
        uVar7 = ImGui::IsLegacyKey(*(undefined4 *)(lVar4 + 0xf0 + (long)local_2c * 4));
        if ((uVar7 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("UpdateKeyboardInputs","imgui.cpp",0x221e,
                        "IsLegacyKey((ImGuiKey)io.KeyMap[n])");
        }
        *(int *)(lVar4 + 0xf0 + (long)*(int *)(lVar4 + 0xf0 + (long)local_2c * 4) * 4) = local_2c;
      }
    }
    for (local_30 = 0; local_30 < 0x200; local_30 = local_30 + 1) {
      if (((*(byte *)(lVar4 + 0xb58 + (long)local_30) & 1) != 0) ||
         ((&DAT_000038da)[lVar4] == '\x01')) {
        if (*(int *)(lVar4 + 0xf0 + (long)local_30 * 4) == -1) {
          local_74 = local_30;
        }
        else {
          local_74 = *(int *)(lVar4 + 0xf0 + (long)local_30 * 4);
        }
        iVar2 = *(int *)(lVar4 + 0xf0 + (long)local_30 * 4) + 1;
        local_78 = 1;
        if (iVar2 != 0) {
          local_78 = ImGui::IsNamedKey(iVar2,local_74);
        }
        if ((local_78 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("UpdateKeyboardInputs","imgui.cpp",0x2227,
                        "io.KeyMap[n] == -1 || IsNamedKey(key)");
        }
        *(byte *)(lVar4 + 0xe6c + (long)local_74 * 0x10) =
             *(byte *)(lVar4 + 0xb58 + (long)local_30) & 1;
        if (local_74 != local_30) {
          *(byte *)(lVar4 + 0xb58 + (long)local_74) = *(byte *)(lVar4 + 0xb58 + (long)local_30) & 1;
        }
        (&DAT_000038da)[lVar4] = 1;
      }
    }
    if ((&DAT_000038da)[lVar4] == '\x01') {
      bVar3 = *(byte *)(lVar4 + 0xe64);
      pbVar8 = (byte *)ImGui::GetKeyData(0x1000);
      *pbVar8 = bVar3 & 1;
      bVar3 = *(byte *)(lVar4 + 0xe65);
      pbVar8 = (byte *)ImGui::GetKeyData(0x2000);
      *pbVar8 = bVar3 & 1;
      bVar3 = *(byte *)(lVar4 + 0xe66);
      pbVar8 = (byte *)ImGui::GetKeyData(0x4000);
      *pbVar8 = bVar3 & 1;
      bVar3 = *(byte *)(lVar4 + 0xe67);
      pbVar8 = (byte *)ImGui::GetKeyData(0x8000);
      *pbVar8 = bVar3 & 1;
    }
  }
  bVar5 = false;
  if ((*puVar1 >> 1 & 1) != 0) {
    bVar5 = (*(uint *)(lVar4 + 0xc) & 1) != 0;
  }
  if ((((&DAT_000038db)[lVar4] & 1) != 0) && (bVar5)) {
    (&DAT_0000362c)[lVar4] = 0.0 < *(float *)(lVar4 + 0xdf4);
    *(undefined4 *)(&DAT_00003638 + lVar4) = *(undefined4 *)(lVar4 + 0xdf4);
    (&DAT_0000360c)[lVar4] = 0.0 < *(float *)(lVar4 + 0xdf8);
    *(undefined4 *)(&DAT_00003618 + lVar4) = *(undefined4 *)(lVar4 + 0xdf8);
    (&DAT_000035fc)[lVar4] = 0.0 < *(float *)(lVar4 + 0xe00);
    *(undefined4 *)(&DAT_00003608 + lVar4) = *(undefined4 *)(lVar4 + 0xe00);
    (&DAT_0000361c)[lVar4] = 0.0 < *(float *)(lVar4 + 0xdfc);
    *(undefined4 *)(&DAT_00003628 + lVar4) = *(undefined4 *)(lVar4 + 0xdfc);
    (&DAT_0000363c)[lVar4] = 0.0 < *(float *)(lVar4 + 0xe04);
    *(undefined4 *)(&DAT_00003648 + lVar4) = *(undefined4 *)(lVar4 + 0xe04);
    (&DAT_0000364c)[lVar4] = 0.0 < *(float *)(lVar4 + 0xe08);
    *(undefined4 *)(&DAT_00003658 + lVar4) = *(undefined4 *)(lVar4 + 0xe08);
    (&DAT_0000365c)[lVar4] = 0.0 < *(float *)(lVar4 + 0xe0c);
    *(undefined4 *)(&DAT_00003668 + lVar4) = *(undefined4 *)(lVar4 + 0xe0c);
    (&DAT_0000366c)[lVar4] = 0.0 < *(float *)(lVar4 + 0xe10);
    *(undefined4 *)(&DAT_00003678 + lVar4) = *(undefined4 *)(lVar4 + 0xe10);
    bVar5 = true;
    if (*(float *)(lVar4 + 0xe24) <= 0.0) {
      bVar5 = 0.0 < *(float *)(lVar4 + 0xe2c);
    }
    (&DAT_0000367c)[lVar4] = bVar5;
    fVar11 = ImMax<float>(*(float *)(lVar4 + 0xe24),*(float *)(lVar4 + 0xe2c));
    *(float *)(&DAT_00003688 + lVar4) = fVar11;
    bVar5 = true;
    if (*(float *)(lVar4 + 0xe28) <= 0.0) {
      bVar5 = 0.0 < *(float *)(lVar4 + 0xe30);
    }
    (&DAT_0000368c)[lVar4] = bVar5;
    fVar11 = ImMax<float>(*(float *)(lVar4 + 0xe28),*(float *)(lVar4 + 0xe30));
    *(float *)(&DAT_00003698 + lVar4) = fVar11;
    (&DAT_000036dc)[lVar4] = 0.0 < *(float *)(lVar4 + 0xe14);
    *(undefined4 *)(&DAT_000036e8 + lVar4) = *(undefined4 *)(lVar4 + 0xe14);
    (&DAT_000036ec)[lVar4] = 0.0 < *(float *)(lVar4 + 0xe18);
    *(undefined4 *)(&DAT_000036f8 + lVar4) = *(undefined4 *)(lVar4 + 0xe18);
    (&DAT_000036fc)[lVar4] = 0.0 < *(float *)(lVar4 + 0xe1c);
    *(undefined4 *)(&DAT_00003708 + lVar4) = *(undefined4 *)(lVar4 + 0xe1c);
    (&DAT_0000370c)[lVar4] = 0.0 < *(float *)(lVar4 + 0xe20);
    *(undefined4 *)(&DAT_00003718 + lVar4) = *(undefined4 *)(lVar4 + 0xe20);
  }
  for (local_3c = 0; local_3c < 5; local_3c = local_3c + 1) {
    uVar9 = ImGui::MouseButtonToKey(local_3c);
    uVar6 = 0x3f800000;
    if ((*(byte *)(lVar4 + 0xe50 + (long)local_3c) & 1) == 0) {
      uVar6 = 0;
    }
    UpdateAliasKey(uVar6,uVar9,*(byte *)(lVar4 + 0xe50 + (long)local_3c) & 1);
  }
  UpdateAliasKey(*(undefined4 *)(lVar4 + 0xe5c),0x294,*(float *)(lVar4 + 0xe5c) != 0.0);
  UpdateAliasKey(*(undefined4 *)(lVar4 + 0xe58),0x295,*(float *)(lVar4 + 0xe58) != 0.0);
  iVar2 = *(int *)(lVar4 + 0xe68);
  uVar6 = GetMergedModsFromKeys();
  *(undefined4 *)(lVar4 + 0xe68) = uVar6;
  *(bool *)(lVar4 + 0xe64) = (*(uint *)(lVar4 + 0xe68) & 0x1000) != 0;
  *(bool *)(lVar4 + 0xe65) = (*(uint *)(lVar4 + 0xe68) & 0x2000) != 0;
  *(bool *)(lVar4 + 0xe66) = (*(uint *)(lVar4 + 0xe68) & 0x4000) != 0;
  *(bool *)(lVar4 + 0xe67) = (*(uint *)(lVar4 + 0xe68) & 0x8000) != 0;
  if (iVar2 != *(int *)(lVar4 + 0xe68)) {
    *(undefined8 *)(lVar4 + 0x40b0) = *(undefined8 *)(&DAT_00003f58 + lVar4);
  }
  if ((iVar2 != *(int *)(lVar4 + 0xe68)) && (iVar2 == 0)) {
    *(undefined8 *)(lVar4 + 0x40b8) = *(undefined8 *)(&DAT_00003f58 + lVar4);
  }
  if ((*(uint *)(lVar4 + 0xc) & 1) == 0) {
    for (local_44 = 0x277; local_44 < 0x28f; local_44 = local_44 + 1) {
      *(undefined1 *)(lVar4 + 0xe6c + (long)local_44 * 0x10) = 0;
      puVar1[(long)local_44 * 4 + 0x39c] = 0;
    }
  }
  for (local_48 = 0; local_48 < 0x29a; local_48 = local_48 + 1) {
    pbVar8 = (byte *)(lVar4 + 0xe6c + (long)local_48 * 0x10);
    *(undefined4 *)(pbVar8 + 8) = *(undefined4 *)(pbVar8 + 4);
    if ((*pbVar8 & 1) == 0) {
      local_a0 = -1.0;
    }
    else {
      if (0.0 <= *(float *)(pbVar8 + 4)) {
        local_9c = *(float *)(pbVar8 + 4) + *(float *)(lVar4 + 0x18);
      }
      else {
        local_9c = 0.0;
      }
      local_a0 = local_9c;
    }
    *(float *)(pbVar8 + 4) = local_a0;
    if (*(float *)(pbVar8 + 4) == 0.0) {
      uVar7 = ImGui::IsKeyboardKey(local_48);
      if ((uVar7 & 1) == 0) {
        if ((((local_48 == 0x296) || (local_48 == 0x297)) || (local_48 == 0x298)) ||
           (local_48 == 0x299)) {
          *(undefined8 *)(lVar4 + 0x40c0) = *(undefined8 *)(&DAT_00003f58 + lVar4);
        }
      }
      else {
        *(undefined8 *)(lVar4 + 0x40c0) = *(undefined8 *)(&DAT_00003f58 + lVar4);
      }
    }
  }
  for (local_58 = 0x200; local_58 < 0x29a; local_58 = local_58 + 1) {
    pbVar8 = (byte *)(lVar4 + 0xe6c + (long)local_58 * 0x10);
    puVar10 = (undefined4 *)(lVar4 + 0x40c8 + (long)(local_58 + -0x200) * 0xc);
    *puVar10 = puVar10[1];
    if ((*pbVar8 & 1) == 0) {
      puVar10[1] = 0xffffffff;
    }
    bVar3 = 0;
    if ((*(byte *)((long)puVar10 + 9) & 1) != 0) {
      bVar3 = *pbVar8;
    }
    *(byte *)((long)puVar10 + 9) = bVar3 & 1;
    *(byte *)(puVar10 + 2) = bVar3 & 1;
  }
  UpdateKeyRoutingTable((ImGuiKeyRoutingTable *)(lVar4 + 0x4800));
  return;
}


// ===== ImGui::NavUpdate @ 00024934 =====

/* ImGui::NavUpdate() */

void ImGui::NavUpdate(void)

{
  undefined4 uVar1;
  long lVar2;
  ImGuiWindow *pIVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float in_s1;
  float local_14c;
  byte local_120;
  byte local_11c;
  byte local_118;
  ImVec2 local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_e0;
  float local_dc;
  ImGuiWindow *local_d8;
  byte local_c9;
  byte local_c8;
  byte local_c7;
  byte local_c6;
  byte local_c5;
  undefined4 local_c4;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  byte local_a5;
  undefined4 local_a4;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  byte local_81;
  uint *local_80;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined1 auStack_54 [4];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar2 = _GImGui;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_78 = _GImGui;
  local_80 = (uint *)(_GImGui + 8);
  *(undefined1 *)(_GImGui + 0xcd) = 0;
  local_81 = false;
  if ((*local_80 >> 1 & 1) != 0) {
    local_81 = (*(uint *)(lVar2 + 0xc) & 1) != 0;
  }
  uStack_48 = 0x27c0000027b;
  local_50 = 0x2790000027a;
  uStack_38 = 0x2800000027f;
  local_40 = 0x27d0000027e;
  if ((bool)local_81 != false) {
    local_a0 = &uStack_30;
    local_98 = &local_50;
    local_90 = local_98;
    for (; local_98 != local_a0; local_98 = (undefined8 *)((long)local_98 + 4)) {
      local_a4 = *(undefined4 *)local_98;
      uVar7 = IsKeyDown(local_a4);
      if ((uVar7 & 1) != 0) {
        *(undefined4 *)(local_78 + 0x4b3c) = 3;
      }
    }
  }
  local_a5 = (*local_80 & 1) != 0;
  local_70 = 0x20d0000020c;
  uStack_5c = 0x20400000203;
  uStack_64 = 0x20100000202;
  if ((bool)local_a5) {
    local_c0 = (undefined8 *)auStack_54;
    local_b8 = &local_70;
    local_b0 = local_b8;
    for (; local_b8 != local_c0; local_b8 = (undefined8 *)((long)local_b8 + 4)) {
      local_c4 = *(undefined4 *)local_b8;
      uVar7 = IsKeyDown(local_c4);
      if ((uVar7 & 1) != 0) {
        *(undefined4 *)(local_78 + 0x4b3c) = 2;
      }
    }
  }
  *(undefined4 *)(local_78 + 0x4b28) = 0;
  if (*(int *)(local_78 + 0x4b60) != 0) {
    NavInitRequestApplyResult();
  }
  *(undefined1 *)(local_78 + 0x4b55) = 0;
  *(undefined1 *)(local_78 + 0x4b56) = 0;
  *(undefined4 *)(local_78 + 0x4b60) = 0;
  if ((*(byte *)(local_78 + 0x4b98) & 1) != 0) {
    NavMoveRequestApplyResult();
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
  bVar4 = true;
  if (*(int *)(local_78 + 0x4b40) != 0) {
    bVar4 = *(int *)(local_78 + 0x4b40) == 1;
  }
  if (!bVar4) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("NavUpdate","imgui.cpp",0x2dc5,
                  "g.NavLayer == ImGuiNavLayer_Main || g.NavLayer == ImGuiNavLayer_Menu");
  }
  if (*(long *)(&DAT_00004b08 + local_78) != 0) {
    NavSaveLastChildNavWindowIntoParent(*(ImGuiWindow **)(&DAT_00004b08 + local_78));
  }
  if (((*(long *)(&DAT_00004b08 + local_78) != 0) &&
      (*(long *)(*(long *)(&DAT_00004b08 + local_78) + 0x3a8) != 0)) &&
     (*(int *)(local_78 + 0x4b40) == 0)) {
    *(undefined8 *)(*(long *)(&DAT_00004b08 + local_78) + 0x3a8) = 0;
  }
  NavUpdateWindowing();
  if ((((local_a5 & 1) != 0) || (bVar4 = false, (local_81 & 1) != 0)) &&
     (bVar4 = false, *(long *)(&DAT_00004b08 + local_78) != 0)) {
    bVar4 = (*(uint *)(*(long *)(&DAT_00004b08 + local_78) + 0x14) & 0x10000) == 0;
  }
  *(bool *)((long)local_80 + 199) = bVar4;
  if ((((*(byte *)((long)local_80 + 199) & 1) == 0) || (*(int *)(&DAT_00004b10 + local_78) == 0)) ||
     (bVar4 = true, (*(byte *)(local_78 + 0x4b52) & 1) != 0)) {
    bVar4 = *(long *)(local_78 + 0x4ce8) != 0;
  }
  *(bool *)(local_80 + 0x32) = bVar4;
  NavUpdateCancelRequest();
  *(undefined4 *)(&DAT_00004b20 + local_78) = 0;
  *(undefined4 *)(&DAT_00004b1c + local_78) = 0;
  *(undefined4 *)(&DAT_00004b18 + local_78) = 0;
  *(undefined4 *)(local_78 + 0x4b24) = 0;
  if (((*(int *)(&DAT_00004b10 + local_78) == 0) || ((*(byte *)(local_78 + 0x4b52) & 1) != 0)) ||
     ((*(long *)(local_78 + 0x4ce8) != 0 ||
      ((*(long *)(&DAT_00004b08 + local_78) == 0 ||
       ((*(uint *)(*(long *)(&DAT_00004b08 + local_78) + 0x14) >> 0x10 & 1) != 0))))))
  goto LAB_0002525c;
  if ((local_a5 & 1) == 0) {
LAB_00024ec4:
    bVar5 = 0;
    if ((local_81 & 1) != 0) {
      bVar5 = IsKeyDown(0x27c);
    }
  }
  else {
    uVar7 = IsKeyDown(0x20c);
    bVar5 = 1;
    if ((uVar7 & 1) == 0) goto LAB_00024ec4;
  }
  local_c6 = bVar5 & 1;
  local_118 = 0;
  if ((bVar5 & 1) != 0) {
    if ((local_a5 & 1) == 0) {
LAB_00024f44:
      local_120 = 0;
      if ((local_81 & 1) != 0) {
        local_120 = IsKeyPressed(0x27c,0);
      }
      local_11c = local_120;
    }
    else {
      uVar7 = IsKeyPressed(0x20c,0);
      local_11c = 1;
      if ((uVar7 & 1) == 0) goto LAB_00024f44;
    }
    local_118 = local_11c;
  }
  local_c7 = local_118 & 1;
  if ((local_a5 & 1) == 0) {
LAB_00024fd4:
    bVar5 = 0;
    if ((local_81 & 1) != 0) {
      bVar5 = IsKeyDown(0x27b);
    }
  }
  else {
    uVar7 = IsKeyDown(0x20d);
    bVar5 = 1;
    if ((uVar7 & 1) == 0) {
      uVar7 = IsKeyDown(0x273);
      bVar5 = 1;
      if ((uVar7 & 1) == 0) goto LAB_00024fd4;
    }
  }
  local_c8 = bVar5 & 1;
  bVar6 = 0;
  if ((bVar5 & 1) != 0) {
    if ((local_a5 & 1) == 0) {
LAB_00025074:
      bVar6 = 0;
      if ((local_81 & 1) != 0) {
        bVar6 = IsKeyPressed(0x27b,0);
      }
    }
    else {
      uVar7 = IsKeyPressed(0x20d,0);
      bVar6 = 1;
      if ((uVar7 & 1) == 0) {
        uVar7 = IsKeyPressed(0x273,0);
        bVar6 = 1;
        if ((uVar7 & 1) == 0) goto LAB_00025074;
      }
    }
  }
  local_c9 = bVar6 & 1;
  if ((*(int *)(local_78 + 0x406c) == 0) && ((local_c7 & 1) != 0)) {
    *(undefined4 *)(&DAT_00004b18 + local_78) = *(undefined4 *)(&DAT_00004b10 + local_78);
    *(undefined4 *)(local_78 + 0x4b24) = 2;
  }
  if (((*(int *)(local_78 + 0x406c) == 0) ||
      (*(int *)(local_78 + 0x406c) == *(int *)(&DAT_00004b10 + local_78))) && ((bVar6 & 1) != 0)) {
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
     (((local_c7 & 1) != 0 || ((bVar6 & 1) != 0)))) {
    *(undefined4 *)(&DAT_00004b20 + local_78) = *(undefined4 *)(&DAT_00004b10 + local_78);
  }
LAB_0002525c:
  if ((*(long *)(&DAT_00004b08 + local_78) != 0) &&
     ((*(uint *)(*(long *)(&DAT_00004b08 + local_78) + 0x14) >> 0x10 & 1) != 0)) {
    *(undefined1 *)(local_78 + 0x4b52) = 1;
  }
  if ((*(int *)(&DAT_00004b18 + local_78) != 0) &&
     (*(int *)(&DAT_00004b1c + local_78) != *(int *)(&DAT_00004b18 + local_78))) {
                    /* WARNING: Subroutine does not return */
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
  NavUpdateCreateMoveRequest();
  if (*(int *)(local_78 + 0x4ba8) == -1) {
    NavUpdateCreateTabbingRequest();
  }
  NavUpdateAnyRequestFlag();
  *(undefined1 *)(local_78 + 0x4b50) = 0;
  if (((*(long *)(&DAT_00004b08 + local_78) != 0) &&
      ((*(uint *)(*(long *)(&DAT_00004b08 + local_78) + 0x14) >> 0x10 & 1) == 0)) &&
     (*(long *)(local_78 + 0x4ce8) == 0)) {
    local_d8 = *(ImGuiWindow **)(&DAT_00004b08 + local_78);
    fVar8 = (float)ImGuiWindow::CalcFontSize();
    pIVar3 = local_d8;
    in_s1 = (float)local_80[4];
    fVar8 = (float)(int)(in_s1 * fVar8 * 100.0 + 0.5);
    local_e0 = *(int *)(local_78 + 0x4ba8);
    local_dc = fVar8;
    if (((*(short *)(local_d8 + 0x16c) == 0) && (((byte)local_d8[0x172] & 1) != 0)) &&
       (local_e0 != -1)) {
      if ((local_e0 == 0) || (local_e0 == 1)) {
        fVar9 = -1.0;
        if (local_e0 != 0) {
          fVar9 = 1.0;
        }
        fVar9 = (float)ImTrunc(*(float *)(local_d8 + 0x8c) + fVar8 * fVar9);
        SetScrollX(pIVar3,fVar9);
        in_s1 = fVar8;
      }
      pIVar3 = local_d8;
      if ((local_e0 == 2) || (local_e0 == 3)) {
        fVar8 = -1.0;
        if (local_e0 != 2) {
          fVar8 = 1.0;
        }
        in_s1 = local_dc;
        fVar8 = (float)ImTrunc(*(float *)(local_d8 + 0x90) + local_dc * fVar8);
        SetScrollY(pIVar3,fVar8);
      }
    }
    if ((local_81 & 1) != 0) {
      local_e8 = (float)GetKeyMagnitude2d(0x287,0x288,0x289,0x28a);
      local_e4 = in_s1;
      uVar7 = IsKeyDown(0x281);
      if ((uVar7 & 1) == 0) {
        uVar7 = IsKeyDown(0x282);
        local_14c = 10.0;
        in_s1 = 1.0;
        if ((uVar7 & 1) == 0) {
          local_14c = 1.0;
        }
      }
      else {
        local_14c = 0.1;
      }
      pIVar3 = local_d8;
      local_ec = local_14c;
      if ((local_e8 != 0.0) && (((byte)local_d8[0xbc] & 1) != 0)) {
        fVar8 = (float)ImTrunc(*(float *)(local_d8 + 0x8c) + local_14c * local_e8 * local_dc);
        SetScrollX(pIVar3,fVar8);
        in_s1 = local_14c;
      }
      pIVar3 = local_d8;
      if (local_e4 != 0.0) {
        in_s1 = local_ec;
        fVar8 = (float)ImTrunc(*(float *)(local_d8 + 0x90) + local_ec * local_e4 * local_dc);
        SetScrollY(pIVar3,fVar8);
      }
    }
  }
  if (((local_a5 & 1) == 0) && ((local_81 & 1) == 0)) {
    *(undefined1 *)(local_78 + 0x4b52) = 1;
    local_c5 = 0;
    *(undefined1 *)(local_78 + 0x4b53) = 0;
  }
  if ((((local_c5 & 1) != 0) && ((*local_80 >> 2 & 1) != 0)) && ((local_80[1] >> 2 & 1) != 0)) {
    local_f4.field0_0x0 = (float)NavCalcPreferredRefPos();
    local_f4.field1_0x4 = in_s1;
    TeleportMousePos(&local_f4);
  }
  *(undefined4 *)(local_78 + 0x4bd4) = 0;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== ImGui::UpdateMouseInputs @ 000256e4 =====

/* ImGui::UpdateMouseInputs() */

void ImGui::UpdateMouseInputs(void)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  float fVar5;
  undefined4 in_s1;
  float fVar6;
  float local_78;
  float local_74;
  float local_70;
  float local_64;
  ImVec2 local_5c;
  float local_54;
  ImVec2 local_50;
  byte local_45;
  int local_44;
  undefined1 local_3d;
  float local_3c;
  ImVec2 local_38;
  undefined4 local_30;
  undefined4 local_28;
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
  uVar4 = IsMousePosValid((ImVec2 *)(lVar2 + 0xe48));
  if ((uVar4 & 1) != 0) {
    local_28 = ImFloor((ImVec2 *)(local_20 + 0xe40));
    *(ulong *)(local_18 + 0x4ec0) = CONCAT44(in_s1,local_28);
    *(undefined8 *)(local_20 + 0xe40) = *(undefined8 *)(local_18 + 0x4ec0);
  }
  uVar4 = IsMousePosValid((ImVec2 *)(local_20 + 0xe40));
  if (((uVar4 & 1) == 0) ||
     (uVar4 = IsMousePosValid((ImVec2 *)(&DAT_00003808 + local_20)), (uVar4 & 1) == 0)) {
    ImVec2::ImVec2(&local_38,0.0,0.0);
    *(ImVec2 *)(local_20 + 0xe0) = local_38;
  }
  else {
    local_30 = operator-((ImVec2 *)(local_20 + 0xe40),(ImVec2 *)(&DAT_00003808 + local_20));
    *(ulong *)(local_20 + 0xe0) = CONCAT44(in_s1,local_30);
  }
  local_3c = 2.0;
  if (*(int *)(local_20 + 0xe58) != 0) {
    local_3c = 3.0;
  }
  fVar5 = (float)ImLengthSqr((ImVec2 *)(local_20 + 0xe0));
  fVar6 = local_3c * local_3c;
  local_3d = fVar5 <= fVar6;
  if ((bool)local_3d) {
    fVar6 = *(float *)(local_20 + 0x10);
    local_64 = *(float *)(local_18 + 0x4ebc) + fVar6;
  }
  else {
    local_64 = 0.0;
  }
  uVar4 = (ulong)(uint)fVar6;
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
        uVar4 = (ulong)(uint)*(float *)(local_20 + 0x10);
        local_70 = *(float *)(&UNK_00003890 + (long)local_44 * 4 + local_20) +
                   *(float *)(local_20 + 0x10);
      }
      else {
        local_70 = 0.0;
      }
      local_74 = local_70;
    }
    fVar5 = (float)uVar4;
    *(float *)(&UNK_00003890 + (long)local_44 * 4 + local_20) = local_74;
    if (((&UNK_00003860)[local_44 + local_20] & 1) == 0) {
      if ((*(byte *)(local_20 + 0xe48 + (long)local_44) & 1) != 0) {
        uVar4 = IsMousePosValid((ImVec2 *)(local_20 + 0xe40));
        if ((uVar4 & 1) == 0) {
          local_78 = 0.0;
        }
        else {
          local_5c.field0_0x0 =
               (float)operator-((ImVec2 *)(local_20 + 0xe40),
                                (ImVec2 *)(&DAT_00003810 + (long)local_44 * 8 + local_20));
          local_5c.field1_0x4 = fVar5;
          local_78 = (float)ImLengthSqr(&local_5c);
        }
        local_54 = local_78;
        uVar4 = (ulong)(uint)local_78;
        fVar5 = ImMax<float>(*(float *)(&DAT_000038b8 + (long)local_44 * 4 + local_20),local_78);
        *(float *)(&DAT_000038b8 + (long)local_44 * 4 + local_20) = fVar5;
      }
    }
    else {
      local_45 = 0;
      fVar5 = *(float *)(local_20 + 0x5c);
      if ((float)(*(double *)(&DAT_00003f58 + local_18) -
                 *(double *)(&DAT_00003838 + (long)local_44 * 8 + local_20)) < fVar5) {
        uVar4 = IsMousePosValid((ImVec2 *)(local_20 + 0xe40));
        if ((uVar4 & 1) == 0) {
          ImVec2::ImVec2(&local_50,0.0,0.0);
        }
        else {
          local_50.field0_0x0 =
               (float)operator-((ImVec2 *)(local_20 + 0xe40),
                                (ImVec2 *)(&DAT_00003810 + (long)local_44 * 8 + local_20));
          local_50.field1_0x4 = fVar5;
        }
        fVar6 = (float)ImLengthSqr(&local_50);
        fVar5 = *(float *)(local_20 + 0x60) * *(float *)(local_20 + 0x60);
        if (fVar6 < fVar5) {
          local_45 = 1;
        }
      }
      uVar4 = (ulong)(uint)fVar5;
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

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::UpdateMouseWheel() */

void ImGui::UpdateMouseWheel(void)

{
  bool bVar1;
  ImGuiWindow *pIVar2;
  ulong uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  ImGuiWindow *local_128;
  ImGuiWindow *local_e8;
  float local_dc;
  float local_d8;
  byte local_b2 [2];
  ImGuiWindow *local_b0;
  ImVec2 local_a8;
  ImVec2 local_a0;
  ImVec2 local_98 [2];
  ImVec2 local_88;
  undefined4 local_80;
  float fStack_7c;
  ImVec2 local_78;
  ImVec2 local_70;
  ImVec2 local_68;
  ImVec2 local_60;
  ImVec2 local_58;
  float local_50;
  float local_4c;
  ImGuiWindow *local_48;
  ImGuiWindow *local_40;
  ImVec2 local_38;
  ImVec2 local_30;
  long local_28;
  
  local_28 = _GImGui;
  if (*(long *)(_GImGui + 0x4028) != 0) {
    fVar6 = *(float *)(_GImGui + 0x18);
    *(float *)(_GImGui + 0x4040) = *(float *)(_GImGui + 0x4040) - fVar6;
    uVar3 = IsMousePosValid((ImVec2 *)0x0);
    bVar1 = false;
    if ((uVar3 & 1) != 0) {
      local_30.field0_0x0 =
           (float)operator-((ImVec2 *)(local_28 + 0xe48),
                            (ImVec2 *)
                            (std::vector<ESPBox,std::allocator<ESPBox>>::~vector_abi_nqe210106_ +
                            local_28 + 4));
      local_30.field1_0x4 = fVar6;
      fVar6 = (float)ImLengthSqr(&local_30);
      bVar1 = *(float *)(local_28 + 0x6c) * *(float *)(local_28 + 0x6c) < fVar6;
    }
    if (bVar1) {
      *(undefined4 *)(local_28 + 0x4040) = 0;
    }
    if (*(float *)(local_28 + 0x4040) <= 0.0) {
      LockWheelingWindow((ImGuiWindow *)0x0,0.0);
    }
  }
  ImVec2::ImVec2(&local_38);
  uVar3 = TestKeyOwner(0x294,0xffffffff);
  if ((uVar3 & 1) == 0) {
    local_d8 = 0.0;
  }
  else {
    local_d8 = *(float *)(local_28 + 0xe5c);
  }
  local_38.field0_0x0 = local_d8;
  uVar3 = TestKeyOwner(0x295,0xffffffff);
  if ((uVar3 & 1) == 0) {
    local_dc = 0.0;
  }
  else {
    local_dc = *(float *)(local_28 + 0xe58);
  }
  local_38.field1_0x4 = local_dc;
  if (*(long *)(local_28 + 0x4028) == 0) {
    local_e8 = *(ImGuiWindow **)(local_28 + 0x4010);
  }
  else {
    local_e8 = *(ImGuiWindow **)(local_28 + 0x4028);
  }
  local_40 = local_e8;
  if ((local_e8 != (ImGuiWindow *)0x0) && (((byte)local_e8[0xc1] & 1) == 0)) {
    if ((local_dc == 0.0) ||
       (((*(byte *)(local_28 + 0xe64) & 1) == 0 || ((*(byte *)(local_28 + 0x44) & 1) == 0)))) {
      if ((*(byte *)(local_28 + 0xe64) & 1) == 0) {
        if (((&DAT_00003895)[local_28] & 1) != 0) {
          ImVec2::ImVec2(&local_a0,local_dc,0.0);
          local_38.field1_0x4 = local_a0.field1_0x4;
          local_38.field0_0x0 = local_a0.field0_0x0;
        }
        fVar6 = *(float *)(local_28 + 0x404c);
        fVar5 = (float)ImAbs(local_38.field0_0x0);
        uVar4 = ImExponentialMovingAverage(fVar6,fVar5,0x1e);
        *(undefined4 *)(local_28 + 0x404c) = uVar4;
        fVar6 = *(float *)(local_28 + 0x4050);
        fVar5 = (float)ImAbs(local_38.field1_0x4);
        uVar4 = ImExponentialMovingAverage(fVar6,fVar5,0x1e);
        *(undefined4 *)(local_28 + 0x4050) = uVar4;
        operator+=(&local_38,(ImVec2 *)(local_28 + 0x4044));
        ImVec2::ImVec2(&local_a8,0.0,0.0);
        *(ImVec2 *)(local_28 + 0x4044) = local_a8;
        if ((local_38.field0_0x0 != 0.0) || (local_38.field1_0x4 != 0.0)) {
          if (*(long *)(local_28 + 0x4028) == 0) {
            local_128 = (ImGuiWindow *)FindBestWheelingWindow(&local_38);
          }
          else {
            local_128 = *(ImGuiWindow **)(local_28 + 0x4028);
          }
          local_b0 = local_128;
          if (((local_128 != (ImGuiWindow *)0x0) && ((*(uint *)(local_128 + 0x14) >> 4 & 1) == 0))
             && ((*(uint *)(local_128 + 0x14) >> 9 & 1) == 0)) {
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
              LockWheelingWindow(local_128,local_38.field0_0x0);
              fVar6 = (float)ImRect::GetWidth();
              fVar5 = (float)ImGuiWindow::CalcFontSize();
              fVar6 = ImMin<float>(fVar5 * 2.0,fVar6 * 0.67);
              fVar6 = (float)ImTrunc(fVar6);
              SetScrollX(local_b0,*(float *)(local_b0 + 0x8c) - fVar6 * local_38.field0_0x0);
              *(undefined4 *)(local_28 + 0x403c) = *(undefined4 *)(&DAT_00003f60 + local_28);
            }
            if ((local_b2[1] & 1) != 0) {
              LockWheelingWindow(local_b0,local_38.field1_0x4);
              fVar6 = (float)ImRect::GetHeight();
              fVar5 = (float)ImGuiWindow::CalcFontSize();
              fVar6 = ImMin<float>(fVar5 * 5.0,fVar6 * 0.67);
              fVar6 = (float)ImTrunc(fVar6);
              SetScrollY(local_b0,*(float *)(local_b0 + 0x90) - fVar6 * local_38.field1_0x4);
              *(undefined4 *)(local_28 + 0x403c) = *(undefined4 *)(&DAT_00003f60 + local_28);
            }
          }
        }
      }
    }
    else {
      LockWheelingWindow(local_e8,local_dc);
      local_48 = local_40;
      local_4c = ImClamp<float>(*(float *)(local_40 + 0x2a0) + *(float *)(local_28 + 0xe58) * 0.1,
                                0.5,2.5);
      local_98[0].field1_0x4 = local_4c / *(float *)(local_48 + 0x2a0);
      *(float *)(local_48 + 0x2a0) = local_4c;
      if (local_48 == *(ImGuiWindow **)(local_48 + 0x388)) {
        local_50 = local_98[0].field1_0x4;
        local_68.field0_0x0 =
             (float)operator*((ImVec2 *)(local_48 + 0x30),1.0 - local_98[0].field1_0x4);
        local_68.field1_0x4 = local_98[0].field1_0x4;
        local_70.field0_0x0 =
             (float)operator-((ImVec2 *)(local_28 + 0xe48),(ImVec2 *)(local_48 + 0x28));
        local_70.field1_0x4 = local_98[0].field1_0x4;
        local_60.field0_0x0 = (float)operator*(&local_68,&local_70);
        local_60.field1_0x4 = local_98[0].field1_0x4;
        local_58.field0_0x0 = (float)operator/(&local_60,(ImVec2 *)(local_48 + 0x30));
        pIVar2 = local_48;
        local_58.field1_0x4 = local_98[0].field1_0x4;
        local_78.field0_0x0 = (float)operator+((ImVec2 *)(local_48 + 0x28),&local_58);
        local_78.field1_0x4 = local_98[0].field1_0x4;
        SetWindowPos(pIVar2,&local_78,0);
        local_88.field0_0x0 = (float)operator*((ImVec2 *)(local_48 + 0x30),local_50);
        local_88.field1_0x4 = local_98[0].field1_0x4;
        local_80 = ImTrunc(&local_88);
        *(ulong *)(local_48 + 0x30) = CONCAT44(local_98[0].field1_0x4,local_80);
        fStack_7c = local_98[0].field1_0x4;
        local_98[0].field0_0x0 = (float)operator*((ImVec2 *)(local_48 + 0x38),local_50);
        uVar4 = ImTrunc(local_98);
        *(ulong *)(local_48 + 0x38) = CONCAT44(local_98[0].field1_0x4,uVar4);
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
                    /* WARNING: Subroutine does not return */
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

void ImGui::FocusTopMostWindowUnderOne
               (ImGuiWindow *param_1,ImGuiWindow *param_2,ImGuiViewport *param_3,int param_4)

{
  long lVar1;
  undefined8 *puVar2;
  ImGuiWindow *pIVar3;
  int local_44;
  int local_40;
  int local_3c;
  ImGuiWindow *local_18;
  
  lVar1 = _GImGui;
  local_3c = *(int *)(&DAT_00003fb8 + _GImGui) + -1;
  if (param_1 != (ImGuiWindow *)0x0) {
    local_40 = -1;
    local_18 = param_1;
    while ((*(uint *)(local_18 + 0x14) >> 0x18 & 1) != 0) {
      local_18 = *(ImGuiWindow **)(local_18 + 0x378);
      local_40 = 0;
    }
    local_3c = FindWindowFocusIndex(local_18);
    local_3c = local_3c + local_40;
  }
  local_44 = local_3c;
  while( true ) {
    if (local_44 < 0) {
      FocusWindow((ImGuiWindow *)0x0,param_4);
      return;
    }
    puVar2 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)lVar1 + 0x3fb8);
    pIVar3 = (ImGuiWindow *)*puVar2;
    if (((pIVar3 != param_2) && (((byte)pIVar3[0xbf] & 1) != 0)) &&
       ((*(uint *)(pIVar3 + 0x14) & 0x10200) != 0x10200)) break;
    local_44 = local_44 + -1;
  }
  FocusWindow(pIVar3,param_4);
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

void ImGui::UpdateDebugToolItemPicker(void)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  ImVec4 *pIVar5;
  long lVar6;
  int local_44;
  
  lVar2 = _GImGui;
  lVar6 = *(long *)PTR____stack_chk_guard_000e8010;
  *(undefined4 *)(_GImGui + 0x6048) = 0;
  if ((*(byte *)(lVar2 + 0x6045) & 1) != 0) {
    iVar1 = *(int *)(ValidatePointer + lVar2 + 4);
    SetMouseCursor(7);
    uVar4 = IsKeyPressed(0x20e,1);
    if ((uVar4 & 1) != 0) {
      *(undefined1 *)(lVar2 + 0x6045) = 0;
    }
    bVar3 = *(int *)(lVar2 + 0xe68) == 0x3000;
    if (((!bVar3) &&
        (uVar4 = IsMouseClicked((uint)*(byte *)(lVar2 + 0x6046),false), (uVar4 & 1) != 0)) &&
       (iVar1 != 0)) {
      *(int *)(lVar2 + 0x6048) = iVar1;
      *(undefined1 *)(lVar2 + 0x6045) = 0;
    }
    for (local_44 = 0; local_44 < 3; local_44 = local_44 + 1) {
      if ((bVar3) && (uVar4 = IsMouseClicked(local_44,false), (uVar4 & 1) != 0)) {
        *(char *)(lVar2 + 0x6046) = (char)local_44;
      }
    }
    SetNextWindowBgAlpha(0.7);
    uVar4 = BeginTooltip();
    if ((uVar4 & 1) != 0) {
      Text("HoveredId: 0x%08X");
      Text("Press ESC to abort picking.");
      if (bVar3) {
        Text("Remap w/ Ctrl+Shift: click anywhere to select new mouse button.");
      }
      else {
        pIVar5 = (ImVec4 *)GetStyleColorVec4((uint)(iVar1 == 0));
        TextColored(pIVar5,"Click %s Button to break in debugger! (remap w/ Ctrl+Shift)");
      }
      EndTooltip();
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - lVar6 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - lVar6);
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
  if (0.0 < *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_shrink_abi_nqe210106_
                      + _GImGui)) {
    fVar2 = (float)_cosf(*(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::
                                    __annotate_shrink_abi_nqe210106_ + _GImGui) * 6.0);
    ColorConvertHSVtoRGB
              (fVar2 * 0.5 + 0.5,0.5,0.5,
               (float *)(&DAT_000039d4 + (long)*(int *)(lVar1 + 0x4a5c) * 0x10 + lVar1),
               (float *)(&UNK_000039d8 + lVar1 + (long)*(int *)(lVar1 + 0x4a5c) * 0x10),
               (float *)(&UNK_000039dc + lVar1 + (long)*(int *)(lVar1 + 0x4a5c) * 0x10));
    *(undefined4 *)(&UNK_000039e0 + lVar1 + (long)*(int *)(lVar1 + 0x4a5c) * 0x10) = 0x3f800000;
    fVar2 = *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_shrink_abi_nqe210106_
                      + lVar1) - *(float *)(lVar1 + 0x18);
    *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_shrink_abi_nqe210106_ + lVar1)
         = fVar2;
    if (fVar2 <= 0.0) {
      DebugFlashStyleColorStop();
    }
  }
  return;
}


// ===== ImGui::SetNextWindowSize @ 00026ebc =====

/* ImGui::SetNextWindowSize(ImVec2 const&, int) */

void ImGui::SetNextWindowSize(ImVec2 *param_1,int param_2)

{
  long lVar1;
  int local_30;
  uint local_2c;
  
  lVar1 = _GImGui;
  local_2c = 1;
  if (param_2 != 0) {
    local_2c = ImIsPowerOfTwo(param_2);
  }
  if ((local_2c & 1) != 0) {
    *(uint *)(lVar1 + 0x49e8) = *(uint *)(lVar1 + 0x49e8) | 2;
    *(ImVec2 *)(lVar1 + 0x4a08) = *param_1;
    local_30 = param_2;
    if (param_2 == 0) {
      local_30 = 1;
    }
    *(int *)(lVar1 + 0x49f0) = local_30;
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("SetNextWindowSize","imgui.cpp",0x1e29,"cond == 0 || ImIsPowerOfTwo(cond)");
}


// ===== ImGui::Begin @ 00026f9c =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::Begin(char const*, bool*, int) */

byte ImGui::Begin(char *param_1,bool *param_2,int param_3)

{
  ImVec2 *pIVar1;
  uint uVar2;
  ImGuiContext IVar3;
  ImGuiWindow *pIVar4;
  code *pcVar5;
  bool bVar6;
  ImGuiWindow IVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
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
  ImVec2 *local_458;
  float local_44c;
  float local_444;
  float local_438;
  float local_420;
  float local_41c;
  int local_40c;
  undefined4 local_408;
  undefined4 local_404;
  float local_3d0;
  float local_3cc;
  float local_3c0;
  undefined4 local_3bc;
  ImGuiWindow *local_388;
  ImGuiWindow *local_380;
  ImGuiWindow *local_378;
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
  undefined1 local_301;
  long local_300;
  byte local_2f5;
  undefined4 local_2f4;
  undefined4 local_2f0;
  float local_2ec;
  float local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  float local_2dc;
  float local_2d8;
  byte local_2d1;
  long local_2d0;
  byte local_2c5;
  ImVec2 local_2c4;
  undefined4 local_2bc;
  float fStack_2b8;
  float local_2b4;
  ImVec2 local_2b0;
  ImVec2 local_2a8;
  undefined4 local_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  ImVec2 local_290;
  ImVec2 IStack_288;
  ImVec2 local_27c;
  float local_274;
  float local_270;
  ImVec2 local_26c;
  ImVec2 local_264;
  ImVec2 local_25c;
  float local_254;
  float local_250;
  ImVec2 local_24c;
  uint local_244;
  float local_240;
  int local_23c;
  int local_238 [2];
  bool local_22d;
  undefined4 local_22c;
  float fStack_228;
  ImVec2 local_224;
  ImVec2 local_21c;
  ImRect aIStack_214 [16];
  ImVec2 local_204;
  ImVec2 local_1fc;
  ImVec2 local_1f4;
  ImVec2 local_1ec;
  float fStack_1e4;
  float fStack_1e0;
  undefined4 local_1dc;
  float fStack_1d8;
  undefined4 local_1d4;
  float fStack_1d0;
  undefined4 local_1cc;
  float fStack_1c8;
  ImVec2 local_1c4;
  ImVec2 local_1bc;
  char local_1b1;
  undefined4 local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  undefined8 local_1a0;
  undefined4 local_198;
  float fStack_194;
  ImVec2 local_190;
  ImVec2 local_188;
  ImVec2 local_180;
  ImVec2 local_174;
  ImVec2 local_16c;
  byte local_162;
  byte local_161;
  ImVec2 local_160;
  ImGuiViewportP *local_158;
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
  ImGuiWindow *local_98;
  ImGuiWindow *local_90;
  int *local_88;
  ImGuiWindow local_7a;
  byte local_79;
  int local_78;
  byte local_71;
  ImGuiWindow *local_70;
  ImGuiContext *local_68;
  ImGuiContext *local_60;
  uint local_54;
  bool *local_50;
  char *local_48;
  byte local_39;
  uint local_38 [4];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_60 = _GImGui;
  local_68 = _GImGui + 0x38f0;
  bVar6 = false;
  if (param_1 != (char *)0x0) {
    bVar6 = *param_1 != '\0';
  }
  local_54 = param_3;
  local_50 = param_2;
  local_48 = param_1;
  if (!bVar6) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Begin","imgui.cpp",0x18e0,"name != __null && name[0] != \'\\0\'");
  }
  if (((byte)_GImGui[0x3f6c] & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Begin","imgui.cpp",0x18e1,"g.WithinFrameScope");
  }
  if (*(int *)(_GImGui + 0x3f64) != *(int *)(_GImGui + 0x3f60)) {
    local_70 = (ImGuiWindow *)FindWindowByName(param_1);
    local_71 = local_70 == (ImGuiWindow *)0x0;
    if ((bool)local_71) {
      local_70 = (ImGuiWindow *)CreateNewWindow(local_48,local_54);
    }
    if (*(int *)(local_60 + 0x4004) == *(int *)(local_70 + 0x10)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0xf000,0x27158);
      (*pcVar5)();
    }
    if ((local_54 & 0x30200) == 0x30200) {
      local_54 = local_54 | 6;
    }
    if (((local_54 >> 0x17 & 1) != 0) && ((local_54 >> 0x18 & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("Begin","imgui.cpp",0x18f3,"flags & ImGuiWindowFlags_ChildWindow");
    }
    local_78 = *(int *)(local_60 + 0x3f60);
    local_79 = *(int *)(local_70 + 0x270) != local_78;
    IVar3 = (ImGuiContext)0x0;
    if (*(int *)(local_60 + 0x3fd8) == 0) {
      IVar3 = local_60[0x3f6d];
    }
    local_70[0xc6] = (ImGuiWindow)((byte)IVar3 & 1);
    local_7a = (ImGuiWindow)(*(int *)(local_70 + 0x270) < local_78 + -1);
    if ((local_54 >> 0x1a & 1) != 0) {
      local_88 = (int *)ImVector<ImGuiPopupData>::operator[]((int)local_60 + 0x4ac0);
      local_7a = (ImGuiWindow)
                 ((((byte)local_7a & 1) != 0 || *(int *)(local_70 + 0xd8) != *local_88) ||
                 local_70 != *(ImGuiWindow **)(local_88 + 2));
    }
    local_70[0xc4] = local_7a;
    if (((byte)local_70[0xc4] & 1) != 0) {
      SetWindowConditionAllowFlags(local_70,8,true);
    }
    if ((local_79 & 1) == 0) {
      local_54 = *(uint *)(local_70 + 0x14);
    }
    else {
      UpdateWindowInFocusOrderList(local_70,(bool)(local_71 & 1),local_54);
      *(uint *)(local_70 + 0x14) = local_54;
      if ((*(uint *)(local_60 + 0x49e8) >> 8 & 1) == 0) {
        local_370 = 0;
      }
      else {
        local_370 = *(undefined4 *)(local_60 + 0x4a20);
      }
      *(undefined4 *)(local_70 + 0x18) = local_370;
      *(int *)(local_70 + 0x270) = local_78;
      *(float *)(local_70 + 0x274) = (float)*(double *)(local_60 + 0x3f58);
      *(undefined2 *)(local_70 + 0xd0) = 0;
      iVar9 = *(int *)(local_60 + 0x3ff8);
      *(int *)(local_60 + 0x3ff8) = iVar9 + 1;
      *(short *)(local_70 + 0xd2) = (short)iVar9;
    }
    uVar10 = ImVector<ImGuiWindowStackData>::empty();
    if ((uVar10 & 1) == 0) {
      plVar13 = (long *)ImVector<ImGuiWindowStackData>::back();
      local_378 = (ImGuiWindow *)*plVar13;
    }
    else {
      local_378 = (ImGuiWindow *)0x0;
    }
    local_90 = local_378;
    if ((local_79 & 1) == 0) {
      local_388 = *(ImGuiWindow **)(local_70 + 0x378);
    }
    else {
      if ((local_54 & 0x5000000) == 0) {
        local_380 = (ImGuiWindow *)0x0;
      }
      else {
        local_380 = local_378;
      }
      local_388 = local_380;
    }
    local_98 = local_388;
    if (local_388 == (ImGuiWindow *)0x0 && (local_54 & 0x1000000) != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("Begin","imgui.cpp",0x1918,
                    "parent_window != __null || !(flags & ImGuiWindowFlags_ChildWindow)");
    }
    if (*(int *)(local_70 + 0x100) == 0) {
      ImVector<unsigned_int>::push_back((uint *)(local_70 + 0x100));
    }
    *(ImGuiWindow **)(local_60 + 0x4008) = local_70;
    ImGuiWindowStackData::ImGuiWindowStackData((ImGuiWindowStackData *)&local_100);
    local_100 = local_70;
    _memcpy(auStack_f8,local_60 + 0x4998,0x4c);
    ImGuiStackSizes::SetToContextState(aIStack_ac,local_60);
    ImVector<ImGuiWindowStackData>::push_back((ImGuiWindowStackData *)(local_60 + 0x3fd8));
    if ((local_54 >> 0x1c & 1) != 0) {
      *(int *)(local_60 + 0x4af0) = *(int *)(local_60 + 0x4af0) + 1;
    }
    if ((local_79 & 1) != 0) {
      UpdateWindowParentAndRootLinks(local_70,local_54,local_98);
      *(ImGuiWindow **)(local_70 + 0x380) = local_90;
    }
    if ((local_54 >> 0x17 & 1) == 0) {
      PushFocusScope(*(uint *)(local_70 + 0x10));
    }
    *(undefined4 *)(local_70 + 1000) = *(undefined4 *)(local_60 + 0x4968);
    *(undefined8 *)(local_60 + 0x4008) = 0;
    if ((local_54 >> 0x1a & 1) != 0) {
      local_108 = (undefined4 *)ImVector<ImGuiPopupData>::operator[]((int)local_60 + 0x4ac0);
      *(ImGuiWindow **)(local_108 + 2) = local_70;
      local_108[6] = *(undefined4 *)(local_90 + 0x168);
      ImVector<ImGuiPopupData>::push_back((ImGuiPopupData *)(local_60 + 0x4ad0));
      *(undefined4 *)(local_70 + 0xd8) = *local_108;
    }
    local_109 = 0;
    local_10a = 0;
    local_10b = 0;
    if ((*(uint *)(local_60 + 0x49e8) & 1) != 0) {
      local_109 = ((int)(char)*(undefined4 *)(local_70 + 0xe8) & *(uint *)(local_60 + 0x49ec)) != 0;
      if ((!(bool)local_109) ||
         (fVar14 = (float)ImLengthSqr((ImVec2 *)(local_60 + 0x4a00)), fVar14 <= 1e-05)) {
        SetWindowPos(local_70,(ImVec2 *)(local_60 + 0x49f8),*(int *)(local_60 + 0x49ec));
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
      SetWindowSize(local_70,(ImVec2 *)(local_60 + 0x4a08),*(int *)(local_60 + 0x49f0));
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
        ImVec2::ImVec2(&local_114,0.0,0.0);
        *(ImVec2 *)(local_70 + 0x50) = local_114;
      }
    }
    else {
      *(undefined8 *)(local_70 + 0x50) = *(undefined8 *)(local_60 + 0x4a10);
    }
    if ((*(uint *)(local_60 + 0x49e8) >> 3 & 1) != 0) {
      SetWindowCollapsed(local_70,(bool)((byte)local_60[0x4a24] & 1),*(int *)(local_60 + 0x49f4));
    }
    if ((*(uint *)(local_60 + 0x49e8) >> 5 & 1) != 0) {
      FocusWindow(local_70,0);
    }
    if (((byte)local_70[0xc4] & 1) != 0) {
      SetWindowConditionAllowFlags(local_70,8,false);
    }
    if ((local_79 & 1) == 0) {
      SetCurrentWindow(local_70);
    }
    else {
      local_115 = (local_54 >> 0x18 & 1) != 0 && (local_54 & 0x2000000) != 0;
      local_116 = '\0' < (char)local_70[0xe5];
      local_70[0xbe] = (ImGuiWindow)0x1;
      local_70[200] = (ImGuiWindow)(local_50 != (bool *)0x0);
      fVar17 = 3.4028235e+38;
      fVar14 = 3.4028235e+38;
      ImVec4::ImVec4(&IStack_138,-3.4028235e+38,-3.4028235e+38,3.4028235e+38,3.4028235e+38);
      ImRect::ImRect((ImRect *)&local_128,&IStack_138);
      *(undefined8 *)(local_70 + 0x250) = uStack_120;
      *(undefined8 *)(local_70 + 0x248) = local_128;
      ImVector<unsigned_int>::resize((int)local_70 + 0x100);
      ImDrawList::_ResetForNewFrame(*(ImDrawList **)(local_70 + 0x2a8));
      *(undefined4 *)(local_70 + 0x1c0) = 0xffffffff;
      if (((byte)local_70[0x3f4] & 1) != 0) {
        GcAwakeTransientWindowBuffers(local_70);
      }
      local_139 = '\0';
      if ((*(long *)(local_60 + 0x4cf8) != 0) && ((*(uint *)(local_70 + 0x14) >> 0x11 & 1) == 0)) {
        local_139 = '\x01';
      }
      if (((local_139 != '\0') && ((local_71 & 1) == 0)) &&
         (iVar9 = _strcmp(local_48,*(char **)(local_70 + 8)), iVar9 != 0)) {
        local_148 = (ulong)*(int *)(local_70 + 0x80);
        uVar11 = ImStrdupcpy(*(char **)(local_70 + 8),&local_148,local_48);
        *(undefined8 *)(local_70 + 8) = uVar11;
        *(int *)(local_70 + 0x80) = (int)local_148;
      }
      CalcWindowContentSizes(local_70,(ImVec2 *)(local_70 + 0x40),(ImVec2 *)(local_70 + 0x48));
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
        ImVec2::ImVec2(&local_150,0.0,0.0);
        *(ImVec2 *)(local_70 + 0x48) = local_150;
        *(undefined8 *)(local_70 + 0x40) = *(undefined8 *)(local_70 + 0x48);
      }
      local_158 = (ImGuiViewportP *)GetMainViewport();
      SetWindowViewport(local_70,local_158);
      SetCurrentWindow(local_70);
      if ((local_54 >> 0x18 & 1) == 0) {
        if (((local_54 & 0x6000000) == 0) || ((local_54 >> 0x1b & 1) != 0)) {
          local_3bc = *(undefined4 *)(local_68 + 0x14);
        }
        else {
          local_3bc = *(undefined4 *)(local_68 + 0x38);
        }
        *(undefined4 *)(local_70 + 100) = local_3bc;
      }
      else {
        *(undefined4 *)(local_70 + 100) = *(undefined4 *)(local_68 + 0x30);
      }
      *(undefined8 *)(local_70 + 0x58) = *(undefined8 *)(local_68 + 8);
      if (((((local_54 >> 0x18 & 1) != 0) && ((local_54 >> 0x1a & 1) == 0)) &&
          ((*(uint *)(local_70 + 0x18) >> 1 & 1) == 0)) && (*(float *)(local_70 + 100) == 0.0)) {
        if ((local_54 >> 10 & 1) == 0) {
          local_3c0 = 0.0;
        }
        else {
          local_3c0 = *(float *)(local_68 + 0xc);
        }
        ImVec2::ImVec2(&local_160,0.0,local_3c0);
        *(ImVec2 *)(local_70 + 0x58) = local_160;
      }
      fVar15 = ImMax<float>(*(float *)(local_70 + 0x58),*(float *)(local_68 + 0x4c));
      fVar18 = *(float *)(local_60 + 0x4a4c);
      fVar15 = ImMax<float>(fVar15,fVar18);
      *(float *)(local_70 + 0x174) = fVar15;
      *(undefined4 *)(local_70 + 0x178) = *(undefined4 *)(local_60 + 0x4a50);
      local_161 = local_71 & 1;
      local_162 = local_71 & 1;
      if (((local_54 & 1) == 0) && ((local_54 >> 5 & 1) == 0)) {
        local_174.field0_0x0 = (float)ImGuiWindow::TitleBarRect();
        local_174.field1_0x4 = fVar18;
        local_16c.field0_0x0 = fVar14;
        local_16c.field1_0x4 = fVar17;
        if (((*(ImGuiWindow **)(local_60 + 0x4010) == local_70) &&
            (*(int *)(local_60 + 0x4058) == 0)) &&
           ((*(int *)(local_60 + 0x405c) == 0 &&
            ((uVar10 = IsMouseHoveringRect(&local_174,&local_16c,true), (uVar10 & 1) != 0 &&
             (*(short *)(local_60 + 0x3872) == 2)))))) {
          local_70[0xc2] = (ImGuiWindow)0x1;
        }
        if (((byte)local_70[0xc2] & 1) != 0) {
          local_70[0xc1] = (ImGuiWindow)(((byte)local_70[0xc1] ^ 1) & 1);
          if (((byte)local_70[0xc1] & 1) == 0) {
            local_162 = 1;
          }
          MarkIniSettingsDirty(local_70);
        }
      }
      else {
        local_70[0xc1] = (ImGuiWindow)0x0;
      }
      local_70[0xc2] = (ImGuiWindow)0x0;
      local_180 = *(ImVec2 *)(local_70 + 0xb4);
      *(undefined4 *)(local_70 + 0x68) = 0;
      *(undefined4 *)(local_70 + 0x70) = 0;
      fVar15 = (float)ImGuiWindow::TitleBarHeight();
      fVar18 = (float)ImGuiWindow::MenuBarHeight();
      fVar14 = 0.0;
      *(float *)(local_70 + 0x6c) = fVar15 + fVar18;
      *(undefined4 *)(local_70 + 0x74) = 0;
      ImVec2::ImVec2(&local_188,0.0,0.0);
      *(ImVec2 *)(local_70 + 0xb4) = local_188;
      local_3cc = (float)CalcWindowAutoFitSize(local_70,(ImVec2 *)(local_70 + 0x48));
      local_190.field0_0x0 = local_3cc;
      local_190.field1_0x4 = fVar14;
      if (((local_54 >> 6 & 1) == 0) || (((byte)local_70[0xc1] & 1) != 0)) {
        if (('\0' < (char)local_70[0xdc]) || ('\0' < (char)local_70[0xdd])) {
          if (((local_10a & 1) == 0) && ('\0' < (char)local_70[0xdc])) {
            if (((byte)local_70[0xde] & 1) != 0) {
              fVar14 = local_3cc;
              local_3cc = ImMax<float>(*(float *)(local_70 + 0x38),local_3cc);
            }
            *(float *)(local_70 + 0x38) = local_3cc;
            local_161 = 1;
          }
          if (((local_10b & 1) == 0) && ('\0' < (char)local_70[0xdd])) {
            if (((byte)local_70[0xde] & 1) == 0) {
              local_3d0 = local_190.field1_0x4;
            }
            else {
              fVar14 = local_190.field1_0x4;
              local_3d0 = ImMax<float>(*(float *)(local_70 + 0x3c),local_190.field1_0x4);
            }
            *(float *)(local_70 + 0x3c) = local_3d0;
            local_162 = 1;
          }
          if (((byte)local_70[0xc1] & 1) == 0) {
            MarkIniSettingsDirty(local_70);
          }
        }
      }
      else {
        if ((local_10a & 1) == 0) {
          *(float *)(local_70 + 0x38) = local_3cc;
          local_161 = 1;
        }
        if ((local_10b & 1) == 0) {
          *(float *)(local_70 + 0x3c) = fVar14;
          local_162 = 1;
        }
      }
      local_198 = CalcWindowSizeAfterConstraint(local_70,(ImVec2 *)(local_70 + 0x38));
      *(ulong *)(local_70 + 0x38) = CONCAT44(fVar14,local_198);
      fStack_194 = fVar14;
      if ((((byte)local_70[0xc1] & 1) == 0) || ((local_54 >> 0x18 & 1) != 0)) {
        local_1a0 = *(undefined8 *)(local_70 + 0x38);
      }
      else {
        local_1b0 = ImGuiWindow::TitleBarRect();
        local_1ac = fVar14;
        local_1a8 = fVar18;
        local_1a4 = fVar17;
        uVar16 = ImRect::GetSize();
        local_1a0 = CONCAT44(fVar14,uVar16);
      }
      *(undefined8 *)(local_70 + 0x30) = local_1a0;
      if ((((((byte)local_7a & 1) != 0) &&
           (*(undefined4 *)(local_70 + 0xe0) = 0xffffffff, (local_54 >> 0x1a & 1) != 0)) &&
          ((local_54 >> 0x1b & 1) == 0)) && ((local_109 & 1) == 0)) {
        lVar12 = ImVector<ImGuiPopupData>::back();
        *(undefined8 *)(local_70 + 0x28) = *(undefined8 *)(lVar12 + 0x24);
      }
      if ((local_54 >> 0x18 & 1) != 0) {
        IVar7 = (ImGuiWindow)0x0;
        if (local_98 != (ImGuiWindow *)0x0) {
          IVar7 = local_98[0xbe];
        }
        if (((byte)IVar7 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("Begin","imgui.cpp",0x1a1d,"parent_window && parent_window->Active");
        }
        *(short *)(local_70 + 0xd0) = (short)*(undefined4 *)(local_98 + 0x1a0);
        ImVector<ImGuiWindow*>::push_back((ImGuiWindow **)(local_98 + 0x1a0));
        if ((((local_54 >> 0x1a & 1) == 0) && ((local_109 & 1) == 0)) && ((local_115 & 1) == 0)) {
          *(undefined8 *)(local_70 + 0x28) = *(undefined8 *)(local_98 + 0x110);
        }
      }
      pIVar4 = local_70;
      fVar14 = 3.4028235e+38;
      local_1b1 = false;
      if (*(float *)(local_70 + 0xec) != 3.4028235e+38) {
        local_1b1 = local_70[0xe5] == (ImGuiWindow)0x0;
      }
      if ((bool)local_1b1 == false) {
        if ((local_54 >> 0x1c & 1) == 0) {
          if ((((local_54 >> 0x1a & 1) == 0) || ((local_109 & 1) != 0)) || ((local_116 & 1) == 0)) {
            if ((((local_54 >> 0x19 & 1) != 0) && ((local_109 & 1) == 0)) && ((local_115 & 1) == 0))
            {
              fVar14 = 3.4028235e+38;
              local_1dc = FindBestWindowPosForPopup(local_70);
              *(ulong *)(local_70 + 0x28) = CONCAT44(fVar14,local_1dc);
              fStack_1d8 = fVar14;
            }
          }
          else {
            local_1d4 = FindBestWindowPosForPopup(local_70);
            *(ulong *)(local_70 + 0x28) = CONCAT44(fVar14,local_1d4);
            fStack_1d0 = fVar14;
          }
        }
        else {
          fVar14 = 3.4028235e+38;
          local_1cc = FindBestWindowPosForPopup(local_70);
          *(ulong *)(local_70 + 0x28) = CONCAT44(fVar14,local_1cc);
          fStack_1c8 = fVar14;
        }
      }
      else {
        pIVar1 = (ImVec2 *)(local_70 + 0xec);
        local_1c4.field0_0x0 =
             (float)operator*((ImVec2 *)(local_70 + 0x30),(ImVec2 *)(local_70 + 0xf4));
        local_1c4.field1_0x4 = fVar14;
        local_1bc.field0_0x0 = (float)operator-(pIVar1,&local_1c4);
        local_1bc.field1_0x4 = fVar14;
        SetWindowPos(pIVar4,&local_1bc,0);
      }
      local_1ec.field0_0x0 = (float)ImGuiViewportP::GetMainRect();
      local_1ec.field1_0x4 = fVar14;
      fStack_1e4 = fVar18;
      fStack_1e0 = fVar17;
      local_1fc.field0_0x0 = (float)ImGuiViewportP::GetWorkRect();
      local_1fc.field1_0x4 = fVar14;
      local_1f4.field0_0x0 = fVar18;
      local_1f4.field1_0x4 = fVar17;
      local_204.field0_0x0 = (float)ImMax((ImVec2 *)(local_68 + 0xc4),(ImVec2 *)(local_68 + 0xcc));
      local_204.field1_0x4 = fVar14;
      local_21c.field0_0x0 = (float)operator+(&local_1fc,&local_204);
      local_21c.field1_0x4 = fVar14;
      local_224.field0_0x0 = (float)operator-(&local_1f4,&local_204);
      local_224.field1_0x4 = fVar14;
      ImRect::ImRect(aIStack_214,&local_21c,&local_224);
      if ((((local_109 & 1) == 0) && ((local_54 >> 0x18 & 1) == 0)) &&
         ((fVar17 = (float)ImRect::GetWidth(), 0.0 < fVar17 &&
          (fVar17 = (float)ImRect::GetHeight(), 0.0 < fVar17)))) {
        ClampWindowPos(local_70,aIStack_214);
      }
      local_22c = ImTrunc((ImVec2 *)(local_70 + 0x28));
      *(ulong *)(local_70 + 0x28) = CONCAT44(fVar14,local_22c);
      if ((local_54 >> 0x18 & 1) == 0) {
        if (((local_54 >> 0x1a & 1) == 0) || ((local_54 >> 0x1b & 1) != 0)) {
          local_408 = *(undefined4 *)(local_68 + 0x10);
        }
        else {
          local_408 = *(undefined4 *)(local_68 + 0x34);
        }
        local_404 = local_408;
      }
      else {
        local_404 = *(undefined4 *)(local_68 + 0x2c);
      }
      *(undefined4 *)(local_70 + 0x60) = local_404;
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
      local_238[0] = -1;
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      if ((*(uint *)(local_70 + 0x14) >> 0x18 & 1) == 0) {
        local_40c = 2;
        if (((byte)local_60[0x5e] & 1) == 0) {
          local_40c = 1;
        }
      }
      else {
        local_40c = 0;
      }
      local_23c = local_40c;
      fVar15 = *(float *)(local_70 + 0x60) + 1.0;
      local_438 = 0.2;
      fVar17 = fVar15 + *(float *)(local_60 + 0x3d40) * 0.2;
      fStack_228 = fVar14;
      fVar14 = ImMax<float>(*(float *)(local_60 + 0x3d40) * 1.1,fVar17);
      local_240 = (float)(int)fVar14;
      if ((((byte)local_70[0xc1] & 1) == 0) &&
         (local_244 = UpdateWindowManualResize
                                (local_70,&local_190,local_238 + 1,local_238,local_23c,local_38,
                                 aIStack_214), local_244 != 0)) {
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
        fVar15 = *(float *)(local_70 + 0x74);
        local_438 = *(float *)(local_70 + 0x6c) + fVar15;
        fVar14 = *(float *)(local_70 + 0x3c) - local_438;
        ImVec2::ImVec2(&local_24c,*(float *)(local_70 + 0x38),fVar14);
        local_25c.field0_0x0 = (float)ImRect::GetSize();
        local_25c.field1_0x4 = fVar14;
        local_254 = (float)operator+(&local_25c,&local_180);
        local_250 = fVar14;
        if ((local_71 & 1) == 0) {
          pIVar1 = (ImVec2 *)(local_70 + 0x40);
          local_26c.field0_0x0 = (float)operator*((ImVec2 *)(local_70 + 0x58),2.0);
          local_26c.field1_0x4 = fVar14;
          local_264.field0_0x0 = (float)operator+(pIVar1,&local_26c);
          local_264.field1_0x4 = fVar14;
        }
        else {
          ImVec2::ImVec2(&local_264,0.0,0.0);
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
        IVar7 = (ImGuiWindow)0x1;
        if ((local_54 >> 0xf & 1) == 0) {
          if (((byte)local_70[0xbd] & 1) == 0) {
            local_438 = 0.0;
          }
          else {
            local_438 = *(float *)(local_68 + 0x74);
          }
          IVar7 = (ImGuiWindow)0x0;
          if ((local_41c - local_438 < local_264.field0_0x0) &&
             (IVar7 = (ImGuiWindow)0x0, (local_54 >> 3 & 1) == 0)) {
            IVar7 = (ImGuiWindow)((local_54 & 0x800) != 0);
          }
        }
        local_70[0xbc] = IVar7;
        if ((((byte)local_70[0xbc] & 1) != 0) && (((byte)local_70[0xbd] & 1) == 0)) {
          local_70[0xbd] = (ImGuiWindow)(local_420 < local_264.field1_0x4 && (local_54 & 8) == 0);
        }
        if (((byte)local_70[0xbd] & 1) == 0) {
          local_444 = 0.0;
        }
        else {
          local_444 = *(float *)(local_68 + 0x74);
        }
        if (((byte)local_70[0xbc] & 1) == 0) {
          local_44c = 0.0;
        }
        else {
          local_44c = *(float *)(local_68 + 0x74);
        }
        ImVec2::ImVec2(&local_27c,local_444,local_44c);
        *(ImVec2 *)(local_70 + 0xb4) = local_27c;
        *(float *)(local_70 + 0x70) = *(float *)(local_70 + 0x70) + *(float *)(local_70 + 0xb4);
        fVar17 = *(float *)(local_70 + 0xb8);
        *(float *)(local_70 + 0x74) = *(float *)(local_70 + 0x74) + fVar17;
      }
      if ((((local_54 >> 0x18 & 1) == 0) || ((local_54 >> 0x1a & 1) != 0)) || ((local_115 & 1) != 0)
         ) {
        local_458 = &local_1ec;
      }
      else {
        local_458 = (ImVec2 *)(local_98 + 0x248);
      }
      IStack_288 = local_458[1];
      local_290 = *local_458;
      local_2a0 = ImGuiWindow::Rect();
      fStack_29c = fVar17;
      fStack_298 = local_438;
      fStack_294 = fVar15;
      local_2b0.field0_0x0 = (float)ImGuiWindow::TitleBarRect();
      *(ulong *)(local_70 + 0x200) = CONCAT44(fStack_294,fStack_298);
      *(ulong *)(local_70 + 0x1f8) = CONCAT44(fStack_29c,local_2a0);
      local_2b0.field1_0x4 = fVar17;
      local_2a8.field0_0x0 = local_438;
      local_2a8.field1_0x4 = fVar15;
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
        local_464 = *(float *)(local_68 + 0x48);
      }
      local_2b4 = local_464;
      fVar14 = *(float *)(local_70 + 0x208);
      fVar17 = (float)ImTrunc(*(float *)(local_70 + 0x58) * 0.5);
      fVar17 = ImMax<float>(fVar17,*(float *)(local_70 + 100));
      uVar16 = ImTrunc(fVar14 + 0.5 + fVar17);
      *(undefined4 *)(local_70 + 0x218) = uVar16;
      uVar16 = ImTrunc(*(float *)(local_70 + 0x20c) + 0.5 + local_2b4);
      *(undefined4 *)(local_70 + 0x21c) = uVar16;
      fVar14 = *(float *)(local_70 + 0x210);
      fVar17 = (float)ImTrunc(*(float *)(local_70 + 0x58) * 0.5);
      fVar17 = ImMax<float>(fVar17,*(float *)(local_70 + 100));
      uVar16 = ImTrunc((fVar14 + 0.5) - fVar17);
      *(undefined4 *)(local_70 + 0x220) = uVar16;
      uVar16 = ImTrunc((*(float *)(local_70 + 0x214) + 0.5) - *(float *)(local_70 + 100));
      *(undefined4 *)(local_70 + 0x224) = uVar16;
      ImRect::ClipWithFull((ImRect *)(local_70 + 0x218));
      if (((*(float *)(local_70 + 0x30) <= 0.0) || ((local_54 >> 0x19 & 1) != 0)) ||
         ((local_54 >> 6 & 1) != 0)) {
        uVar16 = ImTrunc(*(float *)(local_60 + 0x3d40) * 16.0);
        *(undefined4 *)(local_70 + 0x278) = uVar16;
      }
      else {
        uVar16 = ImTrunc(*(float *)(local_70 + 0x30) * 0.65);
        *(undefined4 *)(local_70 + 0x278) = uVar16;
      }
      fVar18 = *(float *)(local_70 + 0x40);
      fVar14 = *(float *)(local_70 + 0x58);
      fVar17 = (float)ImRect::GetWidth();
      fVar14 = ImMax<float>(0.0,(fVar18 + fVar14 * 2.0) - fVar17);
      *(float *)(local_70 + 0x94) = fVar14;
      fVar18 = *(float *)(local_70 + 0x44);
      fVar14 = *(float *)(local_70 + 0x5c);
      fVar17 = (float)ImRect::GetHeight();
      fVar18 = (fVar18 + fVar14 * 2.0) - fVar17;
      fVar14 = ImMax<float>(0.0,fVar18);
      *(float *)(local_70 + 0x98) = fVar14;
      local_2bc = CalcNextScrollFromScrollTargetAndClamp(local_70);
      *(ulong *)(local_70 + 0x8c) = CONCAT44(fVar18,local_2bc);
      uVar16 = 0x7f7fffff;
      fStack_2b8 = fVar18;
      ImVec2::ImVec2(&local_2c4,3.4028235e+38,3.4028235e+38);
      *(ImVec2 *)(local_70 + 0x9c) = local_2c4;
      *(undefined4 *)(local_70 + 0x7c) = 0;
      *(undefined4 *)(local_70 + 0x78) = 0;
      bVar6 = false;
      if (**(int **)(local_70 + 0x2a8) == 1) {
        lVar12 = ImVector<ImDrawCmd>::operator[]((int)*(undefined8 *)(local_70 + 0x2a8));
        bVar6 = *(int *)(lVar12 + 0x20) == 0;
      }
      if (!bVar6) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("Begin","imgui.cpp",0x1ac1,
                      "window->DrawList->CmdBuffer.Size == 1 && window->DrawList->CmdBuffer[0].ElemCount == 0"
                     );
      }
      ImDrawList::PushTextureID
                (*(ImDrawList **)(local_70 + 0x2a8),
                 *(void **)(*(long *)(*(long *)(local_60 + 0x3d38) + 0x40) + 8));
      PushClipRect(&local_290,&IStack_288,false);
      local_2c5 = 0;
      if ((((local_54 >> 0x18 & 1) != 0) && ((local_54 >> 0x1a & 1) == 0)) && ((local_115 & 1) == 0)
         ) {
        if (*(int *)(local_98 + 0x1a0) < 2) {
          local_490 = 0;
        }
        else {
          plVar13 = (long *)ImVector<ImGuiWindow*>::operator[]((int)local_98 + 0x1a0);
          local_490 = *plVar13;
        }
        local_2d0 = local_490;
        if (local_490 == 0) {
          local_494 = 0;
        }
        else {
          local_2e4 = ImGuiWindow::Rect();
          local_2e0 = uVar16;
          local_2dc = fVar17;
          local_2d8 = fVar15;
          local_2f4 = ImGuiWindow::Rect();
          local_2f0 = uVar16;
          local_2ec = fVar17;
          local_2e8 = fVar15;
          local_494 = ImRect::Overlaps((ImRect *)&local_2e4);
        }
        local_2d1 = local_494 & 1;
        local_2f5 = *(int *)(*(long *)(local_98 + 0x2a8) + 0x20) == 0;
        lVar12 = ImVector<ImDrawCmd>::back();
        if (((*(int *)(lVar12 + 0x20) == 0) && ((local_2f5 & 1) == 0)) && ((local_2d1 & 1) == 0)) {
          local_2c5 = 1;
        }
      }
      if ((local_2c5 & 1) != 0) {
        *(undefined8 *)(local_70 + 0x2a8) = *(undefined8 *)(local_98 + 0x2a8);
      }
      if (*(long *)(local_60 + 0x4ce8) == 0) {
        local_4a8 = *(long *)(local_60 + 0x4b08);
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
      RenderWindowDecorations
                (local_70,(ImRect *)&local_2b0,(bool)local_301,true,local_23c,local_38,local_240);
      if ((local_2c5 & 1) != 0) {
        *(ImGuiWindow **)(local_70 + 0x2a8) = local_70 + 0x2b0;
      }
      bVar6 = (local_54 >> 3 & 1) == 0;
      bVar8 = (local_54 & 0x800) != 0;
      local_303 = bVar6 && bVar8;
      local_304 = (local_54 & 8) == 0;
      if (*(float *)(local_70 + 0x50) == 0.0) {
        if (bVar6 && bVar8) {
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
      fVar14 = *(float *)(local_70 + 0x208);
      fVar15 = *(float *)(local_70 + 0x8c);
      fVar17 = ImMax<float>(*(float *)(local_70 + 0x58),*(float *)(local_70 + 100));
      uVar16 = ImTrunc((fVar14 - fVar15) + fVar17);
      *(undefined4 *)(local_70 + 0x228) = uVar16;
      fVar14 = *(float *)(local_70 + 0x20c);
      fVar15 = *(float *)(local_70 + 0x90);
      fVar17 = ImMax<float>(*(float *)(local_70 + 0x5c),*(float *)(local_70 + 100));
      uVar16 = ImTrunc((fVar14 - fVar15) + fVar17);
      *(undefined4 *)(local_70 + 0x22c) = uVar16;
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
      ImVec2::ImVec2(&local_328,(float)local_318,(float)local_320);
      *(ImVec2 *)(local_70 + 0x120) = local_328;
      ImVec2::ImVec2(&local_330,(float)(local_318 - (double)*(float *)(local_70 + 0x120)),
                     (float)(local_320 - (double)*(float *)(local_70 + 0x124)));
      *(ImVec2 *)(local_70 + 0x160) = local_330;
      *(undefined8 *)(local_70 + 0x110) = *(undefined8 *)(local_70 + 0x120);
      *(undefined8 *)(local_70 + 0x118) = *(undefined8 *)(local_70 + 0x110);
      *(undefined8 *)(local_70 + 0x128) = *(undefined8 *)(local_70 + 0x120);
      *(undefined8 *)(local_70 + 0x130) = *(undefined8 *)(local_70 + 0x120);
      ImVec2::ImVec2(&local_338,0.0,0.0);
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
                ((ImGuiMenuColumns *)(local_70 + 0x17c),*(float *)(local_68 + 0x4c),
                 (bool)((byte)local_7a & 1));
      *(undefined4 *)(local_70 + 0x198) = 0;
      *(undefined4 *)(local_70 + 0x19c) = 0;
      ImVector<ImGuiWindow*>::resize((int)local_70 + 0x1a0);
      *(ImGuiWindow **)(local_70 + 0x1b0) = local_70 + 0x280;
      *(undefined8 *)(local_70 + 0x1b8) = 0;
      *(undefined4 *)(local_70 + 0x1c4) = 1;
      if (local_98 == (ImGuiWindow *)0x0) {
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
        FocusWindow(local_70,2);
      }
      if (((local_22d & 1U) != 0) && (local_70 == *(ImGuiWindow **)(local_60 + 0x4b08))) {
        NavInitWindow(local_70,false);
      }
      pIVar4 = local_70;
      if ((local_54 & 1) == 0) {
        ImRect::ImRect(aIStack_348,local_2b0.field0_0x0 + *(float *)(local_70 + 100),
                       local_2b0.field1_0x4,local_2a8.field0_0x0 - *(float *)(local_70 + 100),
                       local_2a8.field1_0x4);
        RenderWindowTitleBarContents(pIVar4,aIStack_348,local_48,local_50);
      }
      *(undefined2 *)(local_70 + 0x26a) = 0;
      *(undefined2 *)(local_70 + 0x268) = 0;
      uVar2 = *(uint *)(local_70 + 0x84);
      iVar9 = *(int *)(local_60 + 0x496c);
      uVar10 = IsMouseHoveringRect(&local_2b0,&local_2a8,false);
      SetLastItemData(uVar2,iVar9,(uint)((uVar10 & 1) != 0),(ImRect *)&local_2b0);
      if ((*(int *)(local_60 + 0x4970) != 0) &&
         ((*(int *)(local_70 + 0x10) == *(int *)(local_60 + 0x4970) ||
          (*(int *)(local_70 + 0x84) == *(int *)(local_60 + 0x4970))))) {
        DebugLocateItemResolveWithLastItem();
      }
    }
    PushClipRect((ImVec2 *)(local_70 + 0x218),(ImVec2 *)(local_70 + 0x220),true);
    local_70[0xc0] = (ImGuiWindow)0x0;
    *(short *)(local_70 + 0xcc) = *(short *)(local_70 + 0xcc) + 1;
    ImGuiNextWindowData::ClearFlags();
    if ((local_79 & 1) != 0) {
      if (((local_54 >> 0x18 & 1) != 0) && ((local_54 >> 0x1c & 1) == 0)) {
        if ((local_54 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("Begin","imgui.cpp",0x1b69,"(flags & ImGuiWindowFlags_NoTitleBar) != 0");
        }
        bVar6 = false;
        if ((((local_54 >> 0x17 & 1) != 0) && (bVar6 = false, ((byte)local_60[0x4b54] & 1) != 0)) &&
           (bVar6 = false, *(long *)(local_60 + 0x4b08) != 0)) {
          bVar6 = *(long *)(*(long *)(local_60 + 0x4b08) + 0x3a0) == *(long *)(local_70 + 0x3a0);
        }
        if (((((byte)local_60[0x5fc8] & 1) == 0) && (!bVar6)) &&
           ((*(float *)(local_70 + 0x200) <= *(float *)(local_70 + 0x1f8) ||
            (*(float *)(local_70 + 0x204) <= *(float *)(local_70 + 0x1fc))))) {
          if (((char)local_70[0xdc] < '\x01') && ((char)local_70[0xdd] < '\x01')) {
            local_70[0xe4] = (ImGuiWindow)0x1;
          }
          else {
            local_70[0xe5] = (ImGuiWindow)0x1;
          }
        }
        if ((local_98 != (ImGuiWindow *)0x0) &&
           ((((byte)local_98[0xc1] & 1) != 0 || ('\0' < (char)local_98[0xe4])))) {
          local_70[0xe4] = (ImGuiWindow)0x1;
        }
        if ((local_98 != (ImGuiWindow *)0x0) &&
           ((((byte)local_98[0xc1] & 1) != 0 || ('\0' < (char)local_98[0xe5])))) {
          local_70[0xe5] = (ImGuiWindow)0x1;
        }
      }
      if (*(float *)local_68 <= 0.0) {
        local_70[0xe4] = (ImGuiWindow)0x1;
      }
      bVar6 = true;
      if ((char)local_70[0xe4] < '\x01') {
        bVar6 = '\0' < (char)local_70[0xe5];
      }
      IVar7 = (ImGuiWindow)0x1;
      if (!bVar6) {
        IVar7 = (ImGuiWindow)('\0' < (char)local_70[0xe6]);
      }
      local_70[0xc5] = IVar7;
      if ('\0' < (char)local_70[0xe7]) {
        local_70[0xe7] = (ImGuiWindow)((char)local_70[0xe7] + -1);
        *(uint *)(local_70 + 0x14) = *(uint *)(local_70 + 0x14) | 0x30200;
      }
      local_34b = (ImGuiWindow)0x0;
      if (((((((byte)local_70[0xc1] & 1) != 0) || (((byte)local_70[0xbe] & 1) == 0)) || (bVar6)) &&
          (((char)local_70[0xdc] < '\x01' && ((char)local_70[0xdd] < '\x01')))) &&
         ((char)local_70[0xe5] < '\x01')) {
        local_34b = (ImGuiWindow)0x1;
      }
      local_70[0xc3] = local_34b;
    }
    if ((((byte)local_70[0xc6] & 1) == 0) &&
       (((((byte)local_60[0x79] & 1) != 0 && ((local_71 & 1) != 0)) ||
        ((((byte)local_60[0x7a] & 1) != 0 &&
         ((int)(char)local_60[0x6044] == *(int *)(local_60 + 0x3fd8))))))) {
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
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
    }
    return local_39;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("Begin","imgui.cpp",0x18e2,"g.FrameCountEnded != g.FrameCount");
}


// ===== ImGui::PushClipRect @ 0002a580 =====

/* ImGui::PushClipRect(ImVec2 const&, ImVec2 const&, bool) */

void ImGui::PushClipRect(ImVec2 *param_1,ImVec2 *param_2,bool param_3)

{
  ImVec4 *pIVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  byte local_21;
  ImVec2 *local_20;
  ImVec2 *local_18;
  
  local_21 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_30 = ImGui::GetCurrentWindow();
  ImDrawList::PushClipRect
            (*(ImDrawList **)(local_30 + 0x2a8),local_18,local_20,(bool)(local_21 & 1));
  pIVar1 = (ImVec4 *)ImVector<ImVec4>::back();
  ImRect::ImRect((ImRect *)&local_40,pIVar1);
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x10;
}


// ===== ImRect::ImRect @ 0002a690 =====

/* ImRect::ImRect(ImVec4 const&) */

ImRect * __thiscall ImRect::ImRect(ImRect *this,ImVec4 *param_1)

{
  ImRect(this,param_1);
  return this;
}


// ===== ImGui::PopClipRect @ 0002a6c4 =====

/* ImGui::PopClipRect() */

void ImGui::PopClipRect(void)

{
  ImVec4 *pIVar1;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  
  local_18 = ImGui::GetCurrentWindow();
  ImDrawList::PopClipRect(*(ImDrawList **)(local_18 + 0x2a8));
  pIVar1 = (ImVec4 *)ImVector<ImVec4>::back();
  ImRect::ImRect((ImRect *)&local_28,pIVar1);
  *(undefined8 *)(local_18 + 0x250) = uStack_20;
  *(undefined8 *)(local_18 + 0x248) = local_28;
  return;
}


// ===== ImGui::FindBottomMostVisibleWindowWithinBeginStack @ 0002a71c =====

/* ImGui::FindBottomMostVisibleWindowWithinBeginStack(ImGuiWindow*) */

ImGuiWindow * ImGui::FindBottomMostVisibleWindowWithinBeginStack(ImGuiWindow *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ImGuiWindow *pIVar6;
  int local_2c;
  ImGuiWindow *local_28;
  
  uVar1 = _GImGui;
  local_2c = FindWindowDisplayIndex(param_1);
  local_28 = param_1;
  do {
    if (local_2c < 0) {
      return local_28;
    }
    puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)uVar1 + 0x3fa8);
    pIVar6 = (ImGuiWindow *)*puVar4;
    if ((*(uint *)(pIVar6 + 0x14) >> 0x18 & 1) == 0) {
      uVar5 = IsWindowWithinBeginStackOf(pIVar6,param_1);
      if ((uVar5 & 1) == 0) {
        return local_28;
      }
      uVar5 = IsWindowActiveAndVisible(pIVar6);
      if ((uVar5 & 1) != 0) {
        iVar2 = GetWindowDisplayLayer(pIVar6);
        iVar3 = GetWindowDisplayLayer(param_1);
        if (iVar2 <= iVar3) {
          local_28 = pIVar6;
        }
      }
    }
    local_2c = local_2c + -1;
  } while( true );
}


// ===== ImGui::FindWindowDisplayIndex @ 0002a80c =====

/* ImGui::FindWindowDisplayIndex(ImGuiWindow*) */

void ImGui::FindWindowDisplayIndex(ImGuiWindow *param_1)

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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 8;
}


// ===== IsWindowActiveAndVisible @ 0002a900 =====

/* IsWindowActiveAndVisible(ImGuiWindow*) */

byte IsWindowActiveAndVisible(ImGuiWindow *param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  if (((byte)param_1[0xbe] & 1) != 0) {
    bVar1 = (byte)param_1[0xc5] ^ 1;
  }
  return bVar1 & 1;
}


// ===== GetWindowDisplayLayer @ 0002a944 =====

/* GetWindowDisplayLayer(ImGuiWindow*) */

bool GetWindowDisplayLayer(ImGuiWindow *param_1)

{
  return (*(uint *)(param_1 + 0x14) & 0x2000000) != 0;
}


// ===== ImGui::EndFrame @ 0002a968 =====

/* ImGui::EndFrame() */

void ImGui::EndFrame(void)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  ImGuiWindow *pIVar7;
  uint local_5c;
  uint local_58;
  undefined8 *local_40;
  
  pbVar3 = _GImGui;
  if ((*_GImGui & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndFrame","imgui.cpp",0x1396,"g.Initialized");
  }
  if (*(int *)(_GImGui + 0x3f64) != *(int *)(_GImGui + 0x3f60)) {
    if ((_GImGui[0x3f6c] & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("EndFrame","imgui.cpp",0x139b,
                    "g.WithinFrameScope && \"Forgot to call ImGui::NewFrame()?\"");
    }
    CallContextHooks(_GImGui,2);
    ErrorCheckEndFrameSanityChecks();
    pbVar1 = pbVar3 + 0x5f08;
    if ((*(long *)(pbVar3 + 0xc0) != 0) &&
       (iVar4 = _memcmp(pbVar1,pbVar3 + 0x5f18,0x10), iVar4 != 0)) {
      if ((*(uint *)(pbVar3 + 0x600c) >> 6 & 1) != 0) {
        DebugLog("[io] Calling io.SetPlatformImeDataFn(): WantVisible: %d, InputPos (%.2f,%.2f)\n");
      }
      lVar5 = GetMainViewport();
      if ((*(long *)(lVar5 + 0x28) == 0) && (*(long *)(pbVar3 + 0xe38) != 0)) {
        *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(pbVar3 + 0xe38);
        (**(code **)(pbVar3 + 0xc0))(lVar5,pbVar1);
        *(undefined8 *)(lVar5 + 0x28) = 0;
      }
      else {
        (**(code **)(pbVar3 + 0xc0))(lVar5,pbVar1);
      }
    }
    pbVar3[0x3f6d] = 0;
    if ((*(long *)(pbVar3 + 0x4008) != 0) &&
       ((*(byte *)(*(long *)(pbVar3 + 0x4008) + 0xc0) & 1) == 0)) {
      *(undefined1 *)(*(long *)(pbVar3 + 0x4008) + 0xbe) = 0;
    }
    End();
    NavEndFrame();
    if ((pbVar3[0x4d20] & 1) != 0) {
      bVar2 = pbVar3[0x4d6a];
      local_58 = 0;
      if (*(int *)(pbVar3 + 0x4d44) + 1 < *(int *)(pbVar3 + 0x3f60)) {
        local_5c = 1;
        if ((*(uint *)(pbVar3 + 0x4d24) >> 5 & 1) == 0) {
          local_5c = IsMouseDown(*(int *)(pbVar3 + 0x4d2c));
          local_5c = local_5c ^ 1;
        }
        local_58 = local_5c;
      }
      if (((bVar2 & 1) != 0) || ((local_58 & 1) != 0)) {
        ClearDragDrop();
      }
    }
    if ((((pbVar3[0x4d20] & 1) != 0) && (*(int *)(pbVar3 + 0x4d28) < *(int *)(pbVar3 + 0x3f60))) &&
       ((*(uint *)(pbVar3 + 0x4d24) & 1) == 0)) {
      pbVar3[0x4d21] = 1;
      SetTooltip("...");
      pbVar3[0x4d21] = 0;
    }
    pbVar3[0x3f6c] = 0;
    *(undefined4 *)(pbVar3 + 0x3f64) = *(undefined4 *)(pbVar3 + 0x3f60);
    UpdateMouseMovingWindowEndFrame();
    iVar4 = (int)pbVar3;
    ImVector<ImGuiWindow*>::resize(iVar4 + 0x3fc8);
    ImVector<ImGuiWindow*>::reserve(iVar4 + 0x3fc8);
    local_40 = (undefined8 *)ImVector<ImGuiWindow*>::begin();
    puVar6 = (undefined8 *)ImVector<ImGuiWindow*>::end();
    for (; local_40 != puVar6; local_40 = local_40 + 1) {
      pIVar7 = (ImGuiWindow *)*local_40;
      if ((((byte)pIVar7[0xbe] & 1) == 0) || ((*(uint *)(pIVar7 + 0x14) >> 0x18 & 1) == 0)) {
        AddWindowToSortBuffer((ImVector *)(pbVar3 + 0x3fc8),pIVar7);
      }
    }
    if (*(int *)(pbVar3 + 0x3fa8) != *(int *)(pbVar3 + 0x3fc8)) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("EndFrame","imgui.cpp",0x13e2,"g.Windows.Size == g.WindowsTempSortBuffer.Size");
    }
    ImVector<ImGuiWindow*>::swap((ImVector *)(pbVar3 + 0x3fa8));
    *(undefined4 *)(pbVar3 + 0xe4) = *(undefined4 *)(pbVar3 + 0x3ff8);
    *(undefined1 *)(*(long *)(pbVar3 + 0x38) + 0x18) = 0;
    *(undefined8 *)(pbVar3 + 0x3810) = *(undefined8 *)(pbVar3 + 0xe48);
    pbVar3[0x38d8] = 0;
    pbVar3[0xe5c] = 0;
    pbVar3[0xe5d] = 0;
    pbVar3[0xe5e] = 0;
    pbVar3[0xe5f] = 0;
    pbVar3[0xe58] = 0;
    pbVar3[0xe59] = 0;
    pbVar3[0xe5a] = 0;
    pbVar3[0xe5b] = 0;
    ImVector<unsigned_short>::resize(iVar4 + 0x38e0);
    CallContextHooks(pbVar3,3);
  }
  return;
}


// ===== ImGui::ErrorCheckEndFrameSanityChecks @ 0002aecc =====

/* ImGui::ErrorCheckEndFrameSanityChecks() */

void ImGui::ErrorCheckEndFrameSanityChecks(void)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = _GImGui;
  iVar3 = GetMergedModsFromKeys();
  if ((iVar3 == 0) || (bVar1 = false, *(int *)(lVar2 + 0xe68) == iVar3)) {
    bVar1 = true;
  }
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ErrorCheckEndFrameSanityChecks","imgui.cpp",0x2514,
                  "(key_mods == 0 || g.IO.KeyMods == key_mods) && \"Mismatching io.KeyCtrl/io.KeyShift/io.KeyAlt/io.KeySuper vs io.KeyMods\""
                 );
  }
  if (*(int *)(&DAT_00003fd8 + lVar2) != 1) {
    if (*(int *)(&DAT_00003fd8 + lVar2) < 2) {
      if (*(int *)(&DAT_00003fd8 + lVar2) != 1) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("ErrorCheckEndFrameSanityChecks","imgui.cpp",0x2528,
                      "(g.CurrentWindowStack.Size == 1) && \"Mismatched Begin/BeginChild vs End/EndChild calls: did you call End/EndChild too much?\""
                     );
      }
    }
    else {
      ImVector<ImGuiWindowStackData>::back();
      if (*(int *)(&DAT_00003fd8 + lVar2) != 1) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("ErrorCheckEndFrameSanityChecks","imgui.cpp",0x2521,
                      "(g.CurrentWindowStack.Size == 1) && \"Mismatched Begin/BeginChild vs End/EndChild calls: did you forget to call End/EndChild?\""
                     );
      }
      while (1 < *(int *)(&DAT_00003fd8 + lVar2)) {
        End();
      }
    }
  }
  if (*(int *)(lVar2 + 0x4ab0) == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("ErrorCheckEndFrameSanityChecks","imgui.cpp",0x252c,
                "(g.GroupStack.Size == 0) && \"Missing EndGroup call!\"");
}


// ===== ImGui::GetMainViewport @ 0002b0d4 =====

/* ImGui::GetMainViewport() */

undefined8 ImGui::GetMainViewport(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)ImVector<ImGuiViewportP*>::operator[]((int)_GImGui + 0x4af8);
  return *puVar1;
}


// ===== ImGui::End @ 0002b110 =====

/* ImGui::End() */

void ImGui::End(void)

{
  ImGuiContext *pIVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ImGuiWindow *local_38;
  
  pIVar1 = _GImGui;
  lVar4 = *(long *)(_GImGui + 0x4008);
  if ((*(int *)(_GImGui + 0x3fd8) < 2) && (((byte)_GImGui[0x3f6d] & 1) != 0)) {
    if (*(int *)(_GImGui + 0x3fd8) < 2) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("End","imgui.cpp",0x1ba6,
                    "(g.CurrentWindowStack.Size > 1) && \"Calling End() too many times!\"");
    }
  }
  else {
    if (*(int *)(_GImGui + 0x3fd8) < 1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("End","imgui.cpp",0x1ba9,"g.CurrentWindowStack.Size > 0");
    }
    if (((*(uint *)(lVar4 + 0x14) >> 0x18 & 1) != 0) && (((byte)_GImGui[0x3f6e] & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("End","imgui.cpp",0x1bad,
                    "(g.WithinEndChild) && \"Must call EndChild() and not End()!\"");
    }
    if (*(long *)(lVar4 + 0x1b8) != 0) {
      EndColumns();
    }
    PopClipRect();
    if ((*(uint *)(lVar4 + 0x14) >> 0x17 & 1) == 0) {
      PopFocusScope();
    }
    if ((*(uint *)(lVar4 + 0x14) >> 0x18 & 1) == 0) {
      LogFinish();
    }
    if ((*(byte *)(lVar4 + 0x151) & 1) != 0) {
      ErrorCheckUsingSetCursorPosToExtendParentBoundaries();
    }
    lVar2 = ImVector<ImGuiWindowStackData>::back();
    _memcpy(pIVar1 + 0x4998,(void *)(lVar2 + 8),0x4c);
    if ((*(uint *)(lVar4 + 0x14) >> 0x1c & 1) != 0) {
      *(int *)(pIVar1 + 0x4af0) = *(int *)(pIVar1 + 0x4af0) + -1;
    }
    if ((*(uint *)(lVar4 + 0x14) >> 0x1a & 1) != 0) {
      ImVector<ImGuiPopupData>::pop_back();
    }
    lVar4 = ImVector<ImGuiWindowStackData>::back();
    ImGuiStackSizes::CompareWithContextState((ImGuiStackSizes *)(lVar4 + 0x54),pIVar1);
    ImVector<ImGuiWindowStackData>::pop_back();
    if (*(int *)(pIVar1 + 0x3fd8) == 0) {
      local_38 = (ImGuiWindow *)0x0;
    }
    else {
      puVar3 = (undefined8 *)ImVector<ImGuiWindowStackData>::back();
      local_38 = (ImGuiWindow *)*puVar3;
    }
    SetCurrentWindow(local_38);
  }
  return;
}


// ===== ImGui::NavEndFrame @ 0002b3c0 =====

/* ImGui::NavEndFrame() */

void ImGui::NavEndFrame(void)

{
  long lVar1;
  uint uVar2;
  
  lVar1 = _GImGui;
  if (*(long *)(_GImGui + 0x4ce8) != 0) {
    NavUpdateWindowingOverlay();
  }
  if ((((*(long *)(&DAT_00004b08 + lVar1) != 0) &&
       (uVar2 = NavMoveRequestButNoResultYet(), (uVar2 & 1) != 0)) &&
      ((*(uint *)(lVar1 + 0x4b9c) & 0xf) != 0)) && ((*(uint *)(lVar1 + 0x4b9c) >> 7 & 1) == 0)) {
    NavUpdateCreateWrappingRequest();
  }
  return;
}


// ===== ImGui::IsMouseDown @ 0002b44c =====

/* ImGui::IsMouseDown(int) */

uint ImGui::IsMouseDown(int param_1)

{
  undefined8 uVar1;
  uint local_28;
  
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsMouseDown","imgui.cpp",0x212e,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  local_28 = 0;
  if ((*(byte *)(_GImGui + 0xe50 + (long)param_1) & 1) != 0) {
    uVar1 = ImGui::MouseButtonToKey(param_1);
    local_28 = TestKeyOwner(uVar1,0);
  }
  return local_28 & 1;
}


// ===== ImGui::ClearDragDrop @ 0002b510 =====

/* ImGui::ClearDragDrop() */

void ImGui::ClearDragDrop(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(undefined1 *)(_GImGui + 0x4d20) = 0;
  ImGuiPayload::Clear();
  *(undefined4 *)(&DAT_00004d94 + lVar1) = 0;
  *(undefined4 *)(&DAT_00004da0 + lVar1) = 0;
  *(undefined4 *)(&DAT_00004d9c + lVar1) = 0;
  *(undefined4 *)(&DAT_00004d98 + lVar1) = 0x7f7fffff;
  *(undefined4 *)(&DAT_00004da4 + lVar1) = 0xffffffff;
  ImVector<unsigned_char>::clear();
  *(undefined8 *)(&DAT_00004dc0 + lVar1) = 0;
  *(undefined8 *)(&DAT_00004dc8 + lVar1) = 0;
  return;
}


// ===== ImGui::SetTooltip @ 0002b5bc =====

/* ImGui::SetTooltip(char const*, ...) */

void ImGui::SetTooltip(char *param_1,...)

{
  SetTooltipV(param_1,&stack0x00000000);
  return;
}


// ===== ImVector<ImGuiWindow*>::resize @ 0002b5f0 =====

/* ImVector<ImGuiWindow*>::resize(int) */

void __thiscall ImVector<ImGuiWindow*>::resize(ImVector<ImGuiWindow*> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiWindow*>::_grow_capacity((int)this);
    ImVector<ImGuiWindow*>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<ImGuiWindow*>::reserve @ 0002b654 =====

/* ImVector<ImGuiWindow*>::reserve(int) */

void __thiscall ImVector<ImGuiWindow*>::reserve(ImVector<ImGuiWindow*> *this,int param_1)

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


// ===== AddWindowToSortBuffer @ 0002b6f4 =====

/* AddWindowToSortBuffer(ImVector<ImGuiWindow*>*, ImGuiWindow*) */

void AddWindowToSortBuffer(ImVector *param_1,ImGuiWindow *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int local_28;
  
  ImVector<ImGuiWindow*>::push_back((ImGuiWindow **)param_1);
  if (((byte)param_2[0xbe] & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1a0);
    ImQsort(*(void **)(param_2 + 0x1a8),(long)iVar1,8,ChildWindowComparer);
    for (local_28 = 0; local_28 < iVar1; local_28 = local_28 + 1) {
      puVar2 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)param_2 + 0x1a0);
      if (((byte)((ImGuiWindow *)*puVar2)[0xbe] & 1) != 0) {
        AddWindowToSortBuffer(param_1,(ImGuiWindow *)*puVar2);
      }
    }
  }
  return;
}


// ===== ImVector<ImGuiWindow*>::swap @ 0002b7c8 =====

/* ImVector<ImGuiWindow*>::swap(ImVector<ImGuiWindow*>&) */

void __thiscall ImVector<ImGuiWindow*>::swap(ImVector<ImGuiWindow*> *this,ImVector *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = *(undefined4 *)this;
  *(undefined4 *)this = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = uVar1;
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = uVar2;
  return;
}


