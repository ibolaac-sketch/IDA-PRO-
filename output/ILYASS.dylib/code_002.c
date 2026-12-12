// ===== ImGuiIO::ImGuiIO @ 0000fa78 =====

/* ImGuiIO::ImGuiIO() */

ImGuiIO * __thiscall ImGuiIO::ImGuiIO(ImGuiIO *this)

{
  ImVec2 *local_60;
  int local_58;
  int local_54;
  ImVec2 local_50;
  ImVec2 local_48;
  ImVec2 local_40;
  int local_38;
  ImVec2 local_28;
  ImGuiIO *local_20;
  ImGuiIO *local_18;
  
  local_20 = this;
  local_18 = this;
  ImVec2::ImVec2((ImVec2 *)(this + 8));
  ImVec2::ImVec2((ImVec2 *)(this + 0x48));
  ImVec2::ImVec2((ImVec2 *)(this + 0xe0));
  ImVec2::ImVec2((ImVec2 *)(this + 0xe40));
  ImVec2::ImVec2((ImVec2 *)(this + 0x3808));
  local_60 = (ImVec2 *)(this + 0x3810);
  do {
    ImVec2::ImVec2(local_60);
    local_60 = local_60 + 1;
  } while (local_60 != (ImVec2 *)(this + 0x3838));
  ImVector<unsigned_short>::ImVector((ImVector<unsigned_short> *)(this + 0x38d8));
  _bzero(this,0x38e8);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  ImVec2::ImVec2(&local_28,-1.0,-1.0);
  *(ImVec2 *)(this + 8) = local_28;
  *(undefined4 *)(this + 0x10) = 0x3c888889;
  *(undefined4 *)(this + 0x14) = 0x40a00000;
  *(char **)(this + 0x18) = "imgui.ini";
  *(char **)(this + 0x20) = "imgui_log.txt";
  for (local_38 = 0; local_38 < 0x29a; local_38 = local_38 + 1) {
    *(undefined4 *)(this + (long)local_38 * 4 + 0xe8) = 0xffffffff;
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0x3f800000;
  *(undefined8 *)(this + 0x40) = 0;
  this[0x3c] = (ImGuiIO)0x0;
  ImVec2::ImVec2(&local_40,1.0,1.0);
  *(ImVec2 *)(this + 0x48) = local_40;
  *(undefined4 *)(this + 0x5c) = 0x3e99999a;
  *(undefined4 *)(this + 0x60) = 0x40c00000;
  *(undefined4 *)(this + 100) = 0x40c00000;
  *(undefined4 *)(this + 0x68) = 0x3e8ccccd;
  *(undefined4 *)(this + 0x6c) = 0x3d4ccccd;
  this[0x50] = (ImGuiIO)0x0;
  this[0x51] = (ImGuiIO)0x1;
  this[0x52] = (ImGuiIO)0x1;
  this[0x53] = (ImGuiIO)0x1;
  this[0x54] = (ImGuiIO)0x0;
  this[0x55] = (ImGuiIO)0x0;
  this[0x56] = (ImGuiIO)0x1;
  this[0x57] = (ImGuiIO)0x0;
  *(undefined4 *)(this + 0x58) = 0x42700000;
  this[0x71] = (ImGuiIO)0x0;
  this[0x72] = (ImGuiIO)0x0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined2 *)(this + 0xc0) = 0x2e;
  ImVec2::ImVec2(&local_48,-3.4028235e+38,-3.4028235e+38);
  *(ImVec2 *)(this + 0xe40) = local_48;
  ImVec2::ImVec2(&local_50,-3.4028235e+38,-3.4028235e+38);
  *(ImVec2 *)(this + 0x3808) = local_50;
  *(undefined4 *)(this + 0xe58) = 0;
  for (local_54 = 0; local_54 < 5; local_54 = local_54 + 1) {
    *(undefined4 *)(this + (long)(&UNK_000038a4 + (long)local_54 * 4)) = 0xbf800000;
    *(undefined4 *)(this + (long)(&UNK_00003890 + (long)local_54 * 4)) = 0xbf800000;
  }
  for (local_58 = 0; local_58 < 0x29a; local_58 = local_58 + 1) {
    *(undefined4 *)(this + (long)local_58 * 0x10 + 0xe6c) = 0xbf800000;
    *(undefined4 *)(this + (long)local_58 * 0x10 + 0xe68) = 0xbf800000;
  }
  this[0x38d1] = (ImGuiIO)0x1;
  this[0x38d2] = (ImGuiIO)0xff;
  this[0x38d3] = (ImGuiIO)0x1;
  return local_18;
}


// ===== ImVector<unsigned_short>::ImVector @ 0000fe00 =====

/* ImVector<unsigned short>::ImVector() */

ImVector<unsigned_short> * __thiscall
ImVector<unsigned_short>::ImVector(ImVector<unsigned_short> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<unsigned_short>::~ImVector @ 0000fe2c =====

/* ImVector<unsigned short>::~ImVector() */

ImVector<unsigned_short> * __thiscall
ImVector<unsigned_short>::~ImVector(ImVector<unsigned_short> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImGuiIO::ImGuiIO @ 0000fe58 =====

/* ImGuiIO::ImGuiIO() */

ImGuiIO * __thiscall ImGuiIO::ImGuiIO(ImGuiIO *this)

{
  ImGuiIO(this);
  return this;
}


// ===== ImGuiIO::AddInputCharacter @ 0000fe84 =====

/* ImGuiIO::AddInputCharacter(unsigned int) */

void __thiscall ImGuiIO::AddInputCharacter(ImGuiIO *this,uint param_1)

{
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  uint local_38;
  long local_28;
  uint local_1c;
  ImGuiIO *local_18;
  
  local_1c = param_1;
  local_18 = this;
  if (*(long *)(this + 0xe38) != 0) {
    local_28 = *(long *)(this + 0xe38);
    if ((param_1 != 0) && (((byte)this[0x38d1] & 1) != 0)) {
      ImGuiInputEvent::ImGuiInputEvent((ImGuiInputEvent *)&local_44);
      local_44 = 5;
      local_40 = 2;
      local_3c = *(int *)(&DAT_00003fa4 + local_28);
      *(int *)(&DAT_00003fa4 + local_28) = local_3c + 1;
      local_38 = local_1c;
      ImVector<ImGuiInputEvent>::push_back((ImGuiInputEvent *)(local_28 + 0x3f80));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("AddInputCharacter","imgui.cpp",0x538,"Ctx != __null");
}


// ===== ImGuiInputEvent::ImGuiInputEvent @ 0000ff60 =====

/* ImGuiInputEvent::ImGuiInputEvent() */

ImGuiInputEvent * __thiscall ImGuiInputEvent::ImGuiInputEvent(ImGuiInputEvent *this)

{
  ImGuiInputEvent(this);
  return this;
}


// ===== ImVector<ImGuiInputEvent>::push_back @ 0000ff8c =====

/* ImVector<ImGuiInputEvent>::push_back(ImGuiInputEvent const&) */

void __thiscall
ImVector<ImGuiInputEvent>::push_back(ImVector<ImGuiInputEvent> *this,ImGuiInputEvent *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiInputEvent>::_grow_capacity((int)this);
    ImVector<ImGuiInputEvent>::reserve((int)this);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x1c);
  uVar2 = *(undefined8 *)param_1;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  *puVar1 = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)((long)puVar1 + 0x14) = *(undefined8 *)(param_1 + 0x14);
  *(undefined8 *)((long)puVar1 + 0xc) = uVar2;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGuiIO::AddInputCharacterUTF16 @ 00010020 =====

/* ImGuiIO::AddInputCharacterUTF16(unsigned short) */

void __thiscall ImGuiIO::AddInputCharacterUTF16(ImGuiIO *this,ushort param_1)

{
  ushort local_1c;
  
  if (((param_1 != 0) || (*(short *)(this + 0x38d4) != 0)) && (((byte)this[0x38d1] & 1) != 0)) {
    if ((param_1 & 0xfc00) == 0xd800) {
      if (*(short *)(this + 0x38d4) != 0) {
        AddInputCharacter(this,0xfffd);
      }
      *(ushort *)(this + 0x38d4) = param_1;
    }
    else {
      local_1c = param_1;
      if (*(short *)(this + 0x38d4) != 0) {
        if ((param_1 & 0xfc00) == 0xdc00) {
          local_1c = 0xfffd;
        }
        else {
          AddInputCharacter(this,0xfffd);
        }
        *(undefined2 *)(this + 0x38d4) = 0;
      }
      AddInputCharacter(this,(uint)local_1c);
    }
  }
  return;
}


// ===== ImGuiIO::AddInputCharactersUTF8 @ 0001014c =====

/* ImGuiIO::AddInputCharactersUTF8(char const*) */

void __thiscall ImGuiIO::AddInputCharactersUTF8(ImGuiIO *this,char *param_1)

{
  int iVar1;
  uint local_24;
  char *local_20;
  ImGuiIO *local_18;
  
  local_20 = param_1;
  local_18 = this;
  if (((byte)this[0x38d1] & 1) != 0) {
    while (*local_20 != '\0') {
      local_24 = 0;
      iVar1 = ImTextCharFromUtf8(&local_24,local_20,(char *)0x0);
      local_20 = local_20 + iVar1;
      AddInputCharacter(this,local_24);
    }
  }
  return;
}


// ===== ImTextCharFromUtf8 @ 000101d4 =====

/* ImTextCharFromUtf8(unsigned int*, char const*, char const*) */

int ImTextCharFromUtf8(uint *param_1,char *param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_30;
  char *local_28;
  
  iVar2 = (int)(char)(&ImTextCharFromUtf8(unsigned_int*,char_const*,char_const*)::lengths)
                     [(int)(uint)(byte)*param_2 >> 3];
  local_30 = iVar2 + (uint)(iVar2 == 0);
  local_28 = param_3;
  if (param_3 == (char *)0x0) {
    local_28 = param_2 + local_30;
  }
  if (param_2 < local_28) {
    bVar1 = *param_2;
  }
  else {
    bVar1 = 0;
  }
  if (param_2 + 1 < local_28) {
    local_40 = (uint)param_2[1];
  }
  else {
    local_40 = 0;
  }
  if (param_2 + 2 < local_28) {
    local_44 = (uint)param_2[2];
  }
  else {
    local_44 = 0;
  }
  if (param_2 + 3 < local_28) {
    local_48 = (uint)param_2[3];
  }
  else {
    local_48 = 0;
  }
  *param_1 = ((uint)bVar1 &
             *(uint *)(&ImTextCharFromUtf8(unsigned_int*,char_const*,char_const*)::masks +
                      (long)iVar2 * 4)) << 0x12;
  *param_1 = *param_1 | (local_40 & 0x3f) << 0xc;
  *param_1 = *param_1 | (local_44 & 0x3f) << 6;
  *param_1 = *param_1 | local_48 & 0x3f;
  *param_1 = *param_1 >>
             (ulong)(*(uint *)(&ImTextCharFromUtf8(unsigned_int*,char_const*,char_const*)::shiftc +
                              (long)iVar2 * 4) & 0x1f);
  if ((int)(((uint)(*param_1 <
                   *(uint *)(&ImTextCharFromUtf8(unsigned_int*,char_const*,char_const*)::mins +
                            (long)iVar2 * 4)) << 6 | (uint)(*param_1 >> 0xb == 0x1b) << 7 |
             (uint)(0xffff < *param_1) << 8 | (int)(local_40 & 0xc0) >> 2 |
             (int)(local_44 & 0xc0) >> 4 | (int)(local_48 & 0xff) >> 6) ^ 0x2a) >>
      (*(uint *)(&ImTextCharFromUtf8(unsigned_int*,char_const*,char_const*)::shifte +
                (long)iVar2 * 4) & 0x1f) != 0) {
    uVar3 = (uint)(bVar1 != 0);
    if ((char)local_40 != '\0') {
      uVar3 = uVar3 + 1;
    }
    if ((char)local_44 != '\0') {
      uVar3 = uVar3 + 1;
    }
    if ((char)local_48 != '\0') {
      uVar3 = uVar3 + 1;
    }
    local_30 = ImMin<int>(local_30,uVar3);
    *param_1 = 0xfffd;
  }
  return local_30;
}


// ===== ImGuiIO::ClearEventsQueue @ 000104ec =====

/* ImGuiIO::ClearEventsQueue() */

void __thiscall ImGuiIO::ClearEventsQueue(ImGuiIO *this)

{
  if (*(long *)(this + 0xe38) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ClearEventsQueue","imgui.cpp",0x578,"Ctx != __null");
  }
  ImVector<ImGuiInputEvent>::clear();
  return;
}


// ===== ImVector<ImGuiInputEvent>::clear @ 0001055c =====

/* ImVector<ImGuiInputEvent>::clear() */

void __thiscall ImVector<ImGuiInputEvent>::clear(ImVector<ImGuiInputEvent> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGuiIO::ClearInputKeys @ 000105ac =====

/* ImGuiIO::ClearInputKeys() */

void __thiscall ImGuiIO::ClearInputKeys(ImGuiIO *this)

{
  int local_28;
  ImVec2 local_24;
  int local_1c;
  ImGuiIO *local_18;
  
  local_18 = this;
  _bzero(this + 0xb50,0x29a);
  for (local_1c = 0; local_1c < 0x29a; local_1c = local_1c + 1) {
    this[(long)local_1c * 0x10 + 0xe64] = (ImGuiIO)0x0;
    *(undefined4 *)(this + (long)local_1c * 0x10 + 0xe68) = 0xbf800000;
    *(undefined4 *)(this + (long)local_1c * 0x10 + 0xe6c) = 0xbf800000;
  }
  this[0xe5f] = (ImGuiIO)0x0;
  this[0xe5e] = (ImGuiIO)0x0;
  this[0xe5d] = (ImGuiIO)0x0;
  this[0xe5c] = (ImGuiIO)0x0;
  *(undefined4 *)(this + 0xe60) = 0;
  ImVec2::ImVec2(&local_24,-3.4028235e+38,-3.4028235e+38);
  *(ImVec2 *)(this + 0xe40) = local_24;
  for (local_28 = 0; local_28 < 5; local_28 = local_28 + 1) {
    this[(long)local_28 + 0xe48] = (ImGuiIO)0x0;
    *(undefined4 *)(this + (long)(&UNK_000038a4 + (long)local_28 * 4)) = 0xbf800000;
    *(undefined4 *)(this + (long)(&UNK_00003890 + (long)local_28 * 4)) = 0xbf800000;
  }
  *(undefined4 *)(this + 0xe54) = 0;
  *(undefined4 *)(this + 0xe50) = 0;
  ImVector<unsigned_short>::resize((int)this + 0x38d8);
  return;
}


// ===== ImVector<unsigned_short>::resize @ 00010700 =====

/* ImVector<unsigned short>::resize(int) */

void __thiscall ImVector<unsigned_short>::resize(ImVector<unsigned_short> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<unsigned_short>::_grow_capacity((int)this);
    ImVector<unsigned_short>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImGuiIO::ClearInputCharacters @ 00010764 =====

/* ImGuiIO::ClearInputCharacters() */

void __thiscall ImGuiIO::ClearInputCharacters(ImGuiIO *this)

{
  ImVector<unsigned_short>::resize((int)this + 0x38d8);
  return;
}


// ===== ImGuiIO::AddKeyAnalogEvent @ 00010794 =====

/* ImGuiIO::AddKeyAnalogEvent(ImGuiKey, bool, float) */

void __thiscall ImGuiIO::AddKeyAnalogEvent(float param_1,ImGuiIO *this,int param_3,byte param_4)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  float local_88;
  byte local_84;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  byte local_5c;
  float local_58;
  float local_50;
  byte local_49;
  byte *local_48;
  long local_40;
  int local_34;
  long local_30;
  float local_24;
  byte local_1d;
  int local_1c;
  ImGuiIO *local_18;
  
  local_24 = param_1;
  local_1d = param_4;
  local_1c = param_3;
  local_18 = this;
  if (*(long *)(this + 0xe38) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddKeyAnalogEvent","imgui.cpp",0x5b8,"Ctx != __null");
  }
  if ((param_3 != 0) && (((byte)this[0x38d1] & 1) != 0)) {
    local_30 = *(long *)(this + 0xe38);
    uVar3 = ImGui::IsNamedKeyOrModKey(param_3);
    if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("AddKeyAnalogEvent","imgui.cpp",0x5bc,"ImGui::IsNamedKeyOrModKey(key)");
    }
    iVar2 = ImGui::IsAliasKey(local_1c);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("AddKeyAnalogEvent","imgui.cpp",0x5bd,"ImGui::IsAliasKey(key) == false");
    }
    if (local_1c == 0x800) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("AddKeyAnalogEvent","imgui.cpp",0x5be,"key != ImGuiMod_Shortcut");
    }
    if ((this[0x38d2] == (ImGuiIO)0xff) || (bVar1 = false, this[0x38d2] == (ImGuiIO)0x0)) {
      bVar1 = true;
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("AddKeyAnalogEvent","imgui.cpp",0x5c2,
                    "(BackendUsingLegacyKeyArrays == -1 || BackendUsingLegacyKeyArrays == 0) && \"Backend needs to either only use io.AddKeyEvent(), either only fill legacy io.KeysDown[] + io.KeyMap[]. Not both!\""
                   );
    }
    if (this[0x38d2] == (ImGuiIO)0xff) {
      for (local_34 = 0x200; local_34 < 0x29a; local_34 = local_34 + 1) {
        if (*(int *)(this + (long)local_34 * 4 + 0xe8) != -1) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("AddKeyAnalogEvent","imgui.cpp",0x5c5,
                        "KeyMap[n] == -1 && \"Backend needs to either only use io.AddKeyEvent(), either only fill legacy io.KeysDown[] + io.KeyMap[]. Not both!\""
                       );
        }
      }
    }
    this[0x38d2] = (ImGuiIO)0x0;
    uVar3 = ImGui::IsGamepadKey(local_1c);
    if ((uVar3 & 1) != 0) {
      this[0x38d3] = (ImGuiIO)0x0;
    }
    local_40 = FindLatestInputEvent(local_30,4,local_1c);
    local_48 = (byte *)ImGui::GetKeyData(local_30,local_1c);
    if (local_40 == 0) {
      local_84 = *local_48;
    }
    else {
      local_84 = *(byte *)(local_40 + 0x10);
    }
    local_49 = local_84 & 1;
    if (local_40 == 0) {
      local_88 = *(float *)(local_48 + 0xc);
    }
    else {
      local_88 = *(float *)(local_40 + 0x14);
    }
    local_50 = local_88;
    if ((local_49 != (local_1d & 1)) || (local_88 != local_24)) {
      ImGuiInputEvent::ImGuiInputEvent((ImGuiInputEvent *)&local_6c);
      local_6c = 4;
      uVar3 = ImGui::IsGamepadKey(local_1c);
      local_68 = 3;
      if ((uVar3 & 1) == 0) {
        local_68 = 2;
      }
      local_64 = *(int *)(&DAT_00003fa4 + local_30);
      *(int *)(&DAT_00003fa4 + local_30) = local_64 + 1;
      local_60 = local_1c;
      local_5c = local_1d & 1;
      local_58 = local_24;
      ImVector<ImGuiInputEvent>::push_back((ImGuiInputEvent *)(local_30 + 0x3f80));
    }
  }
  return;
}


// ===== ImGui::IsNamedKeyOrModKey @ 00010b54 =====

/* ImGui::IsNamedKeyOrModKey(ImGuiKey) */

bool ImGui::IsNamedKeyOrModKey(int param_1)

{
  bool bVar1;
  
  if ((((param_1 < 0x200) || (bVar1 = true, 0x299 < param_1)) && (bVar1 = true, param_1 != 0x1000))
     && (((bVar1 = true, param_1 != 0x2000 && (bVar1 = true, param_1 != 0x4000)) &&
         (bVar1 = true, param_1 != 0x8000)))) {
    bVar1 = param_1 == 0x800;
  }
  return bVar1;
}


// ===== ImGui::IsAliasKey @ 00010c08 =====

/* ImGui::IsAliasKey(ImGuiKey) */

bool ImGui::IsAliasKey(int param_1)

{
  return 0x28e < param_1 && param_1 < 0x296;
}


// ===== ImGui::IsGamepadKey @ 00010c4c =====

/* ImGui::IsGamepadKey(ImGuiKey) */

bool ImGui::IsGamepadKey(int param_1)

{
  return 0x276 < param_1 && param_1 < 0x28f;
}


// ===== FindLatestInputEvent @ 00010c90 =====

/* FindLatestInputEvent(ImGuiContext*, ImGuiInputEventType, int) */

int * FindLatestInputEvent(long param_1,int param_2,int param_3)

{
  int *piVar1;
  int local_34;
  
  local_34 = *(int *)(param_1 + 0x3f80);
  while( true ) {
    do {
      local_34 = local_34 + -1;
      if (local_34 < 0) {
        return (int *)0x0;
      }
      piVar1 = (int *)ImVector<ImGuiInputEvent>::operator[]((int)param_1 + 0x3f80);
    } while ((*piVar1 != param_2) || ((param_2 == 4 && (piVar1[3] != param_3))));
    if (param_2 != 3) break;
    if (piVar1[3] == param_3) {
      return piVar1;
    }
  }
  return piVar1;
}


// ===== ImGui::GetKeyData @ 00010d90 =====

/* ImGui::GetKeyData(ImGuiContext*, ImGuiKey) */

long ImGui::GetKeyData(long param_1,uint param_2)

{
  ulong uVar1;
  uint local_1c;
  
  local_1c = param_2;
  if ((param_2 & 0xf800) != 0) {
    local_1c = ImGui::ConvertSingleModFlagToKey(param_1,param_2);
  }
  if (0x299 < local_1c) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetKeyData","imgui.cpp",0x1f98,"key >= 0 && key < ImGuiKey_NamedKey_END");
  }
  uVar1 = ImGui::IsLegacyKey(local_1c);
  if (((uVar1 & 1) != 0) && (*(int *)(param_1 + 0xf0 + (long)(int)local_1c * 4) != -1)) {
    local_1c = *(uint *)(param_1 + 0xf0 + (long)(int)local_1c * 4);
  }
  return param_1 + 0xe6c + (long)(int)local_1c * 0x10;
}


// ===== ImGuiIO::AddKeyEvent @ 00010e8c =====

/* ImGuiIO::AddKeyEvent(ImGuiKey, bool) */

void __thiscall ImGuiIO::AddKeyEvent(ImGuiIO *this,undefined4 param_2,byte param_3)

{
  ImGuiIO *pIVar1;
  
  if (((byte)this[0x38d1] & 1) != 0) {
    pIVar1._0_4_ = (ImGuiIO *)0x3f800000;
    if ((param_3 & 1) == 0) {
      pIVar1._0_4_ = (ImGuiIO *)0x0;
    }
    AddKeyAnalogEvent(pIVar1._0_4_,this,param_2,param_3 & 1);
  }
  return;
}


// ===== ImGuiIO::SetKeyEventNativeData @ 00010f00 =====

/* ImGuiIO::SetKeyEventNativeData(ImGuiKey, int, int, int) */

void __thiscall
ImGuiIO::SetKeyEventNativeData(ImGuiIO *this,int param_2,int param_3,undefined8 param_4,int param_5)

{
  ulong uVar1;
  int local_40;
  uint local_3c;
  
  if (param_2 != 0) {
    uVar1 = ImGui::IsNamedKey(param_2);
    if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SetKeyEventNativeData","imgui.cpp",0x5ec,"ImGui::IsNamedKey(key)");
    }
    local_3c = 1;
    if (param_5 + 1 != 0) {
      local_3c = ImGui::IsLegacyKey(param_5 + 1,param_5);
    }
    if ((local_3c & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SetKeyEventNativeData","imgui.cpp",0x5ed,
                    "native_legacy_index == -1 || ImGui::IsLegacyKey((ImGuiKey)native_legacy_index)"
                   );
    }
    local_40 = param_3;
    if (param_5 != -1) {
      local_40 = param_5;
    }
    uVar1 = ImGui::IsLegacyKey(local_40);
    if ((uVar1 & 1) != 0) {
      *(int *)(this + (long)local_40 * 4 + 0xe8) = param_2;
      *(int *)(this + (long)param_2 * 4 + 0xe8) = local_40;
    }
  }
  return;
}


// ===== ImGui::IsNamedKey @ 00011040 =====

/* ImGui::IsNamedKey(ImGuiKey) */

bool ImGui::IsNamedKey(int param_1)

{
  return 0x1ff < param_1 && param_1 < 0x29a;
}


// ===== ImGui::IsLegacyKey @ 00011084 =====

/* ImGui::IsLegacyKey(ImGuiKey) */

bool ImGui::IsLegacyKey(uint param_1)

{
  return param_1 < 0x200;
}


// ===== ImGuiIO::SetAppAcceptingEvents @ 000110c4 =====

/* ImGuiIO::SetAppAcceptingEvents(bool) */

void __thiscall ImGuiIO::SetAppAcceptingEvents(ImGuiIO *this,bool param_1)

{
  this[0x38d1] = (ImGuiIO)param_1;
  return;
}


// ===== ImGuiIO::AddMousePosEvent @ 000110ec =====

/* ImGuiIO::AddMousePosEvent(float, float) */

void __thiscall ImGuiIO::AddMousePosEvent(ImGuiIO *this,float param_1,float param_2)

{
  float local_74;
  float local_6c;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  ImVec2 local_40;
  long local_38;
  ImVec2 local_30;
  long local_28;
  float local_20;
  float local_1c;
  ImGuiIO *local_18;
  
  local_20 = param_2;
  local_1c = param_1;
  local_18 = this;
  if (*(long *)(this + 0xe38) != 0) {
    local_28 = *(long *)(this + 0xe38);
    if (((byte)this[0x38d1] & 1) != 0) {
      local_6c = param_1;
      if (-3.4028235e+38 < param_1) {
        local_6c = (float)ImFloor(param_1);
      }
      if (local_20 <= -3.4028235e+38) {
        local_74 = local_20;
      }
      else {
        local_74 = (float)ImFloor(local_20);
      }
      ImVec2::ImVec2(&local_30,local_6c,local_74);
      local_38 = FindLatestInputEvent(local_28,1,0xffffffff);
      if (local_38 == 0) {
        local_40 = *(ImVec2 *)(local_28 + 0xe48);
      }
      else {
        ImVec2::ImVec2(&local_40,*(float *)(local_38 + 0xc),*(float *)(local_38 + 0x10));
      }
      if ((local_40.field0_0x0 != local_30.field0_0x0) ||
         (local_40.field1_0x4 != local_30.field1_0x4)) {
        ImGuiInputEvent::ImGuiInputEvent((ImGuiInputEvent *)&local_5c);
        local_5c = 1;
        local_58 = 1;
        local_54 = *(int *)(&DAT_00003fa4 + local_28);
        *(int *)(&DAT_00003fa4 + local_28) = local_54 + 1;
        local_50 = local_30.field0_0x0;
        local_4c = local_30.field1_0x4;
        local_48 = *(undefined4 *)(&DAT_00003fa0 + local_28);
        ImVector<ImGuiInputEvent>::push_back((ImGuiInputEvent *)(local_28 + 0x3f80));
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("AddMousePosEvent","imgui.cpp",0x607,"Ctx != __null");
}


// ===== ImFloor @ 000112c4 =====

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


// ===== ImGuiIO::AddMouseButtonEvent @ 0001132c =====

/* ImGuiIO::AddMouseButtonEvent(int, bool) */

void __thiscall ImGuiIO::AddMouseButtonEvent(ImGuiIO *this,int param_1,bool param_2)

{
  byte local_60;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  byte local_40;
  undefined4 local_3c;
  byte local_31;
  long local_30;
  long local_28;
  byte local_1d;
  int local_1c;
  ImGuiIO *local_18;
  
  local_1d = param_2;
  local_1c = param_1;
  local_18 = this;
  if (*(long *)(this + 0xe38) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddMouseButtonEvent","imgui.cpp",0x621,"Ctx != __null");
  }
  local_28 = *(long *)(this + 0xe38);
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddMouseButtonEvent","imgui.cpp",0x623,
                  "mouse_button >= 0 && mouse_button < ImGuiMouseButton_COUNT");
  }
  if (((byte)this[0x38d1] & 1) != 0) {
    local_30 = FindLatestInputEvent(local_28,3,param_1);
    if (local_30 == 0) {
      local_60 = *(byte *)(local_28 + 0xe50 + (long)local_1c);
    }
    else {
      local_60 = *(byte *)(local_30 + 0x10);
    }
    local_31 = local_60 & 1;
    if (local_31 != (local_1d & 1)) {
      ImGuiInputEvent::ImGuiInputEvent((ImGuiInputEvent *)&local_50);
      local_50 = 3;
      local_4c = 1;
      local_48 = *(int *)(&DAT_00003fa4 + local_28);
      *(int *)(&DAT_00003fa4 + local_28) = local_48 + 1;
      local_44 = local_1c;
      local_40 = local_1d & 1;
      local_3c = *(undefined4 *)(&DAT_00003fa0 + local_28);
      ImVector<ImGuiInputEvent>::push_back((ImGuiInputEvent *)(local_28 + 0x3f80));
    }
  }
  return;
}


// ===== ImGuiIO::AddMouseWheelEvent @ 000114ec =====

/* ImGuiIO::AddMouseWheelEvent(float, float) */

void __thiscall ImGuiIO::AddMouseWheelEvent(ImGuiIO *this,float param_1,float param_2)

{
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  long local_28;
  float local_20;
  float local_1c;
  ImGuiIO *local_18;
  
  local_20 = param_2;
  local_1c = param_1;
  local_18 = this;
  if (*(long *)(this + 0xe38) != 0) {
    local_28 = *(long *)(this + 0xe38);
    if ((((byte)this[0x38d1] & 1) != 0) && ((param_1 != 0.0 || (param_2 != 0.0)))) {
      ImGuiInputEvent::ImGuiInputEvent((ImGuiInputEvent *)&local_44);
      local_44 = 2;
      local_40 = 1;
      local_3c = *(int *)(&DAT_00003fa4 + local_28);
      *(int *)(&DAT_00003fa4 + local_28) = local_3c + 1;
      local_38 = local_1c;
      local_34 = local_20;
      local_30 = *(undefined4 *)(&DAT_00003fa0 + local_28);
      ImVector<ImGuiInputEvent>::push_back((ImGuiInputEvent *)(local_28 + 0x3f80));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("AddMouseWheelEvent","imgui.cpp",0x63a,"Ctx != __null");
}


// ===== ImGuiIO::AddMouseSourceEvent @ 000115f0 =====

/* ImGuiIO::AddMouseSourceEvent(ImGuiMouseSource) */

void __thiscall ImGuiIO::AddMouseSourceEvent(ImGuiIO *this,undefined4 param_2)

{
  if (*(long *)(this + 0xe38) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddMouseSourceEvent","imgui.cpp",0x64f,"Ctx != __null");
  }
  *(undefined4 *)(&DAT_00003fa0 + *(long *)(this + 0xe38)) = param_2;
  return;
}


// ===== ImGuiIO::AddFocusEvent @ 00011660 =====

/* ImGuiIO::AddFocusEvent(bool) */

void __thiscall ImGuiIO::AddFocusEvent(ImGuiIO *this,bool param_1)

{
  undefined4 local_50 [2];
  int local_48;
  byte local_44;
  byte local_31;
  long local_30;
  long local_28;
  byte local_19;
  ImGuiIO *local_18;
  
  local_19 = param_1;
  local_18 = this;
  if (*(long *)(this + 0xe38) != 0) {
    local_28 = *(long *)(this + 0xe38);
    local_30 = FindLatestInputEvent(local_28,6,0xffffffff);
    if (local_30 == 0) {
      local_31 = (&DAT_000038d8)[local_28] ^ 1;
    }
    else {
      local_31 = *(byte *)(local_30 + 0xc);
    }
    local_31 = local_31 & 1;
    if ((local_31 != (local_19 & 1)) && ((((byte)this[0x73] & 1) == 0 || ((local_19 & 1) != 0)))) {
      ImGuiInputEvent::ImGuiInputEvent((ImGuiInputEvent *)local_50);
      local_50[0] = 6;
      local_48 = *(int *)(&DAT_00003fa4 + local_28);
      *(int *)(&DAT_00003fa4 + local_28) = local_48 + 1;
      local_44 = local_19 & 1;
      ImVector<ImGuiInputEvent>::push_back((ImGuiInputEvent *)(local_28 + 0x3f80));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("AddFocusEvent","imgui.cpp",0x656,"Ctx != __null");
}


// ===== ImBezierCubicClosestPoint @ 000117ac =====

/* ImBezierCubicClosestPoint(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2
   const&, int) */

float ImBezierCubicClosestPoint
                (ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,ImVec2 *param_5,
                int param_6)

{
  float fVar1;
  ImVec2 local_78;
  float local_70;
  ImVec2 local_6c;
  ImVec2 local_64;
  int local_5c;
  float local_58;
  float local_54;
  ImVec2 local_50;
  int local_44;
  ImVec2 *local_40;
  ImVec2 *local_38;
  ImVec2 *local_30;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImVec2 local_18;
  
  local_44 = param_6;
  local_40 = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  if (param_6 < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImBezierCubicClosestPoint","imgui.cpp",0x66c,"num_segments > 0");
  }
  local_50 = *param_1;
  ImVec2::ImVec2(&local_18);
  local_54 = 3.4028235e+38;
  local_58 = 1.0 / (float)local_44;
  for (local_5c = 1; local_5c <= local_44; local_5c = local_5c + 1) {
    fVar1 = (float)local_5c;
    local_64.field0_0x0 =
         (float)ImBezierCubicCalc(local_20,local_28,local_30,local_38,local_58 * fVar1);
    local_64.field1_0x4 = fVar1;
    local_6c.field0_0x0 = (float)ImLineClosestPoint(&local_50,&local_64,local_40);
    local_6c.field1_0x4 = fVar1;
    local_78.field0_0x0 = (float)operator-(local_40,&local_6c);
    local_78.field1_0x4 = fVar1;
    local_70 = (float)ImLengthSqr(&local_78);
    if (local_70 < local_54) {
      local_18.field1_0x4 = local_6c.field1_0x4;
      local_18.field0_0x0 = local_6c.field0_0x0;
      local_54 = local_70;
    }
    local_50.field1_0x4 = local_64.field1_0x4;
    local_50.field0_0x0 = local_64.field0_0x0;
  }
  return local_18.field0_0x0;
}


// ===== ImLineClosestPoint @ 00011914 =====

/* ImLineClosestPoint(ImVec2 const&, ImVec2 const&, ImVec2 const&) */

float ImLineClosestPoint(ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3)

{
  ImVec2 *pIVar1;
  float fVar2;
  float in_s1;
  ImVec2 local_58;
  ImVec2 local_50;
  float local_48;
  float local_44;
  ImVec2 local_40;
  float local_38;
  float local_34;
  ImVec2 *local_30;
  ImVec2 *local_28;
  ImVec2 *local_20;
  float local_18;
  
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_38 = (float)operator-(param_3,param_1);
  local_34 = in_s1;
  local_40.field0_0x0 = (float)operator-(local_28,local_20);
  pIVar1 = local_20;
  local_44 = local_34 * in_s1 + local_40.field0_0x0 * local_38;
  if (0.0 <= local_44) {
    fVar2 = in_s1 * in_s1 + local_40.field0_0x0 * local_40.field0_0x0;
    if (local_44 <= fVar2) {
      local_48 = fVar2;
      local_58.field0_0x0 = (float)operator*(&local_40,local_44);
      local_58.field1_0x4 = fVar2;
      local_50.field0_0x0 = (float)operator/(&local_58,local_48);
      local_50.field1_0x4 = fVar2;
      local_18 = (float)operator+(pIVar1,&local_50);
    }
    else {
      local_18 = (*local_28).field0_0x0;
    }
  }
  else {
    local_18 = (*local_20).field0_0x0;
  }
  return local_18;
}


// ===== ImLengthSqr @ 00011a2c =====

/* ImLengthSqr(ImVec2 const&) */

float ImLengthSqr(ImVec2 *param_1)

{
  return param_1->field1_0x4 * param_1->field1_0x4 + param_1->field0_0x0 * param_1->field0_0x0;
}


// ===== operator- @ 00011a64 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator-(ImVec2 *param_1,ImVec2 *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 - param_2->field0_0x0,
                 param_1->field1_0x4 - param_2->field1_0x4);
  return local_18.field0_0x0;
}


// ===== ImBezierCubicClosestPointCasteljau @ 00011abc =====

/* ImBezierCubicClosestPointCasteljau(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&,
   ImVec2 const&, float) */

float ImBezierCubicClosestPointCasteljau
                (ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,ImVec2 *param_5,
                float param_6)

{
  float local_54;
  ImVec2 local_50;
  float local_44;
  ImVec2 *local_40;
  ImVec2 *local_38;
  ImVec2 *local_30;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImVec2 local_18;
  
  local_44 = param_6;
  local_40 = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  if (param_6 <= 0.0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImBezierCubicClosestPointCasteljau","imgui.cpp",0x6a6,"tess_tol > 0.0f");
  }
  local_50 = *param_1;
  ImVec2::ImVec2(&local_18);
  local_54 = 3.4028235e+38;
  ImBezierCubicClosestPointCasteljauStep
            (local_40,&local_18,&local_50,&local_54,local_20->field0_0x0,local_20->field1_0x4,
             local_28->field0_0x0,local_28->field1_0x4,local_30->field0_0x0,local_30->field1_0x4,
             local_38->field0_0x0,local_38->field1_0x4,local_44,0);
  return local_18.field0_0x0;
}


// ===== ImBezierCubicClosestPointCasteljauStep @ 00011bb8 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImBezierCubicClosestPointCasteljauStep(ImVec2 const&, ImVec2&, ImVec2&, float&, float, float,
   float, float, float, float, float, float, float, int) */

void ImBezierCubicClosestPointCasteljauStep
               (ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,float *param_4,float param_5,
               float param_6,float param_7,float param_8,float param_9,float param_10,float param_11
               ,float param_12,float param_13,int param_14)

{
  ImVec2 IVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_c8;
  float local_c4;
  ImVec2 local_84;
  ImVec2 local_78;
  ImVec2 local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float *local_30;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImVec2 *local_18;
  
  local_54 = param_13;
  local_5c = param_11 - param_5;
  local_60 = param_12 - param_6;
  local_c4 = (param_7 - param_11) * local_60 - (param_8 - param_12) * local_5c;
  local_c8 = (param_9 - param_11) * local_60 - (param_10 - param_12) * local_5c;
  if (local_c4 < 0.0) {
    local_c4 = -local_c4;
  }
  local_64 = local_c4;
  if (local_c8 < 0.0) {
    local_c8 = -local_c8;
  }
  local_68 = local_c8;
  local_58 = param_14;
  local_50 = param_12;
  local_4c = param_11;
  local_48 = param_10;
  local_44 = param_9;
  local_40 = param_8;
  local_3c = param_7;
  local_38 = param_6;
  local_34 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (param_13 * (local_60 * local_60 + local_5c * local_5c) <=
      (local_c4 + local_c8) * (local_c4 + local_c8)) {
    if (param_14 < 10) {
      fVar2 = (param_5 + param_7) * 0.5;
      fVar3 = (param_6 + param_8) * 0.5;
      fVar4 = (param_7 + param_9) * 0.5;
      fVar5 = (param_8 + param_10) * 0.5;
      fVar6 = (param_9 + param_11) * 0.5;
      fVar7 = (param_10 + param_12) * 0.5;
      fVar8 = (fVar2 + fVar4) * 0.5;
      fVar9 = (fVar3 + fVar5) * 0.5;
      fVar4 = (fVar4 + fVar6) * 0.5;
      fVar5 = (fVar5 + fVar7) * 0.5;
      fVar10 = (fVar8 + fVar4) * 0.5;
      fVar11 = (fVar9 + fVar5) * 0.5;
      ImBezierCubicClosestPointCasteljauStep
                (param_1,param_2,param_3,param_4,param_5,param_6,fVar2,fVar3,fVar8,fVar9,fVar10,
                 fVar11,param_13,param_14 + 1);
      ImBezierCubicClosestPointCasteljauStep
                (local_18,local_20,local_28,local_30,fVar10,fVar11,fVar4,fVar5,fVar6,fVar7,local_4c,
                 local_50,local_54,local_58 + 1);
    }
  }
  else {
    ImVec2::ImVec2(&local_70,param_11,param_12);
    local_78.field0_0x0 = (float)ImLineClosestPoint(local_28,&local_70,local_18);
    local_78.field1_0x4 = param_12;
    local_84.field0_0x0 = (float)operator-(local_18,&local_78);
    local_84.field1_0x4 = param_12;
    fVar2 = (float)ImLengthSqr(&local_84);
    if (fVar2 < *local_30) {
      IVar1.field1_0x4 = local_78.field1_0x4;
      IVar1.field0_0x0 = local_78.field0_0x0;
      *local_20 = IVar1;
      *local_30 = fVar2;
    }
    *local_28 = local_70;
  }
  return;
}


// ===== operator+ @ 00011f88 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator+(ImVec2 *param_1,ImVec2 *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 + param_2->field0_0x0,
                 param_1->field1_0x4 + param_2->field1_0x4);
  return local_18.field0_0x0;
}


// ===== operator/ @ 00011fe0 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, float) */

float operator/(ImVec2 *param_1,float param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 / param_2,param_1->field1_0x4 / param_2);
  return local_18.field0_0x0;
}


// ===== ImTriangleContainsPoint @ 00012030 =====

/* ImTriangleContainsPoint(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&) */

bool ImTriangleContainsPoint(ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4)

{
  bool bVar1;
  
  bVar1 = (param_4->field0_0x0 - param_3->field0_0x0) * (param_2->field1_0x4 - param_3->field1_0x4)
          - (param_4->field1_0x4 - param_3->field1_0x4) *
            (param_2->field0_0x0 - param_3->field0_0x0) < 0.0;
  return (param_4->field0_0x0 - param_2->field0_0x0) * (param_1->field1_0x4 - param_2->field1_0x4) -
         (param_4->field1_0x4 - param_2->field1_0x4) * (param_1->field0_0x0 - param_2->field0_0x0) <
         0.0 == bVar1 &&
         bVar1 == (param_4->field0_0x0 - param_1->field0_0x0) *
                  (param_3->field1_0x4 - param_1->field1_0x4) -
                  (param_4->field1_0x4 - param_1->field1_0x4) *
                  (param_3->field0_0x0 - param_1->field0_0x0) < 0.0;
}


// ===== ImTriangleBarycentricCoords @ 000121c4 =====

/* ImTriangleBarycentricCoords(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&, float&,
   float&, float&) */

void ImTriangleBarycentricCoords
               (ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,float *param_5,
               float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float in_s1;
  float fVar5;
  float fVar6;
  
  fVar1 = (float)operator-(param_2,param_1);
  fVar5 = in_s1;
  fVar2 = (float)operator-(param_3,param_1);
  fVar6 = fVar5;
  fVar3 = (float)operator-(param_4,param_1);
  fVar4 = fVar1 * fVar5 - fVar2 * in_s1;
  *param_6 = (fVar3 * fVar5 - fVar2 * fVar6) / fVar4;
  *param_7 = (fVar1 * fVar6 - fVar3 * in_s1) / fVar4;
  *param_5 = (1.0 - *param_6) - *param_7;
  return;
}


// ===== ImTriangleClosestPoint @ 000122c4 =====

/* ImTriangleClosestPoint(ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec2 const&) */

float ImTriangleClosestPoint(ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4)

{
  float fVar1;
  float fVar2;
  ImVec2 local_74;
  float local_6c;
  ImVec2 local_68;
  float local_60;
  ImVec2 local_5c;
  float local_54;
  ImVec2 local_50;
  ImVec2 local_48;
  ImVec2 local_40;
  ImVec2 *local_38;
  ImVec2 *local_30;
  ImVec2 *local_28;
  ImVec2 *local_20;
  float local_18;
  
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_40.field0_0x0 = (float)ImLineClosestPoint(param_1,param_2,param_4);
  local_48.field0_0x0 = (float)ImLineClosestPoint(local_28,local_30,local_38);
  local_50.field0_0x0 = (float)ImLineClosestPoint(local_30,local_20,local_38);
  local_5c.field0_0x0 = (float)operator-(local_38,&local_40);
  local_54 = (float)ImLengthSqr(&local_5c);
  local_68.field0_0x0 = (float)operator-(local_38,&local_48);
  local_60 = (float)ImLengthSqr(&local_68);
  local_74.field0_0x0 = (float)operator-(local_38,&local_50);
  local_6c = (float)ImLengthSqr(&local_74);
  fVar2 = local_54;
  fVar1 = ImMin<float>(local_60,local_6c);
  fVar2 = ImMin<float>(fVar2,fVar1);
  if (fVar2 == local_54) {
    local_18 = local_40.field0_0x0;
  }
  else if (fVar2 == local_60) {
    local_18 = local_48.field0_0x0;
  }
  else {
    local_18 = local_50.field0_0x0;
  }
  return local_18;
}


// ===== ImMin<float> @ 00012424 =====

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


// ===== ImStricmp @ 00012468 =====

/* ImStricmp(char const*, char const*) */

int ImStricmp(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *local_20;
  char *local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  while( true ) {
    iVar2 = ImToUpper(*local_20);
    iVar3 = ImToUpper(*local_18);
    bVar1 = false;
    if (iVar2 - iVar3 == 0) {
      bVar1 = *local_18 != '\0';
    }
    if (!bVar1) break;
    local_18 = local_18 + 1;
    local_20 = local_20 + 1;
  }
  return iVar2 - iVar3;
}


// ===== ImToUpper @ 0001250c =====

/* ImToUpper(char) */

int ImToUpper(char param_1)

{
  if (('`' < param_1) && (param_1 < '{')) {
    param_1 = param_1 & 0xdf;
  }
  return (int)param_1;
}


// ===== ImStrnicmp @ 00012564 =====

/* ImStrnicmp(char const*, char const*, unsigned long) */

int ImStrnicmp(char *param_1,char *param_2,ulong param_3)

{
  bool bVar1;
  int iVar2;
  int local_2c;
  ulong local_28;
  char *local_20;
  char *local_18;
  
  local_2c = 0;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  while( true ) {
    bVar1 = false;
    if (local_28 != 0) {
      local_2c = ImToUpper(*local_20);
      iVar2 = ImToUpper(*local_18);
      local_2c = local_2c - iVar2;
      bVar1 = false;
      if (local_2c == 0) {
        bVar1 = *local_18 != '\0';
      }
    }
    if (!bVar1) break;
    local_18 = local_18 + 1;
    local_20 = local_20 + 1;
    local_28 = local_28 - 1;
  }
  return local_2c;
}


// ===== ImStrncpy @ 00012634 =====

/* ImStrncpy(char*, char const*, unsigned long) */

void ImStrncpy(char *param_1,char *param_2,ulong param_3)

{
  if (param_3 != 0) {
    if (1 < param_3) {
      _strncpy(param_1,param_2,param_3 - 1);
    }
    param_1[param_3 - 1] = '\0';
  }
  return;
}


// ===== ImStrdup @ 000126ac =====

/* ImStrdup(char const*) */

void * ImStrdup(char *param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  sVar1 = _strlen(param_1);
  pvVar2 = (void *)ImGui::MemAlloc(sVar1 + 1);
  _memcpy(pvVar2,param_1,sVar1 + 1);
  return pvVar2;
}


// ===== ImGui::MemAlloc @ 00012700 =====

/* ImGui::MemAlloc(unsigned long) */

void * ImGui::MemAlloc(ulong param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)GImAllocatorAllocFunc)(param_1,GImAllocatorUserData);
  if (_GImGui != 0) {
    DebugAllocHook((ImGuiDebugAllocInfo *)(_GImGui + 0x60a0),*(int *)(&DAT_00003f60 + _GImGui),
                   pvVar1,param_1);
  }
  return pvVar1;
}


// ===== ImStrdupcpy @ 00012778 =====

/* ImStrdupcpy(char*, unsigned long*, char const*) */

char * ImStrdupcpy(char *param_1,ulong *param_2,char *param_3)

{
  ulong uVar1;
  size_t sVar2;
  undefined8 local_40;
  undefined8 local_18;
  
  if (param_2 == (ulong *)0x0) {
    sVar2 = _strlen(param_1);
    local_40 = sVar2 + 1;
  }
  else {
    local_40 = *param_2;
  }
  sVar2 = _strlen(param_3);
  uVar1 = sVar2 + 1;
  local_18 = param_1;
  if (local_40 < uVar1) {
    ImGui::MemFree(param_1);
    local_18 = (char *)ImGui::MemAlloc(uVar1);
    if (param_2 != (ulong *)0x0) {
      *param_2 = uVar1;
    }
  }
  _memcpy(local_18,param_3,uVar1);
  return local_18;
}


// ===== ImGui::MemFree @ 00012844 =====

/* ImGui::MemFree(void*) */

void ImGui::MemFree(void *param_1)

{
  if ((param_1 != (void *)0x0) && (_GImGui != 0)) {
    DebugAllocHook((ImGuiDebugAllocInfo *)(_GImGui + 0x60a0),*(int *)(&DAT_00003f60 + _GImGui),
                   param_1,0xffffffffffffffff);
  }
  (*(code *)GImAllocatorFreeFunc)(param_1,GImAllocatorUserData);
  return;
}


// ===== ImStrchrRange @ 000128c4 =====

/* ImStrchrRange(char const*, char const*, char) */

undefined8 ImStrchrRange(char *param_1,char *param_2,char param_3)

{
  undefined8 uVar1;
  
  uVar1 = __Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                    (param_1,(long)param_3,(long)param_2 - (long)param_1);
  return uVar1;
}


// ===== __Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim @ 00012908 =====

void __Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim(void *param_1,int param_2,size_t param_3)

{
  _memchr(param_1,param_2,param_3);
  return;
}


// ===== ImStrlenW @ 0001293c =====

/* ImStrlenW(unsigned short const*) */

int ImStrlenW(ushort *param_1)

{
  int local_c;
  ushort *local_8;
  
  local_c = 0;
  local_8 = param_1;
  while (*local_8 != 0) {
    local_c = local_c + 1;
    local_8 = local_8 + 1;
  }
  return local_c;
}


// ===== ImStreolRange @ 00012980 =====

/* ImStreolRange(char const*, char const*) */

char * ImStreolRange(char *param_1,char *param_2)

{
  char *pcVar1;
  char *local_30;
  
  pcVar1 = (char *)__Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                             (param_1,10,(long)param_2 - (long)param_1);
  local_30 = param_2;
  if (pcVar1 != (char *)0x0) {
    local_30 = pcVar1;
  }
  return local_30;
}


// ===== ImStrbolW @ 000129e4 =====

/* ImStrbolW(unsigned short const*, unsigned short const*) */

ushort * ImStrbolW(ushort *param_1,ushort *param_2)

{
  bool bVar1;
  ushort *local_8;
  
  local_8 = param_1;
  while( true ) {
    bVar1 = false;
    if (param_2 < local_8) {
      bVar1 = local_8[-1] != 10;
    }
    if (!bVar1) break;
    local_8 = local_8 + -1;
  }
  return local_8;
}


// ===== ImStristr @ 00012a50 =====

/* ImStristr(char const*, char const*, char const*, char const*) */

char * ImStristr(char *param_1,char *param_2,char *param_3,char *param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  char *local_50;
  char *local_48;
  char *local_38;
  char *local_20;
  
  local_38 = param_4;
  if (param_4 == (char *)0x0) {
    sVar6 = _strlen(param_3);
    local_38 = param_3 + sVar6;
  }
  bVar2 = ImToUpper(*param_3);
  local_20 = param_1;
  do {
    if ((param_2 != (char *)0x0) || (bVar1 = true, *local_20 == '\0')) {
      bVar1 = param_2 != (char *)0x0 && local_20 < param_2;
    }
    if (!bVar1) {
      return (char *)0x0;
    }
    uVar3 = ImToUpper(*local_20);
    local_50 = local_20;
    local_48 = param_3;
    if (uVar3 == bVar2) {
      do {
        local_48 = local_48 + 1;
        local_50 = local_50 + 1;
        if (local_38 <= local_48) break;
        iVar4 = ImToUpper(*local_50);
        iVar5 = ImToUpper(*local_48);
      } while (iVar4 == iVar5);
      if (local_48 == local_38) {
        return local_20;
      }
    }
    local_20 = local_20 + 1;
  } while( true );
}


// ===== ImStrTrimBlanks @ 00012c00 =====

/* ImStrTrimBlanks(char*) */

void ImStrTrimBlanks(char *param_1)

{
  char *pcVar1;
  bool bVar2;
  char *local_20;
  
  local_20 = param_1;
  while( true ) {
    pcVar1 = local_20;
    bVar2 = true;
    if (*local_20 != ' ') {
      bVar2 = *local_20 == '\t';
    }
    if (!bVar2) break;
    local_20 = local_20 + 1;
  }
  for (; *local_20 != '\0'; local_20 = local_20 + 1) {
  }
  while( true ) {
    bVar2 = false;
    if ((pcVar1 < local_20) && (bVar2 = true, local_20[-1] != ' ')) {
      bVar2 = local_20[-1] == '\t';
    }
    if (!bVar2) break;
    local_20 = local_20 + -1;
  }
  if (pcVar1 != param_1) {
    _memmove(param_1,pcVar1,(long)local_20 - (long)pcVar1);
  }
  param_1[(long)local_20 - (long)pcVar1] = '\0';
  return;
}


// ===== ImStrSkipBlank @ 00012d68 =====

/* ImStrSkipBlank(char const*) */

char * ImStrSkipBlank(char *param_1)

{
  bool bVar1;
  char *local_8;
  
  local_8 = param_1;
  while( true ) {
    bVar1 = true;
    if (*local_8 != ' ') {
      bVar1 = *local_8 == '\t';
    }
    if (!bVar1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


// ===== ImFormatString @ 00012dd0 =====

/* ImFormatString(char*, unsigned long, char const*, ...) */

int ImFormatString(char *param_1,ulong param_2,char *param_3,...)

{
  int local_3c;
  int local_14;
  
  local_3c = _vsnprintf(param_1,param_2,param_3,&stack0x00000000);
  local_14 = local_3c;
  if (param_1 != (char *)0x0) {
    if ((local_3c == -1) || ((int)param_2 <= local_3c)) {
      local_3c = (int)param_2 + -1;
    }
    param_1[local_3c] = '\0';
    local_14 = local_3c;
  }
  return local_14;
}


// ===== ImFormatStringV @ 00012e84 =====

/* ImFormatStringV(char*, unsigned long, char const*, char*) */

int ImFormatStringV(char *param_1,ulong param_2,char *param_3,char *param_4)

{
  int local_3c;
  int local_14;
  
  local_3c = _vsnprintf(param_1,param_2,param_3,param_4);
  local_14 = local_3c;
  if (param_1 != (char *)0x0) {
    if ((local_3c == -1) || ((int)param_2 <= local_3c)) {
      local_3c = (int)param_2 + -1;
    }
    param_1[local_3c] = '\0';
    local_14 = local_3c;
  }
  return local_14;
}


// ===== ImFormatStringToTempBuffer @ 00012f30 =====

/* ImFormatStringToTempBuffer(char const**, char const**, char const*, ...) */

void ImFormatStringToTempBuffer(char **param_1,char **param_2,char *param_3,...)

{
  ImFormatStringToTempBufferV(param_1,param_2,param_3,&stack0x00000000);
  return;
}


// ===== ImFormatStringToTempBufferV @ 00012f74 =====

/* ImFormatStringToTempBufferV(char const**, char const**, char const*, char*) */

void ImFormatStringToTempBufferV(char **param_1,char **param_2,char *param_3,char *param_4)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *local_58;
  int local_4c;
  char *local_40;
  
  lVar1 = _GImGui;
  if (((*param_3 == '%') && (param_3[1] == 's')) && (param_3[2] == '\0')) {
    local_40 = *(char **)param_4;
    if (local_40 == (char *)0x0) {
      local_40 = "(null)";
    }
    *param_1 = local_40;
    if (param_2 != (char **)0x0) {
      sVar3 = _strlen(local_40);
      *param_2 = local_40 + sVar3;
    }
  }
  else if (((*param_3 == '%') && (param_3[1] == '.')) &&
          ((param_3[2] == '*' && ((param_3[3] == 's' && (param_3[4] == '\0')))))) {
    local_4c = *(int *)param_4;
    local_58 = *(char **)(param_4 + 8);
    if (local_58 == (char *)0x0) {
      local_58 = "(null)";
      local_4c = ImMin<int>(local_4c,6);
    }
    *param_1 = local_58;
    *param_2 = local_58 + local_4c;
  }
  else {
    iVar2 = ImFormatStringV(*(char **)(_GImGui + 0x61f0),(long)*(int *)(_GImGui + 0x61e8),param_3,
                            param_4);
    *param_1 = *(char **)(lVar1 + 0x61f0);
    if (param_2 != (char **)0x0) {
      *param_2 = (char *)(*(long *)(lVar1 + 0x61f0) + (long)iVar2);
    }
  }
  return;
}


// ===== ImMin<int> @ 000131a4 =====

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


// ===== ImHashData @ 000131e8 =====

/* ImHashData(void const*, unsigned long, unsigned int) */

uint ImHashData(void *param_1,ulong param_2,uint param_3)

{
  byte *local_20;
  uint local_18;
  ulong local_10;
  
  local_18 = ~param_3;
  local_20 = param_1;
  local_10 = param_2;
  while (local_10 != 0) {
    local_18 = *(uint *)(&GCrc32LookupTable + (ulong)((byte)local_18 ^ *local_20) * 4) ^
               local_18 >> 8;
    local_20 = local_20 + 1;
    local_10 = local_10 - 1;
  }
  return ~local_18;
}


// ===== ImHashStr @ 00013270 =====

/* ImHashStr(char const*, unsigned long, unsigned int) */

uint ImHashStr(char *param_1,ulong param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  byte *local_20;
  uint local_18;
  ulong local_10;
  
  uVar2 = ~param_3;
  local_20 = (byte *)param_1;
  local_18 = uVar2;
  local_10 = param_2;
  if (param_2 == 0) {
    while( true ) {
      bVar1 = *local_20;
      if (bVar1 == 0) break;
      if (((bVar1 == 0x23) && (local_20[1] == 0x23)) && (local_20[2] == 0x23)) {
        local_18 = uVar2;
      }
      local_20 = local_20 + 1;
      local_18 = *(uint *)(&GCrc32LookupTable + (ulong)((byte)local_18 ^ bVar1) * 4) ^ local_18 >> 8
      ;
    }
  }
  else {
    while (local_10 != 0) {
      bVar1 = *local_20;
      if (((bVar1 == 0x23) && (1 < local_10 - 1)) &&
         ((local_20[1] == 0x23 && (local_20[2] == 0x23)))) {
        local_18 = uVar2;
      }
      local_20 = local_20 + 1;
      local_18 = *(uint *)(&GCrc32LookupTable + (ulong)((byte)local_18 ^ bVar1) * 4) ^ local_18 >> 8
      ;
      local_10 = local_10 - 1;
    }
  }
  return ~local_18;
}


// ===== ImFileOpen @ 000133fc =====

/* ImFileOpen(char const*, char const*) */

void ImFileOpen(char *param_1,char *param_2)

{
  _fopen(param_1,param_2);
  return;
}


// ===== ImFileClose @ 00013428 =====

/* ImFileClose(__sFILE*) */

bool ImFileClose(__sFILE *param_1)

{
  int iVar1;
  
  iVar1 = _fclose(param_1);
  return iVar1 == 0;
}


// ===== ImFileGetSize @ 00013454 =====

/* ImFileGetSize(__sFILE*) */

long ImFileGetSize(__sFILE *param_1)

{
  int iVar1;
  long lVar2;
  long local_30;
  
  lVar2 = _ftell(param_1);
  if ((((lVar2 == -1) || (iVar1 = _fseek(param_1,0,2), iVar1 != 0)) ||
      (local_30 = _ftell(param_1), local_30 == -1)) || (iVar1 = _fseek(param_1,lVar2,0), iVar1 != 0)
     ) {
    local_30 = -1;
  }
  return local_30;
}


// ===== ImFileRead @ 000134f4 =====

/* ImFileRead(void*, unsigned long long, unsigned long long, __sFILE*) */

void ImFileRead(void *param_1,ulonglong param_2,ulonglong param_3,__sFILE *param_4)

{
  _fread(param_1,param_2,param_3,param_4);
  return;
}


// ===== ImFileWrite @ 00013530 =====

/* ImFileWrite(void const*, unsigned long long, unsigned long long, __sFILE*) */

void ImFileWrite(void *param_1,ulonglong param_2,ulonglong param_3,__sFILE *param_4)

{
  _fwrite(param_1,param_2,param_3,param_4);
  return;
}


// ===== ImFileLoadToMemory @ 0001356c =====

/* ImFileLoadToMemory(char const*, char const*, unsigned long*, int) */

void * ImFileLoadToMemory(char *param_1,char *param_2,ulong *param_3,int param_4)

{
  __sFILE *p_Var1;
  ulonglong uVar2;
  ulonglong uVar3;
  void *local_18;
  
  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImFileLoadToMemory","imgui.cpp",0x824,"filename && mode");
  }
  if (param_3 != (ulong *)0x0) {
    *param_3 = 0;
  }
  p_Var1 = (__sFILE *)ImFileOpen(param_1,param_2);
  if (p_Var1 == (__sFILE *)0x0) {
    local_18 = (void *)0x0;
  }
  else {
    uVar2 = ImFileGetSize(p_Var1);
    if (uVar2 == 0xffffffffffffffff) {
      ImFileClose(p_Var1);
      local_18 = (void *)0x0;
    }
    else {
      local_18 = (void *)ImGui::MemAlloc(uVar2 + (long)param_4);
      if (local_18 == (void *)0x0) {
        ImFileClose(p_Var1);
        local_18 = (void *)0x0;
      }
      else {
        uVar3 = ImFileRead(local_18,1,uVar2,p_Var1);
        if (uVar3 == uVar2) {
          if (0 < param_4) {
            _bzero((void *)((long)local_18 + uVar2),(long)param_4);
          }
          ImFileClose(p_Var1);
          if (param_3 != (ulong *)0x0) {
            *param_3 = uVar2;
          }
        }
        else {
          ImFileClose(p_Var1);
          ImGui::MemFree(local_18);
          local_18 = (void *)0x0;
        }
      }
    }
  }
  return local_18;
}


// ===== ImTextStrFromUtf8 @ 00013718 =====

/* ImTextStrFromUtf8(unsigned short*, int, char const*, char const*, char const**) */

long ImTextStrFromUtf8(ushort *param_1,int param_2,char *param_3,char *param_4,char **param_5)

{
  bool bVar1;
  int iVar2;
  uint local_4c;
  ushort *local_48;
  ushort *local_40;
  char **local_38;
  char *local_30;
  char *local_28;
  int local_1c;
  ushort *local_18;
  
  local_48 = param_1 + param_2;
  local_40 = param_1;
  local_38 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  while( true ) {
    bVar1 = false;
    if ((local_40 < local_48 + -1) &&
       ((local_30 == (char *)0x0 || (bVar1 = false, local_28 < local_30)))) {
      bVar1 = *local_28 != '\0';
    }
    if (!bVar1) break;
    iVar2 = ImTextCharFromUtf8(&local_4c,local_28,local_30);
    local_28 = local_28 + iVar2;
    *local_40 = (ushort)local_4c;
    local_40 = local_40 + 1;
  }
  *local_40 = 0;
  if (local_38 != (char **)0x0) {
    *local_38 = local_28;
  }
  return ((long)local_40 - (long)local_18) / 2;
}


// ===== ImTextCountCharsFromUtf8 @ 0001383c =====

/* ImTextCountCharsFromUtf8(char const*, char const*) */

int ImTextCountCharsFromUtf8(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  uint uStack_28;
  int local_24;
  char *local_20;
  char *local_18;
  
  local_24 = 0;
  local_20 = param_2;
  local_18 = param_1;
  while( true ) {
    if ((local_20 == (char *)0x0) || (bVar1 = false, local_18 < local_20)) {
      bVar1 = *local_18 != '\0';
    }
    if (!bVar1) break;
    iVar2 = ImTextCharFromUtf8(&uStack_28,local_18,local_20);
    local_18 = local_18 + iVar2;
    local_24 = local_24 + 1;
  }
  return local_24;
}


// ===== ImTextCharToUtf8 @ 000138e0 =====

/* ImTextCharToUtf8(char*, unsigned int) */

char * ImTextCharToUtf8(char *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = ImTextCharToUtf8_inline(param_1,5,param_2);
  param_1[iVar1] = '\0';
  return param_1;
}


// ===== ImTextCharToUtf8_inline @ 00013928 =====

/* ImTextCharToUtf8_inline(char*, int, unsigned int) */

undefined4 ImTextCharToUtf8_inline(char *param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined4 local_4;
  
  bVar1 = (byte)param_3;
  if (param_3 < 0x80) {
    *param_1 = bVar1;
    local_4 = 1;
  }
  else if (param_3 < 0x800) {
    if (param_2 < 2) {
      local_4 = 0;
    }
    else {
      *param_1 = (char)(param_3 >> 6) + -0x40;
      param_1[1] = (bVar1 & 0x3f) + 0x80;
      local_4 = 2;
    }
  }
  else if (param_3 < 0x10000) {
    if (param_2 < 3) {
      local_4 = 0;
    }
    else {
      *param_1 = (char)(param_3 >> 0xc) + -0x20;
      param_1[1] = ((byte)(param_3 >> 6) & 0x3f) + 0x80;
      param_1[2] = (bVar1 & 0x3f) + 0x80;
      local_4 = 3;
    }
  }
  else if (param_3 < 0x110000) {
    if (param_2 < 4) {
      local_4 = 0;
    }
    else {
      *param_1 = (char)(param_3 >> 0x12) + -0x10;
      param_1[1] = ((byte)(param_3 >> 0xc) & 0x3f) + 0x80;
      param_1[2] = ((byte)(param_3 >> 6) & 0x3f) + 0x80;
      param_1[3] = (bVar1 & 0x3f) + 0x80;
      local_4 = 4;
    }
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


// ===== ImTextCountUtf8BytesFromChar @ 00013ad0 =====

/* ImTextCountUtf8BytesFromChar(char const*, char const*) */

void ImTextCountUtf8BytesFromChar(char *param_1,char *param_2)

{
  uint local_24;
  char *local_20;
  char *local_18;
  
  local_24 = 0;
  local_20 = param_2;
  local_18 = param_1;
  ImTextCharFromUtf8(&local_24,param_1,param_2);
  return;
}


// ===== ImTextStrToUtf8 @ 00013b04 =====

/* ImTextStrToUtf8(char*, int, unsigned short const*, unsigned short const*) */

long ImTextStrToUtf8(char *param_1,int param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  char *local_38;
  ushort *local_28;
  
  local_38 = param_1;
  local_28 = param_3;
  while( true ) {
    bVar2 = false;
    if ((local_38 < param_1 + param_2 + -1) &&
       ((param_4 == (ushort *)0x0 || (bVar2 = false, local_28 < param_4)))) {
      bVar2 = *local_28 != 0;
    }
    if (!bVar2) break;
    uVar1 = *local_28;
    if (uVar1 < 0x80) {
      *local_38 = (char)uVar1;
      local_38 = local_38 + 1;
      local_28 = local_28 + 1;
    }
    else {
      iVar3 = ImTextCharToUtf8_inline
                        (local_38,((int)(param_1 + param_2) - (int)local_38) + -1,(uint)uVar1);
      local_38 = local_38 + iVar3;
      local_28 = local_28 + 1;
    }
  }
  *local_38 = '\0';
  return (long)local_38 - (long)param_1;
}


// ===== ImTextCountUtf8BytesFromStr @ 00013c3c =====

/* ImTextCountUtf8BytesFromStr(unsigned short const*, unsigned short const*) */

int ImTextCountUtf8BytesFromStr(ushort *param_1,ushort *param_2)

{
  bool bVar1;
  int iVar2;
  int local_24;
  ushort *local_18;
  
  local_24 = 0;
  local_18 = param_1;
  while( true ) {
    if ((param_2 == (ushort *)0x0) || (bVar1 = false, local_18 < param_2)) {
      bVar1 = *local_18 != 0;
    }
    if (!bVar1) break;
    if (*local_18 < 0x80) {
      local_24 = local_24 + 1;
      local_18 = local_18 + 1;
    }
    else {
      iVar2 = ImTextCountUtf8BytesFromChar((uint)*local_18);
      local_24 = local_24 + iVar2;
      local_18 = local_18 + 1;
    }
  }
  return local_24;
}


// ===== ImTextCountUtf8BytesFromChar @ 00013d04 =====

/* ImTextCountUtf8BytesFromChar(unsigned int) */

undefined4 ImTextCountUtf8BytesFromChar(uint param_1)

{
  undefined4 local_4;
  
  if (param_1 < 0x80) {
    local_4 = 1;
  }
  else if (param_1 < 0x800) {
    local_4 = 2;
  }
  else if (param_1 < 0x10000) {
    local_4 = 3;
  }
  else if (param_1 < 0x110000) {
    local_4 = 4;
  }
  else {
    local_4 = 3;
  }
  return local_4;
}


// ===== ImTextFindPreviousUtf8Codepoint @ 00013d94 =====

/* ImTextFindPreviousUtf8Codepoint(char const*, char const*) */

char * ImTextFindPreviousUtf8Codepoint(char *param_1,char *param_2)

{
  char *local_18;
  
  local_18 = param_2;
  do {
    if (local_18 <= param_1) {
      return param_1;
    }
    local_18 = local_18 + -1;
  } while (((int)*local_18 & 0xc0U) == 0x80);
  return local_18;
}


// ===== ImAlphaBlendColors @ 00013e04 =====

/* ImAlphaBlendColors(unsigned int, unsigned int) */

uint ImAlphaBlendColors(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  fVar4 = (float)(param_2 >> 0x18) / 255.0;
  uVar1 = ImLerp<int>(param_1 & 0xff,param_2 & 0xff,fVar4);
  iVar2 = ImLerp<int>(param_1 >> 8 & 0xff,param_2 >> 8 & 0xff,fVar4);
  iVar3 = ImLerp<int>(param_1 >> 0x10 & 0xff,param_2 >> 0x10 & 0xff,fVar4);
  return iVar3 << 0x10 | 0xff000000U | iVar2 << 8 | uVar1;
}


// ===== ImLerp<int> @ 00013ecc =====

/* int ImLerp<int>(int, int, float) */

int ImLerp<int>(int param_1,int param_2,float param_3)

{
  return (int)((float)param_1 + param_3 * (float)(param_2 - param_1));
}


// ===== ImGui::ColorConvertU32ToFloat4 @ 00013f08 =====

/* ImGui::ColorConvertU32ToFloat4(unsigned int) */

float ImGui::ColorConvertU32ToFloat4(uint param_1)

{
  ImVec4 local_20;
  
  ImVec4::ImVec4(&local_20,(float)(param_1 & 0xff) * 0.003921569,
                 (float)(param_1 >> 8 & 0xff) * 0.003921569,
                 (float)(param_1 >> 0x10 & 0xff) * 0.003921569,
                 (float)(param_1 >> 0x18) * 0.003921569);
  return local_20.field0_0x0;
}


// ===== ImGui::ColorConvertFloat4ToU32 @ 00013fac =====

/* ImGui::ColorConvertFloat4ToU32(ImVec4 const&) */

uint ImGui::ColorConvertFloat4ToU32(ImVec4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (float)ImSaturate(param_1->field0_0x0);
  fVar2 = (float)ImSaturate(param_1->field1_0x4);
  fVar3 = (float)ImSaturate(param_1->field2_0x8);
  fVar4 = (float)ImSaturate(param_1->field3_0xc);
  return (int)(fVar1 * 255.0 + 0.5) | (int)(fVar2 * 255.0 + 0.5) << 8 |
         (int)(fVar3 * 255.0 + 0.5) << 0x10 | (int)(fVar4 * 255.0 + 0.5) << 0x18;
}


// ===== ImSaturate @ 00014074 =====

/* ImSaturate(float) */

float ImSaturate(float param_1)

{
  float local_c;
  float local_8;
  
  if (0.0 <= param_1) {
    local_c = param_1;
    if (1.0 < param_1) {
      local_c = 1.0;
    }
    local_8 = local_c;
  }
  else {
    local_8 = 0.0;
  }
  return local_8;
}


// ===== ImGui::ColorConvertRGBtoHSV @ 000140dc =====

/* ImGui::ColorConvertRGBtoHSV(float, float, float, float&, float&, float&) */

void ImGui::ColorConvertRGBtoHSV
               (float param_1,float param_2,float param_3,float *param_4,float *param_5,
               float *param_6)

{
  float local_48;
  float local_3c;
  float local_1c;
  float local_18;
  float local_14;
  
  local_3c = 0.0;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  if (param_2 < param_3) {
    ImSwap<float>(&local_18,&local_1c);
    local_3c = -1.0;
  }
  if (local_14 < local_18) {
    ImSwap<float>(&local_14,&local_18);
    local_3c = -0.33333334 - local_3c;
  }
  if (local_1c <= local_18) {
    local_48 = local_1c;
  }
  else {
    local_48 = local_18;
  }
  *param_4 = ABS(local_3c + (local_18 - local_1c) / ((local_14 - local_48) * 6.0 + 1e-20));
  *param_5 = (local_14 - local_48) / (local_14 + 1e-20);
  *param_6 = local_14;
  return;
}


// ===== ImSwap<float> @ 00014220 =====

/* void ImSwap<float>(float&, float&) */

void ImSwap<float>(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = fVar1;
  return;
}


// ===== ImGui::ColorConvertHSVtoRGB @ 0001425c =====

/* ImGui::ColorConvertHSVtoRGB(float, float, float, float&, float&, float&) */

void ImGui::ColorConvertHSVtoRGB
               (float param_1,float param_2,float param_3,float *param_4,float *param_5,
               float *param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 == 0.0) {
    *param_6 = param_3;
    *param_5 = param_3;
    *param_4 = param_3;
  }
  else {
    fVar2 = (float)_fmodf(param_1);
    iVar1 = (int)(fVar2 / 0.16666667);
    fVar2 = fVar2 / 0.16666667 - (float)iVar1;
    fVar3 = param_3 * (1.0 - param_2);
    fVar4 = param_3 * (1.0 - fVar2 * param_2);
    fVar2 = param_3 * (1.0 - (1.0 - fVar2) * param_2);
    if (iVar1 == 0) {
      *param_4 = param_3;
      *param_5 = fVar2;
      *param_6 = fVar3;
    }
    else if (iVar1 == 1) {
      *param_4 = fVar4;
      *param_5 = param_3;
      *param_6 = fVar3;
    }
    else if (iVar1 == 2) {
      *param_4 = fVar3;
      *param_5 = param_3;
      *param_6 = fVar2;
    }
    else if (iVar1 == 3) {
      *param_4 = fVar3;
      *param_5 = fVar4;
      *param_6 = param_3;
    }
    else if (iVar1 == 4) {
      *param_4 = fVar2;
      *param_5 = fVar3;
      *param_6 = param_3;
    }
    else {
      *param_4 = param_3;
      *param_5 = fVar3;
      *param_6 = fVar4;
    }
  }
  return;
}


// ===== ImGuiStorage::BuildSortByKey @ 000144a0 =====

/* ImGuiStorage::BuildSortByKey() */

void __thiscall ImGuiStorage::BuildSortByKey(ImGuiStorage *this)

{
  ImQsort(*(void **)(this + 8),(long)*(int *)this,0x10,
          BuildSortByKey()::StaticFunc::PairComparerByID);
  return;
}


// ===== ImQsort @ 000144d8 =====

/* ImQsort(void*, unsigned long, unsigned long, int (*)(void const*, void const*)) */

void ImQsort(void *param_1,ulong param_2,ulong param_3,_func_int_void_ptr_void_ptr *param_4)

{
  if (1 < param_2) {
    _qsort(param_1,param_2,param_3,(int *)param_4);
  }
  return;
}


// ===== ImGuiStorage::BuildSortByKey()::StaticFunc::PairComparerByID @ 00014528 =====

/* PairComparerByID(void const*, void const*) */

undefined4 ImGuiStorage::BuildSortByKey()::StaticFunc::PairComparerByID(void *param_1,void *param_2)

{
  undefined4 local_4;
  
  if (*(uint *)param_2 < *(uint *)param_1) {
    local_4 = 1;
  }
  else if (*(uint *)param_1 < *(uint *)param_2) {
    local_4 = 0xffffffff;
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


// ===== ImGuiStorage::GetInt @ 00014598 =====

/* ImGuiStorage::GetInt(unsigned int, int) const */

uint __thiscall ImGuiStorage::GetInt(ImGuiStorage *this,uint param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint local_14;
  
  puVar1 = (uint *)LowerBound((ImVector *)this,param_1);
  puVar2 = (uint *)ImVector<ImGuiStorage::ImGuiStoragePair>::end();
  local_14 = param_2;
  if ((puVar1 != puVar2) && (*puVar1 == param_1)) {
    local_14 = puVar1[2];
  }
  return local_14;
}


// ===== LowerBound @ 0001462c =====

/* LowerBound(ImVector<ImGuiStorage::ImGuiStoragePair>&, unsigned int) */

uint * LowerBound(ImVector *param_1,uint param_2)

{
  ulong uVar1;
  ulong local_28;
  uint *local_18;
  
  local_18 = *(uint **)(param_1 + 8);
  uVar1 = ((*(long *)(param_1 + 8) + (long)*(int *)param_1 * 0x10) - (long)local_18) / 0x10;
  while (local_28 = uVar1, local_28 != 0) {
    uVar1 = local_28 >> 1;
    if (local_18[uVar1 * 4] < param_2) {
      local_18 = local_18 + uVar1 * 4 + 4;
      uVar1 = local_28 - (uVar1 + 1);
    }
  }
  return local_18;
}


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::end @ 00014704 =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::end() const */

long __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::end(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x10;
}


// ===== ImGuiStorage::GetBool @ 00014724 =====

/* ImGuiStorage::GetBool(unsigned int, bool) const */

bool __thiscall ImGuiStorage::GetBool(ImGuiStorage *this,uint param_1,bool param_2)

{
  int iVar1;
  
  iVar1 = GetInt(this,param_1,(uint)param_2);
  return iVar1 != 0;
}


// ===== ImGuiStorage::GetFloat @ 00014770 =====

/* ImGuiStorage::GetFloat(unsigned int, float) const */

float __thiscall ImGuiStorage::GetFloat(ImGuiStorage *this,uint param_1,float param_2)

{
  uint *puVar1;
  uint *puVar2;
  float local_14;
  
  puVar1 = (uint *)LowerBound((ImVector *)this,param_1);
  puVar2 = (uint *)ImVector<ImGuiStorage::ImGuiStoragePair>::end();
  local_14 = param_2;
  if ((puVar1 != puVar2) && (*puVar1 == param_1)) {
    local_14 = (float)puVar1[2];
  }
  return local_14;
}


// ===== ImGuiStorage::GetVoidPtr @ 00014804 =====

/* ImGuiStorage::GetVoidPtr(unsigned int) const */

undefined8 __thiscall ImGuiStorage::GetVoidPtr(ImGuiStorage *this,uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 local_18;
  
  puVar1 = (uint *)LowerBound((ImVector *)this,param_1);
  puVar2 = (uint *)ImVector<ImGuiStorage::ImGuiStoragePair>::end();
  if ((puVar1 == puVar2) || (*puVar1 != param_1)) {
    local_18 = 0;
  }
  else {
    local_18 = *(undefined8 *)(puVar1 + 2);
  }
  return local_18;
}


// ===== ImGuiStorage::GetIntRef @ 00014890 =====

/* ImGuiStorage::GetIntRef(unsigned int, int) */

ImGuiStoragePair * __thiscall ImGuiStorage::GetIntRef(ImGuiStorage *this,uint param_1,int param_2)

{
  ImGuiStoragePair *pIVar1;
  ImGuiStoragePair *pIVar2;
  ImGuiStoragePair *pIVar3;
  ImGuiStoragePair aIStack_38 [16];
  ImGuiStoragePair *local_28;
  int local_20;
  uint local_1c;
  ImGuiStorage *local_18;
  
  local_20 = param_2;
  local_1c = param_1;
  local_18 = this;
  pIVar2 = (ImGuiStoragePair *)LowerBound((ImVector *)this,param_1);
  local_28 = pIVar2;
  pIVar3 = (ImGuiStoragePair *)ImVector<ImGuiStorage::ImGuiStoragePair>::end();
  pIVar1 = local_28;
  if ((pIVar2 == pIVar3) || (*(uint *)local_28 != local_1c)) {
    ImGuiStoragePair::ImGuiStoragePair(aIStack_38,local_1c,local_20);
    local_28 = (ImGuiStoragePair *)
               ImVector<ImGuiStorage::ImGuiStoragePair>::insert((ImGuiStoragePair *)this,pIVar1);
  }
  return local_28 + 8;
}


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::end @ 00014940 =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::end() */

long __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::end(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x10;
}


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::insert @ 00014960 =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::insert(ImGuiStorage::ImGuiStoragePair const*,
   ImGuiStorage::ImGuiStoragePair const&) */

long __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::insert
          (ImVector<ImGuiStorage::ImGuiStoragePair> *this,ImGuiStoragePair *param_1,
          ImGuiStoragePair *param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  bVar1 = false;
  if (*(ImGuiStoragePair **)(this + 8) <= param_1) {
    bVar1 = param_1 <= (ImGuiStoragePair *)(*(long *)(this + 8) + (long)*(int *)this * 0x10);
  }
  if (bVar1) {
    lVar2 = ((long)param_1 - *(long *)(this + 8)) / 0x10;
    if (*(int *)this == *(int *)(this + 4)) {
      ImVector<ImGuiStorage::ImGuiStoragePair>::_grow_capacity((int)this);
      ImVector<ImGuiStorage::ImGuiStoragePair>::reserve((int)this);
    }
    if (lVar2 < *(int *)this) {
      _memmove((void *)(*(long *)(this + 8) + lVar2 * 0x10 + 0x10),
               (void *)(*(long *)(this + 8) + lVar2 * 0x10),(*(int *)this - lVar2) * 0x10);
    }
    uVar4 = *(undefined8 *)param_2;
    puVar3 = (undefined8 *)(*(long *)(this + 8) + lVar2 * 0x10);
    puVar3[1] = *(undefined8 *)(param_2 + 8);
    *puVar3 = uVar4;
    *(int *)this = *(int *)this + 1;
    return *(long *)(this + 8) + lVar2 * 0x10;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("insert","imgui.h",0x7a0,"it >= Data && it <= Data + Size");
}


// ===== ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair @ 00014acc =====

/* ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(unsigned int, int) */

ImGuiStoragePair * __thiscall
ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(ImGuiStoragePair *this,uint param_1,int param_2)

{
  ImGuiStoragePair(this,param_1,param_2);
  return this;
}


// ===== ImGuiStorage::GetBoolRef @ 00014b08 =====

/* ImGuiStorage::GetBoolRef(unsigned int, bool) */

void __thiscall ImGuiStorage::GetBoolRef(ImGuiStorage *this,uint param_1,bool param_2)

{
  GetIntRef(this,param_1,(uint)param_2);
  return;
}


// ===== ImGuiStorage::GetFloatRef @ 00014b4c =====

/* ImGuiStorage::GetFloatRef(unsigned int, float) */

ImGuiStoragePair * __thiscall
ImGuiStorage::GetFloatRef(ImGuiStorage *this,uint param_1,float param_2)

{
  ImGuiStoragePair *pIVar1;
  ImGuiStoragePair *pIVar2;
  ImGuiStoragePair *pIVar3;
  ImGuiStoragePair aIStack_38 [16];
  ImGuiStoragePair *local_28;
  float local_20;
  uint local_1c;
  ImGuiStorage *local_18;
  
  local_20 = param_2;
  local_1c = param_1;
  local_18 = this;
  pIVar2 = (ImGuiStoragePair *)LowerBound((ImVector *)this,param_1);
  local_28 = pIVar2;
  pIVar3 = (ImGuiStoragePair *)ImVector<ImGuiStorage::ImGuiStoragePair>::end();
  pIVar1 = local_28;
  if ((pIVar2 == pIVar3) || (*(uint *)local_28 != local_1c)) {
    ImGuiStoragePair::ImGuiStoragePair(aIStack_38,local_1c,local_20);
    local_28 = (ImGuiStoragePair *)
               ImVector<ImGuiStorage::ImGuiStoragePair>::insert((ImGuiStoragePair *)this,pIVar1);
  }
  return local_28 + 8;
}


// ===== ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair @ 00014bfc =====

/* ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(unsigned int, float) */

ImGuiStoragePair * __thiscall
ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(ImGuiStoragePair *this,uint param_1,float param_2)

{
  ImGuiStoragePair(this,param_1,param_2);
  return this;
}


// ===== ImGuiStorage::GetVoidPtrRef @ 00014c38 =====

/* ImGuiStorage::GetVoidPtrRef(unsigned int, void*) */

ImGuiStoragePair * __thiscall
ImGuiStorage::GetVoidPtrRef(ImGuiStorage *this,uint param_1,void *param_2)

{
  ImGuiStoragePair *pIVar1;
  ImGuiStoragePair *pIVar2;
  ImGuiStoragePair *pIVar3;
  ImGuiStoragePair aIStack_40 [16];
  ImGuiStoragePair *local_30;
  void *local_28;
  uint local_1c;
  ImGuiStorage *local_18;
  
  local_28 = param_2;
  local_1c = param_1;
  local_18 = this;
  pIVar2 = (ImGuiStoragePair *)LowerBound((ImVector *)this,param_1);
  local_30 = pIVar2;
  pIVar3 = (ImGuiStoragePair *)ImVector<ImGuiStorage::ImGuiStoragePair>::end();
  pIVar1 = local_30;
  if ((pIVar2 == pIVar3) || (*(uint *)local_30 != local_1c)) {
    ImGuiStoragePair::ImGuiStoragePair(aIStack_40,local_1c,local_28);
    local_30 = (ImGuiStoragePair *)
               ImVector<ImGuiStorage::ImGuiStoragePair>::insert((ImGuiStoragePair *)this,pIVar1);
  }
  return local_30 + 8;
}


// ===== ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair @ 00014ce8 =====

/* ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(unsigned int, void*) */

ImGuiStoragePair * __thiscall
ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(ImGuiStoragePair *this,uint param_1,void *param_2)

{
  ImGuiStoragePair(this,param_1,param_2);
  return this;
}


// ===== ImGuiStorage::SetInt @ 00014d24 =====

/* ImGuiStorage::SetInt(unsigned int, int) */

void __thiscall ImGuiStorage::SetInt(ImGuiStorage *this,uint param_1,int param_2)

{
  ImGuiStoragePair *pIVar1;
  ImGuiStoragePair *pIVar2;
  ImGuiStoragePair *pIVar3;
  ImGuiStoragePair aIStack_38 [16];
  ImGuiStoragePair *local_28;
  int local_20;
  uint local_1c;
  ImGuiStorage *local_18;
  
  local_20 = param_2;
  local_1c = param_1;
  local_18 = this;
  pIVar2 = (ImGuiStoragePair *)LowerBound((ImVector *)this,param_1);
  local_28 = pIVar2;
  pIVar3 = (ImGuiStoragePair *)ImVector<ImGuiStorage::ImGuiStoragePair>::end();
  pIVar1 = local_28;
  if ((pIVar2 == pIVar3) || (*(uint *)local_28 != local_1c)) {
    ImGuiStoragePair::ImGuiStoragePair(aIStack_38,local_1c,local_20);
    ImVector<ImGuiStorage::ImGuiStoragePair>::insert((ImGuiStoragePair *)this,pIVar1);
  }
  else {
    *(int *)(local_28 + 8) = local_20;
  }
  return;
}


// ===== ImGuiStorage::SetBool @ 00014dd8 =====

/* ImGuiStorage::SetBool(unsigned int, bool) */

void __thiscall ImGuiStorage::SetBool(ImGuiStorage *this,uint param_1,bool param_2)

{
  SetInt(this,param_1,(uint)param_2);
  return;
}


// ===== ImGuiStorage::SetFloat @ 00014e1c =====

/* ImGuiStorage::SetFloat(unsigned int, float) */

void __thiscall ImGuiStorage::SetFloat(ImGuiStorage *this,uint param_1,float param_2)

{
  ImGuiStoragePair *pIVar1;
  ImGuiStoragePair *pIVar2;
  ImGuiStoragePair *pIVar3;
  ImGuiStoragePair aIStack_38 [16];
  ImGuiStoragePair *local_28;
  float local_20;
  uint local_1c;
  ImGuiStorage *local_18;
  
  local_20 = param_2;
  local_1c = param_1;
  local_18 = this;
  pIVar2 = (ImGuiStoragePair *)LowerBound((ImVector *)this,param_1);
  local_28 = pIVar2;
  pIVar3 = (ImGuiStoragePair *)ImVector<ImGuiStorage::ImGuiStoragePair>::end();
  pIVar1 = local_28;
  if ((pIVar2 == pIVar3) || (*(uint *)local_28 != local_1c)) {
    ImGuiStoragePair::ImGuiStoragePair(aIStack_38,local_1c,local_20);
    ImVector<ImGuiStorage::ImGuiStoragePair>::insert((ImGuiStoragePair *)this,pIVar1);
  }
  else {
    *(float *)(local_28 + 8) = local_20;
  }
  return;
}


// ===== ImGuiStorage::SetVoidPtr @ 00014ed0 =====

/* ImGuiStorage::SetVoidPtr(unsigned int, void*) */

void __thiscall ImGuiStorage::SetVoidPtr(ImGuiStorage *this,uint param_1,void *param_2)

{
  ImGuiStoragePair *pIVar1;
  ImGuiStoragePair *pIVar2;
  ImGuiStoragePair *pIVar3;
  ImGuiStoragePair aIStack_40 [16];
  ImGuiStoragePair *local_30;
  void *local_28;
  uint local_1c;
  ImGuiStorage *local_18;
  
  local_28 = param_2;
  local_1c = param_1;
  local_18 = this;
  pIVar2 = (ImGuiStoragePair *)LowerBound((ImVector *)this,param_1);
  local_30 = pIVar2;
  pIVar3 = (ImGuiStoragePair *)ImVector<ImGuiStorage::ImGuiStoragePair>::end();
  pIVar1 = local_30;
  if ((pIVar2 == pIVar3) || (*(uint *)local_30 != local_1c)) {
    ImGuiStoragePair::ImGuiStoragePair(aIStack_40,local_1c,local_28);
    ImVector<ImGuiStorage::ImGuiStoragePair>::insert((ImGuiStoragePair *)this,pIVar1);
  }
  else {
    *(void **)(local_30 + 8) = local_28;
  }
  return;
}


// ===== ImGuiStorage::SetAllInt @ 00014f84 =====

/* ImGuiStorage::SetAllInt(int) */

void __thiscall ImGuiStorage::SetAllInt(ImGuiStorage *this,int param_1)

{
  long lVar1;
  undefined4 local_20;
  
  for (local_20 = 0; local_20 < *(int *)this; local_20 = local_20 + 1) {
    lVar1 = ImVector<ImGuiStorage::ImGuiStoragePair>::operator[]((int)this);
    *(int *)(lVar1 + 8) = param_1;
  }
  return;
}


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::operator[] @ 00014ffc =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::operator[](int) */

long __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::operator[]
          (ImVector<ImGuiStorage::ImGuiStoragePair> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x10;
}


// ===== ImGuiTextFilter::ImGuiTextFilter @ 00015094 =====

/* ImGuiTextFilter::ImGuiTextFilter(char const*) */

ImGuiTextFilter * __thiscall ImGuiTextFilter::ImGuiTextFilter(ImGuiTextFilter *this,char *param_1)

{
  ImVector<ImGuiTextFilter::ImGuiTextRange>::ImVector
            ((ImVector<ImGuiTextFilter::ImGuiTextRange> *)(this + 0x100));
  *this = (ImGuiTextFilter)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  if (param_1 != (char *)0x0) {
    ImStrncpy((char *)this,param_1,0x100);
    Build(this);
  }
  return this;
}


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::ImVector @ 0001512c =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::ImVector() */

ImVector<ImGuiTextFilter::ImGuiTextRange> * __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::ImVector(ImVector<ImGuiTextFilter::ImGuiTextRange> *this)

{
  ImVector(this);
  return this;
}


// ===== ImGuiTextFilter::Build @ 00015158 =====

/* ImGuiTextFilter::Build() */

void __thiscall ImGuiTextFilter::Build(ImGuiTextFilter *this)

{
  size_t sVar1;
  ulong *puVar2;
  ulong uVar3;
  uint local_60;
  uint local_5c;
  ulong *local_38;
  ImGuiTextRange aIStack_28 [16];
  ImGuiTextFilter *local_18;
  
  local_18 = this;
  ImVector<ImGuiTextFilter::ImGuiTextRange>::resize((int)this + 0x100);
  sVar1 = _strlen((char *)this);
  ImGuiTextRange::ImGuiTextRange(aIStack_28,(char *)this,(char *)(this + sVar1));
  ImGuiTextRange::split(aIStack_28,',',(ImVector *)(this + 0x100));
  *(undefined4 *)(this + 0x110) = 0;
  local_38 = (ulong *)ImVector<ImGuiTextFilter::ImGuiTextRange>::begin();
  puVar2 = (ulong *)ImVector<ImGuiTextFilter::ImGuiTextRange>::end();
  for (; local_38 != puVar2; local_38 = local_38 + 2) {
    while( true ) {
      local_5c = 0;
      if (*local_38 < local_38[1]) {
        local_5c = ImCharIsBlankA(*(char *)*local_38);
      }
      if ((local_5c & 1) == 0) break;
      *local_38 = *local_38 + 1;
    }
    while( true ) {
      local_60 = 0;
      if (*local_38 < local_38[1]) {
        local_60 = ImCharIsBlankA(*(char *)(local_38[1] - 1));
      }
      if ((local_60 & 1) == 0) break;
      local_38[1] = local_38[1] - 1;
    }
    uVar3 = ::ImGuiTextFilter::ImGuiTextRange::empty();
    if (((uVar3 & 1) == 0) && (*(char *)*local_38 != '-')) {
      *(int *)(this + 0x110) = *(int *)(this + 0x110) + 1;
    }
  }
  return;
}


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::~ImVector @ 0001531c =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::~ImVector() */

ImVector<ImGuiTextFilter::ImGuiTextRange> * __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::~ImVector
          (ImVector<ImGuiTextFilter::ImGuiTextRange> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImGuiTextFilter::ImGuiTextFilter @ 00015348 =====

/* ImGuiTextFilter::ImGuiTextFilter(char const*) */

ImGuiTextFilter * __thiscall ImGuiTextFilter::ImGuiTextFilter(ImGuiTextFilter *this,char *param_1)

{
  ImGuiTextFilter(this,param_1);
  return this;
}


// ===== ImGuiTextFilter::Draw @ 0001537c =====

/* ImGuiTextFilter::Draw(char const*, float) */

byte __thiscall ImGuiTextFilter::Draw(ImGuiTextFilter *this,char *param_1,float param_2)

{
  byte bVar1;
  
  if (param_2 != 0.0) {
    ImGui::SetNextItemWidth(param_2);
  }
  bVar1 = ImGui::InputText(param_1,(char *)this,0x100,0,
                           (_func_int_ImGuiInputTextCallbackData_ptr *)0x0,(void *)0x0);
  if ((bVar1 & 1) != 0) {
    Build(this);
  }
  return bVar1 & 1;
}


// ===== ImGui::SetNextItemWidth @ 00015404 =====

/* ImGui::SetNextItemWidth(float) */

void ImGui::SetNextItemWidth(float param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x4978) = *(uint *)(_GImGui + 0x4978) | 1;
  *(float *)(lVar1 + 0x4980) = param_1;
  return;
}


// ===== ImGuiTextFilter::ImGuiTextRange::split @ 00015448 =====

/* ImGuiTextFilter::ImGuiTextRange::split(char, ImVector<ImGuiTextFilter::ImGuiTextRange>*) const */

void __thiscall
ImGuiTextFilter::ImGuiTextRange::split(ImGuiTextRange *this,char param_1,ImVector *param_2)

{
  ImVector *pIVar1;
  ImGuiTextRange aIStack_58 [16];
  ImGuiTextRange aIStack_48 [16];
  char *local_38;
  char *local_30;
  ImVector *local_28;
  byte local_19;
  ImGuiTextRange *local_18;
  
  local_28 = param_2;
  local_19 = param_1;
  local_18 = this;
  ImVector<ImGuiTextFilter::ImGuiTextRange>::resize((int)param_2);
  local_38 = *(char **)this;
  local_30 = local_38;
  for (; pIVar1 = local_28, local_38 < *(char **)(this + 8); local_38 = local_38 + 1) {
    if ((int)*local_38 == (uint)local_19) {
      ImGuiTextRange(aIStack_48,local_30,local_38);
      ImVector<ImGuiTextFilter::ImGuiTextRange>::push_back((ImGuiTextRange *)pIVar1);
      local_30 = local_38 + 1;
    }
  }
  if (local_30 != local_38) {
    ImGuiTextRange(aIStack_58,local_30,local_38);
    ImVector<ImGuiTextFilter::ImGuiTextRange>::push_back((ImGuiTextRange *)pIVar1);
  }
  return;
}


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::resize @ 00015550 =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::resize(int) */

void __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::resize
          (ImVector<ImGuiTextFilter::ImGuiTextRange> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiTextFilter::ImGuiTextRange>::_grow_capacity((int)this);
    ImVector<ImGuiTextFilter::ImGuiTextRange>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::push_back @ 000155b4 =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::push_back(ImGuiTextFilter::ImGuiTextRange const&) */

void __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::push_back
          (ImVector<ImGuiTextFilter::ImGuiTextRange> *this,ImGuiTextRange *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiTextFilter::ImGuiTextRange>::_grow_capacity((int)this);
    ImVector<ImGuiTextFilter::ImGuiTextRange>::reserve((int)this);
  }
  uVar2 = *(undefined8 *)param_1;
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x10);
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  *puVar1 = uVar2;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGuiTextFilter::ImGuiTextRange::ImGuiTextRange @ 00015634 =====

/* ImGuiTextFilter::ImGuiTextRange::ImGuiTextRange(char const*, char const*) */

ImGuiTextRange * __thiscall
ImGuiTextFilter::ImGuiTextRange::ImGuiTextRange(ImGuiTextRange *this,char *param_1,char *param_2)

{
  ImGuiTextRange(this,param_1,param_2);
  return this;
}


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::begin @ 00015670 =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::begin() */

undefined8 __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::begin(ImVector<ImGuiTextFilter::ImGuiTextRange> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::end @ 00015688 =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::end() */

long __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::end(ImVector<ImGuiTextFilter::ImGuiTextRange> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x10;
}


// ===== ImCharIsBlankA @ 000156a8 =====

/* ImCharIsBlankA(char) */

bool ImCharIsBlankA(char param_1)

{
  return param_1 == ' ' || param_1 == '\t';
}


// ===== ImGuiTextFilter::ImGuiTextRange::empty @ 000156ec =====

/* ImGuiTextFilter::ImGuiTextRange::empty() const */

bool __thiscall ImGuiTextFilter::ImGuiTextRange::empty(ImGuiTextRange *this)

{
  return *(long *)this == *(long *)(this + 8);
}


// ===== ImGuiTextFilter::PassFilter @ 00015710 =====

/* ImGuiTextFilter::PassFilter(char const*, char const*) const */

undefined1 __thiscall ImGuiTextFilter::PassFilter(ImGuiTextFilter *this,char *param_1,char *param_2)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long *local_40;
  char *local_28;
  undefined1 local_11;
  
  uVar1 = ImVector<ImGuiTextFilter::ImGuiTextRange>::empty();
  if ((uVar1 & 1) == 0) {
    local_28 = param_1;
    if (param_1 == (char *)0x0) {
      local_28 = "";
    }
    local_40 = (long *)ImVector<ImGuiTextFilter::ImGuiTextRange>::begin();
    plVar2 = (long *)ImVector<ImGuiTextFilter::ImGuiTextRange>::end();
    for (; local_40 != plVar2; local_40 = local_40 + 2) {
      uVar1 = ::ImGuiTextFilter::ImGuiTextRange::empty();
      if ((uVar1 & 1) == 0) {
        if (*(char *)*local_40 == '-') {
          lVar3 = ImStristr(local_28,param_2,(char *)(*local_40 + 1),(char *)local_40[1]);
          if (lVar3 != 0) {
            return 0;
          }
        }
        else {
          lVar3 = ImStristr(local_28,param_2,(char *)*local_40,(char *)local_40[1]);
          if (lVar3 != 0) {
            return 1;
          }
        }
      }
    }
    if (*(int *)(this + 0x110) == 0) {
      local_11 = 1;
    }
    else {
      local_11 = 0;
    }
  }
  else {
    local_11 = 1;
  }
  return local_11;
}


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::empty @ 000158bc =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::empty() const */

bool __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::empty(ImVector<ImGuiTextFilter::ImGuiTextRange> *this)

{
  return *(int *)this == 0;
}


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::begin @ 000158dc =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::begin() const */

undefined8 __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::begin(ImVector<ImGuiTextFilter::ImGuiTextRange> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImGuiTextFilter::ImGuiTextRange>::end @ 000158f4 =====

/* ImVector<ImGuiTextFilter::ImGuiTextRange>::end() const */

long __thiscall
ImVector<ImGuiTextFilter::ImGuiTextRange>::end(ImVector<ImGuiTextFilter::ImGuiTextRange> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x10;
}


// ===== ImGuiTextBuffer::append @ 00015914 =====

/* ImGuiTextBuffer::append(char const*, char const*) */

void __thiscall ImGuiTextBuffer::append(ImGuiTextBuffer *this,char *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  undefined1 *puVar4;
  int local_48;
  int local_44;
  
  if (param_2 == (char *)0x0) {
    sVar2 = _strlen(param_1);
    local_44 = (int)sVar2;
  }
  else {
    local_44 = (int)param_2 - (int)param_1;
  }
  if (*(int *)this == 0) {
    local_48 = 1;
  }
  else {
    local_48 = *(int *)this;
  }
  iVar1 = (int)this;
  if (*(int *)(this + 4) <= local_48 + local_44) {
    ImVector<char>::reserve(iVar1);
  }
  ImVector<char>::resize(iVar1);
  pvVar3 = (void *)ImVector<char>::operator[](iVar1);
  _memcpy(pvVar3,param_1,(long)local_44);
  puVar4 = (undefined1 *)ImVector<char>::operator[](iVar1);
  *puVar4 = 0;
  return;
}


// ===== ImVector<char>::reserve @ 00015a70 =====

/* ImVector<char>::reserve(int) */

void __thiscall ImVector<char>::reserve(ImVector<char> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<char>::resize @ 00015b10 =====

/* ImVector<char>::resize(int) */

void __thiscall ImVector<char>::resize(ImVector<char> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<char>::_grow_capacity((int)this);
    ImVector<char>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<char>::operator[] @ 00015b74 =====

/* ImVector<char>::operator[](int) */

long __thiscall ImVector<char>::operator[](ImVector<char> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1;
}


// ===== ImGuiTextBuffer::appendf @ 00015c0c =====

/* ImGuiTextBuffer::appendf(char const*, ...) */

void __thiscall ImGuiTextBuffer::appendf(ImGuiTextBuffer *this,char *param_1,...)

{
  appendfv(this,param_1,&stack0x00000000);
  return;
}


// ===== ImGuiTextBuffer::appendfv @ 00015c48 =====

/* ImGuiTextBuffer::appendfv(char const*, char*) */

void __thiscall ImGuiTextBuffer::appendfv(ImGuiTextBuffer *this,char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int local_4c;
  
  iVar1 = ImFormatStringV((char *)0x0,0,param_1,param_2);
  if (0 < iVar1) {
    if (*(int *)this == 0) {
      local_4c = 1;
    }
    else {
      local_4c = *(int *)this;
    }
    iVar2 = (int)this;
    if (*(int *)(this + 4) <= local_4c + iVar1) {
      ImVector<char>::reserve(iVar2);
    }
    ImVector<char>::resize(iVar2);
    pcVar3 = (char *)ImVector<char>::operator[](iVar2);
    ImFormatStringV(pcVar3,(long)iVar1 + 1,param_1,param_2);
  }
  return;
}


// ===== ImGuiTextIndex::append @ 00015d8c =====

/* ImGuiTextIndex::append(char const*, int, int) */

void __thiscall ImGuiTextIndex::append(ImGuiTextIndex *this,char *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  char *local_38;
  
  bVar1 = false;
  if ((-1 < param_2) && (bVar1 = false, param_2 <= param_3)) {
    bVar1 = *(int *)(this + 0x10) <= param_3;
  }
  if (bVar1) {
    if (param_2 != param_3) {
      if ((*(int *)(this + 0x10) == 0) || (param_1[*(int *)(this + 0x10) + -1] == '\n')) {
        ImVector<int>::push_back((int *)this);
      }
      local_38 = param_1 + param_2;
      while (lVar3 = __Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                               (local_38,10,(long)(param_1 + param_3) - (long)local_38), lVar3 != 0)
      {
        local_38 = (char *)(lVar3 + 1);
        if (local_38 < param_1 + param_3) {
          ImVector<int>::push_back((int *)this);
        }
      }
      iVar2 = ImMax<int>(*(int *)(this + 0x10),param_3);
      *(int *)(this + 0x10) = iVar2;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("append","imgui.cpp",0xa93,
                "old_size >= 0 && new_size >= old_size && new_size >= EndOffset");
}


// ===== ImVector<int>::push_back @ 00015f38 =====

/* ImVector<int>::push_back(int const&) */

void __thiscall ImVector<int>::push_back(ImVector<int> *this,int *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<int>::_grow_capacity((int)this);
    ImVector<int>::reserve((int)this);
  }
  *(int *)(*(long *)(this + 8) + (long)*(int *)this * 4) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImMax<int> @ 00015fb8 =====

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


// ===== ImGuiListClipper::ImGuiListClipper @ 00015ffc =====

/* ImGuiListClipper::ImGuiListClipper() */

ImGuiListClipper * __thiscall ImGuiListClipper::ImGuiListClipper(ImGuiListClipper *this)

{
  _memset(this,0,0x28);
  return this;
}


// ===== ImGuiListClipper::ImGuiListClipper @ 00016030 =====

/* ImGuiListClipper::ImGuiListClipper() */

ImGuiListClipper * __thiscall ImGuiListClipper::ImGuiListClipper(ImGuiListClipper *this)

{
  ImGuiListClipper(this);
  return this;
}


// ===== ImGuiListClipper::~ImGuiListClipper @ 0001605c =====

/* ImGuiListClipper::~ImGuiListClipper() */

ImGuiListClipper * __thiscall ImGuiListClipper::~ImGuiListClipper(ImGuiListClipper *this)

{
  End(this);
  return this;
}


// ===== ImGuiListClipper::End @ 00016090 =====

/* ImGuiListClipper::End() */

void __thiscall ImGuiListClipper::End(ImGuiListClipper *this)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar3 = *(undefined8 **)(this + 0x20);
  if (puVar3 != (undefined8 *)0x0) {
    lVar4 = *(long *)this;
    if ((*(uint *)(lVar4 + 0x600c) >> 4 & 1) != 0) {
      ImGui::DebugLog("Clipper: End() in \'%s\'\n");
    }
    if (((-1 < *(int *)(this + 0x10)) && (*(int *)(this + 0x10) < 0x7fffffff)) &&
       (-1 < *(int *)(this + 8))) {
      ImGuiListClipper_SeekCursorForItem(this,*(int *)(this + 0x10));
    }
    if ((ImGuiListClipper *)*puVar3 != this) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("End","imgui.cpp",0xb16,"data->ListClipper == this");
    }
    *(undefined4 *)((long)puVar3 + 0xc) = *(undefined4 *)(puVar3 + 3);
    iVar1 = *(int *)(&DAT_00004dd0 + lVar4) + -1;
    *(int *)(&DAT_00004dd0 + lVar4) = iVar1;
    if (0 < iVar1) {
      plVar2 = (long *)ImVector<ImGuiListClipperData>::operator[]((int)lVar4 + 0x4dd8);
      *(long **)(*plVar2 + 0x20) = plVar2;
    }
    *(undefined8 *)(this + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  return;
}


// ===== ImGuiListClipper::~ImGuiListClipper @ 0001621c =====

/* ImGuiListClipper::~ImGuiListClipper() */

ImGuiListClipper * __thiscall ImGuiListClipper::~ImGuiListClipper(ImGuiListClipper *this)

{
  ~ImGuiListClipper(this);
  return this;
}


// ===== ImGuiListClipper::Begin @ 00016248 =====

/* ImGuiListClipper::Begin(int, float) */

void __thiscall ImGuiListClipper::Begin(ImGuiListClipper *this,int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ImGuiListClipper *pIVar4;
  ImGuiListClipperData aIStack_60 [40];
  ImGuiTable *local_38;
  long local_30;
  long local_28;
  float local_20;
  int local_1c;
  ImGuiListClipper *local_18;
  
  local_20 = param_2;
  local_1c = param_1;
  local_18 = this;
  if (*(long *)this == 0) {
    uVar3 = ImGui::GetCurrentContext();
    *(undefined8 *)this = uVar3;
  }
  local_28 = *(long *)this;
  local_30 = *(long *)(local_28 + 0x4008);
  if ((*(uint *)(local_28 + 0x600c) >> 4 & 1) != 0) {
    ImGui::DebugLog("Clipper: Begin(%d,%.2f) in \'%s\'\n");
  }
  local_38 = *(ImGuiTable **)(&DAT_00004de8 + local_28);
  if ((local_38 != (ImGuiTable *)0x0) && (((byte)local_38[0x237] & 1) != 0)) {
    ImGui::TableEndRow(local_38);
  }
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(local_30 + 0x114);
  *(float *)(this + 0x14) = local_20;
  *(int *)(this + 0x10) = local_1c;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  iVar1 = *(int *)(&DAT_00004dd0 + local_28) + 1;
  *(int *)(&DAT_00004dd0 + local_28) = iVar1;
  if (*(int *)(&DAT_00004dd8 + local_28) < iVar1) {
    iVar1 = (int)local_28;
    uVar2 = *(uint *)(&DAT_00004dd0 + local_28);
    ImGuiListClipperData::ImGuiListClipperData(aIStack_60);
    ImVector<ImGuiListClipperData>::resize(iVar1 + 0x4dd8,(ImGuiListClipperData *)(ulong)uVar2);
    ImGuiListClipperData::~ImGuiListClipperData(aIStack_60);
  }
  pIVar4 = (ImGuiListClipper *)ImVector<ImGuiListClipperData>::operator[]((int)local_28 + 0x4dd8);
  ImGuiListClipperData::Reset(pIVar4);
  *(undefined4 *)(pIVar4 + 8) = *(undefined4 *)(local_30 + 0x164);
  *(ImGuiListClipper **)(this + 0x20) = pIVar4;
  return;
}


// ===== ImGui::GetCurrentContext @ 00016448 =====

/* ImGui::GetCurrentContext() */

undefined8 ImGui::GetCurrentContext(void)

{
  return _GImGui;
}


// ===== ImGui::DebugLog @ 00016454 =====

/* ImGui::DebugLog(char const*, ...) */

void ImGui::DebugLog(char *param_1,...)

{
  DebugLogV(param_1,&stack0x00000000);
  return;
}


// ===== ImVector<ImGuiListClipperData>::resize @ 00016488 =====

/* ImVector<ImGuiListClipperData>::resize(int, ImGuiListClipperData const&) */

void __thiscall
ImVector<ImGuiListClipperData>::resize
          (ImVector<ImGuiListClipperData> *this,int param_1,ImGuiListClipperData *param_2)

{
  int local_2c;
  
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiListClipperData>::_grow_capacity((int)this);
    ImVector<ImGuiListClipperData>::reserve((int)this);
  }
  if (*(int *)this < param_1) {
    for (local_2c = *(int *)this; local_2c < param_1; local_2c = local_2c + 1) {
      _memcpy((void *)(*(long *)(this + 8) + (long)local_2c * 0x28),param_2,0x28);
    }
  }
  *(int *)this = param_1;
  return;
}


// ===== ImGuiListClipperData::ImGuiListClipperData @ 00016568 =====

/* ImGuiListClipperData::ImGuiListClipperData() */

ImGuiListClipperData * __thiscall
ImGuiListClipperData::ImGuiListClipperData(ImGuiListClipperData *this)

{
  ImGuiListClipperData(this);
  return this;
}


// ===== ImGuiListClipperData::~ImGuiListClipperData @ 00016594 =====

/* ImGuiListClipperData::~ImGuiListClipperData() */

ImGuiListClipperData * __thiscall
ImGuiListClipperData::~ImGuiListClipperData(ImGuiListClipperData *this)

{
  ~ImGuiListClipperData(this);
  return this;
}


// ===== ImVector<ImGuiListClipperData>::operator[] @ 000165c0 =====

/* ImVector<ImGuiListClipperData>::operator[](int) */

long __thiscall
ImVector<ImGuiListClipperData>::operator[](ImVector<ImGuiListClipperData> *this,int param_1)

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


// ===== ImGuiListClipperData::Reset @ 00016660 =====

/* ImGuiListClipperData::Reset(ImGuiListClipper*) */

void __thiscall ImGuiListClipperData::Reset(ImGuiListClipperData *this,ImGuiListClipper *param_1)

{
  *(ImGuiListClipper **)this = param_1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  ImVector<ImGuiListClipperRange>::resize((int)this + 0x18);
  return;
}


// ===== ImGuiListClipper_SeekCursorForItem @ 000166a0 =====

/* ImGuiListClipper_SeekCursorForItem(ImGuiListClipper*, int) */

void ImGuiListClipper_SeekCursorForItem(ImGuiListClipper *param_1,int param_2)

{
  ImGuiListClipper_SeekCursorAndSetupPrevLine
            (*(float *)(param_1 + 0x18) + *(float *)(*(long *)(param_1 + 0x20) + 8) +
             *(float *)(param_1 + 0x14) *
             (float)(param_2 - *(int *)(*(long *)(param_1 + 0x20) + 0x10)),
             *(float *)(param_1 + 0x14));
  return;
}


// ===== ImGuiListClipper::IncludeItemsByIndex @ 00016724 =====

/* ImGuiListClipper::IncludeItemsByIndex(int, int) */

void __thiscall
ImGuiListClipper::IncludeItemsByIndex(ImGuiListClipper *this,int param_1,int param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)PTR____stack_chk_guard_000e8010;
  lVar2 = *(long *)(this + 0x20);
  if (-1 < *(int *)(this + 8)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IncludeItemsByIndex","imgui.cpp",0xb25,"DisplayStart < 0");
  }
  if (param_2 < param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IncludeItemsByIndex","imgui.cpp",0xb26,"item_begin <= item_end");
  }
  if (param_1 < param_2) {
    ImGuiListClipperRange::FromIndices(param_1,param_2);
    ImVector<ImGuiListClipperRange>::push_back((ImGuiListClipperRange *)(lVar2 + 0x18));
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - lVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - lVar1);
  }
  return;
}


// ===== ImVector<ImGuiListClipperRange>::push_back @ 00016844 =====

/* ImVector<ImGuiListClipperRange>::push_back(ImGuiListClipperRange const&) */

void __thiscall
ImVector<ImGuiListClipperRange>::push_back
          (ImVector<ImGuiListClipperRange> *this,ImGuiListClipperRange *param_1)

{
  undefined8 *puVar1;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiListClipperRange>::_grow_capacity((int)this);
    ImVector<ImGuiListClipperRange>::reserve((int)this);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0xc);
  *puVar1 = *(undefined8 *)param_1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGuiListClipperRange::FromIndices @ 000168d8 =====

/* ImGuiListClipperRange::FromIndices(int, int) */

undefined1  [16] ImGuiListClipperRange::FromIndices(int param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined4 local_2c;
  undefined4 uStack_1c;
  
  auVar1._4_4_ = param_2;
  auVar1._0_4_ = param_1;
  if (*(long *)PTR____stack_chk_guard_000e8010 - *(long *)PTR____stack_chk_guard_000e8010 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 -
                      *(long *)PTR____stack_chk_guard_000e8010);
  }
  auVar1._8_8_ = (ulong)CONCAT41(uStack_1c,(char)((uint)local_2c >> 0x18)) << 0x18;
  return auVar1;
}


// ===== ImGuiListClipper::Step @ 0001696c =====

/* ImGuiListClipper::Step() */

byte __thiscall ImGuiListClipper::Step(ImGuiListClipper *this)

{
  long lVar1;
  float fVar2;
  byte local_22;
  
  lVar1 = *(long *)this;
  fVar2 = *(float *)(this + 0x14);
  local_22 = ImGuiListClipper_StepInternal(this);
  if (((local_22 & 1) != 0) && (*(int *)(this + 8) == *(int *)(this + 0xc))) {
    local_22 = 0;
  }
  if (((*(long *)(&DAT_00004de8 + lVar1) != 0) &&
      ((*(byte *)(*(long *)(&DAT_00004de8 + lVar1) + 0x242) & 1) == 0)) &&
     ((*(uint *)(lVar1 + 0x600c) >> 4 & 1) != 0)) {
    ImGui::DebugLog("Clipper: Step(): inside frozen table row.\n");
  }
  if (((fVar2 <= 0.0) && (0.0 < *(float *)(this + 0x14))) &&
     ((*(uint *)(lVar1 + 0x600c) >> 4 & 1) != 0)) {
    ImGui::DebugLog("Clipper: Step(): computed ItemsHeight: %.2f.\n");
  }
  if ((local_22 & 1) == 0) {
    if ((*(uint *)(lVar1 + 0x600c) >> 4 & 1) != 0) {
      ImGui::DebugLog("Clipper: Step(): End.\n");
    }
    End(this);
  }
  else if ((*(uint *)(lVar1 + 0x600c) >> 4 & 1) != 0) {
    ImGui::DebugLog("Clipper: Step(): display %d to %d.\n");
  }
  return local_22 & 1;
}


// ===== ImGuiListClipper_StepInternal @ 00016b2c =====

/* ImGuiListClipper_StepInternal(ImGuiListClipper*) */

undefined1 ImGuiListClipper_StepInternal(ImGuiListClipper *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  ImGuiWindow *pIVar10;
  long lVar11;
  ImGuiTable *pIVar12;
  float in_s1;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float in_s3;
  uint local_180;
  int *local_148;
  undefined1 local_89;
  
  lVar8 = *(long *)PTR____stack_chk_guard_000e8010;
  lVar9 = *(long *)param_1;
  pIVar10 = *(ImGuiWindow **)(lVar9 + 0x4008);
  lVar11 = *(long *)(param_1 + 0x20);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImGuiListClipper_StepInternal","imgui.cpp",0xb30,
                  "data != __null && \"Called ImGuiListClipper::Step() too many times, or before ImGuiListClipper::Begin() ?\""
                 );
  }
  pIVar12 = *(ImGuiTable **)(&DAT_00004de8 + lVar9);
  if ((pIVar12 != (ImGuiTable *)0x0) && (((byte)pIVar12[0x237] & 1) != 0)) {
    ImGui::TableEndRow(pIVar12);
  }
  if ((*(int *)(param_1 + 0x10) == 0) || (uVar6 = GetSkipItemForListClipping(), (uVar6 & 1) != 0)) {
    local_89 = 0;
  }
  else if (((*(int *)(lVar11 + 0xc) == 0) && (pIVar12 != (ImGuiTable *)0x0)) &&
          (((byte)pIVar12[0x242] & 1) == 0)) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(lVar11 + 0x10);
    iVar3 = ImMin<int>(*(int *)(lVar11 + 0x10) + 1,*(int *)(param_1 + 0x10));
    *(int *)(param_1 + 0xc) = iVar3;
    if (*(int *)(param_1 + 8) < *(int *)(param_1 + 0xc)) {
      *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
    }
    local_89 = 1;
  }
  else {
    bVar1 = false;
    iVar3 = (int)lVar11;
    if (*(int *)(lVar11 + 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(pIVar10 + 0x114);
      if (*(float *)(param_1 + 0x14) <= 0.0) {
        ImGuiListClipperRange::FromIndices(*(int *)(lVar11 + 0x10),*(int *)(lVar11 + 0x10) + 1);
        ImVector<ImGuiListClipperRange>::push_front((ImGuiListClipperRange *)(lVar11 + 0x18));
        piVar7 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3 + 0x18);
        iVar4 = ImMax<int>(*piVar7,*(int *)(lVar11 + 0x10));
        *(int *)(param_1 + 8) = iVar4;
        lVar9 = ImVector<ImGuiListClipperRange>::operator[](iVar3 + 0x18);
        iVar3 = ImMin<int>(*(int *)(lVar9 + 4),*(int *)(param_1 + 0x10));
        *(int *)(param_1 + 0xc) = iVar3;
        *(undefined4 *)(lVar11 + 0xc) = 1;
        local_89 = 1;
        goto LAB_000175e4;
      }
      bVar1 = true;
    }
    if (*(float *)(param_1 + 0x14) <= 0.0) {
      if (*(int *)(lVar11 + 0xc) != 1) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("ImGuiListClipper_StepInternal","imgui.cpp",0xb59,"data->StepNo == 1");
      }
      if (pIVar12 != (ImGuiTable *)0x0) {
        bVar1 = false;
        if (*(float *)(pIVar12 + 0x7c) == *(float *)(param_1 + 0x18)) {
          bVar1 = *(float *)(pIVar12 + 0x80) == *(float *)(pIVar10 + 0x114);
        }
        if (!bVar1) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("ImGuiListClipper_StepInternal","imgui.cpp",0xb5b,
                        "table->RowPosY1 == clipper->StartPosY && table->RowPosY2 == window->DC.CursorPos.y"
                       );
        }
      }
      in_s1 = (float)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8));
      *(float *)(param_1 + 0x14) =
           (*(float *)(pIVar10 + 0x114) - *(float *)(param_1 + 0x18)) / in_s1;
      uVar6 = ImIsFloatAboveGuaranteedIntegerPrecision(*(float *)(param_1 + 0x18));
      local_180 = 1;
      if ((uVar6 & 1) == 0) {
        local_180 = ImIsFloatAboveGuaranteedIntegerPrecision(*(float *)(pIVar10 + 0x114));
      }
      if ((local_180 & 1) != 0) {
        in_s1 = *(float *)(&DAT_00003940 + lVar9);
        *(float *)(param_1 + 0x14) = *(float *)(pIVar10 + 0x144) + in_s1;
      }
      if (*(float *)(param_1 + 0x14) <= 0.0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("ImGuiListClipper_StepInternal","imgui.cpp",0xb62,
                      "clipper->ItemsHeight > 0.0f && \"Unable to calculate item height! First item hasn\'t moved the cursor vertically!\""
                     );
      }
      bVar1 = true;
    }
    iVar4 = *(int *)(param_1 + 0xc);
    if (bVar1) {
      if ((*(byte *)(lVar9 + 0x5fc8) & 1) == 0) {
        bVar1 = false;
        if (((*(byte *)(lVar9 + 0x4b99) & 1) != 0) &&
           (bVar1 = false, *(long *)(&DAT_00004b08 + lVar9) != 0)) {
          bVar1 = *(long *)(*(long *)(&DAT_00004b08 + lVar9) + 0x3a0) == *(long *)(pIVar10 + 0x3a0);
        }
        if (bVar1) {
          in_s1 = *(float *)(lVar9 + 0x4bd0);
          ImGuiListClipperRange::FromPositions(*(float *)(lVar9 + 0x4bc8),in_s1,0,0);
          ImVector<ImGuiListClipperRange>::push_back((ImGuiListClipperRange *)(lVar11 + 0x18));
          if (((*(uint *)(lVar9 + 0x4b9c) >> 10 & 1) != 0) && (*(int *)(lVar9 + 0x4bd8) == -1)) {
            ImGuiListClipperRange::FromIndices
                      (*(int *)(param_1 + 0x10) + -1,*(int *)(param_1 + 0x10));
            ImVector<ImGuiListClipperRange>::push_back((ImGuiListClipperRange *)(lVar11 + 0x18));
          }
        }
        ImGui::WindowRectRelToAbs(pIVar10,(ImRect *)(pIVar10 + 0x3b8));
        if ((*(int *)(&DAT_00004b10 + lVar9) != 0) &&
           (*(int *)(pIVar10 + 0x3b0) == *(int *)(&DAT_00004b10 + lVar9))) {
          ImGuiListClipperRange::FromPositions(in_s1,in_s3,0,0);
          ImVector<ImGuiListClipperRange>::push_back((ImGuiListClipperRange *)(lVar11 + 0x18));
        }
        bVar2 = false;
        if (bVar1) {
          bVar2 = *(int *)(lVar9 + 0x4bb0) == 2;
        }
        iVar5 = 0;
        if (bVar2) {
          iVar5 = -1;
        }
        bVar2 = false;
        if (bVar1) {
          bVar2 = *(int *)(lVar9 + 0x4bb0) == 3;
        }
        ImGuiListClipperRange::FromPositions
                  (*(float *)(pIVar10 + 0x24c),*(float *)(pIVar10 + 0x254),iVar5,(uint)bVar2);
        ImVector<ImGuiListClipperRange>::push_back((ImGuiListClipperRange *)(lVar11 + 0x18));
      }
      else {
        ImGuiListClipperRange::FromIndices(0,*(int *)(param_1 + 0x10));
        ImVector<ImGuiListClipperRange>::push_back((ImGuiListClipperRange *)(lVar11 + 0x18));
      }
      local_148 = (int *)ImVector<ImGuiListClipperRange>::begin();
      piVar7 = (int *)ImVector<ImGuiListClipperRange>::end();
      for (; local_148 != piVar7; local_148 = local_148 + 3) {
        if ((*(byte *)(local_148 + 2) & 1) != 0) {
          iVar13 = local_148[1];
          fVar14 = *(float *)(pIVar10 + 0x114);
          fVar15 = *(float *)(lVar11 + 8);
          fVar16 = *(float *)(param_1 + 0x14);
          iVar5 = ImClamp<int>(iVar4 + (int)((((float)(long)*local_148 - *(float *)(pIVar10 + 0x114)
                                              ) - *(float *)(lVar11 + 8)) /
                                            *(float *)(param_1 + 0x14)) +
                               (int)*(char *)((long)local_148 + 9),iVar4,
                               *(int *)(param_1 + 0x10) + -1);
          *local_148 = iVar5;
          iVar5 = ImClamp<int>(iVar4 + (int)((((float)(long)iVar13 - fVar14) - fVar15) / fVar16 +
                                            0.999999) + (int)*(char *)((long)local_148 + 10),
                               *local_148 + 1,*(int *)(param_1 + 0x10));
          local_148[1] = iVar5;
          *(undefined1 *)(local_148 + 2) = 0;
        }
      }
      ImGuiListClipper_SortAndFuseRanges((ImVector *)(lVar11 + 0x18),*(int *)(lVar11 + 0xc));
    }
    do {
      if (*(int *)(lVar11 + 0x18) <= *(int *)(lVar11 + 0xc)) {
        if (*(int *)(param_1 + 0x10) < 0x7fffffff) {
          ImGuiListClipper_SeekCursorForItem(param_1,*(int *)(param_1 + 0x10));
        }
        local_89 = 0;
        goto LAB_000175e4;
      }
      piVar7 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3 + 0x18);
      iVar5 = ImMax<int>(*piVar7,iVar4);
      *(int *)(param_1 + 8) = iVar5;
      lVar9 = ImVector<ImGuiListClipperRange>::operator[](iVar3 + 0x18);
      iVar5 = ImMin<int>(*(int *)(lVar9 + 4),*(int *)(param_1 + 0x10));
      *(int *)(param_1 + 0xc) = iVar5;
      if (iVar4 < *(int *)(param_1 + 8)) {
        ImGuiListClipper_SeekCursorForItem(param_1,*(int *)(param_1 + 8));
      }
      *(int *)(lVar11 + 0xc) = *(int *)(lVar11 + 0xc) + 1;
    } while ((*(int *)(param_1 + 8) == *(int *)(param_1 + 0xc)) &&
            (*(int *)(lVar11 + 0xc) < *(int *)(lVar11 + 0x18)));
    local_89 = 1;
  }
LAB_000175e4:
  if (*(long *)PTR____stack_chk_guard_000e8010 - lVar8 == 0) {
    return local_89;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - lVar8);
}


// ===== ImGui::GetStyle @ 00017624 =====

/* ImGui::GetStyle() */

undefined * ImGui::GetStyle(void)

{
  if (_GImGui == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetStyle","imgui.cpp",0xbc5,
                  "GImGui != __null && \"No current context. Did you call ImGui::CreateContext() and ImGui::SetCurrentContext() ?\""
                 );
  }
  return &DAT_000038f0 + _GImGui;
}


// ===== ImGui::GetColorU32 @ 000176a0 =====

/* ImGui::GetColorU32(int, float) */

void ImGui::GetColorU32(int param_1,float param_2)

{
  undefined8 uVar1;
  ImVec4 local_30;
  float *local_20;
  float local_18;
  int local_14;
  
  local_20 = (float *)(&DAT_000038f0 + _GImGui);
  uVar1 = *(undefined8 *)((long)(&DAT_000039d4 + (long)param_1 * 0x10 + _GImGui) + 8);
  local_30._0_8_ = *(undefined8 *)(&DAT_000039d4 + (long)param_1 * 0x10 + _GImGui);
  local_30.field3_0xc = (float)((ulong)uVar1 >> 0x20);
  local_30.field2_0x8 = (float)uVar1;
  local_30.field3_0xc = local_30.field3_0xc * *local_20 * param_2;
  local_18 = param_2;
  local_14 = param_1;
  ColorConvertFloat4ToU32(&local_30);
  return;
}


// ===== ImGui::GetColorU32 @ 0001770c =====

/* ImGui::GetColorU32(ImVec4 const&) */

void ImGui::GetColorU32(ImVec4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ImVec4 local_30;
  float *local_20;
  ImVec4 *local_18;
  
  local_20 = (float *)(&DAT_000038f0 + _GImGui);
  uVar1 = param_1->field2_0x8;
  uVar2 = param_1->field3_0xc;
  local_30.field0_0x0 = param_1->field0_0x0;
  local_30.field1_0x4 = param_1->field1_0x4;
  local_30.field3_0xc = (float)uVar2 * *local_20;
  local_30.field2_0x8 = (float)uVar1;
  local_18 = param_1;
  ColorConvertFloat4ToU32(&local_30);
  return;
}


// ===== ImGui::GetStyleColorVec4 @ 00017764 =====

/* ImGui::GetStyleColorVec4(int) */

undefined * ImGui::GetStyleColorVec4(int param_1)

{
  return &DAT_000039d4 + (long)param_1 * 0x10 + _GImGui;
}


// ===== ImGui::GetColorU32 @ 00017798 =====

/* ImGui::GetColorU32(unsigned int) */

uint ImGui::GetColorU32(uint param_1)

{
  float fVar1;
  uint local_4;
  
  local_4 = param_1;
  if (*(float *)(&DAT_000038f0 + _GImGui) < 1.0) {
    fVar1 = (float)NEON_ucvtf(param_1 >> 0x18);
    local_4 = param_1 & 0xffffff | (int)(fVar1 * *(float *)(&DAT_000038f0 + _GImGui)) << 0x18;
  }
  return local_4;
}


// ===== ImGui::PushStyleColor @ 00017824 =====

/* ImGui::PushStyleColor(int, unsigned int) */

void ImGui::PushStyleColor(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  int local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  uint local_18;
  int local_14;
  
  local_20 = _GImGui;
  local_18 = param_2;
  local_14 = param_1;
  ImGuiColorMod::ImGuiColorMod((ImGuiColorMod *)&local_34);
  local_34 = local_14;
  uStack_28 = *(undefined8 *)((long)(&DAT_000039d4 + (long)local_14 * 0x10 + local_20) + 8);
  local_30 = *(undefined8 *)(&DAT_000039d4 + (long)local_14 * 0x10 + local_20);
  ImVector<ImGuiColorMod>::push_back((ImGuiColorMod *)(local_20 + 0x4a60));
  if (*(int *)(local_20 + 0x4a5c) != local_14) {
    uVar1 = ColorConvertU32ToFloat4(local_18);
    *(ulong *)((long)(&DAT_000039d4 + (long)local_14 * 0x10 + local_20) + 8) = CONCAT44(in_s3,in_s2)
    ;
    *(ulong *)(&DAT_000039d4 + (long)local_14 * 0x10 + local_20) = CONCAT44(in_s1,uVar1);
  }
  return;
}


// ===== ImGuiColorMod::ImGuiColorMod @ 000178e0 =====

/* ImGuiColorMod::ImGuiColorMod() */

ImGuiColorMod * __thiscall ImGuiColorMod::ImGuiColorMod(ImGuiColorMod *this)

{
  ImGuiColorMod(this);
  return this;
}


// ===== ImVector<ImGuiColorMod>::push_back @ 0001790c =====

/* ImVector<ImGuiColorMod>::push_back(ImGuiColorMod const&) */

void __thiscall
ImVector<ImGuiColorMod>::push_back(ImVector<ImGuiColorMod> *this,ImGuiColorMod *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiColorMod>::_grow_capacity((int)this);
    ImVector<ImGuiColorMod>::reserve((int)this);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x14);
  uVar2 = *(undefined8 *)param_1;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  *puVar1 = uVar2;
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_1 + 0x10);
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGui::PushStyleColor @ 000179a0 =====

/* ImGui::PushStyleColor(int, ImVec4 const&) */

void ImGui::PushStyleColor(int param_1,ImVec4 *param_2)

{
  undefined8 uVar1;
  int local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  ImVec4 *local_20;
  int local_14;
  
  local_28 = _GImGui;
  local_20 = param_2;
  local_14 = param_1;
  ImGuiColorMod::ImGuiColorMod((ImGuiColorMod *)&local_3c);
  local_3c = local_14;
  uStack_30 = *(undefined8 *)((long)(&DAT_000039d4 + (long)local_14 * 0x10 + local_28) + 8);
  local_38 = *(undefined8 *)(&DAT_000039d4 + (long)local_14 * 0x10 + local_28);
  ImVector<ImGuiColorMod>::push_back((ImGuiColorMod *)(local_28 + 0x4a60));
  if (*(int *)(local_28 + 0x4a5c) != local_14) {
    uVar1 = *(undefined8 *)local_20;
    *(undefined8 *)((long)(&DAT_000039d4 + (long)local_14 * 0x10 + local_28) + 8) =
         *(undefined8 *)&local_20->field2_0x8;
    *(undefined8 *)(&DAT_000039d4 + (long)local_14 * 0x10 + local_28) = uVar1;
  }
  return;
}


// ===== ImGui::PopStyleColor @ 00017a48 =====

/* ImGui::PopStyleColor(int) */

void ImGui::PopStyleColor(int param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined8 uVar4;
  int local_14;
  
  lVar2 = _GImGui;
  local_14 = param_1;
  if (*(int *)(_GImGui + 0x4a60) < param_1) {
    if (*(int *)(_GImGui + 0x4a60) <= param_1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("PopStyleColor","imgui.cpp",0xc05,
                    "(g.ColorStack.Size > count) && \"Calling PopStyleColor() too many times: stack underflow.\""
                   );
    }
    local_14 = *(int *)(_GImGui + 0x4a60);
  }
  for (; 0 < local_14; local_14 = local_14 + -1) {
    piVar3 = (int *)ImVector<ImGuiColorMod>::back();
    iVar1 = *piVar3;
    uVar4 = *(undefined8 *)(piVar3 + 1);
    *(undefined8 *)((long)(&DAT_000039d4 + (long)iVar1 * 0x10 + lVar2) + 8) =
         *(undefined8 *)(piVar3 + 3);
    *(undefined8 *)(&DAT_000039d4 + (long)iVar1 * 0x10 + lVar2) = uVar4;
    ImVector<ImGuiColorMod>::pop_back();
  }
  return;
}


// ===== ImVector<ImGuiColorMod>::back @ 00017b6c =====

/* ImVector<ImGuiColorMod>::back() */

long __thiscall ImVector<ImGuiColorMod>::back(ImVector<ImGuiColorMod> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x14;
}


// ===== ImVector<ImGuiColorMod>::pop_back @ 00017bdc =====

/* ImVector<ImGuiColorMod>::pop_back() */

void __thiscall ImVector<ImGuiColorMod>::pop_back(ImVector<ImGuiColorMod> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImGui::GetStyleVarInfo @ 00017c44 =====

/* ImGui::GetStyleVarInfo(int) */

undefined1 * ImGui::GetStyleVarInfo(int param_1)

{
  if (0x1c < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetStyleVarInfo","imgui.cpp",0xc34,"idx >= 0 && idx < ImGuiStyleVar_COUNT");
  }
  return &GStyleVarInfo + (long)param_1 * 0xc;
}


// ===== ImGui::PushStyleVar @ 00017cd0 =====

/* ImGui::PushStyleVar(int, float) */

void ImGui::PushStyleVar(int param_1,float param_2)

{
  ImGuiStyleMod *pIVar1;
  ImGuiStyleMod aIStack_3c [12];
  float *local_30;
  int *local_28;
  long local_20;
  float local_18;
  int local_14;
  
  local_20 = _GImGui;
  local_18 = param_2;
  local_14 = param_1;
  local_28 = (int *)GetStyleVarInfo(param_1);
  if ((*local_28 == 8) && (local_28[1] == 1)) {
    local_30 = (float *)ImGuiDataVarInfo::GetVarPtr(local_28);
    pIVar1 = (ImGuiStyleMod *)(local_20 + 0x4a70);
    ImGuiStyleMod::ImGuiStyleMod(aIStack_3c,local_14,*local_30);
    ImVector<ImGuiStyleMod>::push_back(pIVar1);
    *local_30 = local_18;
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("PushStyleVar","imgui.cpp",0xc44,
                "(0) && \"Called PushStyleVar() variant with wrong type!\"");
}


// ===== ImGuiDataVarInfo::GetVarPtr @ 00017da8 =====

/* ImGuiDataVarInfo::GetVarPtr(void*) const */

long __thiscall ImGuiDataVarInfo::GetVarPtr(ImGuiDataVarInfo *this,void *param_1)

{
  return (long)param_1 + (ulong)*(uint *)(this + 8);
}


// ===== ImVector<ImGuiStyleMod>::push_back @ 00017dcc =====

/* ImVector<ImGuiStyleMod>::push_back(ImGuiStyleMod const&) */

void __thiscall
ImVector<ImGuiStyleMod>::push_back(ImVector<ImGuiStyleMod> *this,ImGuiStyleMod *param_1)

{
  undefined8 *puVar1;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiStyleMod>::_grow_capacity((int)this);
    ImVector<ImGuiStyleMod>::reserve((int)this);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0xc);
  *puVar1 = *(undefined8 *)param_1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGuiStyleMod::ImGuiStyleMod @ 00017e60 =====

/* ImGuiStyleMod::ImGuiStyleMod(int, float) */

ImGuiStyleMod * __thiscall
ImGuiStyleMod::ImGuiStyleMod(ImGuiStyleMod *this,int param_1,float param_2)

{
  ImGuiStyleMod(this,param_1,param_2);
  return this;
}


// ===== ImGui::PushStyleVar @ 00017e9c =====

/* ImGui::PushStyleVar(int, ImVec2 const&) */

void ImGui::PushStyleVar(int param_1,ImVec2 *param_2)

{
  ImGuiStyleMod *pIVar1;
  ImGuiStyleMod aIStack_44 [12];
  ImVec2 *local_38;
  int *local_30;
  long local_28;
  ImVec2 *local_20;
  int local_14;
  
  local_28 = _GImGui;
  local_20 = param_2;
  local_14 = param_1;
  local_30 = (int *)GetStyleVarInfo(param_1);
  if ((*local_30 == 8) && (local_30[1] == 2)) {
    local_38 = (ImVec2 *)ImGuiDataVarInfo::GetVarPtr(local_30);
    pIVar1 = (ImGuiStyleMod *)(local_28 + 0x4a70);
    ImGuiStyleMod::ImGuiStyleMod(aIStack_44,local_14,*local_38);
    ImVector<ImGuiStyleMod>::push_back(pIVar1);
    *local_38 = *local_20;
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("PushStyleVar","imgui.cpp",0xc52,
                "(0) && \"Called PushStyleVar() variant with wrong type!\"");
}


// ===== ImGuiStyleMod::ImGuiStyleMod @ 00017f84 =====

/* ImGuiStyleMod::ImGuiStyleMod(int, ImVec2) */

ImGuiStyleMod * __thiscall
ImGuiStyleMod::ImGuiStyleMod(ImGuiStyleMod *this,int param_1,ImVec2 param_2)

{
  ImGuiStyleMod(this,param_1,param_2);
  return this;
}


// ===== ImGui::PopStyleVar @ 00017fc8 =====

/* ImGui::PopStyleVar(int) */

void ImGui::PopStyleVar(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int local_14;
  
  local_14 = param_1;
  if (*(int *)(_GImGui + 0x4a70) < param_1) {
    if (*(int *)(_GImGui + 0x4a70) <= param_1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("PopStyleVar","imgui.cpp",0xc5a,
                    "(g.StyleVarStack.Size > count) && \"Calling PopStyleVar() too many times: stack underflow.\""
                   );
    }
    local_14 = *(int *)(_GImGui + 0x4a70);
  }
  for (; 0 < local_14; local_14 = local_14 + -1) {
    piVar1 = (int *)ImVector<ImGuiStyleMod>::back();
    piVar2 = (int *)GetStyleVarInfo(*piVar1);
    piVar3 = (int *)ImGuiDataVarInfo::GetVarPtr(piVar2);
    if ((*piVar2 == 8) && (piVar2[1] == 1)) {
      *piVar3 = piVar1[1];
    }
    else if ((*piVar2 == 8) && (piVar2[1] == 2)) {
      *piVar3 = piVar1[1];
      piVar3[1] = piVar1[2];
    }
    ImVector<ImGuiStyleMod>::pop_back();
  }
  return;
}


// ===== ImVector<ImGuiStyleMod>::back @ 0001817c =====

/* ImVector<ImGuiStyleMod>::back() */

long __thiscall ImVector<ImGuiStyleMod>::back(ImVector<ImGuiStyleMod> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0xc;
}


// ===== ImVector<ImGuiStyleMod>::pop_back @ 000181ec =====

/* ImVector<ImGuiStyleMod>::pop_back() */

void __thiscall ImVector<ImGuiStyleMod>::pop_back(ImVector<ImGuiStyleMod> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImGui::GetStyleColorName @ 00018254 =====

/* ImGui::GetStyleColorName(int) */

char * ImGui::GetStyleColorName(int param_1)

{
  char *local_18;
  
  switch(param_1) {
  case 0:
    local_18 = "Text";
    break;
  case 1:
    local_18 = "TextDisabled";
    break;
  case 2:
    local_18 = "WindowBg";
    break;
  case 3:
    local_18 = "ChildBg";
    break;
  case 4:
    local_18 = "PopupBg";
    break;
  case 5:
    local_18 = "Border";
    break;
  case 6:
    local_18 = "BorderShadow";
    break;
  case 7:
    local_18 = "FrameBg";
    break;
  case 8:
    local_18 = "FrameBgHovered";
    break;
  case 9:
    local_18 = "FrameBgActive";
    break;
  case 10:
    local_18 = "TitleBg";
    break;
  case 0xb:
    local_18 = "TitleBgActive";
    break;
  case 0xc:
    local_18 = "TitleBgCollapsed";
    break;
  case 0xd:
    local_18 = "MenuBarBg";
    break;
  case 0xe:
    local_18 = "ScrollbarBg";
    break;
  case 0xf:
    local_18 = "ScrollbarGrab";
    break;
  case 0x10:
    local_18 = "ScrollbarGrabHovered";
    break;
  case 0x11:
    local_18 = "ScrollbarGrabActive";
    break;
  case 0x12:
    local_18 = "CheckMark";
    break;
  case 0x13:
    local_18 = "SliderGrab";
    break;
  case 0x14:
    local_18 = "SliderGrabActive";
    break;
  case 0x15:
    local_18 = "Button";
    break;
  case 0x16:
    local_18 = "ButtonHovered";
    break;
  case 0x17:
    local_18 = "ButtonActive";
    break;
  case 0x18:
    local_18 = "Header";
    break;
  case 0x19:
    local_18 = "HeaderHovered";
    break;
  case 0x1a:
    local_18 = "HeaderActive";
    break;
  case 0x1b:
    local_18 = "Separator";
    break;
  case 0x1c:
    local_18 = "SeparatorHovered";
    break;
  case 0x1d:
    local_18 = "SeparatorActive";
    break;
  case 0x1e:
    local_18 = "ResizeGrip";
    break;
  case 0x1f:
    local_18 = "ResizeGripHovered";
    break;
  case 0x20:
    local_18 = "ResizeGripActive";
    break;
  case 0x21:
    local_18 = "Tab";
    break;
  case 0x22:
    local_18 = "TabHovered";
    break;
  case 0x23:
    local_18 = "TabActive";
    break;
  case 0x24:
    local_18 = "TabUnfocused";
    break;
  case 0x25:
    local_18 = "TabUnfocusedActive";
    break;
  case 0x26:
    local_18 = "PlotLines";
    break;
  case 0x27:
    local_18 = "PlotLinesHovered";
    break;
  case 0x28:
    local_18 = "PlotHistogram";
    break;
  case 0x29:
    local_18 = "PlotHistogramHovered";
    break;
  case 0x2a:
    local_18 = "TableHeaderBg";
    break;
  case 0x2b:
    local_18 = "TableBorderStrong";
    break;
  case 0x2c:
    local_18 = "TableBorderLight";
    break;
  case 0x2d:
    local_18 = "TableRowBg";
    break;
  case 0x2e:
    local_18 = "TableRowBgAlt";
    break;
  case 0x2f:
    local_18 = "TextSelectedBg";
    break;
  case 0x30:
    local_18 = "DragDropTarget";
    break;
  case 0x31:
    local_18 = "NavHighlight";
    break;
  case 0x32:
    local_18 = "NavWindowingHighlight";
    break;
  case 0x33:
    local_18 = "NavWindowingDimBg";
    break;
  case 0x34:
    local_18 = "ModalWindowDimBg";
    break;
  default:
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetStyleColorName","imgui.cpp",0xca5,"0");
  }
  return local_18;
}


// ===== ImGui::FindRenderedTextEnd @ 000186ec =====

/* ImGui::FindRenderedTextEnd(char const*, char const*) */

char * ImGui::FindRenderedTextEnd(char *param_1,char *param_2)

{
  bool bVar1;
  char *local_18;
  char *local_10;
  
  local_18 = param_1;
  local_10 = param_2;
  if (param_2 == (char *)0x0) {
    local_10 = (char *)0xffffffffffffffff;
  }
  while( true ) {
    bVar1 = false;
    if (((local_18 < local_10) && (bVar1 = false, *local_18 != '\0')) &&
       (bVar1 = true, *local_18 == '#')) {
      bVar1 = local_18[1] != '#';
    }
    if (!bVar1) break;
    local_18 = local_18 + 1;
  }
  return local_18;
}


// ===== ImGui::RenderText @ 000187b8 =====

/* ImGui::RenderText(ImVec2, char const*, char const*, bool) */

void __thiscall
ImGui::RenderText(ImGui *this,ImVec2 param_1,char *param_2,char *param_3,bool param_4)

{
  long lVar1;
  uint uVar2;
  size_t sVar3;
  long lVar4;
  ImDrawList *this_00;
  ImFont *pIVar5;
  float fVar6;
  ImGui *local_48;
  ImGui *local_28;
  ImVec2 local_18;
  
  lVar1 = _GImGui;
  local_18.field1_0x4 = param_1.field1_0x4;
  local_18.field0_0x0 = param_1.field0_0x0;
  lVar4 = *(long *)(_GImGui + 0x4008);
  if (((ulong)param_3 & 1) == 0) {
    local_28 = (ImGui *)param_2;
    if (param_2 == (char *)0x0) {
      sVar3 = _strlen((char *)this);
      local_28 = this + sVar3;
    }
    local_48 = local_28;
  }
  else {
    local_48 = (ImGui *)FindRenderedTextEnd((char *)this,param_2);
  }
  if (this != local_48) {
    this_00 = *(ImDrawList **)(lVar4 + 0x2a8);
    pIVar5 = *(ImFont **)(&DAT_00003d38 + lVar1);
    fVar6 = *(float *)(&DAT_00003d40 + lVar1);
    uVar2 = GetColorU32(0,1.0);
    ImDrawList::AddText(this_00,pIVar5,fVar6,&local_18,uVar2,(char *)this,(char *)local_48,0.0,
                        (ImVec4 *)0x0);
    if ((*(byte *)(lVar1 + 0x5fc8) & 1) != 0) {
      LogRenderedText(&local_18,(char *)this,(char *)local_48);
    }
  }
  return;
}


// ===== ImGui::LogRenderedText @ 000188f0 =====

/* ImGui::LogRenderedText(ImVec2 const*, char const*, char const*) */

void ImGui::LogRenderedText(ImVec2 *param_1,char *param_2,char *param_3)

{
  bool bVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  char *local_58;
  char *local_28;
  
  lVar2 = _GImGui;
  lVar4 = *(long *)(_GImGui + 0x4008);
  pcVar5 = *(char **)(_GImGui + 0x5fe8);
  pcVar6 = *(char **)(_GImGui + 0x5ff0);
  *(undefined8 *)(_GImGui + 0x5ff0) = 0;
  *(undefined8 *)(lVar2 + 0x5fe8) = 0;
  local_28 = param_3;
  if (param_3 == (char *)0x0) {
    local_28 = (char *)FindRenderedTextEnd(param_2,(char *)0x0);
  }
  bVar1 = false;
  if (param_1 != (ImVec2 *)0x0) {
    bVar1 = *(float *)(lVar2 + 0x5ff8) + *(float *)(&DAT_00003930 + lVar2) + 1.0 <
            param_1->field1_0x4;
    *(float *)(lVar2 + 0x5ff8) = param_1->field1_0x4;
  }
  if (bVar1) {
    LogText("\n");
    *(undefined1 *)(lVar2 + 0x5ffc) = 1;
  }
  if (pcVar5 != (char *)0x0) {
    sVar3 = _strlen(pcVar5);
    LogRenderedText(param_1,pcVar5,pcVar5 + sVar3);
  }
  local_58 = param_2;
  if (*(int *)(lVar4 + 0x198) < *(int *)(lVar2 + 0x6000)) {
    *(undefined4 *)(lVar2 + 0x6000) = *(undefined4 *)(lVar4 + 0x198);
  }
  while( true ) {
    pcVar5 = (char *)ImStreolRange(local_58,local_28);
    if ((local_58 != pcVar5) || (pcVar5 != local_28)) {
      LogText("%*s%.*s");
      *(undefined1 *)(lVar2 + 0x5ffc) = 0;
      if (*pcVar5 == '\n') {
        LogText("\n",0);
        *(undefined1 *)(lVar2 + 0x5ffc) = 1;
      }
    }
    if (pcVar5 == local_28) break;
    local_58 = pcVar5 + 1;
  }
  if (pcVar6 != (char *)0x0) {
    sVar3 = _strlen(pcVar6);
    LogRenderedText(param_1,pcVar6,pcVar6 + sVar3);
  }
  return;
}


// ===== ImGui::RenderTextWrapped @ 00018c50 =====

/* ImGui::RenderTextWrapped(ImVec2, char const*, char const*, float) */

void __thiscall
ImGui::RenderTextWrapped(ImGui *this,ImVec2 param_1,char *param_2,char *param_3,float param_4)

{
  long lVar1;
  uint uVar2;
  size_t sVar3;
  long lVar4;
  ImDrawList *this_00;
  ImFont *pIVar5;
  float fVar6;
  ImGui *local_28;
  ImVec2 local_18;
  
  lVar1 = _GImGui;
  local_18.field1_0x4 = param_1.field1_0x4;
  local_18.field0_0x0 = param_1.field0_0x0;
  lVar4 = *(long *)(_GImGui + 0x4008);
  local_28 = (ImGui *)param_2;
  if (param_2 == (char *)0x0) {
    sVar3 = _strlen((char *)this);
    local_28 = this + sVar3;
  }
  if (this != local_28) {
    this_00 = *(ImDrawList **)(lVar4 + 0x2a8);
    pIVar5 = *(ImFont **)(&DAT_00003d38 + lVar1);
    fVar6 = *(float *)(&DAT_00003d40 + lVar1);
    uVar2 = GetColorU32(0,1.0);
    ImDrawList::AddText(this_00,pIVar5,fVar6,&local_18,uVar2,(char *)this,(char *)local_28,param_4,
                        (ImVec4 *)0x0);
    if ((*(byte *)(lVar1 + 0x5fc8) & 1) != 0) {
      LogRenderedText(&local_18,(char *)this,(char *)local_28);
    }
  }
  return;
}


// ===== ImGui::RenderTextClippedEx @ 00018d5c =====

/* ImGui::RenderTextClippedEx(ImDrawList*, ImVec2 const&, ImVec2 const&, char const*, char const*,
   ImVec2 const*, ImVec2 const&, ImRect const*) */

void ImGui::RenderTextClippedEx
               (ImDrawList *param_1,ImVec2 *param_2,ImVec2 *param_3,char *param_4,char *param_5,
               ImVec2 *param_6,ImVec2 *param_7,ImRect *param_8)

{
  ImDrawList *pIVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  float in_s1;
  ImVec2 *local_98;
  ImVec2 *local_90;
  ImVec4 IStack_84;
  bool local_71;
  ImVec2 *local_70;
  ImVec2 *local_68;
  ImVec2 local_60;
  ImVec2 local_58;
  ImVec2 *local_50;
  ImVec2 *local_48;
  ImVec2 *local_40;
  char *local_38;
  char *local_30;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImDrawList *local_18;
  
  local_58 = *param_2;
  local_50 = (ImVec2 *)param_8;
  local_48 = param_7;
  local_40 = param_6;
  local_38 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (param_6 == (ImVec2 *)0x0) {
    local_60.field0_0x0 = (float)CalcTextSize(param_4,param_5,false,0.0);
    local_60.field1_0x4 = in_s1;
  }
  else {
    local_60 = *param_6;
  }
  if (local_50 == (ImVec2 *)0x0) {
    local_90 = local_20;
  }
  else {
    local_90 = local_50;
  }
  local_68 = local_90;
  if (local_50 == (ImVec2 *)0x0) {
    local_98 = local_28;
  }
  else {
    local_98 = local_50 + 1;
  }
  local_70 = local_98;
  local_71 = true;
  if (local_58.field0_0x0 + local_60.field0_0x0 < local_98->field0_0x0) {
    local_71 = local_98->field1_0x4 <= local_58.field1_0x4 + local_60.field1_0x4;
  }
  if (local_50 != (ImVec2 *)0x0) {
    bVar2 = true;
    if (local_90->field0_0x0 <= local_58.field0_0x0) {
      bVar2 = local_58.field1_0x4 < local_90->field1_0x4;
    }
    local_71 = local_71 != false || bVar2;
  }
  if (0.0 < local_48->field0_0x0) {
    fVar4 = ImMax<float>(local_58.field0_0x0,
                         local_58.field0_0x0 +
                         local_48->field0_0x0 *
                         ((local_28->field0_0x0 - local_58.field0_0x0) - local_60.field0_0x0));
    local_58.field0_0x0 = fVar4;
  }
  if (0.0 < local_48->field1_0x4) {
    fVar4 = ImMax<float>(local_58.field1_0x4,
                         local_58.field1_0x4 +
                         local_48->field1_0x4 *
                         ((local_28->field1_0x4 - local_58.field1_0x4) - local_60.field1_0x4));
    local_58.field1_0x4 = fVar4;
  }
  pIVar1 = local_18;
  if ((local_71 & 1U) == 0) {
    uVar3 = GetColorU32(0,1.0);
    ImDrawList::AddText(pIVar1,(ImFont *)0x0,0.0,&local_58,uVar3,local_30,local_38,0.0,(ImVec4 *)0x0
                       );
  }
  else {
    ImVec4::ImVec4(&IStack_84,local_68->field0_0x0,local_68->field1_0x4,local_70->field0_0x0,
                   local_70->field1_0x4);
    pIVar1 = local_18;
    uVar3 = GetColorU32(0,1.0);
    ImDrawList::AddText(pIVar1,(ImFont *)0x0,0.0,&local_58,uVar3,local_30,local_38,0.0,&IStack_84);
  }
  return;
}


// ===== ImGui::CalcTextSize @ 00019050 =====

/* ImGui::CalcTextSize(char const*, char const*, bool, float) */

float ImGui::CalcTextSize(char *param_1,char *param_2,bool param_3,float param_4)

{
  long lVar1;
  float fVar2;
  char *local_40;
  ImVec2 local_18;
  
  lVar1 = _GImGui;
  local_40 = param_2;
  if (param_3) {
    local_40 = (char *)FindRenderedTextEnd(param_1,param_2);
  }
  if (param_1 == local_40) {
    ImVec2::ImVec2(&local_18,0.0,*(float *)(&DAT_00003d40 + lVar1));
  }
  else {
    fVar2 = (float)ImFont::CalcTextSizeA
                             (*(ImFont **)(&DAT_00003d38 + lVar1),*(float *)(&DAT_00003d40 + lVar1),
                              3.4028235e+38,param_4,param_1,local_40,(char **)0x0);
    local_18.field0_0x0 = (float)(int)(fVar2 + 0.99999);
  }
  return local_18.field0_0x0;
}


// ===== ImMax<float> @ 00019148 =====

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


// ===== ImGui::RenderTextClipped @ 0001918c =====

/* ImGui::RenderTextClipped(ImVec2 const&, ImVec2 const&, char const*, char const*, ImVec2 const*,
   ImVec2 const&, ImRect const*) */

void ImGui::RenderTextClipped
               (ImVec2 *param_1,ImVec2 *param_2,char *param_3,char *param_4,ImVec2 *param_5,
               ImVec2 *param_6,ImRect *param_7)

{
  long lVar1;
  char *pcVar2;
  
  pcVar2 = (char *)FindRenderedTextEnd(param_3,param_4);
  lVar1 = _GImGui;
  if (((int)pcVar2 != (int)param_3) &&
     (RenderTextClippedEx(*(ImDrawList **)(*(long *)(_GImGui + 0x4008) + 0x2a8),param_1,param_2,
                          param_3,pcVar2,param_5,param_6,param_7),
     (*(byte *)(lVar1 + 0x5fc8) & 1) != 0)) {
    LogRenderedText(param_1,param_3,pcVar2);
  }
  return;
}


// ===== ImGui::RenderTextEllipsis @ 0001925c =====

/* ImGui::RenderTextEllipsis(ImDrawList*, ImVec2 const&, ImVec2 const&, float, float, char const*,
   char const*, ImVec2 const*) */

void ImGui::RenderTextEllipsis
               (ImDrawList *param_1,ImVec2 *param_2,ImVec2 *param_3,float param_4,float param_5,
               char *param_6,char *param_7,ImVec2 *param_8)

{
  char *pcVar1;
  ImFont *this;
  char *pcVar2;
  ImVec2 *pIVar3;
  ImDrawList *pIVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float fVar8;
  uint local_ec;
  ImVec2 IStack_d8;
  ImVec2 IStack_d0;
  int local_c8;
  ImVec2 IStack_c4;
  ImVec2 local_bc;
  ImVec2 IStack_b4;
  ImVec2 IStack_ac;
  float local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  char *local_80;
  float local_78;
  float local_74;
  ImFont *local_70;
  ImVec2 local_68;
  long local_60;
  ImVec2 *local_58;
  char *local_50;
  char *local_48;
  float local_40;
  float local_3c;
  ImVec2 *local_38;
  ImVec2 *local_30;
  ImDrawList *local_28;
  
  local_60 = _GImGui;
  local_58 = param_8;
  local_50 = param_7;
  local_48 = param_6;
  local_40 = param_5;
  local_3c = param_4;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  if (param_7 == (char *)0x0) {
    local_50 = (char *)FindRenderedTextEnd(param_6,(char *)0x0);
  }
  if (local_58 == (ImVec2 *)0x0) {
    local_68.field0_0x0 = (float)CalcTextSize(local_48,local_50,false,0.0);
    local_68.field1_0x4 = param_5;
  }
  else {
    local_68 = *local_58;
  }
  pIVar4 = local_28;
  pIVar3 = local_30;
  if (local_68.field0_0x0 <= local_38->field0_0x0 - local_30->field0_0x0) {
    ImVec2::ImVec2(&IStack_d0,local_3c,local_38->field1_0x4);
    pcVar2 = local_48;
    pcVar1 = local_50;
    ImVec2::ImVec2(&IStack_d8,0.0,0.0);
    RenderTextClippedEx(pIVar4,pIVar3,&IStack_d0,pcVar2,pcVar1,&local_68,&IStack_d8,(ImRect *)0x0);
  }
  else {
    local_70 = *(ImFont **)(*(long *)(local_28 + 0x38) + 8);
    local_74 = *(float *)(*(long *)(local_28 + 0x38) + 0x10);
    local_78 = local_74 / *(float *)(local_70 + 0x14);
    local_80 = (char *)0x0;
    local_84 = *(float *)(local_70 + 0x58) * local_78;
    fVar8 = ImMax<float>(local_38->field0_0x0,local_40);
    fVar8 = ImMax<float>((fVar8 - local_84) - local_30->field0_0x0,1.0);
    local_88 = fVar8;
    local_94 = (float)ImFont::CalcTextSizeA(local_70,local_74,fVar8,0.0,local_48,local_50,&local_80)
    ;
    pcVar1 = local_48;
    local_90 = fVar8;
    local_8c = local_94;
    if ((local_48 == local_80) && (local_80 < local_50)) {
      iVar5 = ImTextCountUtf8BytesFromChar(local_48,local_50);
      local_80 = pcVar1 + iVar5;
      uVar7 = 0x7f7fffff;
      local_9c = (float)ImFont::CalcTextSizeA
                                  (local_70,local_74,3.4028235e+38,0.0,local_48,local_80,
                                   (char **)0x0);
      local_98 = uVar7;
      local_8c = local_9c;
    }
    while( true ) {
      local_ec = 0;
      if (local_48 < local_80) {
        local_ec = ImCharIsBlankA(local_80[-1]);
      }
      pIVar4 = local_28;
      pIVar3 = local_30;
      pcVar1 = local_80;
      if ((local_ec & 1) == 0) break;
      local_80 = local_80 + -1;
      uVar7 = 0x7f7fffff;
      local_a4 = (float)ImFont::CalcTextSizeA
                                  (local_70,local_74,3.4028235e+38,0.0,local_80,pcVar1,(char **)0x0)
      ;
      local_8c = local_8c - local_a4;
      local_a0 = uVar7;
    }
    ImVec2::ImVec2(&IStack_ac,local_3c,local_38->field1_0x4);
    pcVar2 = local_48;
    pcVar1 = local_80;
    ImVec2::ImVec2(&IStack_b4,0.0,0.0);
    RenderTextClippedEx(pIVar4,pIVar3,&IStack_ac,pcVar2,pcVar1,&local_68,&IStack_b4,(ImRect *)0x0);
    fVar8 = local_30->field1_0x4;
    ImVec2::ImVec2(&IStack_c4,local_30->field0_0x0 + local_8c,fVar8);
    local_bc.field0_0x0 = (float)ImTrunc(&IStack_c4);
    local_bc.field1_0x4 = fVar8;
    if (local_bc.field0_0x0 + local_84 <= local_40) {
      for (local_c8 = 0; pIVar4 = local_28, this = local_70, fVar8 = local_74,
          local_c8 < *(short *)(local_70 + 0x56); local_c8 = local_c8 + 1) {
        uVar6 = GetColorU32(0,1.0);
        ImFont::RenderChar(this,pIVar4,fVar8,&local_bc,uVar6,*(ushort *)(local_70 + 0x54));
        local_bc.field0_0x0 = local_bc.field0_0x0 + local_78 * *(float *)(local_70 + 0x5c);
      }
    }
  }
  if ((*(byte *)(local_60 + 0x5fc8) & 1) != 0) {
    LogRenderedText(local_30,local_48,local_50);
  }
  return;
}


// ===== ImGui::RenderFrame @ 000196e8 =====

/* ImGui::RenderFrame(ImVec2, ImVec2, unsigned int, bool, float) */

void ImGui::RenderFrame(ImVec2 param_1,ImVec2 param_2,uint param_3,bool param_4,float param_5)

{
  uint uVar1;
  ImDrawList *pIVar2;
  float fVar3;
  float fVar4;
  ImVec2 IStack_64;
  ImVec2 local_5c;
  ImVec2 IStack_54;
  ImVec2 local_4c;
  float local_44;
  long local_40;
  long local_38;
  float local_2c;
  byte local_25;
  uint local_24;
  ImVec2 local_20;
  ImVec2 local_18;
  
  local_20.field1_0x4 = param_2.field1_0x4;
  local_20.field0_0x0 = param_2.field0_0x0;
  local_18.field1_0x4 = param_1.field1_0x4;
  local_18.field0_0x0 = param_1.field0_0x0;
  local_38 = _GImGui;
  local_40 = *(long *)(_GImGui + 0x4008);
  local_2c = param_5;
  local_25 = param_4;
  local_24 = param_3;
  ImDrawList::AddRectFilled
            (*(ImDrawList **)(local_40 + 0x2a8),&local_18,&local_20,param_3,param_5,0);
  local_44 = *(float *)(&DAT_00003938 + local_38);
  if (((local_25 & 1) != 0) && (0.0 < local_44)) {
    pIVar2 = *(ImDrawList **)(local_40 + 0x2a8);
    fVar3 = 1.0;
    ImVec2::ImVec2(&IStack_54,1.0,1.0);
    local_4c.field0_0x0 = (float)operator+(&local_18,&IStack_54);
    fVar4 = 1.0;
    local_4c.field1_0x4 = fVar3;
    ImVec2::ImVec2(&IStack_64,1.0,1.0);
    local_5c.field0_0x0 = (float)operator+(&local_20,&IStack_64);
    local_5c.field1_0x4 = fVar4;
    uVar1 = GetColorU32(6,1.0);
    ImDrawList::AddRect(pIVar2,&local_4c,&local_5c,uVar1,local_2c,0,local_44);
    pIVar2 = *(ImDrawList **)(local_40 + 0x2a8);
    uVar1 = GetColorU32(5,1.0);
    ImDrawList::AddRect(pIVar2,&local_18,&local_20,uVar1,local_2c,0,local_44);
  }
  return;
}


// ===== ImGui::RenderFrameBorder @ 00019870 =====

/* ImGui::RenderFrameBorder(ImVec2, ImVec2, float) */

void ImGui::RenderFrameBorder(ImVec2 param_1,ImVec2 param_2,float param_3)

{
  uint uVar1;
  ImDrawList *pIVar2;
  float fVar3;
  float fVar4;
  ImVec2 IStack_5c;
  ImVec2 local_54;
  ImVec2 IStack_4c;
  ImVec2 local_44;
  float local_3c;
  long local_38;
  long local_30;
  float local_24;
  ImVec2 local_20;
  ImVec2 local_18;
  
  local_20.field1_0x4 = param_2.field1_0x4;
  local_20.field0_0x0 = param_2.field0_0x0;
  local_18.field1_0x4 = param_1.field1_0x4;
  local_18.field0_0x0 = param_1.field0_0x0;
  local_30 = _GImGui;
  local_38 = *(long *)(_GImGui + 0x4008);
  local_3c = *(float *)(&DAT_00003938 + _GImGui);
  if (0.0 < local_3c) {
    pIVar2 = *(ImDrawList **)(local_38 + 0x2a8);
    fVar3 = 1.0;
    local_24 = param_3;
    ImVec2::ImVec2(&IStack_4c,1.0,1.0);
    local_44.field0_0x0 = (float)operator+(&local_18,&IStack_4c);
    fVar4 = 1.0;
    local_44.field1_0x4 = fVar3;
    ImVec2::ImVec2(&IStack_5c,1.0,1.0);
    local_54.field0_0x0 = (float)operator+(&local_20,&IStack_5c);
    local_54.field1_0x4 = fVar4;
    uVar1 = GetColorU32(6,1.0);
    ImDrawList::AddRect(pIVar2,&local_44,&local_54,uVar1,local_24,0,local_3c);
    pIVar2 = *(ImDrawList **)(local_38 + 0x2a8);
    uVar1 = GetColorU32(5,1.0);
    ImDrawList::AddRect(pIVar2,&local_18,&local_20,uVar1,local_24,0,local_3c);
  }
  return;
}


// ===== ImGui::RenderNavHighlight @ 000199c0 =====

/* ImGui::RenderNavHighlight(ImRect const&, unsigned int, int) */

void ImGui::RenderNavHighlight(ImRect *param_1,uint param_2,int param_3)

{
  uint uVar1;
  ImDrawList *pIVar2;
  float fVar3;
  float fVar4;
  float local_98;
  ImVec2 IStack_94;
  ImVec2 local_8c;
  ImVec2 IStack_84;
  ImVec2 local_7c;
  byte local_71;
  ImVec2 IStack_70;
  undefined4 local_68;
  undefined4 local_64;
  ImVec2 local_60;
  ImVec2 aIStack_58 [2];
  float local_44;
  long local_40;
  long local_38;
  uint local_30;
  uint local_2c;
  ImRect *local_28;
  
  local_38 = _GImGui;
  if ((param_2 == *(uint *)(&DAT_00004b10 + _GImGui)) &&
     ((((*(byte *)(_GImGui + 0x4b52) & 1) == 0 || (((uint)param_3 >> 2 & 1) != 0)) &&
      (local_40 = *(long *)(_GImGui + 0x4008), (*(byte *)(local_40 + 0x171) & 1) == 0)))) {
    if (((uint)param_3 >> 3 & 1) == 0) {
      local_98 = *(float *)(&DAT_00003934 + _GImGui);
    }
    else {
      local_98 = 0.0;
    }
    local_44 = local_98;
    aIStack_58[0] = *(ImVec2 *)(param_1 + 8);
    local_60 = *(ImVec2 *)param_1;
    local_30 = param_3;
    local_2c = param_2;
    local_28 = param_1;
    ImRect::ClipWith((ImRect *)&local_60);
    if ((local_30 & 1) != 0) {
      local_64 = 0x40000000;
      local_68 = 0x40800000;
      ImVec2::ImVec2(&IStack_70,4.0,4.0);
      ImRect::Expand(&local_60);
      local_71 = ImRect::Contains((ImRect *)(local_40 + 0x248));
      if ((local_71 & 1) == 0) {
        ImDrawList::PushClipRect(*(ImDrawList **)(local_40 + 0x2a8),&local_60,aIStack_58,false);
      }
      pIVar2 = *(ImDrawList **)(local_40 + 0x2a8);
      fVar3 = 1.0;
      ImVec2::ImVec2(&IStack_84,1.0,1.0);
      local_7c.field0_0x0 = (float)operator+(&local_60,&IStack_84);
      fVar4 = 1.0;
      local_7c.field1_0x4 = fVar3;
      ImVec2::ImVec2(&IStack_94,1.0,1.0);
      local_8c.field0_0x0 = (float)operator-(aIStack_58,&IStack_94);
      local_8c.field1_0x4 = fVar4;
      uVar1 = GetColorU32(0x31,1.0);
      ImDrawList::AddRect(pIVar2,&local_7c,&local_8c,uVar1,local_44,0,2.0);
      if ((local_71 & 1) == 0) {
        ImDrawList::PopClipRect(*(ImDrawList **)(local_40 + 0x2a8));
      }
    }
    if ((local_30 >> 1 & 1) != 0) {
      pIVar2 = *(ImDrawList **)(local_40 + 0x2a8);
      uVar1 = GetColorU32(0x31,1.0);
      ImDrawList::AddRect(pIVar2,&local_60,aIStack_58,uVar1,local_44,0,1.0);
    }
  }
  return;
}


// ===== ImRect::ClipWith @ 00019c5c =====

/* ImRect::ClipWith(ImRect const&) */

void ImRect::ClipWith(ImRect *param_1)

{
  ImVec2 *in_x1;
  undefined4 uVar1;
  undefined4 in_s1;
  
  uVar1 = ImMax((ImVec2 *)param_1,in_x1);
  *(ulong *)param_1 = CONCAT44(in_s1,uVar1);
  uVar1 = ImMin((ImVec2 *)(param_1 + 8),in_x1 + 1);
  *(ulong *)(param_1 + 8) = CONCAT44(in_s1,uVar1);
  return;
}


// ===== ImRect::Expand @ 00019cc4 =====

/* ImRect::Expand(ImVec2 const&) */

void __thiscall ImRect::Expand(ImRect *this,ImVec2 *param_1)

{
  *(float *)this = *(float *)this - param_1->field0_0x0;
  *(float *)(this + 4) = *(float *)(this + 4) - param_1->field1_0x4;
  *(float *)(this + 8) = *(float *)(this + 8) + param_1->field0_0x0;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) + param_1->field1_0x4;
  return;
}


// ===== ImRect::Contains @ 00019d2c =====

/* ImRect::Contains(ImRect const&) const */

bool __thiscall ImRect::Contains(ImRect *this,ImRect *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (((*(float *)this <= *(float *)param_1) &&
      (bVar1 = false, *(float *)(this + 4) <= *(float *)(param_1 + 4))) &&
     (bVar1 = false, *(float *)(param_1 + 8) <= *(float *)(this + 8))) {
    bVar1 = *(float *)(param_1 + 0xc) <= *(float *)(this + 0xc);
  }
  return bVar1;
}


// ===== ImGui::RenderMouseCursor @ 00019dd8 =====

/* ImGui::RenderMouseCursor(ImVec2, float, int, unsigned int, unsigned int, unsigned int) */

void ImGui::RenderMouseCursor
               (ImVec2 param_1,float param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  void *pvVar1;
  ImDrawList *pIVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong in_d3;
  ImVec2 *local_1a0;
  ImVec2 local_190;
  ImVec2 local_188;
  ImVec2 local_180;
  ImVec2 local_178;
  ImVec2 IStack_170;
  ImVec2 local_168;
  ImVec2 local_160;
  ImVec2 local_158;
  ImVec2 IStack_150;
  ImVec2 local_148;
  ImVec2 local_140;
  ImVec2 IStack_138;
  ImVec2 local_130;
  ImVec2 local_128;
  ImVec2 local_120;
  ImVec2 IStack_118;
  ImVec2 local_110;
  ImVec2 local_108;
  void *local_100;
  ImDrawList *local_f8;
  ImVec2 IStack_ec;
  ImVec2 local_e4;
  ImVec2 local_dc;
  ImRect aIStack_d4 [16];
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  ImVec2 local_b0;
  ImVec2 local_a8;
  ImVec2 IStack_a0;
  ImGuiViewport *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined *local_80;
  ImFontAtlas *local_78;
  long local_70;
  uint local_64;
  uint local_60;
  uint local_5c;
  int local_58;
  float local_54;
  ImVec2 local_50;
  ImVec2 IStack_48;
  ImVec2 IStack_40;
  ImVec2 IStack_38;
  ImVec2 IStack_30;
  ImVec2 local_28;
  
  uVar7 = (ulong)(uint)param_2;
  fVar5 = param_1.field1_0x4;
  local_50.field0_0x0 = param_1.field0_0x0;
  local_28 = *(ImVec2 *)PTR____stack_chk_guard_000e8010;
  local_70 = _GImGui;
  local_64 = param_6;
  local_60 = param_5;
  local_5c = param_4;
  local_58 = param_3;
  local_54 = param_2;
  local_50.field1_0x4 = fVar5;
  if (8 < (uint)param_3) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("RenderMouseCursor","imgui.cpp",0xd90,
                  "mouse_cursor > ImGuiMouseCursor_None && mouse_cursor < ImGuiMouseCursor_COUNT");
  }
  local_78 = *(ImFontAtlas **)(*(long *)(&DAT_00003d50 + _GImGui) + 0x40);
  local_80 = &DAT_00004af8 + _GImGui;
  local_88 = (undefined8 *)ImVector<ImGuiViewportP*>::begin();
  local_90 = (undefined8 *)ImVector<ImGuiViewportP*>::end();
  for (; local_88 != local_90; local_88 = local_88 + 1) {
    local_98 = (ImGuiViewport *)*local_88;
    ImVec2::ImVec2(&IStack_a0);
    ImVec2::ImVec2(&local_a8);
    local_1a0 = &IStack_48;
    do {
      ImVec2::ImVec2(local_1a0);
      local_1a0 = local_1a0 + 1;
    } while (local_1a0 != &local_28);
    uVar3 = ImFontAtlas::GetMouseCursorTexData
                      (local_78,local_58,&IStack_a0,&local_a8,&IStack_48,&IStack_38);
    uVar6 = (undefined4)uVar7;
    if ((uVar3 & 1) != 0) {
      local_b0.field0_0x0 = (float)operator-(&local_50,&IStack_a0);
      local_b4 = local_54;
      local_b0.field1_0x4 = fVar5;
      local_c4 = ImGuiViewportP::GetMainRect();
      local_b8 = (undefined4)in_d3;
      uVar7 = 0x40000000;
      fVar4 = local_a8.field1_0x4 + 2.0;
      local_c0 = fVar5;
      local_bc = uVar6;
      ImVec2::ImVec2(&IStack_ec,local_a8.field0_0x0 + 2.0,fVar4);
      local_e4.field0_0x0 = (float)operator*(&IStack_ec,local_b4);
      local_e4.field1_0x4 = fVar4;
      local_dc.field0_0x0 = (float)operator+(&local_b0,&local_e4);
      local_dc.field1_0x4 = fVar4;
      ImRect::ImRect(aIStack_d4,&local_b0,&local_dc);
      uVar3 = ImRect::Overlaps((ImRect *)&local_c4);
      fVar5 = fVar4;
      if ((uVar3 & 1) != 0) {
        local_f8 = (ImDrawList *)GetForegroundDrawList(local_98);
        local_100 = *(void **)(local_78 + 8);
        ImDrawList::PushTextureID(local_f8,local_100);
        pIVar2 = local_f8;
        pvVar1 = local_100;
        fVar5 = 0.0;
        ImVec2::ImVec2(&IStack_118,1.0,0.0);
        local_110.field0_0x0 = (float)operator*(&IStack_118,local_b4);
        local_110.field1_0x4 = fVar5;
        local_108.field0_0x0 = (float)operator+(&local_b0,&local_110);
        fVar4 = 0.0;
        local_108.field1_0x4 = fVar5;
        ImVec2::ImVec2(&IStack_138,1.0,0.0);
        local_130.field0_0x0 = (float)operator+(&IStack_138,&local_a8);
        local_130.field1_0x4 = fVar4;
        local_128.field0_0x0 = (float)operator*(&local_130,local_b4);
        local_128.field1_0x4 = fVar4;
        local_120.field0_0x0 = (float)operator+(&local_b0,&local_128);
        local_120.field1_0x4 = fVar4;
        ImDrawList::AddImage(pIVar2,pvVar1,&local_108,&local_120,&IStack_38,&IStack_30,local_64);
        pIVar2 = local_f8;
        pvVar1 = local_100;
        fVar4 = 0.0;
        ImVec2::ImVec2(&IStack_150,2.0,0.0);
        local_148.field0_0x0 = (float)operator*(&IStack_150,local_b4);
        local_148.field1_0x4 = fVar4;
        local_140.field0_0x0 = (float)operator+(&local_b0,&local_148);
        in_d3 = (ulong)(uint)local_140.field0_0x0;
        uVar7 = (ulong)(uint)fVar4;
        fVar5 = 0.0;
        local_140.field1_0x4 = fVar4;
        ImVec2::ImVec2(&IStack_170,2.0,0.0);
        local_168.field0_0x0 = (float)operator+(&IStack_170,&local_a8);
        local_168.field1_0x4 = fVar5;
        local_160.field0_0x0 = (float)operator*(&local_168,local_b4);
        local_160.field1_0x4 = fVar5;
        local_158.field0_0x0 = (float)operator+(&local_b0,&local_160);
        local_158.field1_0x4 = fVar5;
        ImDrawList::AddImage(pIVar2,pvVar1,&local_140,&local_158,&IStack_38,&IStack_30,local_64);
        pIVar2 = local_f8;
        pvVar1 = local_100;
        local_180.field0_0x0 = (float)operator*(&local_a8,local_b4);
        local_180.field1_0x4 = fVar5;
        local_178.field0_0x0 = (float)operator+(&local_b0,&local_180);
        local_178.field1_0x4 = fVar5;
        ImDrawList::AddImage(pIVar2,pvVar1,&local_b0,&local_178,&IStack_38,&IStack_30,local_60);
        pIVar2 = local_f8;
        pvVar1 = local_100;
        local_190.field0_0x0 = (float)operator*(&local_a8,local_b4);
        local_190.field1_0x4 = fVar5;
        local_188.field0_0x0 = (float)operator+(&local_b0,&local_190);
        local_188.field1_0x4 = fVar5;
        ImDrawList::AddImage(pIVar2,pvVar1,&local_b0,&local_188,&IStack_48,&IStack_40,local_5c);
        ImDrawList::PopTextureID(local_f8);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - (long)local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - (long)local_28);
  }
  return;
}


// ===== ImVector<ImGuiViewportP*>::begin @ 0001a2dc =====

/* ImVector<ImGuiViewportP*>::begin() */

undefined8 __thiscall ImVector<ImGuiViewportP*>::begin(ImVector<ImGuiViewportP*> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImGuiViewportP*>::end @ 0001a2f4 =====

/* ImVector<ImGuiViewportP*>::end() */

long __thiscall ImVector<ImGuiViewportP*>::end(ImVector<ImGuiViewportP*> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 8;
}


// ===== ImGuiViewportP::GetMainRect @ 0001a314 =====

/* ImGuiViewportP::GetMainRect() const */

undefined4 __thiscall ImGuiViewportP::GetMainRect(ImGuiViewportP *this)

{
  undefined4 local_20 [4];
  
  ImRect::ImRect((ImRect *)local_20,*(float *)(this + 4),*(float *)(this + 8),
                 *(float *)(this + 4) + *(float *)(this + 0xc),
                 *(float *)(this + 8) + *(float *)(this + 0x10));
  return local_20[0];
}


// ===== ImRect::Overlaps @ 0001a36c =====

/* ImRect::Overlaps(ImRect const&) const */

bool __thiscall ImRect::Overlaps(ImRect *this,ImRect *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (((*(float *)(param_1 + 4) < *(float *)(this + 0xc)) &&
      (bVar1 = false, *(float *)(this + 4) < *(float *)(param_1 + 0xc))) &&
     (bVar1 = false, *(float *)param_1 < *(float *)(this + 8))) {
    bVar1 = *(float *)this < *(float *)(param_1 + 8);
  }
  return bVar1;
}


// ===== ImRect::ImRect @ 0001a418 =====

/* ImRect::ImRect(ImVec2 const&, ImVec2 const&) */

ImRect * __thiscall ImRect::ImRect(ImRect *this,ImVec2 *param_1,ImVec2 *param_2)

{
  ImRect(this,param_1,param_2);
  return this;
}


// ===== ImGui::GetForegroundDrawList @ 0001a454 =====

/* ImGui::GetForegroundDrawList(ImGuiViewport*) */

void ImGui::GetForegroundDrawList(ImGuiViewport *param_1)

{
  GetViewportBgFgDrawList((ImGuiViewportP *)param_1,1,"##Foreground");
  return;
}


// ===== ImGui::SetCurrentContext @ 0001a484 =====

/* ImGui::SetCurrentContext(ImGuiContext*) */

void ImGui::SetCurrentContext(ImGuiContext *param_1)

{
  _GImGui = param_1;
  return;
}


// ===== ImGui::SetAllocatorFunctions @ 0001a4a0 =====

/* ImGui::SetAllocatorFunctions(void* (*)(unsigned long, void*), void (*)(void*, void*), void*) */

void ImGui::SetAllocatorFunctions
               (_func_void_ptr_ulong_void_ptr *param_1,_func_void_void_ptr_void_ptr *param_2,
               void *param_3)

{
  GImAllocatorAllocFunc = param_1;
  GImAllocatorFreeFunc = param_2;
  GImAllocatorUserData = param_3;
  return;
}


// ===== ImGui::GetAllocatorFunctions @ 0001a4dc =====

/* ImGui::GetAllocatorFunctions(void* (**)(unsigned long, void*), void (**)(void*, void*), void**)
    */

void ImGui::GetAllocatorFunctions
               (_func_void_ptr_ulong_void_ptr *param_1,_func_void_void_ptr_void_ptr *param_2,
               void **param_3)

{
  *(undefined **)param_1 = GImAllocatorAllocFunc;
  *(undefined **)param_2 = GImAllocatorFreeFunc;
  *param_3 = GImAllocatorUserData;
  return;
}


// ===== ImGui::CreateContext @ 0001a524 =====

/* ImGui::CreateContext(ImFontAtlas*) */

ImGuiContext * ImGui::CreateContext(ImFontAtlas *param_1)

{
  ImGuiContext *pIVar1;
  ImGuiContext *this;
  
  pIVar1 = (ImGuiContext *)GetCurrentContext();
  MemAlloc(0x61f8);
  this = operator_new();
  ImGuiContext::ImGuiContext(this,param_1);
  SetCurrentContext(this);
  Initialize();
  if (pIVar1 != (ImGuiContext *)0x0) {
    SetCurrentContext(pIVar1);
  }
  return this;
}


// ===== operator.new @ 0001a5cc =====

/* operator new(unsigned long, ImNewWrapper, void*) */

void * operator_new(undefined8 param_1,void *param_2)

{
  return param_2;
}


// ===== ImGuiContext::ImGuiContext @ 0001a5e4 =====

/* ImGuiContext::ImGuiContext(ImFontAtlas*) */

ImGuiContext * __thiscall ImGuiContext::ImGuiContext(ImGuiContext *this,ImFontAtlas *param_1)

{
  ImGuiContext(this,param_1);
  return this;
}


// ===== operator.delete @ 0001a618 =====

/* operator delete(void*, ImNewWrapper, void*) */

void operator_delete(void)

{
  return;
}


// ===== ImGui::Initialize @ 0001a62c =====

/* ImGui::Initialize() */

void ImGui::Initialize(void)

{
  byte bVar1;
  ImGuiViewportP *this;
  char *local_60;
  undefined4 local_58;
  code *local_50;
  code *local_40;
  code *local_38;
  code *local_30;
  code *local_28;
  byte *local_18;
  
  local_18 = _GImGui;
  bVar1 = 0;
  if ((*_GImGui & 1) == 0) {
    bVar1 = _GImGui[0x5f28] ^ 1;
  }
  if ((bVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Initialize","imgui.cpp",0xdf0,"!g.Initialized && !g.SettingsLoaded");
  }
  ImGuiSettingsHandler::ImGuiSettingsHandler((ImGuiSettingsHandler *)&local_60);
  local_60 = "Window";
  local_58 = ImHashStr("Window",0,0);
  local_50 = WindowSettingsHandler_ClearAll;
  local_40 = WindowSettingsHandler_ReadOpen;
  local_38 = WindowSettingsHandler_ReadLine;
  local_30 = WindowSettingsHandler_ApplyAll;
  local_28 = WindowSettingsHandler_WriteAll;
  AddSettingsHandler((ImGuiSettingsHandler *)&local_60);
  TableSettingsAddSettingsHandler();
  LocalizeRegisterEntries((ImGuiLocEntry *)&GLocalizationEntriesEnUS,8);
  *(code **)(local_18 + 0xa8) = GetClipboardTextFn_DefaultImpl;
  *(code **)(local_18 + 0xb0) = SetClipboardTextFn_DefaultImpl;
  *(byte **)(local_18 + 0xb8) = local_18;
  *(code **)(local_18 + 0xc0) = SetPlatformImeDataFn_DefaultImpl;
  MemAlloc(200);
  this = operator_new();
  ImGuiViewportP::ImGuiViewportP(this);
  ImVector<ImGuiViewportP*>::push_back((ImGuiViewportP **)(local_18 + 0x4af8));
  ImVector<char>::resize((int)local_18 + 0x61e8,"undation.framework/CoreFoundation");
  *local_18 = 1;
  return;
}


// ===== ImGui::DestroyContext @ 0001a80c =====

/* ImGui::DestroyContext(ImGuiContext*) */

void ImGui::DestroyContext(ImGuiContext *param_1)

{
  undefined8 local_28;
  undefined8 local_18;
  
  local_28 = (ImGuiContext *)GetCurrentContext();
  local_18 = param_1;
  if (param_1 == (ImGuiContext *)0x0) {
    local_18 = local_28;
  }
  SetCurrentContext(local_18);
  Shutdown();
  if (local_28 == local_18) {
    local_28 = (ImGuiContext *)0x0;
  }
  SetCurrentContext(local_28);
  IM_DELETE<ImGuiContext>(local_18);
  return;
}


// ===== ImGui::Shutdown @ 0001a890 =====

/* ImGui::Shutdown() */

void ImGui::Shutdown(void)

{
  byte *pbVar1;
  
  pbVar1 = _GImGui;
  if (*(long *)(_GImGui + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Shutdown","imgui.cpp",0xe18,
                  "(g.IO.BackendPlatformUserData == __null) && \"Forgot to shutdown Platform backend?\""
                 );
  }
  if (*(long *)(_GImGui + 0x98) == 0) {
    if ((*(long *)(_GImGui + 0x38) != 0) && ((_GImGui[1] & 1) != 0)) {
      *(undefined1 *)(*(long *)(_GImGui + 0x38) + 0x18) = 0;
      IM_DELETE<ImFontAtlas>(*(ImFontAtlas **)(pbVar1 + 0x38));
    }
    pbVar1[0x38] = 0;
    pbVar1[0x39] = 0;
    pbVar1[0x3a] = 0;
    pbVar1[0x3b] = 0;
    pbVar1[0x3c] = 0;
    pbVar1[0x3d] = 0;
    pbVar1[0x3e] = 0;
    pbVar1[0x3f] = 0;
    ImVector<ImVec2>::clear();
    if ((*pbVar1 & 1) != 0) {
      if (((pbVar1[0x5f28] & 1) != 0) && (*(long *)(pbVar1 + 0x20) != 0)) {
        SaveIniSettingsToDisk(*(char **)(pbVar1 + 0x20));
      }
      CallContextHooks(pbVar1,6);
      ImVector<ImGuiWindow*>::clear_delete();
      ImVector<ImGuiWindow*>::clear();
      ImVector<ImGuiWindow*>::clear();
      pbVar1[0x4008] = 0;
      pbVar1[0x4009] = 0;
      pbVar1[0x400a] = 0;
      pbVar1[0x400b] = 0;
      pbVar1[0x400c] = 0;
      pbVar1[0x400d] = 0;
      pbVar1[0x400e] = 0;
      pbVar1[0x400f] = 0;
      ImVector<ImGuiWindowStackData>::clear();
      ImGuiStorage::Clear();
      pbVar1[0x4b08] = 0;
      pbVar1[0x4b09] = 0;
      pbVar1[0x4b0a] = 0;
      pbVar1[0x4b0b] = 0;
      pbVar1[0x4b0c] = 0;
      pbVar1[0x4b0d] = 0;
      pbVar1[0x4b0e] = 0;
      pbVar1[0x4b0f] = 0;
      pbVar1[0x4018] = 0;
      pbVar1[0x4019] = 0;
      pbVar1[0x401a] = 0;
      pbVar1[0x401b] = 0;
      pbVar1[0x401c] = 0;
      pbVar1[0x401d] = 0;
      pbVar1[0x401e] = 0;
      pbVar1[0x401f] = 0;
      pbVar1[0x4010] = 0;
      pbVar1[0x4011] = 0;
      pbVar1[0x4012] = 0;
      pbVar1[0x4013] = 0;
      pbVar1[0x4014] = 0;
      pbVar1[0x4015] = 0;
      pbVar1[0x4016] = 0;
      pbVar1[0x4017] = 0;
      pbVar1[0x40a0] = 0;
      pbVar1[0x40a1] = 0;
      pbVar1[0x40a2] = 0;
      pbVar1[0x40a3] = 0;
      pbVar1[0x40a4] = 0;
      pbVar1[0x40a5] = 0;
      pbVar1[0x40a6] = 0;
      pbVar1[0x40a7] = 0;
      pbVar1[0x4088] = 0;
      pbVar1[0x4089] = 0;
      pbVar1[0x408a] = 0;
      pbVar1[0x408b] = 0;
      pbVar1[0x408c] = 0;
      pbVar1[0x408d] = 0;
      pbVar1[0x408e] = 0;
      pbVar1[0x408f] = 0;
      pbVar1[0x4020] = 0;
      pbVar1[0x4021] = 0;
      pbVar1[0x4022] = 0;
      pbVar1[0x4023] = 0;
      pbVar1[0x4024] = 0;
      pbVar1[0x4025] = 0;
      pbVar1[0x4026] = 0;
      pbVar1[0x4027] = 0;
      ImGuiKeyRoutingTable::Clear();
      ImVector<ImGuiColorMod>::clear();
      ImVector<ImGuiStyleMod>::clear();
      ImVector<ImFont*>::clear();
      ImVector<ImGuiPopupData>::clear();
      ImVector<ImGuiPopupData>::clear();
      ImVector<ImGuiNavTreeNodeData>::clear();
      ImVector<ImGuiViewportP*>::clear_delete();
      ImPool<ImGuiTabBar>::Clear();
      ImVector<ImGuiPtrOrIndex>::clear();
      ImVector<ImGuiShrinkWidthItem>::clear();
      ImVector<ImGuiListClipperData>::clear_destruct();
      ImPool<ImGuiTable>::Clear();
      ImVector<ImGuiTableTempData>::clear_destruct();
      ImVector<ImDrawChannel>::clear();
      ImVector<char>::clear();
      ImVector<unsigned_int>::clear();
      ImGuiInputTextState::ClearFreeMemory();
      ImGuiInputTextDeactivatedState::ClearFreeMemory();
      ImChunkStream<ImGuiWindowSettings>::clear();
      ImVector<ImGuiSettingsHandler>::clear();
      if (*(long *)(pbVar1 + 0x5fd0) != 0) {
        if (*(long *)(pbVar1 + 0x5fd0) != *(long *)PTR____stdoutp_000e86f8) {
          ImFileClose(*(__sFILE **)(pbVar1 + 0x5fd0));
        }
        pbVar1[0x5fd0] = 0;
        pbVar1[0x5fd1] = 0;
        pbVar1[0x5fd2] = 0;
        pbVar1[0x5fd3] = 0;
        pbVar1[0x5fd4] = 0;
        pbVar1[0x5fd5] = 0;
        pbVar1[0x5fd6] = 0;
        pbVar1[0x5fd7] = 0;
      }
      ImGuiTextBuffer::clear();
      ImGuiTextBuffer::clear();
      ImGuiTextIndex::clear();
      *pbVar1 = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("Shutdown","imgui.cpp",0xe19,
                "(g.IO.BackendRendererUserData == __null) && \"Forgot to shutdown Renderer backend?\""
               );
}


// ===== IM_DELETE<ImGuiContext> @ 0001ac68 =====

/* void IM_DELETE<ImGuiContext>(ImGuiContext*) */

void IM_DELETE<ImGuiContext>(ImGuiContext *param_1)

{
  if (param_1 != (ImGuiContext *)0x0) {
    ImGuiContext::~ImGuiContext(param_1);
    ImGui::MemFree(param_1);
  }
  return;
}


// ===== ImGuiSettingsHandler::ImGuiSettingsHandler @ 0001aca4 =====

/* ImGuiSettingsHandler::ImGuiSettingsHandler() */

ImGuiSettingsHandler * __thiscall
ImGuiSettingsHandler::ImGuiSettingsHandler(ImGuiSettingsHandler *this)

{
  ImGuiSettingsHandler(this);
  return this;
}


// ===== WindowSettingsHandler_ClearAll @ 0001acd0 =====

/* WindowSettingsHandler_ClearAll(ImGuiContext*, ImGuiSettingsHandler*) */

void WindowSettingsHandler_ClearAll(ImGuiContext *param_1,ImGuiSettingsHandler *param_2)

{
  long *plVar1;
  long *local_38;
  
  local_38 = (long *)ImVector<ImGuiWindow*>::begin();
  plVar1 = (long *)ImVector<ImGuiWindow*>::end();
  for (; local_38 != plVar1; local_38 = local_38 + 1) {
    *(undefined4 *)(*local_38 + 0x2a4) = 0xffffffff;
  }
  ImChunkStream<ImGuiWindowSettings>::clear();
  return;
}


// ===== WindowSettingsHandler_ReadOpen @ 0001ad74 =====

/* WindowSettingsHandler_ReadOpen(ImGuiContext*, ImGuiSettingsHandler*, char const*) */

uint * WindowSettingsHandler_ReadOpen
                 (ImGuiContext *param_1,ImGuiSettingsHandler *param_2,char *param_3)

{
  undefined8 local_48;
  undefined8 uStack_40;
  uint *local_38;
  uint local_2c;
  char *local_28;
  ImGuiSettingsHandler *local_20;
  ImGuiContext *local_18;
  
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_2c = ImHashStr(param_3,0,0);
  local_38 = (uint *)ImGui::FindWindowSettingsByID(local_2c);
  if (local_38 == (uint *)0x0) {
    local_38 = (uint *)ImGui::CreateNewWindowSettings(local_28);
  }
  else {
    ImGuiWindowSettings::ImGuiWindowSettings((ImGuiWindowSettings *)&local_48);
    *(undefined8 *)(local_38 + 2) = uStack_40;
    *(undefined8 *)local_38 = local_48;
  }
  *local_38 = local_2c;
  *(undefined1 *)((long)local_38 + 0xe) = 1;
  return local_38;
}


// ===== WindowSettingsHandler_ReadLine @ 0001ae08 =====

/* WindowSettingsHandler_ReadLine(ImGuiContext*, ImGuiSettingsHandler*, void*, char const*) */

void WindowSettingsHandler_ReadLine
               (ImGuiContext *param_1,ImGuiSettingsHandler *param_2,void *param_3,char *param_4)

{
  int iVar1;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  short local_40;
  short local_3c;
  void *local_38;
  char *local_30;
  void *local_28;
  ImGuiSettingsHandler *local_20;
  ImGuiContext *local_18;
  
  local_38 = param_3;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  iVar1 = _sscanf(param_4,"Pos=%i,%i");
  if (iVar1 == 2) {
    ImVec2ih::ImVec2ih((ImVec2ih *)&local_48,local_3c,local_40);
    *(undefined4 *)((long)local_38 + 4) = local_48;
  }
  else {
    iVar1 = _sscanf(local_30,"Size=%i,%i");
    if (iVar1 == 2) {
      ImVec2ih::ImVec2ih((ImVec2ih *)&local_4c,local_3c,local_40);
      *(undefined4 *)((long)local_38 + 8) = local_4c;
    }
    else {
      iVar1 = _sscanf(local_30,"Collapsed=%d");
      if (iVar1 == 1) {
        *(bool *)((long)local_38 + 0xc) = local_44 != 0;
      }
      else {
        iVar1 = _sscanf(local_30,"IsChild=%d");
        if (iVar1 == 1) {
          *(bool *)((long)local_38 + 0xd) = local_44 != 0;
        }
      }
    }
  }
  return;
}


// ===== WindowSettingsHandler_ApplyAll @ 0001af74 =====

/* WindowSettingsHandler_ApplyAll(ImGuiContext*, ImGuiSettingsHandler*) */

void WindowSettingsHandler_ApplyAll(ImGuiContext *param_1,ImGuiSettingsHandler *param_2)

{
  ImGuiWindow *pIVar1;
  ImGuiWindowSettings *local_30;
  
  local_30 = (ImGuiWindowSettings *)ImChunkStream<ImGuiWindowSettings>::begin();
  while (local_30 != (ImGuiWindowSettings *)0x0) {
    if (((byte)local_30[0xe] & 1) != 0) {
      pIVar1 = (ImGuiWindow *)ImGui::FindWindowByID(*(uint *)local_30);
      if (pIVar1 != (ImGuiWindow *)0x0) {
        ApplyWindowSettings(pIVar1,local_30);
      }
      local_30[0xe] = (ImGuiWindowSettings)0x0;
    }
    local_30 = (ImGuiWindowSettings *)
               ImChunkStream<ImGuiWindowSettings>::next_chunk
                         ((ImGuiWindowSettings *)(param_1 + 0x5f50));
  }
  return;
}


// ===== WindowSettingsHandler_WriteAll @ 0001b028 =====

/* WindowSettingsHandler_WriteAll(ImGuiContext*, ImGuiSettingsHandler*, ImGuiTextBuffer*) */

void WindowSettingsHandler_WriteAll
               (ImGuiContext *param_1,ImGuiSettingsHandler *param_2,ImGuiTextBuffer *param_3)

{
  ImGuiTextBuffer *pIVar1;
  undefined4 uVar2;
  long local_68;
  int local_60;
  int local_5c;
  int *local_58;
  ImGuiWindow *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  ImGuiContext *local_38;
  ImGuiContext *local_30;
  ImGuiTextBuffer *local_28;
  ImGuiSettingsHandler *local_20;
  ImGuiContext *local_18;
  
  local_38 = param_1 + 0x3fa8;
  local_30 = param_1;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_40 = (undefined8 *)ImVector<ImGuiWindow*>::begin();
  local_48 = (undefined8 *)ImVector<ImGuiWindow*>::end();
  do {
    pIVar1 = local_28;
    if (local_40 == local_48) {
      ImGuiTextBuffer::size();
      ImChunkStream<ImGuiWindowSettings>::size();
      ImGuiTextBuffer::reserve((int)pIVar1);
      local_68 = ImChunkStream<ImGuiWindowSettings>::begin();
      while (local_68 != 0) {
        if ((*(byte *)(local_68 + 0xf) & 1) == 0) {
          ImGuiWindowSettings::GetName();
          ImGuiTextBuffer::appendf(local_28,"[%s][%s]\n");
          if ((*(byte *)(local_68 + 0xd) & 1) == 0) {
            ImGuiTextBuffer::appendf(local_28,"Pos=%d,%d\n");
            ImGuiTextBuffer::appendf(local_28,"Size=%d,%d\n");
            if ((*(byte *)(local_68 + 0xc) & 1) != 0) {
              ImGuiTextBuffer::appendf(local_28,"Collapsed=1\n");
            }
          }
          else {
            ImGuiTextBuffer::appendf(local_28,"IsChild=1\n");
            ImGuiTextBuffer::appendf(local_28,"Size=%d,%d\n");
          }
          ImGuiTextBuffer::append(local_28,"\n",(char *)0x0);
        }
        local_68 = ImChunkStream<ImGuiWindowSettings>::next_chunk
                             ((ImGuiWindowSettings *)(local_30 + 0x5f50));
      }
      return;
    }
    local_50 = (ImGuiWindow *)*local_40;
    if ((*(uint *)(local_50 + 0x14) >> 8 & 1) == 0) {
      local_58 = (int *)ImGui::FindWindowSettingsByWindow(local_50);
      if (local_58 == (int *)0x0) {
        local_58 = (int *)ImGui::CreateNewWindowSettings(*(char **)(local_50 + 8));
        uVar2 = ImChunkStream<ImGuiWindowSettings>::offset_from_ptr
                          ((ImGuiWindowSettings *)(local_30 + 0x5f50));
        *(undefined4 *)(local_50 + 0x2a4) = uVar2;
      }
      if (*local_58 != *(int *)(local_50 + 0x10)) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("WindowSettingsHandler_WriteAll","imgui.cpp",0x34d6,
                      "settings->ID == window->ID");
      }
      ImVec2ih::ImVec2ih((ImVec2ih *)&local_5c,(ImVec2 *)(local_50 + 0x28));
      local_58[1] = local_5c;
      ImVec2ih::ImVec2ih((ImVec2ih *)&local_60,(ImVec2 *)(local_50 + 0x38));
      local_58[2] = local_60;
      *(bool *)((long)local_58 + 0xd) = (*(uint *)(local_50 + 0x14) & 0x1000000) != 0;
      *(byte *)(local_58 + 3) = (byte)local_50[0xc1] & 1;
      *(undefined1 *)((long)local_58 + 0xf) = 0;
    }
    local_40 = local_40 + 1;
  } while( true );
}


// ===== ImGui::AddSettingsHandler @ 0001b388 =====

/* ImGui::AddSettingsHandler(ImGuiSettingsHandler const*) */

void ImGui::AddSettingsHandler(ImGuiSettingsHandler *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = _GImGui;
  lVar2 = FindSettingsHandler(*(char **)param_1);
  if (lVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddSettingsHandler","imgui.cpp",0x33d0,
                  "FindSettingsHandler(handler->TypeName) == __null");
  }
  ImVector<ImGuiSettingsHandler>::push_back((ImGuiSettingsHandler *)(lVar1 + 0x5f40));
  return;
}


// ===== ImGui::LocalizeRegisterEntries @ 0001b3fc =====

/* ImGui::LocalizeRegisterEntries(ImGuiLocEntry const*, int) */

void ImGui::LocalizeRegisterEntries(ImGuiLocEntry *param_1,int param_2)

{
  long lVar1;
  int local_1c;
  
  lVar1 = _GImGui;
  for (local_1c = 0; local_1c < param_2; local_1c = local_1c + 1) {
    *(undefined8 *)(lVar1 + 0x5f88 + (long)*(int *)(param_1 + (long)local_1c * 0x10) * 8) =
         *(undefined8 *)(param_1 + (long)local_1c * 0x10 + 8);
  }
  return;
}


// ===== GetClipboardTextFn_DefaultImpl @ 0001b47c =====

/* GetClipboardTextFn_DefaultImpl(void*) */

undefined8 GetClipboardTextFn_DefaultImpl(void *param_1)

{
  ulong uVar1;
  undefined8 local_28;
  
  uVar1 = ImVector<char>::empty();
  if ((uVar1 & 1) == 0) {
    local_28 = ImVector<char>::begin();
  }
  else {
    local_28 = 0;
  }
  return local_28;
}


// ===== SetClipboardTextFn_DefaultImpl @ 0001b4e0 =====

/* SetClipboardTextFn_DefaultImpl(void*, char const*) */

void SetClipboardTextFn_DefaultImpl(void *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  undefined1 *puVar4;
  
  ImVector<char>::clear();
  sVar2 = _strlen(param_2);
  iVar1 = (int)param_1;
  ImVector<char>::resize(iVar1 + 0x5e80);
  pvVar3 = (void *)ImVector<char>::operator[](iVar1 + 0x5e80);
  _memcpy(pvVar3,param_2,sVar2);
  puVar4 = (undefined1 *)ImVector<char>::operator[](iVar1 + 0x5e80);
  *puVar4 = 0;
  return;
}


// ===== SetPlatformImeDataFn_DefaultImpl @ 0001b5a4 =====

/* SetPlatformImeDataFn_DefaultImpl(ImGuiViewport*, ImGuiPlatformImeData*) */

void SetPlatformImeDataFn_DefaultImpl(ImGuiViewport *param_1,ImGuiPlatformImeData *param_2)

{
  return;
}


// ===== ImGuiViewportP::ImGuiViewportP @ 0001b5b8 =====

/* ImGuiViewportP::ImGuiViewportP() */

ImGuiViewportP * __thiscall ImGuiViewportP::ImGuiViewportP(ImGuiViewportP *this)

{
  ImGuiViewportP(this);
  return this;
}


// ===== ImVector<ImGuiViewportP*>::push_back @ 0001b5e4 =====

/* ImVector<ImGuiViewportP*>::push_back(ImGuiViewportP* const&) */

void __thiscall
ImVector<ImGuiViewportP*>::push_back(ImVector<ImGuiViewportP*> *this,ImGuiViewportP **param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiViewportP*>::_grow_capacity((int)this);
    ImVector<ImGuiViewportP*>::reserve((int)this);
  }
  *(ImGuiViewportP **)(*(long *)(this + 8) + (long)*(int *)this * 8) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImVector<char>::resize @ 0001b664 =====

/* ImVector<char>::resize(int, char const&) */

void __thiscall ImVector<char>::resize(ImVector<char> *this,int param_1,char *param_2)

{
  int local_2c;
  
  if (*(int *)(this + 4) < param_1) {
    ImVector<char>::_grow_capacity((int)this);
    ImVector<char>::reserve((int)this);
  }
  if (*(int *)this < param_1) {
    for (local_2c = *(int *)this; local_2c < param_1; local_2c = local_2c + 1) {
      *(char *)(*(long *)(this + 8) + (long)local_2c) = *param_2;
    }
  }
  *(int *)this = param_1;
  return;
}


// ===== IM_DELETE<ImFontAtlas> @ 0001b73c =====

/* void IM_DELETE<ImFontAtlas>(ImFontAtlas*) */

void IM_DELETE<ImFontAtlas>(ImFontAtlas *param_1)

{
  if (param_1 != (ImFontAtlas *)0x0) {
    ImFontAtlas::~ImFontAtlas(param_1);
    ImGui::MemFree(param_1);
  }
  return;
}


// ===== ImVector<ImVec2>::clear @ 0001b778 =====

/* ImVector<ImVec2>::clear() */

void __thiscall ImVector<ImVec2>::clear(ImVector<ImVec2> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGui::SaveIniSettingsToDisk @ 0001b7c8 =====

/* ImGui::SaveIniSettingsToDisk(char const*) */

void ImGui::SaveIniSettingsToDisk(char *param_1)

{
  void *pvVar1;
  __sFILE *p_Var2;
  ulong local_28;
  long local_20;
  char *local_18;
  
  local_20 = _GImGui;
  *(undefined4 *)(_GImGui + 0x5f2c) = 0;
  if (param_1 != (char *)0x0) {
    local_28 = 0;
    local_18 = param_1;
    pvVar1 = (void *)SaveIniSettingsToMemory(&local_28);
    p_Var2 = (__sFILE *)ImFileOpen(local_18,"wt");
    if (p_Var2 != (__sFILE *)0x0) {
      ImFileWrite(pvVar1,1,local_28,p_Var2);
      ImFileClose(p_Var2);
    }
  }
  return;
}


// ===== ImGui::CallContextHooks @ 0001b864 =====

/* ImGui::CallContextHooks(ImGuiContext*, ImGuiContextHookType) */

void ImGui::CallContextHooks(undefined8 param_1,int param_2)

{
  long lVar1;
  undefined8 local_38;
  
  local_38 = ImVector<ImGuiContextHook>::begin();
  lVar1 = ImVector<ImGuiContextHook>::end();
  for (; local_38 != lVar1; local_38 = local_38 + 0x20) {
    if (*(int *)(local_38 + 4) == param_2) {
      (**(code **)(local_38 + 0x10))(param_1,local_38);
    }
  }
  return;
}


// ===== ImVector<ImGuiWindow*>::clear_delete @ 0001b918 =====

/* ImVector<ImGuiWindow*>::clear_delete() */

void __thiscall ImVector<ImGuiWindow*>::clear_delete(ImVector<ImGuiWindow*> *this)

{
  int local_1c;
  
  for (local_1c = 0; local_1c < *(int *)this; local_1c = local_1c + 1) {
    IM_DELETE<ImGuiWindow>(*(ImGuiWindow **)(*(long *)(this + 8) + (long)local_1c * 8));
  }
  ImVector<ImGuiWindow*>::clear();
  return;
}


// ===== ImVector<ImGuiWindow*>::clear @ 0001b98c =====

/* ImVector<ImGuiWindow*>::clear() */

void __thiscall ImVector<ImGuiWindow*>::clear(ImVector<ImGuiWindow*> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImGuiWindowStackData>::clear @ 0001b9dc =====

/* ImVector<ImGuiWindowStackData>::clear() */

void __thiscall ImVector<ImGuiWindowStackData>::clear(ImVector<ImGuiWindowStackData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGuiStorage::Clear @ 0001ba2c =====

/* ImGuiStorage::Clear() */

void ImGuiStorage::Clear(void)

{
  ImVector<ImGuiStorage::ImGuiStoragePair>::clear();
  return;
}


// ===== ImGuiKeyRoutingTable::Clear @ 0001ba50 =====

/* ImGuiKeyRoutingTable::Clear() */

void __thiscall ImGuiKeyRoutingTable::Clear(ImGuiKeyRoutingTable *this)

{
  int local_1c;
  
  for (local_1c = 0; local_1c < 0x9a; local_1c = local_1c + 1) {
    *(undefined2 *)(this + (long)local_1c * 2) = 0xffff;
  }
  ImVector<ImGuiKeyRoutingData>::clear();
  ImVector<ImGuiKeyRoutingData>::clear();
  return;
}


// ===== ImVector<ImGuiColorMod>::clear @ 0001bacc =====

/* ImVector<ImGuiColorMod>::clear() */

void __thiscall ImVector<ImGuiColorMod>::clear(ImVector<ImGuiColorMod> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImGuiStyleMod>::clear @ 0001bb1c =====

/* ImVector<ImGuiStyleMod>::clear() */

void __thiscall ImVector<ImGuiStyleMod>::clear(ImVector<ImGuiStyleMod> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImFont*>::clear @ 0001bb6c =====

/* ImVector<ImFont*>::clear() */

void __thiscall ImVector<ImFont*>::clear(ImVector<ImFont*> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImGuiPopupData>::clear @ 0001bbbc =====

/* ImVector<ImGuiPopupData>::clear() */

void __thiscall ImVector<ImGuiPopupData>::clear(ImVector<ImGuiPopupData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImGuiNavTreeNodeData>::clear @ 0001bc0c =====

/* ImVector<ImGuiNavTreeNodeData>::clear() */

void __thiscall ImVector<ImGuiNavTreeNodeData>::clear(ImVector<ImGuiNavTreeNodeData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImGuiViewportP*>::clear_delete @ 0001bc5c =====

/* ImVector<ImGuiViewportP*>::clear_delete() */

void __thiscall ImVector<ImGuiViewportP*>::clear_delete(ImVector<ImGuiViewportP*> *this)

{
  int local_1c;
  
  for (local_1c = 0; local_1c < *(int *)this; local_1c = local_1c + 1) {
    IM_DELETE<ImGuiViewportP>(*(ImGuiViewportP **)(*(long *)(this + 8) + (long)local_1c * 8));
  }
  ImVector<ImGuiViewportP*>::clear();
  return;
}


// ===== ImPool<ImGuiTabBar>::Clear @ 0001bcd0 =====

/* ImPool<ImGuiTabBar>::Clear() */

void __thiscall ImPool<ImGuiTabBar>::Clear(ImPool<ImGuiTabBar> *this)

{
  long lVar1;
  ImGuiTabBar *this_00;
  int local_1c;
  
  for (local_1c = 0; local_1c < *(int *)(this + 0x10); local_1c = local_1c + 1) {
    lVar1 = ImVector<ImGuiStorage::ImGuiStoragePair>::operator[]((int)this + 0x10);
    if (*(int *)(lVar1 + 8) != -1) {
      this_00 = (ImGuiTabBar *)ImVector<ImGuiTabBar>::operator[]((int)this);
      ImGuiTabBar::~ImGuiTabBar(this_00);
    }
  }
  ImGuiStorage::Clear();
  ImVector<ImGuiTabBar>::clear();
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// ===== ImVector<ImGuiPtrOrIndex>::clear @ 0001bd84 =====

/* ImVector<ImGuiPtrOrIndex>::clear() */

void __thiscall ImVector<ImGuiPtrOrIndex>::clear(ImVector<ImGuiPtrOrIndex> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImGuiShrinkWidthItem>::clear @ 0001bdd4 =====

/* ImVector<ImGuiShrinkWidthItem>::clear() */

void __thiscall ImVector<ImGuiShrinkWidthItem>::clear(ImVector<ImGuiShrinkWidthItem> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImGuiListClipperData>::clear_destruct @ 0001be24 =====

/* ImVector<ImGuiListClipperData>::clear_destruct() */

void __thiscall ImVector<ImGuiListClipperData>::clear_destruct(ImVector<ImGuiListClipperData> *this)

{
  int local_1c;
  
  for (local_1c = 0; local_1c < *(int *)this; local_1c = local_1c + 1) {
    ImGuiListClipperData::~ImGuiListClipperData
              ((ImGuiListClipperData *)(*(long *)(this + 8) + (long)local_1c * 0x28));
  }
  ImVector<ImGuiListClipperData>::clear();
  return;
}


// ===== ImPool<ImGuiTable>::Clear @ 0001bea0 =====

/* ImPool<ImGuiTable>::Clear() */

void __thiscall ImPool<ImGuiTable>::Clear(ImPool<ImGuiTable> *this)

{
  long lVar1;
  ImGuiTable *this_00;
  int local_1c;
  
  for (local_1c = 0; local_1c < *(int *)(this + 0x10); local_1c = local_1c + 1) {
    lVar1 = ImVector<ImGuiStorage::ImGuiStoragePair>::operator[]((int)this + 0x10);
    if (*(int *)(lVar1 + 8) != -1) {
      this_00 = (ImGuiTable *)ImVector<ImGuiTable>::operator[]((int)this);
      ImGuiTable::~ImGuiTable(this_00);
    }
  }
  ImGuiStorage::Clear();
  ImVector<ImGuiTable>::clear();
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// ===== ImVector<ImGuiTableTempData>::clear_destruct @ 0001bf54 =====

/* ImVector<ImGuiTableTempData>::clear_destruct() */

void __thiscall ImVector<ImGuiTableTempData>::clear_destruct(ImVector<ImGuiTableTempData> *this)

{
  int local_1c;
  
  for (local_1c = 0; local_1c < *(int *)this; local_1c = local_1c + 1) {
    ImGuiTableTempData::~ImGuiTableTempData
              ((ImGuiTableTempData *)(*(long *)(this + 8) + (long)local_1c * 0x78));
  }
  ImVector<ImGuiTableTempData>::clear();
  return;
}


// ===== ImVector<ImDrawChannel>::clear @ 0001bfd0 =====

/* ImVector<ImDrawChannel>::clear() */

void __thiscall ImVector<ImDrawChannel>::clear(ImVector<ImDrawChannel> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<char>::clear @ 0001c020 =====

/* ImVector<char>::clear() */

void __thiscall ImVector<char>::clear(ImVector<char> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<unsigned_int>::clear @ 0001c070 =====

/* ImVector<unsigned int>::clear() */

void __thiscall ImVector<unsigned_int>::clear(ImVector<unsigned_int> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGuiInputTextState::ClearFreeMemory @ 0001c0c0 =====

/* ImGuiInputTextState::ClearFreeMemory() */

void ImGuiInputTextState::ClearFreeMemory(void)

{
  ImVector<unsigned_short>::clear();
  ImVector<char>::clear();
  ImVector<char>::clear();
  return;
}


// ===== ImGuiInputTextDeactivatedState::ClearFreeMemory @ 0001c104 =====

/* ImGuiInputTextDeactivatedState::ClearFreeMemory() */

void __thiscall
ImGuiInputTextDeactivatedState::ClearFreeMemory(ImGuiInputTextDeactivatedState *this)

{
  *(undefined4 *)this = 0;
  ImVector<char>::clear();
  return;
}


// ===== ImChunkStream<ImGuiWindowSettings>::clear @ 0001c130 =====

/* ImChunkStream<ImGuiWindowSettings>::clear() */

void ImChunkStream<ImGuiWindowSettings>::clear(void)

{
  ImVector<char>::clear();
  return;
}


// ===== ImVector<ImGuiSettingsHandler>::clear @ 0001c154 =====

/* ImVector<ImGuiSettingsHandler>::clear() */

void __thiscall ImVector<ImGuiSettingsHandler>::clear(ImVector<ImGuiSettingsHandler> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGuiTextBuffer::clear @ 0001c1a4 =====

/* ImGuiTextBuffer::clear() */

void ImGuiTextBuffer::clear(void)

{
  ImVector<char>::clear();
  return;
}


// ===== ImGuiTextIndex::clear @ 0001c1c8 =====

/* ImGuiTextIndex::clear() */

void __thiscall ImGuiTextIndex::clear(ImGuiTextIndex *this)

{
  ImVector<int>::clear();
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


// ===== ImGui::AddContextHook @ 0001c1f8 =====

/* ImGui::AddContextHook(ImGuiContext*, ImGuiContextHook const*) */

undefined4 ImGui::AddContextHook(ImGuiContext *param_1,ImGuiContextHook *param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  
  bVar2 = false;
  if ((*(long *)(param_2 + 0x10) != 0) && (bVar2 = false, *(int *)param_2 == 0)) {
    bVar2 = *(int *)(param_2 + 4) != 7;
  }
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AddContextHook","imgui.cpp",0xe6a,
                  "hook->Callback != __null && hook->HookId == 0 && hook->Type != ImGuiContextHookType_PendingRemoval_"
                 );
  }
  ImVector<ImGuiContextHook>::push_back((ImGuiContextHook *)(param_1 + 0x5f70));
  iVar1 = *(int *)(param_1 + 0x5f80) + 1;
  *(int *)(param_1 + 0x5f80) = iVar1;
  piVar3 = (int *)ImVector<ImGuiContextHook>::back();
  *piVar3 = iVar1;
  return *(undefined4 *)(param_1 + 0x5f80);
}


// ===== ImVector<ImGuiContextHook>::push_back @ 0001c2f4 =====

/* ImVector<ImGuiContextHook>::push_back(ImGuiContextHook const&) */

void __thiscall
ImVector<ImGuiContextHook>::push_back(ImVector<ImGuiContextHook> *this,ImGuiContextHook *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiContextHook>::_grow_capacity((int)this);
    ImVector<ImGuiContextHook>::reserve((int)this);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x20);
  uVar2 = *(undefined8 *)param_1;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  *puVar1 = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  puVar1[3] = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = uVar2;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImVector<ImGuiContextHook>::back @ 0001c380 =====

/* ImVector<ImGuiContextHook>::back() */

long __thiscall ImVector<ImGuiContextHook>::back(ImVector<ImGuiContextHook> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x20;
}


// ===== ImGui::RemoveContextHook @ 0001c3f4 =====

/* ImGui::RemoveContextHook(ImGuiContext*, unsigned int) */

void ImGui::RemoveContextHook(ImGuiContext *param_1,uint param_2)

{
  uint *puVar1;
  uint *local_38;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("RemoveContextHook","imgui.cpp",0xe74,"hook_id != 0");
  }
  local_38 = (uint *)ImVector<ImGuiContextHook>::begin();
  puVar1 = (uint *)ImVector<ImGuiContextHook>::end();
  for (; local_38 != puVar1; local_38 = local_38 + 8) {
    if (*local_38 == param_2) {
      local_38[1] = 7;
    }
  }
  return;
}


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
ImGuiWindow::ImGuiWindow(ImGuiWindow *this,ImGuiContext *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  size_t sVar3;
  ImVec2 *local_a0;
  ImRect *local_88;
  ImVec2 local_5c;
  ImVec2 local_54;
  ImVec2 local_4c;
  ImVec2 local_44 [2];
  char *local_30;
  ImGuiContext *local_28;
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
  ImDrawList::ImDrawList((ImDrawList *)(this + 0x2b0),(ImDrawListSharedData *)0x0);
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
  *(ImGuiContext **)this = local_28;
  uVar2 = ImStrdup(local_30);
  *(undefined8 *)(this + 8) = uVar2;
  sVar3 = _strlen(local_30);
  *(int *)(this + 0x80) = (int)sVar3 + 1;
  uVar1 = ImHashStr(local_30,0,0);
  *(undefined4 *)(this + 0x10) = uVar1;
  ImVector<unsigned_int>::push_back((uint *)(this + 0x100));
  uVar1 = GetID(this,"#MOVE",(char *)0x0);
  *(undefined4 *)(this + 0x84) = uVar1;
  ImVec2::ImVec2(local_44,3.4028235e+38,3.4028235e+38);
  *(ImVec2 *)(this + 0x9c) = local_44[0];
  ImVec2::ImVec2(&local_4c,0.5,0.5);
  *(ImVec2 *)(this + 0xa4) = local_4c;
  this[0xdd] = (ImGuiWindow)0xff;
  this[0xdc] = (ImGuiWindow)0xff;
  *(undefined4 *)(this + 0xe0) = 0xffffffff;
  *(uint *)(this + 0xe8) = *(uint *)(this + 0xe8) & 0xff00ffff;
  *(uint *)(this + 0xe8) = *(uint *)(this + 0xe8) & 0xffff00ff;
  *(uint *)(this + 0xe8) = *(uint *)(this + 0xe8) & 0xffffff00;
  ImVec2::ImVec2(&local_54,3.4028235e+38,3.4028235e+38);
  *(ImVec2 *)(this + 0xf4) = local_54;
  *(undefined8 *)(this + 0xec) = *(undefined8 *)(this + 0xf4);
  *(undefined4 *)(this + 0x270) = 0xffffffff;
  *(undefined4 *)(this + 0x274) = 0xbf800000;
  *(undefined4 *)(this + 0x2a0) = 0x3f800000;
  *(undefined4 *)(this + 0x2a4) = 0xffffffff;
  *(ImGuiWindow **)(this + 0x2a8) = this + 0x2b0;
  *(undefined **)(*(long *)(this + 0x2a8) + 0x38) = &DAT_00003d48 + *(long *)this;
  *(undefined8 *)(*(long *)(this + 0x2a8) + 0x40) = *(undefined8 *)(this + 8);
  ImVec2::ImVec2(&local_5c,3.4028235e+38,3.4028235e+38);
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

ImDrawList * __thiscall ImDrawList::ImDrawList(ImDrawList *this,ImDrawListSharedData *param_1)

{
  ImDrawList(this,param_1);
  return this;
}


// ===== ImVector<unsigned_int>::push_back @ 0001cb00 =====

/* ImVector<unsigned int>::push_back(unsigned int const&) */

void __thiscall ImVector<unsigned_int>::push_back(ImVector<unsigned_int> *this,uint *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<unsigned_int>::_grow_capacity((int)this);
    ImVector<unsigned_int>::reserve((int)this);
  }
  *(uint *)(*(long *)(this + 8) + (long)*(int *)this * 4) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


