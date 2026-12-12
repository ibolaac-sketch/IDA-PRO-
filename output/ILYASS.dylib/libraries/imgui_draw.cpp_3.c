// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui_draw.cpp

// ===== stbtt_FlattenCurves @ 000764c4 =====
/* stbtt_FlattenCurves(stbtt_vertex*, int, float, int**, int*, void*) */

long stbtt_FlattenCurves(float param_1,long param_2,int param_3,long *param_4,int *param_5,
                        undefined8 param_6)

{
  char cVar1;
  int iVar2;
  long lVar3;
  float local_68;
  float local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_4c;
  long local_48;
  undefined8 local_40;
  int *local_38;
  long *local_30;
  float local_28;
  int local_24;
  long local_20;
  long local_18;
  
  local_48 = 0;
  local_4c = 0;
  local_58 = 0;
  local_5c = 0;
  for (local_54 = 0; local_54 < param_3; local_54 = local_54 + 1) {
    if (*(char *)(param_2 + (long)local_54 * 0xe + 0xc) == '\x01') {
      local_58 = local_58 + 1;
    }
  }
  *param_5 = local_58;
  if (local_58 == 0) {
    local_18 = 0;
  }
  else {
    local_40 = param_6;
    local_38 = param_5;
    local_30 = param_4;
    local_28 = param_1;
    local_24 = param_3;
    local_20 = param_2;
    lVar3 = ImGui::MemAlloc((long)local_58 * 4);
    *local_30 = lVar3;
    if (*local_30 == 0) {
      *local_38 = 0;
      local_18 = 0;
    }
    else {
      for (local_60 = 0; local_60 < 2; local_60 = local_60 + 1) {
        local_64 = 0.0;
        local_68 = 0.0;
        if ((local_60 == 1) && (local_48 = ImGui::MemAlloc((long)local_4c << 3), local_48 == 0)) {
          ImGui::MemFree(0);
          ImGui::MemFree(*local_30);
          *local_30 = 0;
          *local_38 = 0;
          return 0;
        }
        local_4c = 0;
        local_58 = -1;
        for (local_54 = 0; iVar2 = local_4c, local_54 < local_24; local_54 = local_54 + 1) {
          cVar1 = *(char *)(local_20 + (long)local_54 * 0xe + 0xc);
          if (cVar1 == '\x01') {
            if (-1 < local_58) {
              *(int *)(*local_30 + (long)local_58 * 4) = local_4c - local_5c;
            }
            local_58 = local_58 + 1;
            local_5c = local_4c;
            local_64 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe);
            local_68 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2);
            local_4c = local_4c + 1;
            stbtt__add_point(local_64,local_68,local_48,iVar2);
          }
          else if (cVar1 == '\x02') {
            local_64 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe);
            local_68 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2);
            local_4c = local_4c + 1;
            stbtt__add_point(local_64,local_68,local_48,iVar2);
          }
          else if (cVar1 == '\x03') {
            stbtt__tesselate_curve
                      (local_64,local_68,(float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 4)
                       ,(float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 6),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2),param_1 * param_1
                       ,local_48,&local_4c,0);
            local_64 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe);
            local_68 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2);
          }
          else if (cVar1 == '\x04') {
            stbtt__tesselate_cubic
                      (local_64,local_68,(float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 4)
                       ,(float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 6),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 8),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 10),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe),
                       (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2),local_48,
                       &local_4c,0);
            local_64 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe);
            local_68 = (float)(int)*(short *)(local_20 + (long)local_54 * 0xe + 2);
          }
        }
        *(int *)(*local_30 + (long)local_58 * 4) = local_4c - local_5c;
      }
      local_18 = local_48;
    }
  }
  return local_18;
}

// ===== stbtt__rasterize @ 00076a28 =====
/* stbtt__rasterize(stbtt__bitmap*, stbtt__point*, int*, int, float, float, float, float, int, int,
   int, void*) */

void stbtt__rasterize(float param_1,float param_2,float param_3,float param_4,int *param_5,
                     long param_6,long param_7,int param_8,int param_9,int param_10,int param_11,
                     undefined8 param_12)

{
  long lVar1;
  float *pfVar2;
  float local_8c;
  int local_88;
  int local_84;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  
  local_8c = param_2;
  if (param_11 != 0) {
    local_8c = -param_2;
  }
  local_64 = 0;
  for (local_68 = 0; local_68 < param_8; local_68 = local_68 + 1) {
    local_64 = local_64 + *(int *)(param_7 + (long)local_68 * 4);
  }
  pfVar2 = (float *)ImGui::MemAlloc((long)(local_64 + 1) * 0x14);
  if (pfVar2 != (float *)0x0) {
    local_64 = 0;
    local_74 = 0;
    for (local_68 = 0; local_68 < param_8; local_68 = local_68 + 1) {
      lVar1 = param_6 + (long)local_74 * 8;
      local_74 = local_74 + *(int *)(param_7 + (long)local_68 * 4);
      local_6c = *(int *)(param_7 + (long)local_68 * 4) + -1;
      for (local_70 = 0; local_70 < *(int *)(param_7 + (long)local_68 * 4); local_70 = local_70 + 1)
      {
        local_84 = local_70;
        local_88 = local_6c;
        if (*(float *)(lVar1 + (long)local_6c * 8 + 4) != *(float *)(lVar1 + (long)local_70 * 8 + 4)
           ) {
          pfVar2[(long)local_64 * 5 + 4] = 0.0;
          if (param_11 == 0) {
            if (*(float *)(lVar1 + (long)local_6c * 8 + 4) <
                *(float *)(lVar1 + (long)local_70 * 8 + 4)) goto LAB_00076c58;
          }
          else if (*(float *)(lVar1 + (long)local_70 * 8 + 4) <
                   *(float *)(lVar1 + (long)local_6c * 8 + 4)) {
LAB_00076c58:
            pfVar2[(long)local_64 * 5 + 4] = 1.4013e-45;
            local_84 = local_6c;
            local_88 = local_70;
          }
          pfVar2[(long)local_64 * 5] = param_3 + param_1 * *(float *)(lVar1 + (long)local_84 * 8);
          pfVar2[(long)local_64 * 5 + 1] =
               (param_4 + local_8c * *(float *)(lVar1 + (long)local_84 * 8 + 4)) * 1.0;
          pfVar2[(long)local_64 * 5 + 2] =
               param_3 + param_1 * *(float *)(lVar1 + (long)local_88 * 8);
          pfVar2[(long)local_64 * 5 + 3] =
               (param_4 + local_8c * *(float *)(lVar1 + (long)local_88 * 8 + 4)) * 1.0;
          local_64 = local_64 + 1;
        }
        local_6c = local_70;
      }
    }
    stbtt__sort_edges((undefined8 *)pfVar2,local_64);
    stbtt__rasterize_sorted_edges(param_5,pfVar2,local_64,1,param_9,param_10,param_12);
    ImGui::MemFree((long)pfVar2);
  }
  return;
}

// ===== stbtt__add_point @ 00076ddc =====
/* stbtt__add_point(stbtt__point*, int, float, float) */

void stbtt__add_point(undefined4 param_1,undefined4 param_2,long param_3,int param_4)

{
  if (param_3 != 0) {
    *(undefined4 *)(param_3 + (long)param_4 * 8) = param_1;
    *(undefined4 *)(param_3 + (long)param_4 * 8 + 4) = param_2;
  }
  return;
}

// ===== stbtt__tesselate_curve @ 00076e34 =====
/* stbtt__tesselate_curve(stbtt__point*, int*, float, float, float, float, float, float, float, int)
    */

undefined4
stbtt__tesselate_curve
          (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
          float param_7,long param_8,int *param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (param_1 + param_3 * 2.0 + param_5) / 4.0;
  fVar2 = (param_2 + param_4 * 2.0 + param_6) / 4.0;
  fVar3 = (param_1 + param_5) / 2.0 - fVar1;
  fVar4 = (param_2 + param_6) / 2.0 - fVar2;
  if (param_10 < 0x11) {
    if (fVar4 * fVar4 + fVar3 * fVar3 <= param_7) {
      stbtt__add_point(param_5,param_6,param_8,*param_9);
      *param_9 = *param_9 + 1;
    }
    else {
      stbtt__tesselate_curve
                (param_1,param_2,(param_1 + param_3) / 2.0,(param_2 + param_4) / 2.0,fVar1,fVar2,
                 param_7,param_8,param_9,param_10 + 1);
      stbtt__tesselate_curve
                (fVar1,fVar2,(param_3 + param_5) / 2.0,(param_4 + param_6) / 2.0,param_5,param_6,
                 param_7,param_8,param_9,param_10 + 1);
    }
  }
  return 1;
}

// ===== stbtt__tesselate_cubic @ 00077010 =====
/* stbtt__tesselate_cubic(stbtt__point*, int*, float, float, float, float, float, float, float,
   float, float, int) */

void stbtt__tesselate_cubic
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,long param_9,int *param_10,int param_11)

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
  
  fVar1 = SQRT((param_4 - param_2) * (param_4 - param_2) + (param_3 - param_1) * (param_3 - param_1)
              ) + SQRT((param_6 - param_4) * (param_6 - param_4) +
                       (param_5 - param_3) * (param_5 - param_3)) +
          SQRT((param_8 - param_6) * (param_8 - param_6) + (param_7 - param_5) * (param_7 - param_5)
              );
  fVar2 = SQRT((param_8 - param_2) * (param_8 - param_2) + (param_7 - param_1) * (param_7 - param_1)
              );
  if (param_11 < 0x11) {
    if (fVar1 * fVar1 - fVar2 * fVar2 <= in_stack_00000000) {
      stbtt__add_point(param_7,param_8,param_9,*param_10);
      *param_10 = *param_10 + 1;
    }
    else {
      fVar1 = (param_1 + param_3) / 2.0;
      fVar2 = (param_2 + param_4) / 2.0;
      fVar3 = (param_3 + param_5) / 2.0;
      fVar4 = (param_4 + param_6) / 2.0;
      fVar5 = (param_5 + param_7) / 2.0;
      fVar6 = (param_6 + param_8) / 2.0;
      fVar7 = (fVar1 + fVar3) / 2.0;
      fVar8 = (fVar2 + fVar4) / 2.0;
      fVar3 = (fVar3 + fVar5) / 2.0;
      fVar4 = (fVar4 + fVar6) / 2.0;
      fVar9 = (fVar7 + fVar3) / 2.0;
      fVar10 = (fVar8 + fVar4) / 2.0;
      stbtt__tesselate_cubic
                (param_1,param_2,fVar1,fVar2,fVar7,fVar8,fVar9,fVar10,param_9,param_10,param_11 + 1)
      ;
      stbtt__tesselate_cubic
                (fVar9,fVar10,fVar3,fVar4,fVar5,fVar6,param_7,param_8,param_9,param_10,param_11 + 1)
      ;
    }
  }
  return;
}

// ===== stbtt__sort_edges @ 00077364 =====
/* stbtt__sort_edges(stbtt__edge*, int) */

void stbtt__sort_edges(undefined8 *param_1,int param_2)

{
  stbtt__sort_edges_quicksort(param_1,param_2);
  stbtt__sort_edges_ins_sort((long)param_1,param_2);
  return;
}

// ===== stbtt__rasterize_sorted_edges @ 0007739c =====
/* stbtt__rasterize_sorted_edges(stbtt__bitmap*, stbtt__edge*, int, int, int, int, void*) */

void stbtt__rasterize_sorted_edges
               (int *param_1,float *param_2,int param_3,undefined4 param_4,int param_5,int param_6,
               undefined8 param_7)

{
  undefined1 *puVar1;
  long *plVar2;
  float fVar3;
  int local_2c4;
  float local_2bc;
  long **local_2a8;
  undefined1 *local_290;
  int local_284;
  int local_280;
  int local_27c;
  long *local_278;
  long local_270 [4];
  int local_250;
  int local_24c;
  undefined4 local_248;
  int local_244;
  float *local_240;
  int *local_238;
  undefined1 auStack_22c [516];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_270[0] = 0;
  local_270[1] = 0;
  local_270[2] = 0;
  local_278 = (long *)0x0;
  local_280 = 0;
  local_270[3] = param_7;
  local_250 = param_6;
  local_24c = param_5;
  local_248 = param_4;
  local_244 = param_3;
  local_240 = param_2;
  local_238 = param_1;
  if (*param_1 < 0x41) {
    local_290 = auStack_22c;
  }
  else {
    local_290 = (undefined1 *)ImGui::MemAlloc((long)(*param_1 * 2 + 1) << 2);
  }
  puVar1 = local_290 + (long)*local_238 * 4;
  local_27c = local_250;
  local_240[(long)local_244 * 5 + 1] = (float)(local_250 + local_238[1]) + 1.0;
  for (; local_280 < local_238[1]; local_280 = local_280 + 1) {
    fVar3 = (float)local_27c + 0.0;
    local_2a8 = &local_278;
    _bzero(local_290,(long)*local_238 << 2);
    _bzero(puVar1,(long)(*local_238 + 1) << 2);
    while (*local_2a8 != (long *)0x0) {
      plVar2 = *local_2a8;
      if (fVar3 < *(float *)((long)plVar2 + 0x1c)) {
        local_2a8 = (long **)*local_2a8;
      }
      else {
        *local_2a8 = (long *)*plVar2;
        if (*(float *)((long)plVar2 + 0x14) == 0.0) {
          ___assert_rtn("stbtt__rasterize_sorted_edges","imstb_truetype.h",0xd0b,"z->direction");
        }
        *(undefined4 *)((long)plVar2 + 0x14) = 0;
        stbtt__hheap_free((long)local_270,plVar2);
      }
    }
    for (; local_240[1] <= (float)local_27c + 1.0; local_240 = local_240 + 5) {
      if ((local_240[1] != local_240[3]) &&
         (plVar2 = stbtt__new_active(fVar3,local_270,local_240,local_24c), plVar2 != (long *)0x0)) {
        if ((local_280 == 0) && ((local_250 != 0 && (*(float *)((long)plVar2 + 0x1c) < fVar3)))) {
          *(float *)((long)plVar2 + 0x1c) = fVar3;
        }
        if (*(float *)((long)plVar2 + 0x1c) < fVar3) {
          ___assert_rtn("stbtt__rasterize_sorted_edges","imstb_truetype.h",0xd1e,
                        "z->ey >= scan_y_top");
        }
        *plVar2 = (long)local_278;
        local_278 = plVar2;
      }
    }
    if (local_278 != (long *)0x0) {
      stbtt__fill_active_edges_new(fVar3,(long)local_290,(long)(puVar1 + 4),*local_238,local_278);
    }
    local_2bc = 0.0;
    for (local_284 = 0; local_284 < *local_238; local_284 = local_284 + 1) {
      local_2bc = local_2bc + *(float *)(puVar1 + (long)local_284 * 4);
      local_2c4 = (int)(ABS(*(float *)(local_290 + (long)local_284 * 4) + local_2bc) * 255.0 + 0.5);
      if (0xff < local_2c4) {
        local_2c4 = 0xff;
      }
      *(char *)(*(long *)(local_238 + 4) + (long)(local_280 * local_238[2] + local_284)) =
           (char)local_2c4;
    }
    for (local_2a8 = &local_278; *local_2a8 != (long *)0x0; local_2a8 = (long **)*local_2a8) {
      plVar2 = *local_2a8;
      *(float *)(plVar2 + 1) = *(float *)(plVar2 + 1) + *(float *)((long)plVar2 + 0xc);
    }
    local_27c = local_27c + 1;
  }
  stbtt__hheap_cleanup(local_270);
  if (local_290 != auStack_22c) {
    ImGui::MemFree((long)local_290);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}

// ===== stbtt__sort_edges_quicksort @ 000778a0 =====
/* stbtt__sort_edges_quicksort(stbtt__edge*, int) */

void stbtt__sort_edges_quicksort(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int local_50;
  int local_48;
  int local_44;
  int local_1c;
  undefined8 *local_18;
  
  local_1c = param_2;
  local_18 = param_1;
  while (0xc < local_1c) {
    iVar3 = local_1c >> 1;
    bVar5 = *(float *)((long)local_18 + (long)iVar3 * 0x14 + 4) <
            *(float *)((long)local_18 + (long)(local_1c + -1) * 0x14 + 4);
    if (*(float *)((long)local_18 + 4) < *(float *)((long)local_18 + (long)iVar3 * 0x14 + 4) !=
        bVar5) {
      if (*(float *)((long)local_18 + 4) <
          *(float *)((long)local_18 + (long)(local_1c + -1) * 0x14 + 4) == bVar5) {
        local_50 = 0;
      }
      else {
        local_50 = local_1c + -1;
      }
      puVar1 = (undefined8 *)((long)local_18 + (long)local_50 * 0x14);
      uVar8 = puVar1[1];
      uVar6 = *puVar1;
      uVar4 = *(undefined4 *)(puVar1 + 2);
      puVar1 = (undefined8 *)((long)local_18 + (long)iVar3 * 0x14);
      puVar2 = (undefined8 *)((long)local_18 + (long)local_50 * 0x14);
      uVar7 = *puVar1;
      puVar2[1] = puVar1[1];
      *puVar2 = uVar7;
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar1 + 2);
      puVar1 = (undefined8 *)((long)local_18 + (long)iVar3 * 0x14);
      puVar1[1] = uVar8;
      *puVar1 = uVar6;
      *(undefined4 *)(puVar1 + 2) = uVar4;
    }
    uVar8 = local_18[1];
    uVar6 = *local_18;
    uVar4 = *(undefined4 *)(local_18 + 2);
    puVar1 = (undefined8 *)((long)local_18 + (long)iVar3 * 0x14);
    uVar7 = *puVar1;
    local_18[1] = puVar1[1];
    *local_18 = uVar7;
    *(undefined4 *)(local_18 + 2) = *(undefined4 *)(puVar1 + 2);
    puVar1 = (undefined8 *)((long)local_18 + (long)iVar3 * 0x14);
    puVar1[1] = uVar8;
    *puVar1 = uVar6;
    *(undefined4 *)(puVar1 + 2) = uVar4;
    local_44 = 1;
    local_48 = local_1c;
    while( true ) {
      while (*(float *)((long)local_18 + (long)local_44 * 0x14 + 4) < *(float *)((long)local_18 + 4)
            ) {
        local_44 = local_44 + 1;
      }
      do {
        local_48 = local_48 + -1;
      } while (*(float *)((long)local_18 + 4) <
               *(float *)((long)local_18 + (long)local_48 * 0x14 + 4));
      if (local_48 <= local_44) break;
      puVar1 = (undefined8 *)((long)local_18 + (long)local_44 * 0x14);
      uVar8 = puVar1[1];
      uVar6 = *puVar1;
      uVar4 = *(undefined4 *)(puVar1 + 2);
      puVar1 = (undefined8 *)((long)local_18 + (long)local_48 * 0x14);
      puVar2 = (undefined8 *)((long)local_18 + (long)local_44 * 0x14);
      uVar7 = *puVar1;
      puVar2[1] = puVar1[1];
      *puVar2 = uVar7;
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar1 + 2);
      puVar1 = (undefined8 *)((long)local_18 + (long)local_48 * 0x14);
      puVar1[1] = uVar8;
      *puVar1 = uVar6;
      *(undefined4 *)(puVar1 + 2) = uVar4;
      local_44 = local_44 + 1;
    }
    if (local_48 < local_1c - local_44) {
      stbtt__sort_edges_quicksort(local_18,local_48);
      local_18 = (undefined8 *)((long)local_18 + (long)local_44 * 0x14);
      local_1c = local_1c - local_44;
    }
    else {
      stbtt__sort_edges_quicksort
                ((undefined8 *)((long)local_18 + (long)local_44 * 0x14),local_1c - local_44);
      local_1c = local_48;
    }
  }
  return;
}

// ===== stbtt__sort_edges_ins_sort @ 00077c68 =====
/* stbtt__sort_edges_ins_sort(stbtt__edge*, int) */

void stbtt__sort_edges_ins_sort(long param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fStack_2c;
  int local_14;
  int local_10;
  
  for (local_10 = 1; local_10 < param_2; local_10 = local_10 + 1) {
    puVar1 = (undefined8 *)(param_1 + (long)local_10 * 0x14);
    uVar6 = puVar1[1];
    uVar4 = *puVar1;
    uVar2 = *(undefined4 *)(puVar1 + 2);
    local_14 = local_10;
    while ((0 < local_14 &&
           (fStack_2c = (float)((ulong)uVar4 >> 0x20),
           fStack_2c < *(float *)(param_1 + (long)(local_14 + -1) * 0x14 + 4)))) {
      puVar3 = (undefined8 *)(param_1 + (long)(local_14 + -1) * 0x14);
      puVar1 = (undefined8 *)(param_1 + (long)local_14 * 0x14);
      uVar5 = *puVar3;
      puVar1[1] = puVar3[1];
      *puVar1 = uVar5;
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar3 + 2);
      local_14 = local_14 + -1;
    }
    if (local_10 != local_14) {
      puVar1 = (undefined8 *)(param_1 + (long)local_14 * 0x14);
      puVar1[1] = uVar6;
      *puVar1 = uVar4;
      *(undefined4 *)(puVar1 + 2) = uVar2;
    }
  }
  return;
}

// ===== stbtt__hheap_free @ 00077dc0 =====
/* stbtt__hheap_free(stbtt__hheap*, void*) */

void stbtt__hheap_free(long param_1,undefined8 *param_2)

{
  *param_2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = param_2;
  return;
}

// ===== stbtt__new_active @ 00077df0 =====
/* stbtt__new_active(stbtt__hheap*, stbtt__edge*, int, float, void*) */

long * stbtt__new_active(float param_1,long *param_2,float *param_3,int param_4)

{
  long *plVar1;
  float fVar2;
  undefined4 uVar3;
  float local_48;
  
  plVar1 = stbtt__hheap_alloc(param_2,0x20);
  fVar2 = (param_3[2] - *param_3) / (param_3[3] - param_3[1]);
  if (plVar1 == (long *)0x0) {
    ___assert_rtn("stbtt__new_active","imstb_truetype.h",0xb32,"z != __null");
  }
  if (plVar1 != (long *)0x0) {
    *(float *)((long)plVar1 + 0xc) = fVar2;
    if (fVar2 == 0.0) {
      local_48 = 0.0;
    }
    else {
      local_48 = 1.0 / fVar2;
    }
    *(float *)(plVar1 + 2) = local_48;
    *(float *)(plVar1 + 1) = *param_3 + (param_1 - param_3[1]) * fVar2;
    *(float *)(plVar1 + 1) = *(float *)(plVar1 + 1) - (float)param_4;
    uVar3 = 0x3f800000;
    if (param_3[4] == 0.0) {
      uVar3 = 0xbf800000;
    }
    *(undefined4 *)((long)plVar1 + 0x14) = uVar3;
    *(float *)(plVar1 + 3) = param_3[1];
    *(float *)((long)plVar1 + 0x1c) = param_3[3];
    *plVar1 = 0;
  }
  return plVar1;
}

// ===== stbtt__fill_active_edges_new @ 00077f90 =====
/* stbtt__fill_active_edges_new(float*, float*, int, stbtt__active_edge*, float) */

void stbtt__fill_active_edges_new
               (float param_1,long param_2,long param_3,int param_4,undefined8 *param_5)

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
  undefined8 *local_30;
  
  fVar4 = param_1 + 1.0;
  local_30 = param_5;
  do {
    if (local_30 == (undefined8 *)0x0) {
      return;
    }
    if (*(float *)((long)local_30 + 0x1c) < param_1) {
      ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc17,"e->ey >= y_top");
    }
    if (*(float *)((long)local_30 + 0xc) == 0.0) {
      fVar5 = *(float *)(local_30 + 1);
      if (fVar5 < (float)param_4) {
        if (fVar5 < 0.0) {
          stbtt__handle_clipped_edge(fVar5,param_1,fVar5,fVar4,param_3 + -4,0,(long)local_30);
        }
        else {
          stbtt__handle_clipped_edge(fVar5,param_1,fVar5,fVar4,param_2,(int)fVar5,(long)local_30);
          stbtt__handle_clipped_edge
                    (fVar5,param_1,fVar5,fVar4,param_3 + -4,(int)fVar5 + 1,(long)local_30);
        }
      }
    }
    else {
      local_40 = *(float *)(local_30 + 1);
      local_44 = *(float *)((long)local_30 + 0xc);
      fVar5 = local_40 + local_44;
      local_5c = *(float *)(local_30 + 2);
      bVar2 = false;
      if (*(float *)(local_30 + 3) <= fVar4) {
        bVar2 = param_1 <= *(float *)((long)local_30 + 0x1c);
      }
      if (!bVar2) {
        ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc2a,
                      "e->sy <= y_bottom && e->ey >= y_top");
      }
      local_54 = param_1;
      local_4c = local_40;
      if (param_1 < *(float *)(local_30 + 3)) {
        local_54 = *(float *)(local_30 + 3);
        local_4c = local_40 + (*(float *)(local_30 + 3) - param_1) * local_44;
      }
      local_58 = fVar4;
      local_50 = fVar5;
      if (*(float *)((long)local_30 + 0x1c) < fVar4) {
        local_58 = *(float *)((long)local_30 + 0x1c);
        local_50 = local_40 + (*(float *)((long)local_30 + 0x1c) - param_1) * local_44;
      }
      fVar6 = local_50;
      if ((((local_4c < 0.0) || (local_50 < 0.0)) || ((float)param_4 <= local_4c)) ||
         ((float)param_4 <= local_50)) {
        for (local_90 = 0; local_90 < param_4; local_90 = local_90 + 1) {
          fVar6 = (float)local_90;
          fVar9 = (float)(local_90 + 1);
          fVar7 = ((float)local_90 - local_40) / local_44 + param_1;
          fVar8 = ((float)(local_90 + 1) - local_40) / local_44 + param_1;
          if ((fVar6 <= local_40) || (fVar5 <= fVar9)) {
            if ((fVar6 <= fVar5) || (local_40 <= fVar9)) {
              if ((fVar6 <= local_40) || (fVar5 <= fVar6)) {
                if ((fVar6 <= fVar5) || (local_40 <= fVar6)) {
                  if ((fVar9 <= local_40) || (fVar5 <= fVar9)) {
                    if ((fVar9 <= fVar5) || (local_40 <= fVar9)) {
                      stbtt__handle_clipped_edge
                                (local_40,param_1,fVar5,fVar4,param_2,local_90,(long)local_30);
                    }
                    else {
                      stbtt__handle_clipped_edge
                                (local_40,param_1,fVar9,fVar8,param_2,local_90,(long)local_30);
                      stbtt__handle_clipped_edge
                                (fVar9,fVar8,fVar5,fVar4,param_2,local_90,(long)local_30);
                    }
                  }
                  else {
                    stbtt__handle_clipped_edge
                              (local_40,param_1,fVar9,fVar8,param_2,local_90,(long)local_30);
                    stbtt__handle_clipped_edge
                              (fVar9,fVar8,fVar5,fVar4,param_2,local_90,(long)local_30);
                  }
                }
                else {
                  stbtt__handle_clipped_edge
                            (local_40,param_1,fVar6,fVar7,param_2,local_90,(long)local_30);
                  stbtt__handle_clipped_edge
                            (fVar6,fVar7,fVar5,fVar4,param_2,local_90,(long)local_30);
                }
              }
              else {
                stbtt__handle_clipped_edge
                          (local_40,param_1,fVar6,fVar7,param_2,local_90,(long)local_30);
                stbtt__handle_clipped_edge(fVar6,fVar7,fVar5,fVar4,param_2,local_90,(long)local_30);
              }
            }
            else {
              stbtt__handle_clipped_edge
                        (local_40,param_1,fVar9,fVar8,param_2,local_90,(long)local_30);
              stbtt__handle_clipped_edge(fVar9,fVar8,fVar6,fVar7,param_2,local_90,(long)local_30);
              stbtt__handle_clipped_edge(fVar6,fVar7,fVar5,fVar4,param_2,local_90,(long)local_30);
            }
          }
          else {
            stbtt__handle_clipped_edge(local_40,param_1,fVar6,fVar7,param_2,local_90,(long)local_30)
            ;
            stbtt__handle_clipped_edge(fVar6,fVar7,fVar9,fVar8,param_2,local_90,(long)local_30);
            stbtt__handle_clipped_edge(fVar9,fVar8,fVar5,fVar4,param_2,local_90,(long)local_30);
          }
        }
      }
      else if ((int)local_4c == (int)local_50) {
        iVar3 = (int)local_4c;
        fVar5 = (local_58 - local_54) * *(float *)((long)local_30 + 0x14);
        if (iVar3 < 0 || param_4 <= iVar3) {
          ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc46,"x >= 0 && x < len")
          ;
        }
        fVar6 = (float)stbtt__position_trapezoid_area
                                 (fVar5,local_4c,(float)iVar3 + 1.0,local_50,(float)iVar3 + 1.0);
        *(float *)(param_2 + (long)iVar3 * 4) = *(float *)(param_2 + (long)iVar3 * 4) + fVar6;
        *(float *)(param_3 + (long)iVar3 * 4) = *(float *)(param_3 + (long)iVar3 * 4) + fVar5;
      }
      else {
        if (local_50 < local_4c) {
          fVar9 = local_54 - param_1;
          local_54 = fVar4 - (local_58 - param_1);
          local_50 = local_4c;
          local_4c = fVar6;
          local_44 = -local_44;
          local_5c = -local_5c;
          local_58 = fVar4 - fVar9;
          local_40 = fVar5;
        }
        if (local_5c < 0.0) {
          ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc58,"dy >= 0");
        }
        if (local_44 < 0.0) {
          ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc59,"dx >= 0");
        }
        local_68 = (int)local_4c;
        iVar3 = (int)local_50;
        local_74 = param_1 + ((float)(local_68 + 1) - local_40) * local_5c;
        local_78 = param_1 + ((float)iVar3 - local_40) * local_5c;
        if (fVar4 < local_74) {
          local_74 = fVar4;
        }
        fVar5 = *(float *)((long)local_30 + 0x14);
        local_84 = fVar5 * (local_74 - local_54);
        fVar6 = stbtt__sized_triangle_area(local_84,(float)(local_68 + 1) - local_4c);
        *(float *)(param_2 + (long)local_68 * 4) = *(float *)(param_2 + (long)local_68 * 4) + fVar6;
        if ((fVar4 < local_78) && (iVar1 = iVar3 - (local_68 + 1), local_78 = fVar4, iVar1 != 0)) {
          local_5c = (fVar4 - local_74) / (float)iVar1;
        }
        fVar6 = fVar5 * local_5c * 1.0;
        while (local_68 = local_68 + 1, local_68 < iVar3) {
          *(float *)(param_2 + (long)local_68 * 4) =
               *(float *)(param_2 + (long)local_68 * 4) + local_84 + fVar6 / 2.0;
          local_84 = local_84 + fVar6;
        }
        if (1.01 < ABS(local_84)) {
          ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc9c,
                        "fabsf(area) <= 1.01f");
        }
        if (local_58 <= local_78 - 0.01) {
          ___assert_rtn("stbtt__fill_active_edges_new","imstb_truetype.h",0xc9d,
                        "sy1 > y_final-0.01f");
        }
        fVar6 = (float)stbtt__position_trapezoid_area
                                 (local_58 - local_78,(float)iVar3,(float)iVar3 + 1.0,local_50,
                                  (float)iVar3 + 1.0);
        *(float *)(param_2 + (long)iVar3 * 4) =
             *(float *)(param_2 + (long)iVar3 * 4) + local_84 + fVar6 * fVar5;
        *(float *)(param_3 + (long)iVar3 * 4) =
             *(float *)(param_3 + (long)iVar3 * 4) + (local_58 - local_54) * fVar5;
      }
    }
    local_30 = (undefined8 *)*local_30;
  } while( true );
}

// ===== stbtt__hheap_cleanup @ 00078bdc =====
/* stbtt__hheap_cleanup(stbtt__hheap*, void*) */

void stbtt__hheap_cleanup(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 local_28;
  
  local_28 = (undefined8 *)*param_1;
  while (local_28 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*local_28;
    ImGui::MemFree((long)local_28);
    local_28 = puVar1;
  }
  return;
}

// ===== stbtt__hheap_alloc @ 00078c38 =====
/* stbtt__hheap_alloc(stbtt__hheap*, unsigned long, void*) */

long * stbtt__hheap_alloc(long *param_1,ulong param_2)

{
  long *plVar1;
  int local_4c;
  long *local_18;
  
  if (param_1[1] == 0) {
    if ((int)param_1[2] == 0) {
      if (param_2 < 0x20) {
        local_4c = 2000;
      }
      else {
        local_4c = 800;
        if (0x7f < param_2) {
          local_4c = 100;
        }
      }
      plVar1 = (long *)ImGui::MemAlloc(param_2 * (long)local_4c + 8);
      if (plVar1 == (long *)0x0) {
        return (long *)0x0;
      }
      *plVar1 = *param_1;
      *param_1 = (long)plVar1;
      *(int *)(param_1 + 2) = local_4c;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + -1;
    local_18 = (long *)(*param_1 + 8 + param_2 * (long)(int)param_1[2]);
  }
  else {
    local_18 = (long *)param_1[1];
    param_1[1] = *local_18;
  }
  return local_18;
}

// ===== stbtt__handle_clipped_edge @ 00078d78 =====
/* stbtt__handle_clipped_edge(float*, int, stbtt__active_edge*, float, float, float, float) */

void stbtt__handle_clipped_edge
               (float param_1,float param_2,float param_3,float param_4,long param_5,int param_6,
               long param_7)

{
  bool bVar1;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  if (param_2 != param_4) {
    if (param_4 <= param_2) {
      ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbdc,"y0 < y1");
    }
    if (*(float *)(param_7 + 0x1c) < *(float *)(param_7 + 0x18)) {
      ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbdd,"e->sy <= e->ey");
    }
    if ((param_2 <= *(float *)(param_7 + 0x1c)) && (*(float *)(param_7 + 0x18) <= param_4)) {
      local_30 = param_2;
      local_2c = param_1;
      if (param_2 < *(float *)(param_7 + 0x18)) {
        local_2c = param_1 + ((param_3 - param_1) * (*(float *)(param_7 + 0x18) - param_2)) /
                             (param_4 - param_2);
        local_30 = *(float *)(param_7 + 0x18);
      }
      local_38 = param_4;
      local_34 = param_3;
      if (*(float *)(param_7 + 0x1c) < param_4) {
        local_34 = param_3 + ((param_3 - local_2c) * (*(float *)(param_7 + 0x1c) - param_4)) /
                             (param_4 - local_30);
        local_38 = *(float *)(param_7 + 0x1c);
      }
      if (local_2c == (float)param_6) {
        if ((float)(param_6 + 1) < local_34) {
          ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbea,"x1 <= x+1");
        }
      }
      else if (local_2c == (float)(param_6 + 1)) {
        if (local_34 < (float)param_6) {
          ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbec,"x1 >= x");
        }
      }
      else if ((float)param_6 < local_2c) {
        if (local_2c < (float)(param_6 + 1)) {
          if (local_34 < (float)param_6 || (float)(param_6 + 1) < local_34) {
            ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbf2,
                          "x1 >= x && x1 <= x+1");
          }
        }
        else if (local_34 < (float)(param_6 + 1)) {
          ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbf0,"x1 >= x+1");
        }
      }
      else if ((float)param_6 < local_34) {
        ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbee,"x1 <= x");
      }
      if (((float)param_6 < local_2c) || ((float)param_6 < local_34)) {
        if ((local_2c < (float)(param_6 + 1)) || (local_34 < (float)(param_6 + 1))) {
          bVar1 = false;
          if ((((float)param_6 <= local_2c) && (bVar1 = false, local_2c <= (float)(param_6 + 1))) &&
             (bVar1 = false, (float)param_6 <= local_34)) {
            bVar1 = local_34 <= (float)(param_6 + 1);
          }
          if (!bVar1) {
            ___assert_rtn("stbtt__handle_clipped_edge","imstb_truetype.h",0xbf9,
                          "x0 >= x && x0 <= x+1 && x1 >= x && x1 <= x+1");
          }
          *(float *)(param_5 + (long)param_6 * 4) =
               *(float *)(param_5 + (long)param_6 * 4) +
               (1.0 - ((local_2c - (float)param_6) + (local_34 - (float)param_6)) / 2.0) *
               *(float *)(param_7 + 0x14) * (local_38 - local_30);
        }
      }
      else {
        *(float *)(param_5 + (long)param_6 * 4) =
             *(float *)(param_5 + (long)param_6 * 4) +
             (local_38 - local_30) * *(float *)(param_7 + 0x14);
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
    ___assert_rtn("stbtt__sized_trapezoid_area","imstb_truetype.h",0xc00,"top_width >= 0");
  }
  if (param_3 < 0.0) {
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
    ImGui::MemFree(*(long *)(this + 8));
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
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImFontBuildDstData>::~ImVector @ 000795b0 =====
/* ImVector<ImFontBuildDstData>::~ImVector() */

ImVector<ImFontBuildDstData> * __thiscall
ImVector<ImFontBuildDstData>::~ImVector(ImVector<ImFontBuildDstData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImFontBuildSrcData>::~ImVector @ 00079604 =====
/* ImVector<ImFontBuildSrcData>::~ImVector() */

ImVector<ImFontBuildSrcData> * __thiscall
ImVector<ImFontBuildSrcData>::~ImVector(ImVector<ImFontBuildSrcData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImQsort @ 00079658 =====
/* ImQsort(void*, unsigned long, unsigned long, int (*)(void const*, void const*)) */

void ImQsort(void *param_1,ulong param_2,size_t param_3,int *param_4)

{
  if (1 < param_2) {
    _qsort(param_1,param_2,param_3,param_4);
  }
  return;
}

// ===== rect_height_compare @ 000796a8 =====
/* rect_height_compare(void const*, void const*) */

uint rect_height_compare(long param_1,long param_2)

{
  undefined4 local_2c;
  undefined4 local_4;
  
  if (*(int *)(param_2 + 8) < *(int *)(param_1 + 8)) {
    local_4 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 8) < *(int *)(param_2 + 8)) {
    local_4 = 1;
  }
  else {
    if (*(int *)(param_2 + 4) < *(int *)(param_1 + 4)) {
      local_2c = 0xffffffff;
    }
    else {
      local_2c = (uint)(*(int *)(param_1 + 4) < *(int *)(param_2 + 4));
    }
    local_4 = local_2c;
  }
  return local_4;
}

// ===== stbrp__skyline_pack_rectangle @ 00079774 =====
/* stbrp__skyline_pack_rectangle(stbrp_context*, int, int) */

undefined1  [16] stbrp__skyline_pack_rectangle(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *local_40;
  undefined1 local_20 [16];
  
  local_20 = stbrp__skyline_find_best_pos(param_1,param_2,param_3);
  if ((((long *)local_20._8_8_ == (long *)0x0) || (param_1[1] < local_20._4_4_ + param_3)) ||
     (*(long *)(param_1 + 8) == 0)) {
    local_20._8_8_ = 0;
  }
  else {
    piVar2 = *(int **)(param_1 + 8);
    *piVar2 = local_20._0_4_;
    piVar2[1] = local_20._4_4_ + param_3;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(piVar2 + 2);
    local_40 = *(int **)local_20._8_8_;
    if (*local_40 < (int)local_20._0_4_) {
      piVar3 = *(int **)(local_40 + 2);
      *(int **)(local_40 + 2) = piVar2;
      local_40 = piVar3;
    }
    else {
      *(int **)local_20._8_8_ = piVar2;
    }
    while( true ) {
      bVar1 = false;
      if (*(long *)(local_40 + 2) != 0) {
        bVar1 = **(int **)(local_40 + 2) <= local_20._0_4_ + param_2;
      }
      if (!bVar1) break;
      piVar3 = *(int **)(local_40 + 2);
      *(undefined8 *)(local_40 + 2) = *(undefined8 *)(param_1 + 8);
      *(int **)(param_1 + 8) = local_40;
      local_40 = piVar3;
    }
    *(int **)(piVar2 + 2) = local_40;
    if (*local_40 < local_20._0_4_ + param_2) {
      *local_40 = local_20._0_4_ + param_2;
    }
  }
  return local_20;
}

// ===== rect_original_order @ 0007995c =====
/* rect_original_order(void const*, void const*) */

uint rect_original_order(long param_1,long param_2)

{
  undefined4 local_24;
  
  if (*(int *)(param_1 + 0x14) < *(int *)(param_2 + 0x14)) {
    local_24 = 0xffffffff;
  }
  else {
    local_24 = (uint)(*(int *)(param_2 + 0x14) < *(int *)(param_1 + 0x14));
  }
  return local_24;
}

// ===== stbrp__skyline_find_best_pos @ 000799cc =====
/* stbrp__skyline_find_best_pos(stbrp_context*, int, int) */

undefined1  [16] stbrp__skyline_find_best_pos(int *param_1,int param_2,int param_3)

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
  int *local_60;
  int *local_58;
  int *local_50;
  int *local_48;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int local_20;
  int iStack_1c;
  int *local_18;
  
  local_34 = 0x40000000;
  local_3c = 0x40000000;
  local_60 = (int *)0x0;
  iVar2 = param_1[2];
  local_2c = 0;
  if (iVar2 != 0) {
    local_2c = (param_2 + param_1[2] + -1) / iVar2;
  }
  local_2c = local_2c * iVar2;
  iVar2 = param_1[2];
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = local_2c / iVar2;
  }
  local_30 = param_3;
  local_28 = param_1;
  if (local_2c != iVar3 * iVar2) {
    ___assert_rtn("stbrp__skyline_find_best_pos","imstb_rectpack.h",0x164,"width % c->align == 0");
  }
  if ((*param_1 < local_2c) || (param_1[1] < param_3)) {
    local_18 = (int *)0x0;
    iStack_1c = 0;
    local_20 = 0;
  }
  else {
    local_48 = param_1 + 6;
    for (local_50 = *(int **)(param_1 + 6); *local_50 + local_2c <= *local_28;
        local_50 = *(int **)(local_50 + 2)) {
      local_64 = stbrp__skyline_find_min_y(local_28,local_50,*local_50,local_2c,&local_68);
      if (local_28[4] == 0) {
        if (local_64 < local_3c) {
          local_60 = local_48;
          local_3c = local_64;
        }
      }
      else if ((local_64 + local_30 <= local_28[1]) &&
              ((local_64 < local_3c || ((local_64 == local_3c && (local_68 < local_34)))))) {
        local_34 = local_68;
        local_60 = local_48;
        local_3c = local_64;
      }
      local_48 = local_50 + 2;
    }
    if (local_60 == (int *)0x0) {
      local_78 = 0;
    }
    else {
      local_78 = **(int **)local_60;
    }
    local_38 = local_78;
    if (local_28[4] == 1) {
      local_50 = *(int **)(local_28 + 6);
      local_48 = local_28 + 6;
      for (local_58 = *(int **)(local_28 + 6); *local_58 < local_2c;
          local_58 = *(int **)(local_58 + 2)) {
      }
      for (; local_58 != (int *)0x0; local_58 = *(int **)(local_58 + 2)) {
        local_6c = *local_58 - local_2c;
        if (local_6c < 0) {
          ___assert_rtn("stbrp__skyline_find_best_pos","imstb_rectpack.h",0x1a4,"xpos >= 0");
        }
        for (; **(int **)(local_50 + 2) <= local_6c; local_50 = *(int **)(local_50 + 2)) {
          local_48 = local_50 + 2;
        }
        bVar1 = false;
        if (local_6c < **(int **)(local_50 + 2)) {
          bVar1 = *local_50 <= local_6c;
        }
        if (!bVar1) {
          ___assert_rtn("stbrp__skyline_find_best_pos","imstb_rectpack.h",0x1aa,
                        "node->next->x > xpos && node->x <= xpos");
        }
        local_70 = stbrp__skyline_find_min_y(local_28,local_50,local_6c,local_2c,&local_74);
        if (((local_70 + local_30 <= local_28[1]) && (local_70 <= local_3c)) &&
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

int stbrp__skyline_find_min_y(undefined8 param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int *local_38;
  
  if (param_3 < *param_2) {
    ___assert_rtn("stbrp__skyline_find_min_y","imstb_rectpack.h",299,"first->x <= x0");
  }
  if (param_3 < **(int **)(param_2 + 2)) {
    if (*param_2 <= param_3) {
      local_40 = 0;
      local_48 = 0;
      local_44 = 0;
      for (local_38 = param_2; *local_38 < param_3 + param_4; local_38 = *(int **)(local_38 + 2)) {
        if (local_40 < local_38[1]) {
          iVar1 = local_44 * (local_38[1] - local_40);
          local_40 = local_38[1];
          if (*local_38 < param_3) {
            local_4c = **(int **)(local_38 + 2) - param_3;
          }
          else {
            local_4c = **(int **)(local_38 + 2) - *local_38;
          }
        }
        else {
          local_4c = **(int **)(local_38 + 2) - *local_38;
          if (param_4 < local_4c + local_44) {
            local_4c = param_4 - local_44;
          }
          iVar1 = local_4c * (local_40 - local_38[1]);
        }
        local_44 = local_44 + local_4c;
        local_48 = local_48 + iVar1;
      }
      *param_5 = local_48;
      return local_40;
    }
    ___assert_rtn("stbrp__skyline_find_min_y","imstb_rectpack.h",0x135,"node->x <= x0");
  }
  ___assert_rtn("stbrp__skyline_find_min_y","imstb_rectpack.h",0x132,"node->next->x > x0");
}

// ===== ImFontGlyphRangesBuilder::SetBit @ 0007a13c =====
/* ImFontGlyphRangesBuilder::SetBit(unsigned long) */

void __thiscall ImFontGlyphRangesBuilder::SetBit(int param_1_00,ulong param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)ImVector<unsigned_int>::operator[](param_1_00);
  *puVar1 = *puVar1 | 1 << (param_2 & 0x1f);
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

byte * stb_decompress_token(byte *param_1)

{
  byte *local_18;
  
  if (*param_1 < 0x20) {
    if (*param_1 < 0x18) {
      if (*param_1 < 0x10) {
        if (*param_1 < 8) {
          if (*param_1 == 7) {
            stb__lit(param_1 + 3,(uint)param_1[2] + (uint)param_1[1] * 0x100 + 1);
            local_18 = param_1 + (int)((uint)param_1[2] + (uint)param_1[1] * 0x100 + 4);
          }
          else if (*param_1 == 6) {
            stb__match((undefined1 *)
                       (stb__dout -
                       (int)((uint)param_1[3] + (uint)param_1[2] * 0x100 +
                             (uint)param_1[1] * 0x10000 + 1)),param_1[4] + 1);
            local_18 = param_1 + 5;
          }
          else {
            local_18 = param_1;
            if (*param_1 == 4) {
              stb__match((undefined1 *)
                         (stb__dout -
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
        stb__match((undefined1 *)
                   (stb__dout -
                   (int)((uint)param_1[2] + (uint)param_1[1] * 0x100 + (uint)*param_1 * 0x10000 +
                        -0xfffff)),(uint)param_1[4] + (uint)param_1[3] * 0x100 + 1);
        local_18 = param_1 + 5;
      }
    }
    else {
      stb__match((undefined1 *)
                 (stb__dout -
                 (int)((uint)param_1[2] + (uint)param_1[1] * 0x100 + (uint)*param_1 * 0x10000 +
                      -0x17ffff)),param_1[3] + 1);
      local_18 = param_1 + 4;
    }
  }
  else if (*param_1 < 0x80) {
    if (*param_1 < 0x40) {
      stb__lit(param_1 + 1,*param_1 - 0x1f);
      local_18 = param_1 + (int)(*param_1 - 0x1e);
    }
    else {
      stb__match((undefined1 *)
                 (stb__dout - (int)((uint)param_1[1] + (uint)*param_1 * 0x100 + -0x3fff)),
                 param_1[2] + 1);
      local_18 = param_1 + 3;
    }
  }
  else {
    stb__match((undefined1 *)((stb__dout - (int)(uint)param_1[1]) + -1),*param_1 - 0x7f);
    local_18 = param_1 + 2;
  }
  return local_18;
}

// ===== stb_adler32 @ 0007a670 =====
/* stb_adler32(unsigned int, unsigned char*, unsigned int) */

int stb_adler32(uint param_1,byte *param_2,uint param_3)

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

void stb__match(undefined1 *param_1,uint param_2)

{
  undefined1 *puVar1;
  uint local_1c;
  undefined1 *local_18;
  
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
  ___assert_rtn("stb__match","imgui_draw.cpp",0x1008,"stb__dout + length <= stb__barrier_out_e");
}

// ===== stb__lit @ 0007aa24 =====
/* stb__lit(unsigned char const*, unsigned int) */

void stb__lit(void *param_1,uint param_2)

{
  if (stb__barrier_out_e < (long)stb__dout + (ulong)param_2) {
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
      ImGui::MemFree(*(long *)(this + 8));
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
      ImGui::MemFree(*(long *)(this + 8));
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
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== ImVector<ImFontConfig>::~ImVector @ 0007af3c =====
/* ImVector<ImFontConfig>::~ImVector() */

ImVector<ImFontConfig> * __thiscall ImVector<ImFontConfig>::~ImVector(ImVector<ImFontConfig> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(long *)(this + 8));
  }
  return this;
}

// ===== IM_DELETE<ImFont> @ 0007af90 =====
/* void IM_DELETE<ImFont>(ImFont*) */

void IM_DELETE<ImFont>(ImFont *param_1)

{
  if (param_1 != (ImFont *)0x0) {
    ImFont::~ImFont(param_1);
    ImGui::MemFree((long)param_1);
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
      ImGui::MemFree(*(long *)(this + 8));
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
      ImGui::MemFree(*(long *)(this + 8));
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
    ImGui::MemFree(*(long *)(this + 8));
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
      ImGui::MemFree(*(long *)(this + 8));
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
    ImGui::MemFree(*(long *)(this + 8));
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
      ImGui::MemFree(*(long *)(this + 8));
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

