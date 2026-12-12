// Decompiled pseudo-code (not the original source): functions without source-file information

// ===== FUN_00048e20 @ 00048e20 =====
undefined4 * FUN_00048e20(long *param_1,ulong param_2,undefined4 *param_3)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  if (param_2 < 0x666666666666667) {
    auVar11 = FUN_000493e4(param_1 + 2,param_2);
    puVar6 = auVar11._0_8_;
    *param_1 = (long)puVar6;
    param_1[1] = (long)puVar6;
    param_1[2] = (long)(puVar6 + auVar11._8_8_ * 10);
    return puVar6;
  }
  auVar11 = FUN_000493d0();
  puVar6 = auVar11._8_8_;
  plVar1 = auVar11._0_8_;
  uVar10 = (long)param_3 - (long)puVar6;
  puVar7 = (undefined4 *)*plVar1;
  if ((ulong)(plVar1[2] - (long)puVar7) < uVar10) {
    uVar8 = ((long)uVar10 >> 4) * -0x71c71c71c71c71c7;
    FUN_00048588(plVar1);
    if (0x1c71c71c71c71c7 < uVar8) {
      auVar11 = FUN_000491a8();
      puVar3 = auVar11._0_8_;
      if (0x1c71c71c71c71c7 < auVar11._8_8_) {
        auVar11 = FUN_000491a8();
        puVar7 = auVar11._8_8_;
        puVar6 = auVar11._0_8_;
        *puVar6 = *puVar7;
        *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar7 + 2);
        *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(puVar7 + 4);
        *(undefined8 *)(puVar6 + 6) = *(undefined8 *)(puVar7 + 6);
        *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(puVar7 + 8);
        *(undefined8 *)(puVar6 + 10) = *(undefined8 *)(puVar7 + 10);
        *(undefined8 *)(puVar6 + 0xc) = *(undefined8 *)(puVar7 + 0xc);
        *(undefined8 *)(puVar6 + 0xe) = *(undefined8 *)(puVar7 + 0xe);
        *(undefined8 *)(puVar6 + 0x10) = *(undefined8 *)(puVar7 + 0x10);
        *(undefined8 *)(puVar6 + 0x12) = *(undefined8 *)(puVar7 + 0x12);
        *(undefined8 *)(puVar6 + 0x14) = *(undefined8 *)(puVar7 + 0x14);
        *(undefined8 *)(puVar6 + 0x16) = *(undefined8 *)(puVar7 + 0x16);
        *(undefined8 *)(puVar6 + 0x18) = *(undefined8 *)(puVar7 + 0x18);
        *(undefined8 *)(puVar6 + 0x1a) = *(undefined8 *)(puVar7 + 0x1a);
        *(undefined8 *)(puVar6 + 0x1c) = *(undefined8 *)(puVar7 + 0x1c);
        *(undefined8 *)(puVar6 + 0x1e) = *(undefined8 *)(puVar7 + 0x1e);
        *(undefined8 *)(puVar6 + 0x20) = *(undefined8 *)(puVar7 + 0x20);
        *(undefined1 *)(puVar6 + 0x22) = *(undefined1 *)(puVar7 + 0x22);
        return puVar6;
      }
      auVar11 = FUN_000491bc(puVar3 + 2,auVar11._8_8_);
      puVar6 = auVar11._0_8_;
      *puVar3 = puVar6;
      puVar3[1] = puVar6;
      puVar3[2] = puVar6 + auVar11._8_8_ * 0x24;
      return puVar6;
    }
    lVar4 = plVar1[2] - *plVar1 >> 4;
    uVar5 = lVar4 * 0x1c71c71c71c71c72;
    if (uVar5 < uVar8 || uVar5 + ((long)uVar10 >> 4) * 0x71c71c71c71c71c7 == 0) {
      uVar5 = uVar8;
    }
    if (0xe38e38e38e38e2 < (ulong)(lVar4 * -0x71c71c71c71c71c7)) {
      uVar5 = 0x1c71c71c71c71c7;
    }
    FUN_00048fe4(plVar1,uVar5);
    puVar2 = (undefined4 *)plVar1[1];
    for (; puVar6 != param_3; puVar6 = puVar6 + 0x24) {
      puVar2 = FUN_00048228(puVar2,puVar6);
      puVar2 = puVar2 + 0x24;
    }
  }
  else {
    uVar8 = plVar1[1] - (long)puVar7;
    puVar9 = (undefined4 *)((long)puVar6 + uVar8);
    puVar2 = puVar9;
    if (uVar10 <= uVar8) {
      puVar2 = param_3;
    }
    for (; puVar6 != puVar2; puVar6 = puVar6 + 0x24) {
      FUN_00049038(puVar7,puVar6);
      puVar7 = puVar7 + 0x24;
    }
    puVar2 = (undefined4 *)plVar1[1];
    if (uVar10 <= uVar8) {
      for (; puVar7 != puVar2; puVar2 = (undefined4 *)FUN_00048320(puVar2 + -0x24)) {
      }
      plVar1[1] = (long)puVar7;
      return puVar2;
    }
    for (; puVar9 != param_3; puVar9 = puVar9 + 0x24) {
      puVar2 = FUN_00048228(puVar2,puVar9);
      puVar2 = puVar2 + 0x24;
    }
  }
  plVar1[1] = (long)puVar2;
  return puVar2;
}

// ===== FUN_00048e70 @ 00048e70 =====
undefined4 * FUN_00048e70(long *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  uVar8 = (long)param_3 - (long)param_2;
  puVar5 = (undefined4 *)*param_1;
  if ((ulong)(param_1[2] - (long)puVar5) < uVar8) {
    uVar6 = ((long)uVar8 >> 4) * -0x71c71c71c71c71c7;
    FUN_00048588(param_1);
    if (0x1c71c71c71c71c7 < uVar6) {
      auVar9 = FUN_000491a8();
      puVar2 = auVar9._0_8_;
      if (0x1c71c71c71c71c7 < auVar9._8_8_) {
        auVar9 = FUN_000491a8();
        puVar7 = auVar9._8_8_;
        puVar5 = auVar9._0_8_;
        *puVar5 = *puVar7;
        *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar7 + 2);
        *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(puVar7 + 4);
        *(undefined8 *)(puVar5 + 6) = *(undefined8 *)(puVar7 + 6);
        *(undefined8 *)(puVar5 + 8) = *(undefined8 *)(puVar7 + 8);
        *(undefined8 *)(puVar5 + 10) = *(undefined8 *)(puVar7 + 10);
        *(undefined8 *)(puVar5 + 0xc) = *(undefined8 *)(puVar7 + 0xc);
        *(undefined8 *)(puVar5 + 0xe) = *(undefined8 *)(puVar7 + 0xe);
        *(undefined8 *)(puVar5 + 0x10) = *(undefined8 *)(puVar7 + 0x10);
        *(undefined8 *)(puVar5 + 0x12) = *(undefined8 *)(puVar7 + 0x12);
        *(undefined8 *)(puVar5 + 0x14) = *(undefined8 *)(puVar7 + 0x14);
        *(undefined8 *)(puVar5 + 0x16) = *(undefined8 *)(puVar7 + 0x16);
        *(undefined8 *)(puVar5 + 0x18) = *(undefined8 *)(puVar7 + 0x18);
        *(undefined8 *)(puVar5 + 0x1a) = *(undefined8 *)(puVar7 + 0x1a);
        *(undefined8 *)(puVar5 + 0x1c) = *(undefined8 *)(puVar7 + 0x1c);
        *(undefined8 *)(puVar5 + 0x1e) = *(undefined8 *)(puVar7 + 0x1e);
        *(undefined8 *)(puVar5 + 0x20) = *(undefined8 *)(puVar7 + 0x20);
        *(undefined1 *)(puVar5 + 0x22) = *(undefined1 *)(puVar7 + 0x22);
        return puVar5;
      }
      auVar9 = FUN_000491bc(puVar2 + 2,auVar9._8_8_);
      puVar5 = auVar9._0_8_;
      *puVar2 = puVar5;
      puVar2[1] = puVar5;
      puVar2[2] = puVar5 + auVar9._8_8_ * 0x24;
      return puVar5;
    }
    lVar3 = param_1[2] - *param_1 >> 4;
    uVar4 = lVar3 * 0x1c71c71c71c71c72;
    if (uVar4 < uVar6 || uVar4 + ((long)uVar8 >> 4) * 0x71c71c71c71c71c7 == 0) {
      uVar4 = uVar6;
    }
    if (0xe38e38e38e38e2 < (ulong)(lVar3 * -0x71c71c71c71c71c7)) {
      uVar4 = 0x1c71c71c71c71c7;
    }
    FUN_00048fe4(param_1,uVar4);
    puVar1 = (undefined4 *)param_1[1];
    for (; param_2 != param_3; param_2 = param_2 + 0x24) {
      puVar1 = FUN_00048228(puVar1,param_2);
      puVar1 = puVar1 + 0x24;
    }
  }
  else {
    uVar6 = param_1[1] - (long)puVar5;
    puVar7 = (undefined4 *)((long)param_2 + uVar6);
    puVar1 = puVar7;
    if (uVar8 <= uVar6) {
      puVar1 = param_3;
    }
    for (; param_2 != puVar1; param_2 = param_2 + 0x24) {
      FUN_00049038(puVar5,param_2);
      puVar5 = puVar5 + 0x24;
    }
    puVar1 = (undefined4 *)param_1[1];
    if (uVar8 <= uVar6) {
      for (; puVar5 != puVar1; puVar1 = (undefined4 *)FUN_00048320(puVar1 + -0x24)) {
      }
      param_1[1] = (long)puVar5;
      return puVar1;
    }
    for (; puVar7 != param_3; puVar7 = puVar7 + 0x24) {
      puVar1 = FUN_00048228(puVar1,puVar7);
      puVar1 = puVar1 + 0x24;
    }
  }
  param_1[1] = (long)puVar1;
  return puVar1;
}

// ===== FUN_00048fe4 @ 00048fe4 =====
undefined4 * FUN_00048fe4(long *param_1,ulong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  
  if (param_2 < 0x1c71c71c71c71c8) {
    auVar3 = FUN_000491bc(param_1 + 2,param_2);
    puVar1 = auVar3._0_8_;
    *param_1 = (long)puVar1;
    param_1[1] = (long)puVar1;
    param_1[2] = (long)(puVar1 + auVar3._8_8_ * 0x24);
    return puVar1;
  }
  auVar3 = FUN_000491a8();
  puVar2 = auVar3._8_8_;
  puVar1 = auVar3._0_8_;
  *puVar1 = *puVar2;
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(puVar2 + 2);
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(puVar2 + 4);
  *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(puVar2 + 6);
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(puVar2 + 10);
  *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(puVar2 + 0xc);
  *(undefined8 *)(puVar1 + 0xe) = *(undefined8 *)(puVar2 + 0xe);
  *(undefined8 *)(puVar1 + 0x10) = *(undefined8 *)(puVar2 + 0x10);
  *(undefined8 *)(puVar1 + 0x12) = *(undefined8 *)(puVar2 + 0x12);
  *(undefined8 *)(puVar1 + 0x14) = *(undefined8 *)(puVar2 + 0x14);
  *(undefined8 *)(puVar1 + 0x16) = *(undefined8 *)(puVar2 + 0x16);
  *(undefined8 *)(puVar1 + 0x18) = *(undefined8 *)(puVar2 + 0x18);
  *(undefined8 *)(puVar1 + 0x1a) = *(undefined8 *)(puVar2 + 0x1a);
  *(undefined8 *)(puVar1 + 0x1c) = *(undefined8 *)(puVar2 + 0x1c);
  *(undefined8 *)(puVar1 + 0x1e) = *(undefined8 *)(puVar2 + 0x1e);
  *(undefined8 *)(puVar1 + 0x20) = *(undefined8 *)(puVar2 + 0x20);
  *(undefined1 *)(puVar1 + 0x22) = *(undefined1 *)(puVar2 + 0x22);
  return puVar1;
}

// ===== FUN_00049038 @ 00049038 =====
undefined4 * FUN_00049038(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x22);
  return param_1;
}

// ===== FUN_000491a8 @ 000491a8 =====
void FUN_000491a8(void)

{
  FUN_00047ecc("vector");
}

// ===== FUN_000491bc @ 000491bc =====
void FUN_000491bc(undefined8 param_1,ulong param_2)

{
  if (param_2 < 0x1c71c71c71c71c8) {
    operator_new(param_2 * 0x90);
    return;
  }
  FUN_00047f40();
}

// ===== FUN_00049204 @ 00049204 =====
undefined8 *
FUN_00049204(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    FUN_000492b0(param_1,param_4,param_2);
    param_4 = param_4 + 5;
  }
  return param_4;
}

// ===== FUN_000492b0 @ 000492b0 =====
void FUN_000492b0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_2 = *param_3;
  param_2[1] = param_3[1];
  FUN_00049318(param_2 + 2,param_3 + 2);
  return;
}

// ===== FUN_00049318 @ 00049318 =====
long * FUN_00049318(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    FUN_00048fe4(param_1,(param_2[1] - *param_2 >> 4) * -0x71c71c71c71c71c7);
    puVar1 = (undefined4 *)param_2[1];
    puVar2 = (undefined4 *)param_1[1];
    for (puVar3 = (undefined4 *)*param_2; puVar3 != puVar1; puVar3 = puVar3 + 0x24) {
      puVar2 = FUN_00048228(puVar2,puVar3);
      puVar2 = puVar2 + 0x24;
    }
    param_1[1] = (long)puVar2;
  }
  return param_1;
}

// ===== FUN_000493a0 @ 000493a0 =====
undefined8 FUN_000493a0(undefined8 param_1,long param_2)

{
  FUN_00048b98((undefined8 *)(param_2 + 0x10));
  return 0;
}

// ===== FUN_000493d0 @ 000493d0 =====
void FUN_000493d0(void)

{
  FUN_00047ecc("vector");
}

// ===== FUN_000493e4 @ 000493e4 =====
void FUN_000493e4(undefined8 param_1,ulong param_2)

{
  if (param_2 < 0x666666666666667) {
    operator_new(param_2 * 0x28);
    return;
  }
  FUN_00047f40();
}

// ===== FUN_00049428 @ 00049428 =====
undefined8 * FUN_00049428(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    pvVar1 = pvVar3;
    if (pvVar3 != pvVar2) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0x28);
        FUN_000493a0(param_1 + 2,(long)pvVar2);
      } while (pvVar2 != pvVar3);
      pvVar1 = (void *)*param_1;
    }
    param_1[1] = pvVar3;
    operator_delete(pvVar1);
  }
  return param_1;
}

// ===== FUN_0004948c @ 0004948c =====
void FUN_0004948c(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = *param_3;
  uVar2 = *(undefined8 *)(param_3 + 4);
  uVar1 = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = uVar2;
  *(undefined8 *)(param_2 + 2) = uVar1;
  uVar2 = *(undefined8 *)(param_3 + 8);
  uVar1 = *(undefined8 *)(param_3 + 6);
  *(undefined8 *)(param_3 + 8) = 0;
  *(undefined8 *)(param_3 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = uVar2;
  *(undefined8 *)(param_2 + 6) = uVar1;
  *(undefined8 *)(param_2 + 10) = *(undefined8 *)(param_3 + 10);
  uVar2 = *(undefined8 *)(param_3 + 0xe);
  uVar1 = *(undefined8 *)(param_3 + 0xc);
  *(undefined8 *)(param_3 + 0xe) = 0;
  *(undefined8 *)(param_3 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0xe) = uVar2;
  *(undefined8 *)(param_2 + 0xc) = uVar1;
  uVar2 = *(undefined8 *)(param_3 + 0x12);
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 0x12) = 0;
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = uVar2;
  *(undefined8 *)(param_2 + 0x10) = uVar1;
  uVar2 = *(undefined8 *)(param_3 + 0x16);
  uVar1 = *(undefined8 *)(param_3 + 0x14);
  *(undefined8 *)(param_3 + 0x16) = 0;
  *(undefined8 *)(param_3 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x16) = uVar2;
  *(undefined8 *)(param_2 + 0x14) = uVar1;
  uVar2 = *(undefined8 *)(param_3 + 0x1a);
  uVar1 = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(param_3 + 0x1a) = 0;
  *(undefined8 *)(param_3 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1a) = uVar2;
  *(undefined8 *)(param_2 + 0x18) = uVar1;
  uVar2 = *(undefined8 *)(param_3 + 0x1e);
  uVar1 = *(undefined8 *)(param_3 + 0x1c);
  *(undefined8 *)(param_3 + 0x1e) = 0;
  *(undefined8 *)(param_3 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x1e) = uVar2;
  *(undefined8 *)(param_2 + 0x1c) = uVar1;
  uVar1 = *(undefined8 *)(param_3 + 0x20);
  *(undefined8 *)(param_3 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x20) = uVar1;
  *(undefined1 *)(param_2 + 0x22) = *(undefined1 *)(param_3 + 0x22);
  return;
}

// ===== FUN_0004950c @ 0004950c =====
void FUN_0004950c(long *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar4 = (undefined4 *)param_1[1];
  puVar3 = (undefined4 *)param_2[1];
  while (puVar4 != puVar1) {
    puVar3 = puVar3 + -0x24;
    puVar4 = puVar4 + -0x24;
    FUN_0004948c(param_1 + 2,puVar3,puVar4);
  }
  param_2[1] = puVar3;
  lVar2 = *param_1;
  *param_1 = (long)puVar3;
  param_2[1] = lVar2;
  lVar2 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar2;
  lVar2 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar2;
  *param_2 = param_2[1];
  return;
}

// ===== FUN_000495a0 @ 000495a0 =====
undefined8 * FUN_000495a0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar1 != lVar2) {
    param_1[2] = lVar2 + -0x90;
    FUN_00048320(lVar2 + -0x90);
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}

// ===== FUN_000495ec @ 000495ec =====
void FUN_000495ec(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar5 = *param_1;
  lVar3 = param_1[1];
  lVar4 = param_2[1];
  if (lVar3 != lVar5) {
    lVar6 = 0;
    do {
      lVar1 = lVar4 + lVar6;
      lVar2 = lVar3 + lVar6;
      uVar8 = *(undefined8 *)(lVar2 + -0x20);
      uVar7 = *(undefined8 *)(lVar2 + -0x28);
      *(undefined8 *)(lVar2 + -0x20) = 0;
      *(undefined8 *)(lVar2 + -0x28) = 0;
      *(undefined8 *)(lVar1 + -0x20) = uVar8;
      *(undefined8 *)(lVar1 + -0x28) = uVar7;
      *(undefined8 *)(lVar1 + -0x18) = 0;
      *(undefined8 *)(lVar1 + -8) = 0;
      *(undefined8 *)(lVar1 + -0x10) = 0;
      uVar7 = *(undefined8 *)(lVar2 + -0x18);
      *(undefined8 *)(lVar1 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
      *(undefined8 *)(lVar1 + -0x18) = uVar7;
      *(undefined8 *)(lVar1 + -8) = *(undefined8 *)(lVar2 + -8);
      *(undefined8 *)(lVar2 + -8) = 0;
      *(undefined8 *)(lVar2 + -0x10) = 0;
      *(undefined8 *)(lVar2 + -0x18) = 0;
      lVar6 = lVar6 + -0x28;
    } while (lVar3 + lVar6 != lVar5);
    lVar4 = lVar4 + lVar6;
  }
  param_2[1] = lVar4;
  lVar5 = *param_1;
  *param_1 = lVar4;
  param_2[1] = lVar5;
  lVar4 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar4;
  lVar4 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar4;
  *param_2 = param_2[1];
  return;
}

// ===== FUN_00049688 @ 00049688 =====
undefined8 * FUN_00049688(undefined8 *param_1)

{
  FUN_000496b8((long)param_1);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}

// ===== FUN_000496b8 @ 000496b8 =====
void FUN_000496b8(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  while (lVar1 != lVar2) {
    *(long *)(param_1 + 0x10) = lVar2 + -0x28;
    FUN_000493a0(*(undefined8 *)(param_1 + 0x20),lVar2 + -0x28);
    lVar2 = *(long *)(param_1 + 0x10);
  }
  return;
}

// ===== FUN_000496fc @ 000496fc =====
void FUN_000496fc(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_autoreleasePoolPush();
  DAT_00776d20 = operator_new(0x110);
  DAT_00776d20[1] = 0;
  *DAT_00776d20 = 0;
  DAT_00776d20[3] = 0;
  DAT_00776d20[2] = 0;
  DAT_00776d20[5] = 0;
  DAT_00776d20[4] = 0;
  DAT_00776d20[7] = 0;
  DAT_00776d20[6] = 0;
  DAT_00776d20[9] = 0;
  DAT_00776d20[8] = 0;
  DAT_00776d20[0xb] = 0;
  DAT_00776d20[10] = 0;
  DAT_00776d20[0xd] = 0;
  DAT_00776d20[0xc] = 0;
  DAT_00776d20[0xf] = 0;
  DAT_00776d20[0xe] = 0;
  DAT_00776d20[0x11] = 0;
  DAT_00776d20[0x10] = 0;
  DAT_00776d20[0x13] = 0;
  DAT_00776d20[0x12] = 0;
  DAT_00776d20[0x15] = 0;
  DAT_00776d20[0x14] = 0;
  DAT_00776d20[0x17] = 0;
  DAT_00776d20[0x16] = 0;
  DAT_00776d20[0x19] = 0;
  DAT_00776d20[0x18] = 0;
  DAT_00776d20[0x1b] = 0;
  DAT_00776d20[0x1a] = 0;
  DAT_00776d20[0x1d] = 0;
  DAT_00776d20[0x1c] = 0;
  DAT_00776d20[0x1f] = 0;
  DAT_00776d20[0x1e] = 0;
  puVar1 = DAT_00776d20 + 0x20;
  DAT_00776d20[0x21] = 0;
  *puVar1 = 0;
  DAT_00776d38 = 0;
  DAT_00776d30 = 0;
  DAT_00776d28 = &DAT_00776d30;
  ___cxa_atexit(FUN_0002a2fc,&DAT_00776d28,0);
  DAT_00775e18 = 0;
  DAT_00775e20 = 0;
  DAT_00775e10 = 0;
  ___cxa_atexit(FUN_0002b670,&DAT_00775e10,0);
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// ===== FUN_000497a8 @ 000497a8 =====
undefined8 FUN_000497a8(void)

{
  return 1;
}

// ===== FUN_00049adc @ 00049adc =====
cfstringStruct * FUN_00049adc(uint param_1)

{
  long lVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  cfstringStruct *pcVar8;
  undefined **ppuVar9;
  
  if (param_1 < 0x31) {
    if (DAT_00774df0 < 0) {
      DAT_00774df0 = FUN_000497a8();
    }
    uVar5 = (ulong)param_1;
    ppuVar9 = &PTR_DAT_00769b68 + uVar5 * 10;
    lVar1 = 0x48;
    ppuVar2 = &PTR_DAT_00769ba8 + uVar5 * 10;
    if (DAT_00774df0 != 4) {
      lVar1 = 8;
      ppuVar2 = ppuVar9;
    }
    ppuVar4 = &PTR_DAT_00769b98 + uVar5 * 10;
    lVar6 = 0x38;
    if (DAT_00774df0 != 3) {
      ppuVar4 = ppuVar2;
      lVar6 = lVar1;
    }
    lVar1 = 0x28;
    ppuVar2 = &PTR_DAT_00769b88 + uVar5 * 10;
    if (DAT_00774df0 != 2) {
      lVar1 = 8;
      ppuVar2 = ppuVar9;
    }
    ppuVar3 = &PTR_DAT_00769b78 + uVar5 * 10;
    lVar7 = 0x18;
    if (DAT_00774df0 != 1) {
      ppuVar3 = ppuVar2;
      lVar7 = lVar1;
    }
    if (DAT_00774df0 < 3) {
      ppuVar4 = ppuVar3;
      lVar6 = lVar7;
    }
    pcVar8 = (cfstringStruct *)FUN_00049ba4((long)*ppuVar4,*(uint *)((long)ppuVar9 + lVar6));
    return pcVar8;
  }
  return &cf___;
}

// ===== FUN_00049ba4 @ 00049ba4 =====
ID FUN_00049ba4(long param_1,uint param_2)

{
  ID IVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  byte local_e8 [192];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00068620;
  uVar2 = param_2;
  if (0xbe < param_2) {
    uVar2 = 0xbf;
  }
  uVar4 = (ulong)uVar2;
  if (param_2 != 0) {
    uVar3 = 0;
    do {
      local_e8[uVar3] = *(byte *)(param_1 + uVar3) ^ (char)uVar3 + 0x6eU;
      uVar3 = uVar3 + 1;
    } while (uVar4 != uVar3);
  }
  local_e8[uVar4] = 0;
  IVar1 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar1 = NSString::initWithBytes_length_encoding_(IVar1,local_e8,uVar4,4);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_28) {
    return IVar1;
  }
  ___stack_chk_fail();
}

// ===== FUN_00049c48 @ 00049c48 =====
cfstringStruct * FUN_00049c48(uint param_1)

{
  cfstringStruct *pcVar1;
  
  if (0x24 < param_1) {
    return &cf___;
  }
  pcVar1 = (cfstringStruct *)
           FUN_00049ba4((long)(&PTR_DAT_0076aab8)[param_1],
                        *(uint *)(&DAT_00065204 + (ulong)param_1 * 4));
  return pcVar1;
}

// ===== FUN_00049c94 @ 00049c94 =====
void FUN_00049c94(void)

{
  if (DAT_00774df0 < 0) {
    DAT_00774df0 = FUN_000497a8();
  }
  return;
}

// ===== FUN_00049cc0 @ 00049cc0 =====
ulong FUN_00049cc0(ulong param_1)

{
  ID self;
  
  if (4 < param_1) {
    param_1 = FUN_000497a8();
  }
  if (DAT_00774df0 == param_1) {
    return param_1;
  }
  DAT_00774df0 = param_1;
  self = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::postNotificationName_object_(self,&cf_cj040bcjhbcj,0);
  return 0;
}

// ===== FUN_00049d50 @ 00049d50 =====
void FUN_00049d50(ulong param_1)

{
  if (4 < param_1) {
    param_1 = FUN_000497a8();
  }
  DAT_00774df0 = param_1;
  return;
}

// ===== FUN_00049d74 @ 00049d74 =====
ID FUN_00049d74(void)

{
  ID IVar1;
  cfstringStruct *local_70;
  cfstringStruct *local_68;
  cfstringStruct *local_60;
  cfstringStruct *local_58;
  cfstringStruct *local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00068620;
  local_70 = FUN_00049adc(0x2d);
  local_68 = FUN_00049adc(0x2d);
  local_60 = FUN_00049adc(0x2e);
  local_58 = FUN_00049adc(0x2f);
  local_50 = FUN_00049adc(0x30);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_70,5);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_48) {
    return IVar1;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_00049ec8 @ 00049ec8 =====
void FUN_00049ec8(void)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  undefined8 uVar4;
  char cVar11;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar12;
  char cVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  if ((DAT_007767b1 & 1) == 0) {
    DAT_007767a8 = 'A';
    DAT_007767a9 = 'u';
    DAT_007767aa = 't';
    DAT_007767a8_1._2_1_ = 'h';
    DAT_007767a8_1._3_1_ = 'T';
    DAT_007767a8_1._4_1_ = 'o';
    DAT_007767a8_1._5_1_ = 'o';
    DAT_007767a8_1._6_1_ = 'l';
    DAT_007767b0 = 0;
    DAT_007767b1 = 1;
  }
  if (DAT_007767a8 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    cVar5 = DAT_007767a8;
    do {
      uVar2 = uVar3 + 1;
      (&DAT_00776250)[uVar3] = cVar5;
      if (0x2e < uVar2) break;
      cVar5 = (&DAT_007767a9)[uVar3];
      uVar3 = uVar2;
    } while (cVar5 != '\0');
  }
  (&DAT_00776250)[uVar2] = 0;
  if ((DAT_007767c6 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_007767b2)[lVar1] = (char)lVar1 + 0x31U ^ (&DAT_00065960)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x13);
    DAT_007767c5 = 0;
    DAT_007767c6 = 1;
  }
  if (DAT_007767b2 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    cVar5 = DAT_007767b2;
    do {
      uVar2 = uVar3 + 1;
      (&DAT_00776280)[uVar3] = cVar5;
      if (0x4e < uVar2) break;
      cVar5 = (&DAT_007767b3)[uVar3];
      uVar3 = uVar2;
    } while (cVar5 != '\0');
  }
  (&DAT_00776280)[uVar2] = 0;
  if ((DAT_007767cd & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_007767c7)[lVar1] = (char)lVar1 + 0x31U ^ (&DAT_000659bc)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 5);
    DAT_007767cc = 0;
    DAT_007767cd = 1;
  }
  if (DAT_007767c7 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    cVar5 = DAT_007767c7;
    do {
      uVar2 = uVar3 + 1;
      (&DAT_007762d0)[uVar3] = cVar5;
      if (0x2e < uVar2) break;
      cVar5 = (&DAT_007767c8)[uVar3];
      uVar3 = uVar2;
    } while (cVar5 != '\0');
  }
  (&DAT_007762d0)[uVar2] = 0;
  if ((DAT_007767d5 & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_007767ce)[lVar1] = (char)lVar1 + 0x31U ^ (&DAT_00065974)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 6);
    DAT_007767d4 = 0;
    DAT_007767d5 = 1;
  }
  if (DAT_007767ce == '\0') {
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    cVar5 = DAT_007767ce;
    do {
      uVar2 = uVar3 + 1;
      (&DAT_00776300)[uVar3] = cVar5;
      if (0x16 < uVar2) break;
      cVar5 = (&DAT_007767cf)[uVar3];
      uVar3 = uVar2;
    } while (cVar5 != '\0');
  }
  (&DAT_00776300)[uVar2] = 0;
  if ((DAT_00776817 & 1) == 0) {
    lVar1 = 0;
    uVar12 = 0xf0e0d0c0b0a0908;
    uVar4 = 0x706050403020100;
    do {
      uVar21 = *(undefined8 *)(&UNK_00065983 + lVar1);
      uVar20 = *(undefined8 *)(&DAT_0006597b + lVar1);
      cVar5 = (char)((ulong)uVar4 >> 8);
      cVar6 = (char)((ulong)uVar4 >> 0x10);
      cVar7 = (char)((ulong)uVar4 >> 0x18);
      cVar8 = (char)((ulong)uVar4 >> 0x20);
      cVar9 = (char)((ulong)uVar4 >> 0x28);
      cVar10 = (char)((ulong)uVar4 >> 0x30);
      cVar11 = (char)((ulong)uVar4 >> 0x38);
      cVar13 = (char)((ulong)uVar12 >> 8);
      cVar14 = (char)((ulong)uVar12 >> 0x10);
      cVar15 = (char)((ulong)uVar12 >> 0x18);
      cVar16 = (char)((ulong)uVar12 >> 0x20);
      cVar17 = (char)((ulong)uVar12 >> 0x28);
      cVar18 = (char)((ulong)uVar12 >> 0x30);
      cVar19 = (char)((ulong)uVar12 >> 0x38);
      *(ulong *)(lVar1 + 0x7767de) =
           CONCAT17(cVar19 + 0x31U ^ (byte)((ulong)uVar21 >> 0x38),
                    CONCAT16(cVar18 + 0x31U ^ (byte)((ulong)uVar21 >> 0x30),
                             CONCAT15(cVar17 + 0x31U ^ (byte)((ulong)uVar21 >> 0x28),
                                      CONCAT14(cVar16 + 0x31U ^ (byte)((ulong)uVar21 >> 0x20),
                                               CONCAT13(cVar15 + 0x31U ^
                                                        (byte)((ulong)uVar21 >> 0x18),
                                                        CONCAT12(cVar14 + 0x31U ^
                                                                 (byte)((ulong)uVar21 >> 0x10),
                                                                 CONCAT11(cVar13 + 0x31U ^
                                                                          (byte)((ulong)uVar21 >> 8)
                                                                          ,(char)uVar12 + 0x31U ^
                                                                           (byte)uVar21)))))));
      *(ulong *)(&DAT_007767d6 + lVar1) =
           CONCAT17(cVar11 + 0x31U ^ (byte)((ulong)uVar20 >> 0x38),
                    CONCAT16(cVar10 + 0x31U ^ (byte)((ulong)uVar20 >> 0x30),
                             CONCAT15(cVar9 + 0x31U ^ (byte)((ulong)uVar20 >> 0x28),
                                      CONCAT14(cVar8 + 0x31U ^ (byte)((ulong)uVar20 >> 0x20),
                                               CONCAT13(cVar7 + 0x31U ^
                                                        (byte)((ulong)uVar20 >> 0x18),
                                                        CONCAT12(cVar6 + 0x31U ^
                                                                 (byte)((ulong)uVar20 >> 0x10),
                                                                 CONCAT11(cVar5 + 0x31U ^
                                                                          (byte)((ulong)uVar20 >> 8)
                                                                          ,(char)uVar4 + 0x31U ^
                                                                           (byte)uVar20)))))));
      lVar1 = lVar1 + 0x10;
      uVar4 = CONCAT17(cVar11 + '\x10',
                       CONCAT16(cVar10 + '\x10',
                                CONCAT15(cVar9 + '\x10',
                                         CONCAT14(cVar8 + '\x10',
                                                  CONCAT13(cVar7 + '\x10',
                                                           CONCAT12(cVar6 + '\x10',
                                                                    CONCAT11(cVar5 + '\x10',
                                                                             (char)uVar4 + '\x10')))
                                                 ))));
      uVar12 = CONCAT17(cVar19 + '\x10',
                        CONCAT16(cVar18 + '\x10',
                                 CONCAT15(cVar17 + '\x10',
                                          CONCAT14(cVar16 + '\x10',
                                                   CONCAT13(cVar15 + '\x10',
                                                            CONCAT12(cVar14 + '\x10',
                                                                     CONCAT11(cVar13 + '\x10',
                                                                              (char)uVar12 + '\x10')
                                                                    ))))));
    } while (lVar1 != 0x40);
    DAT_00776816 = 0;
    DAT_00776817 = 1;
  }
  if (DAT_007767d6 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    cVar5 = DAT_007767d6;
    do {
      uVar2 = uVar3 + 1;
      (&DAT_00776318)[uVar3] = cVar5;
      if (0x5e < uVar2) break;
      cVar5 = (&DAT_007767d7)[uVar3];
      uVar3 = uVar2;
    } while (cVar5 != '\0');
  }
  (&DAT_00776318)[uVar2] = 0;
  if ((DAT_0077681e & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_00776818)[lVar1] = (char)lVar1 + 0x31U ^ (&DAT_000659bc)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 5);
    DAT_0077681d = 0;
    DAT_0077681e = 1;
  }
  if (DAT_00776818 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    cVar5 = DAT_00776818;
    do {
      uVar2 = uVar3 + 1;
      (&DAT_00776378)[uVar3] = cVar5;
      if (0x2e < uVar2) break;
      cVar5 = (&DAT_00776819)[uVar3];
      uVar3 = uVar2;
    } while (cVar5 != '\0');
  }
  (&DAT_00776378)[uVar2] = 0;
  if ((DAT_007769dc & 1) == 0) {
    lVar1 = 0;
    do {
      (&DAT_0077681f)[lVar1] = (char)lVar1 + 0x31U ^ (&DAT_000659c2)[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x1bc);
    DAT_007769db = 0;
    DAT_007769dc = 1;
  }
  if (DAT_0077681f == '\0') {
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    cVar5 = DAT_0077681f;
    do {
      uVar2 = uVar3 + 1;
      (&DAT_007763a8)[uVar3] = cVar5;
      if (0x3fe < uVar2) break;
      cVar5 = (&DAT_00776820)[uVar3];
      uVar3 = uVar2;
    } while (cVar5 != '\0');
  }
  (&DAT_007763a8)[uVar2] = 0;
  return;
}

// ===== FUN_0004a2a8 @ 0004a2a8 =====
ID FUN_0004a2a8(void)

{
  ID IVar1;
  
  IVar1 = UIColor::colorWithWhite_alpha_
                    ((ID)&_OBJC_CLASS___UIColor,0x3fef5c28f5c28f5c,0x3ff0000000000000);
  return IVar1;
}

// ===== FUN_0004a2c0 @ 0004a2c0 =====
void FUN_0004a2c0(void)

{
  UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0x3fdccccccccccccd,0x3ff0000000000000);
  return;
}

// ===== FUN_0004a2d8 @ 0004a2d8 =====
void FUN_0004a2d8(void)

{
  UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3feeb851eb851eb8);
  return;
}

// ===== FUN_0004a2f0 @ 0004a2f0 =====
void FUN_0004a2f0(void)

{
  UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fa999999999999a);
  return;
}

// ===== FUN_0004a308 @ 0004a308 =====
void FUN_0004a308(void)

{
  UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fc1eb851eb851ec);
  return;
}

// ===== FUN_0004a320 @ 0004a320 =====
void FUN_0004a320(void)

{
  UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fc47ae147ae147b);
  return;
}

// ===== FUN_0004a338 @ 0004a338 =====
void FUN_0004a338(void)

{
  UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fbeb851eb851eb8);
  return;
}

// ===== FUN_0004a350 @ 0004a350 =====
void FUN_0004a350(void)

{
  UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  return;
}

// ===== FUN_0004a35c @ 0004a35c =====
undefined8 FUN_0004a35c(undefined8 param_1,long param_2)

{
  ID IVar1;
  undefined8 self;
  ID self_00;
  
  if (param_2 != 0) {
    IVar1 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fb999999999999a);
    objc_stub::setBackgroundColor_(param_2,IVar1);
    IVar1 = objc_stub::layer(param_2);
    objc_stub::setCornerRadius_(IVar1,param_1);
    IVar1 = objc_stub::layer(param_2);
    objc_stub::setCornerCurve_(IVar1,*(undefined8 *)PTR__kCACornerCurveContinuous_000684c8);
    IVar1 = objc_stub::layer(param_2);
    objc_stub::setBorderWidth_(IVar1,0x3fe3333333333333);
    IVar1 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fc1eb851eb851ec);
    self = _objc_retainAutorelease(IVar1);
    IVar1 = objc_stub::CGColor(self);
    self_00 = objc_stub::layer(param_2);
    objc_stub::setBorderColor_(self_00,IVar1);
    objc_stub::setClipsToBounds_(param_2,1);
  }
  return 0;
}

// ===== FUN_0004a4e0 @ 0004a4e0 =====
undefined8 FUN_0004a4e0(void)

{
  long lVar1;
  ID IVar2;
  undefined8 uVar3;
  
  _UIGraphicsBeginImageContextWithOptions(0x4036000000000000,0x4036000000000000,0,0);
  lVar1 = _UIGraphicsGetCurrentContext();
  if (lVar1 == 0) {
    _UIGraphicsEndImageContext();
    uVar3 = 0;
  }
  else {
    IVar2 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
    uVar3 = _objc_retainAutorelease(IVar2);
    IVar2 = objc_stub::CGColor(uVar3);
    _CGContextSetFillColorWithColor(lVar1,IVar2);
    _CGContextFillEllipseInRect
              (0x3ff0000000000000,0x3ff0000000000000,0x4034000000000000,0x4034000000000000,lVar1);
    IVar2 = UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0,0x3fd0000000000000);
    uVar3 = _objc_retainAutorelease(IVar2);
    IVar2 = objc_stub::CGColor(uVar3);
    _CGContextSetStrokeColorWithColor(lVar1,IVar2);
    _CGContextSetLineWidth(0x3ff0000000000000,lVar1);
    _CGRectInset(0x3ff0000000000000,0x3ff0000000000000,0x4034000000000000,0x4034000000000000,
                 0x3fe0000000000000,0x3fe0000000000000);
    _CGContextStrokeEllipseInRect(lVar1);
    uVar3 = _UIGraphicsGetImageFromCurrentImageContext();
    _UIGraphicsEndImageContext();
  }
  return uVar3;
}

// ===== FUN_0004a608 @ 0004a608 =====
void FUN_0004a608(void)

{
  return;
}

// ===== FUN_0004a654 @ 0004a654 =====
void FUN_0004a654(void)

{
  return;
}

// ===== FUN_0004a7b4 @ 0004a7b4 =====
void FUN_0004a7b4(void)

{
  return;
}

// ===== FUN_0004aa08 @ 0004aa08 =====
void FUN_0004aa08(void)

{
  return;
}

// ===== FUN_0004aac0 @ 0004aac0 =====
ID FUN_0004aac0(void)

{
  ID IVar1;
  long lVar2;
  byte local_1c0 [32];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 local_180;
  byte local_170 [24];
  uint local_158;
  byte local_150 [24];
  uint local_138;
  byte local_130 [32];
  byte local_110 [24];
  ushort local_f8;
  byte local_f0 [16];
  char local_e0 [8];
  byte local_d0 [16];
  uint local_c0;
  ID local_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  long local_78;
  
  lVar2 = 0;
  local_78 = *(long *)PTR____stack_chk_guard_00068620;
  local_d0[8] = 0x4c;
  local_d0[9] = 0x48;
  local_d0[10] = 0x5e;
  local_d0[0xb] = 0x51;
  local_d0[0xc] = 0x58;
  local_d0[0xd] = 0x50;
  local_d0[0xe] = 0x4b;
  local_d0[0xf] = 0x6e;
  local_d0[0] = 0x50;
  local_d0[1] = 0x42;
  local_d0[2] = 0x43;
  local_d0[3] = 0x19;
  local_d0[4] = 0x58;
  local_d0[5] = 0x53;
  local_d0[6] = 0x56;
  local_d0[7] = 0x4b;
  local_c0 = 0x2e2d22;
  do {
    local_d0[lVar2] = (char)lVar2 + 0x31U ^ local_d0[lVar2];
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x13);
  local_c0 = local_c0 & 0xffffff;
  local_b8 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,local_d0);
  lVar2 = 0;
  local_f0[8] = 0x5e;
  local_f0[9] = 0x5d;
  local_f0[10] = 0x59;
  local_f0[0xb] = 0x50;
  local_f0[0xc] = 0x48;
  local_f0[0xd] = 0x5b;
  local_f0[0xe] = 0x4c;
  local_f0[0xf] = 0x28;
  local_f0[0] = 0x53;
  local_f0[1] = 0x40;
  local_f0[2] = 0x56;
  local_f0[3] = 0x42;
  local_f0[4] = 0x50;
  local_f0[5] = 0x58;
  local_f0[6] = 0x43;
  local_f0[7] = 0x16;
  builtin_strncpy(local_e0," 0(j&)*",8);
  do {
    local_f0[lVar2] = (char)lVar2 + 0x31U ^ local_f0[lVar2];
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x17);
  local_e0 = (char  [8])((ulong)local_e0 & 0xffffffffffffff);
  local_b0 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,local_f0);
  lVar2 = 0;
  local_110[8] = 0x4b;
  local_110[9] = 0x5f;
  local_110[10] = 0x5e;
  local_110[0xb] = 0x5a;
  local_110[0xc] = 0x54;
  local_110[0xd] = 0x4c;
  local_110[0xe] = 0x5a;
  local_110[0xf] = 0x2d;
  local_110[0] = 0x55;
  local_110[1] = 0x5e;
  local_110[2] = 0x1d;
  local_110[3] = 0x53;
  local_110[4] = 0x58;
  local_110[5] = 0x55;
  local_110[6] = 0x19;
  local_110[7] = 0x5e;
  local_110[0x10] = 0x2e;
  local_110[0x11] = 0x20;
  local_110[0x12] = 0x2a;
  local_110[0x13] = 0x28;
  local_110[0x14] = 0x20;
  local_110[0x15] = 0x68;
  local_110[0x16] = 0x24;
  local_110[0x17] = 0x27;
  local_f8 = 0x24;
  do {
    local_110[lVar2] = (char)lVar2 + 0x31U ^ local_110[lVar2];
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x19);
  local_f8 = local_f8 & 0xff;
  local_a8 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,local_110);
  lVar2 = 0;
  local_130[8] = 0x4a;
  local_130[9] = 0x5e;
  local_130[10] = 0x50;
  local_130[0xb] = 0x12;
  local_130[0xc] = 0x5a;
  local_130[0xd] = 0x5f;
  local_130[0xe] = 0x4d;
  local_130[0xf] = 0x25;
  local_130[0] = 0;
  local_130[1] = 2;
  local_130[2] = 3;
  local_130[3] = 4;
  local_130[4] = 3;
  local_130[5] = 1;
  local_130[6] = 0x19;
  local_130[7] = 0x55;
  local_130[0x10] = 0x2f;
  local_130[0x11] = 0x23;
  local_130[0x12] = 0x6d;
  local_130[0x13] = 0x27;
  local_130[0x14] = 0x2a;
  local_130[0x15] = 0x2b;
  do {
    local_130[lVar2] = (char)lVar2 + 0x31U ^ local_130[lVar2];
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x16);
  local_130[0x16] = 0;
  local_a0 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,local_130);
  lVar2 = 0;
  local_150[8] = 0x5c;
  local_150[9] = 0x5e;
  local_150[10] = 0x5c;
  local_150[0xb] = 0x59;
  local_150[0xc] = 0x13;
  local_150[0xd] = 0x5f;
  local_150[0xe] = 0x4f;
  local_150[0xf] = 0x30;
  local_150[0] = 0x50;
  local_150[1] = 0x5f;
  local_150[2] = 0x43;
  local_150[3] = 0x19;
  local_150[4] = 0x54;
  local_150[5] = 0x46;
  local_150[6] = 0x5e;
  local_150[7] = 0x15;
  local_150[0x10] = 0x32;
  local_150[0x11] = 0x6c;
  local_150[0x12] = 0x22;
  local_150[0x13] = 0x34;
  local_150[0x14] = 0x35;
  local_150[0x15] = 0x2a;
  local_150[0x16] = 0x22;
  local_150[0x17] = 0x66;
  local_138 = 0x26252a;
  do {
    local_150[lVar2] = (char)lVar2 + 0x31U ^ local_150[lVar2];
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1b);
  local_138 = local_138 & 0xffffff;
  local_98 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,local_150);
  lVar2 = 0;
  local_170[8] = 0x5a;
  local_170[9] = 0x51;
  local_170[10] = 0x15;
  local_170[0xb] = 0x55;
  local_170[0xc] = 0x49;
  local_170[0xd] = 0x4b;
  local_170[0xe] = 0x51;
  local_170[0xf] = 0x25;
  local_170[0] = 0x58;
  local_170[1] = 0x5c;
  local_170[2] = 0x52;
  local_170[3] = 0x44;
  local_170[4] = 0x45;
  local_170[5] = 0x55;
  local_170[6] = 0x5f;
  local_170[7] = 0x5d;
  local_170[0x10] = 0x32;
  local_170[0x11] = 0x6c;
  local_170[0x12] = 0x22;
  local_170[0x13] = 0x34;
  local_170[0x14] = 0x35;
  local_170[0x15] = 0x2a;
  local_170[0x16] = 0x22;
  local_170[0x17] = 0x66;
  local_158 = 0x26252a;
  do {
    local_170[lVar2] = (char)lVar2 + 0x31U ^ local_170[lVar2];
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1b);
  local_158 = local_158 & 0xffffff;
  local_90 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,local_170);
  local_180 = 0;
  uStack_198 = 0x2e736568636e7561;
  local_1a0 = 0x6c2d6f7136693878;
  uStack_188 = 0x6d6f632e6b647372;
  uStack_190 = 0x65796c6673707061;
  local_88 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&local_1a0);
  lVar2 = 0;
  local_1c0[8] = 0x5f;
  local_1c0[9] = 0x53;
  local_1c0[10] = 0x49;
  local_1c0[0xb] = 0x59;
  local_1c0[0xc] = 0x50;
  local_1c0[0xd] = 0x51;
  local_1c0[0xe] = 0x5d;
  local_1c0[0xf] = 0x29;
  local_1c0[0] = 0x56;
  local_1c0[1] = 0x5b;
  local_1c0[2] = 0x5d;
  local_1c0[3] = 0x1a;
  local_1c0[4] = 0x53;
  local_1c0[5] = 0x44;
  local_1c0[6] = 0x52;
  local_1c0[7] = 0x5d;
  local_1c0[0x10] = 0x2d;
  local_1c0[0x11] = 0x27;
  local_1c0[0x12] = 0x6d;
  local_1c0[0x13] = 0x27;
  local_1c0[0x14] = 0x2a;
  local_1c0[0x15] = 0x2b;
  do {
    local_1c0[lVar2] = (char)lVar2 + 0x31U ^ local_1c0[lVar2];
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x16);
  local_1c0[0x16] = 0;
  local_80 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,local_1c0);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_b8,8);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_78) {
    return IVar1;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_0004aed0 @ 0004aed0 =====
void FUN_0004aed0(long param_1,undefined8 param_2)

{
  ID IVar1;
  ID IVar2;
  long lVar3;
  undefined8 self;
  undefined8 uVar4;
  long lVar5;
  ID IVar6;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  byte local_110 [8];
  ushort local_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00068620;
  lStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = (long *)0x0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  self = *(undefined8 *)(param_1 + 0x20);
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_150,auStack_100,0x10);
  if (IVar1 != 0) {
    lVar5 = *local_140;
    do {
      IVar6 = 0;
      do {
        if (*local_140 != lVar5) {
          _objc_enumerationMutation(self);
        }
        lVar3 = 0;
        uVar4 = *(undefined8 *)(lStack_148 + IVar6 * 8);
        local_110[0] = 0;
        local_110[1] = 0;
        local_110[2] = 4;
        local_110[3] = 0x1a;
        local_110[4] = 5;
        local_110[5] = 0x18;
        local_110[6] = 7;
        local_110[7] = 0x16;
        local_108 = 8;
        do {
          local_110[lVar3] = (char)lVar3 + 0x31U ^ local_110[lVar3];
          lVar3 = lVar3 + 1;
        } while (lVar3 != 9);
        local_108 = local_108 & 0xff;
        IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,local_110);
        objc_stub::_vEz99BcYmLxP_toIPAddress_(param_2,uVar4,IVar2);
        IVar6 = IVar6 + 1;
      } while (IVar6 != IVar1);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                        (self,&local_150,auStack_100,0x10);
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_80) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_0004b07c @ 0004b07c =====
undefined8 FUN_0004b07c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  return param_3;
}

// ===== _jVk60DaNyRtF::_sPl19XcNmKoV @ 0004b200 =====
/* Function Stack Size: 0x10 bytes */

undefined8 _jVk60DaNyRtF::_sPl19XcNmKoV(void)

{
  return 0;
}

// ===== FUN_0004b240 @ 0004b240 =====
undefined1  [16] FUN_0004b240(void)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  undefined8 uVar3;
  
  uVar3 = _objc_alloc_init(&objc::class_t::_oMq71UxLsEzGImpl);
  uVar2 = DAT_007769f0;
  DAT_007769f0 = uVar3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar2;
  return auVar1 << 0x40;
}

// ===== _jVk60DaNyRtF::_aBt74QfNsYcJ: @ 0004b268 =====
/* Function Stack Size: 0x18 bytes */

void _jVk60DaNyRtF::_aBt74QfNsYcJ_(void)

{
  return;
}

// ===== _jVk60DaNyRtF::canInitWithRequest: @ 0004b2ec =====
/* Function Stack Size: 0x18 bytes */

undefined8 _jVk60DaNyRtF::canInitWithRequest_(void)

{
  return 0;
}

// ===== _jVk60DaNyRtF::canonicalRequestForRequest: @ 0004b498 =====
/* Function Stack Size: 0x18 bytes */

undefined8
_jVk60DaNyRtF::canonicalRequestForRequest_(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  return param_3;
}

// ===== _jVk60DaNyRtF::startLoading @ 0004b630 =====
/* Function Stack Size: 0x10 bytes */

void _jVk60DaNyRtF::startLoading(void)

{
  return;
}

// ===== _jVk60DaNyRtF::stopLoading @ 0004b700 =====
/* Function Stack Size: 0x10 bytes */

void _jVk60DaNyRtF::stopLoading(void)

{
  return;
}

// ===== _jVk60DaNyRtF::connection:didFailWithError: @ 0004b74c =====
/* Function Stack Size: 0x20 bytes */

void _jVk60DaNyRtF::connection_didFailWithError_(void)

{
  return;
}

// ===== _jVk60DaNyRtF::connectionShouldUseCredentialStorage: @ 0004b7c0 =====
/* Function Stack Size: 0x18 bytes */

undefined8 _jVk60DaNyRtF::connectionShouldUseCredentialStorage_(void)

{
  return 0;
}

// ===== _jVk60DaNyRtF::connection:didReceiveAuthenticationChallenge: @ 0004b7c8 =====
/* Function Stack Size: 0x20 bytes */

void _jVk60DaNyRtF::connection_didReceiveAuthenticationChallenge_(void)

{
  return;
}

// ===== _jVk60DaNyRtF::connection:didCancelAuthenticationChallenge: @ 0004b83c =====
/* Function Stack Size: 0x20 bytes */

void _jVk60DaNyRtF::connection_didCancelAuthenticationChallenge_(void)

{
  return;
}

// ===== _jVk60DaNyRtF::connection:didReceiveResponse: @ 0004b8b0 =====
/* Function Stack Size: 0x20 bytes */

void _jVk60DaNyRtF::connection_didReceiveResponse_(void)

{
  return;
}

// ===== _jVk60DaNyRtF::connection:didReceiveData: @ 0004b928 =====
/* Function Stack Size: 0x20 bytes */

void _jVk60DaNyRtF::connection_didReceiveData_(void)

{
  return;
}

// ===== _jVk60DaNyRtF::connection:willCacheResponse: @ 0004b99c =====
/* Function Stack Size: 0x20 bytes */

undefined8 _jVk60DaNyRtF::connection_willCacheResponse_(void)

{
  return 0;
}

// ===== _jVk60DaNyRtF::connectionDidFinishLoading: @ 0004b9c0 =====
/* Function Stack Size: 0x18 bytes */

void _jVk60DaNyRtF::connectionDidFinishLoading_(void)

{
  return;
}

// ===== _jVk60DaNyRtF::_tZx46MkPrHvD @ 0004ba14 =====
/* Function Stack Size: 0x10 bytes */

undefined8 _jVk60DaNyRtF::_tZx46MkPrHvD(void)

{
  return 0;
}

// ===== _jVk60DaNyRtF::set_tZx46MkPrHvD: @ 0004ba24 =====
/* Function Stack Size: 0x18 bytes */

void _jVk60DaNyRtF::set_tZx46MkPrHvD_(void)

{
  return;
}

// ===== _jVk60DaNyRtF::.cxx_destruct @ 0004ba60 =====
/* Function Stack Size: 0x10 bytes */

void _jVk60DaNyRtF::_cxx_destruct(void)

{
  return;
}

// ===== _oMq71UxLsEzGImpl::init @ 0004ba74 =====
/* Function Stack Size: 0x10 bytes */

ID _oMq71UxLsEzGImpl::init(undefined8 param_1)

{
  ID self;
  undefined8 uVar1;
  undefined8 local_40;
  class_t *pcStack_38;
  
  pcStack_38 = &objc::class_t::_oMq71UxLsEzGImpl;
  local_40 = param_1;
  self = NSObject::init((ID)&local_40,"init");
  if (self != 0) {
    uVar1 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
    NSObject::set_uLd38JySnRfB_(self,uVar1);
  }
  return self;
}

// ===== _oMq71UxLsEzGImpl::_cJm41WpDqNzQ: @ 0004bb14 =====
/* Function Stack Size: 0x18 bytes */

ID _oMq71UxLsEzGImpl::_cJm41WpDqNzQ_(ID param_1,undefined8 param_2,undefined8 param_3)

{
  ID IVar1;
  
  IVar1 = _uLd38JySnRfB(param_1);
  IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,param_3);
  return IVar1;
}

// ===== _oMq71UxLsEzGImpl::_vEz99BcYmLxP:toIPAddress: @ 0004bb90 =====
/* Function Stack Size: 0x20 bytes */

undefined8
_oMq71UxLsEzGImpl::_vEz99BcYmLxP_toIPAddress_
          (ID param_1,undefined8 param_2,long param_3,long param_4)

{
  ID IVar1;
  ID IVar2;
  undefined8 in_x7;
  
  if (param_3 == 0) {
    IVar1 = NSAssertionHandler::currentHandler((ID)&_OBJC_CLASS___NSAssertionHandler);
    NSAssertionHandler::handleFailureInMethod_object_file_lineNumber_description_
              (IVar1,param_2,param_1,&cf_plmoknijbuhvygct_mm,0x84,
               &cf_Invalidparameternotsatisfying___,in_x7,&cf_hostName);
  }
  if (param_4 == 0) {
    IVar1 = NSAssertionHandler::currentHandler((ID)&_OBJC_CLASS___NSAssertionHandler);
    NSAssertionHandler::handleFailureInMethod_object_file_lineNumber_description_
              (IVar1,param_2,param_1,&cf_plmoknijbuhvygct_mm,0x85,
               &cf_Invalidparameternotsatisfying___,in_x7,&cf_IPAddress);
  }
  IVar1 = _uLd38JySnRfB(param_1);
  IVar2 = objc_stub::lowercaseString(param_3);
  objc_stub::setObject_forKeyedSubscript_(IVar1,param_4,IVar2);
  return 0;
}

// ===== _oMq71UxLsEzGImpl::_uLd38JySnRfB @ 0004bd00 =====
/* Function Stack Size: 0x10 bytes */

undefined8 _oMq71UxLsEzGImpl::_uLd38JySnRfB(long param_1)

{
  return *(undefined8 *)(param_1 + 8);
}

// ===== _oMq71UxLsEzGImpl::set_uLd38JySnRfB: @ 0004bd08 =====
/* Function Stack Size: 0x18 bytes */

undefined8 _oMq71UxLsEzGImpl::set_uLd38JySnRfB_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 8) = param_3;
  return 0;
}

// ===== _oMq71UxLsEzGImpl::.cxx_destruct @ 0004bd34 =====
/* Function Stack Size: 0x10 bytes */

void _oMq71UxLsEzGImpl::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}

// ===== FUN_0004bd40 @ 0004bd40 =====
void FUN_0004bd40(void)

{
  return;
}

// ===== FUN_0004beac @ 0004beac =====
void FUN_0004beac(void)

{
  return;
}

// ===== FUN_0004c0ac @ 0004c0ac =====
void FUN_0004c0ac(void)

{
  return;
}

// ===== FUN_0004c1bc @ 0004c1bc =====
void FUN_0004c1bc(void)

{
  return;
}

// ===== FUN_0004c23c @ 0004c23c =====
void FUN_0004c23c(void)

{
  undefined8 self;
  ID IVar1;
  long lVar2;
  ID IVar3;
  undefined8 local_110;
  long lStack_108;
  long *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_c8 [128];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00068620;
  if (DAT_00776a18 != -1) {
    thunk_FUN_0004c4f0();
  }
  self = DAT_00776a00;
  lStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = (long *)0x0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                    (DAT_00776a00,&local_110,auStack_c8,0x10);
  if (IVar1 != 0) {
    lVar2 = *local_100;
    do {
      IVar3 = 0;
      do {
        if (*local_100 != lVar2) {
          _objc_enumerationMutation(self);
        }
        if (*(long *)(lStack_108 + IVar3 * 8) != 0) {
          FUN_0004bd40();
        }
        IVar3 = IVar3 + 1;
      } while (IVar1 != IVar3);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_110,auStack_c8,0x10)
      ;
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_48) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_0004c374 @ 0004c374 =====
void FUN_0004c374(void)

{
  return;
}

// ===== FUN_0004c3a4 @ 0004c3a4 =====
undefined8 FUN_0004c3a4(void)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  IVar2 = NSUserDefaults::objectForKey_(IVar1,&cf_StreamMode);
  if (IVar2 != 0) {
    IVar1 = NSUserDefaults::boolForKey_(IVar1,&cf_StreamMode);
    DAT_00776d78 = (undefined1)IVar1;
  }
  uVar3 = FUN_0004c23c();
  FUN_00047cec(uVar3);
  return 0;
}

// ===== FUN_0004c438 @ 0004c438 =====
undefined8 FUN_0004c438(void)

{
  ID IVar1;
  ID self;
  
  IVar1 = _objc_alloc(&_OBJC_CLASS___NSData);
  IVar1 = NSData::initWithBase64EncodedString_options_(IVar1,&cf_ZGlzYWJsZVVwZGF0ZU1hc2s_,1);
  if (IVar1 != 0) {
    self = _objc_alloc(&_OBJC_CLASS___NSString);
    DAT_00776a10 = NSString::initWithData_encoding_(self,IVar1,4);
  }
  return 0;
}

// ===== FUN_0004c4bc @ 0004c4bc =====
undefined1  [16] FUN_0004c4bc(void)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  ID IVar3;
  
  IVar3 = NSHashTable::hashTableWithOptions_((ID)&_OBJC_CLASS___NSHashTable,5);
  uVar2 = DAT_00776a00;
  DAT_00776a00 = IVar3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar2;
  return auVar1 << 0x40;
}

// ===== FUN_0004c4f0 @ 0004c4f0 =====
void FUN_0004c4f0(void)

{
  _dispatch_once(&DAT_00776a18,&PTR___NSConcreteGlobalBlock_0076ace0);
  return;
}

// ===== FUN_0004c504 @ 0004c504 =====
void FUN_0004c504(void)

{
  return;
}

// ===== FUN_0004c508 @ 0004c508 =====
void FUN_0004c508(void)

{
  return;
}

// ===== FUN_0004c62c @ 0004c62c =====
void FUN_0004c62c(void)

{
  return;
}

// ===== FUN_0004c630 @ 0004c630 =====
void FUN_0004c630(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  size_t sVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int local_51c;
  ulong local_510;
  undefined1 local_508;
  undefined1 local_507;
  undefined1 local_506;
  undefined1 local_505;
  undefined1 local_504;
  undefined1 local_502;
  undefined1 local_501;
  undefined1 local_4ff;
  byte local_110 [5];
  undefined1 local_10b;
  char local_108 [16];
  undefined4 local_f8;
  undefined1 local_f4;
  byte local_f0 [5];
  undefined1 local_eb;
  byte local_e8 [11];
  undefined1 local_dd;
  byte local_d8 [15];
  undefined1 local_c9;
  byte local_c4 [11];
  undefined1 local_b9;
  byte local_b4 [14];
  undefined1 local_a6;
  byte local_a0 [21];
  undefined1 local_8b;
  byte local_88 [5];
  undefined1 local_83;
  long local_80;
  
  lVar12 = 0;
  local_80 = *(long *)PTR____stack_chk_guard_00068620;
  do {
    local_88[lVar12] = (char)lVar12 + 0x6eU ^ (&DAT_00065ca8)[lVar12];
    lVar12 = lVar12 + 1;
  } while (lVar12 != 5);
  lVar12 = 0;
  local_83 = 0;
  do {
    local_a0[lVar12] = (char)lVar12 + 0x6eU ^ (&DAT_00065cad)[lVar12];
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0x15);
  lVar12 = 0;
  local_8b = 0;
  do {
    local_b4[lVar12] = (char)lVar12 + 0x6eU ^ (&DAT_00065cc2)[lVar12];
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0xe);
  lVar12 = 0;
  local_a6 = 0;
  do {
    local_c4[lVar12] = (char)lVar12 + 0x6eU ^ (&DAT_00065cd0)[lVar12];
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0xb);
  lVar12 = 0;
  local_b9 = 0;
  do {
    local_d8[lVar12] = (char)lVar12 + 0x6eU ^ (&DAT_00065cdb)[lVar12];
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0xf);
  lVar12 = 0;
  local_c9 = 0;
  do {
    local_e8[lVar12] = (char)lVar12 + 0x6eU ^ (&DAT_00065cea)[lVar12];
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0xb);
  lVar12 = 0;
  local_dd = 0;
  do {
    local_f0[lVar12] = (char)lVar12 + 0x6eU ^ (&DAT_00065cf5)[lVar12];
    lVar12 = lVar12 + 1;
  } while (lVar12 != 5);
  lVar12 = 0;
  local_eb = 0;
  local_f8 = 0x6b6f6f68;
  local_f4 = 0;
  builtin_strncpy(local_108,"debugger",9);
  do {
    local_110[lVar12] = (char)lVar12 + 0x6eU ^ (&DAT_00065cfa)[lVar12];
    lVar12 = lVar12 + 1;
  } while (lVar12 != 5);
  local_10b = 0;
  iVar2 = __dyld_image_count();
  if (iVar2 != 0) {
    iVar13 = 0;
    iVar17 = 0;
    do {
      pcVar4 = (char *)__dyld_get_image_name(iVar13);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) goto LAB_0004ce98;
      uVar5 = FUN_0004cf54(pcVar4,(char *)local_f0);
      uVar6 = FUN_0004cf54(pcVar4,(char *)&local_f8);
      uVar7 = FUN_0004cf54(pcVar4,local_108);
      lVar12 = 0;
      do {
        *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065cff)[lVar12];
        lVar12 = lVar12 + 1;
      } while (lVar12 != 7);
      local_510 = local_510 & 0xffffffffffffff;
      uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
      if ((int)uVar8 == 0) {
        lVar12 = 0;
        do {
          *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065d06)[lVar12];
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0xf);
        local_501 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        local_510 = 0x42494c2f7261762f;
        local_508 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        lVar12 = 0;
        do {
          *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065d15)[lVar12];
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0xf);
        local_501 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        lVar12 = 0;
        do {
          *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065d24)[lVar12];
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0xb);
        local_505 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        lVar12 = 0;
        do {
          *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065d2f)[lVar12];
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0xb);
        local_505 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        lVar12 = 0;
        do {
          *(byte *)((long)&local_510 + lVar12) =
               (char)lVar12 + 0x6eU ^ "\v\x03\x1c\x14\x19\x1a"[lVar12];
          lVar12 = lVar12 + 1;
        } while (lVar12 != 7);
        local_510 = local_510 & 0xffffffffffffff;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        lVar12 = 0;
        do {
          *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065d3a)[lVar12];
          lVar12 = lVar12 + 1;
        } while (lVar12 != 10);
        local_506 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        lVar12 = 0;
        do {
          *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065d44)[lVar12];
          lVar12 = lVar12 + 1;
        } while (lVar12 != 9);
        local_507 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        lVar12 = 0;
        do {
          *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065d4d)[lVar12];
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0xe);
        local_502 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        lVar12 = 0;
        do {
          *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065d5b)[lVar12];
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0xe);
        local_502 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        lVar12 = 0;
        do {
          *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065d69)[lVar12];
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0xc);
        local_504 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        lVar12 = 0;
        do {
          *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065d75)[lVar12];
          lVar12 = lVar12 + 1;
        } while (lVar12 != 9);
        local_507 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        if ((int)uVar8 != 0) goto LAB_0004cb64;
        local_510 = 0x6e316172656c6170;
        local_508 = 0;
        uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
        bVar1 = (int)uVar8 == 0;
      }
      else {
LAB_0004cb64:
        bVar1 = false;
      }
      lVar12 = 0;
      do {
        *(byte *)((long)&local_510 + lVar12) = (char)lVar12 + 0x6eU ^ (&DAT_00065d7e)[lVar12];
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0x11);
      local_4ff = 0;
      uVar8 = FUN_0004cf54(pcVar4,(char *)&local_510);
      uVar9 = FUN_0004cf54(pcVar4,(char *)local_110);
      if (((((int)uVar5 != 0) || ((int)uVar6 != 0)) || ((int)uVar7 != 0)) ||
         (((int)uVar8 != 0 || (!bVar1)))) goto LAB_0004ce98;
      iVar17 = (int)uVar9 + iVar17;
      iVar13 = iVar13 + 1;
    } while (iVar13 != iVar2);
    if (iVar17 == 1) {
      iVar13 = 0;
      bVar1 = false;
      local_510 = local_510 & 0xffffffffffffff00;
      do {
        lVar12 = __dyld_get_image_header(iVar13);
        pcVar4 = (char *)__dyld_get_image_name(iVar13);
        if (((lVar12 != 0) && (pcVar4 != (char *)0x0)) &&
           ((*(int *)(lVar12 + 0xc) == 2 && local_88[0] != 0 &&
            (pcVar10 = _strstr(pcVar4,(char *)local_88), pcVar10 != (char *)0x0)))) {
          if (bVar1) goto LAB_0004ce98;
          local_510 = local_510 & 0xffffffffffffff00;
          pcVar10 = _strstr(pcVar4,(char *)local_88);
          if (pcVar10 != (char *)0x0) {
            sVar11 = _strlen((char *)local_88);
            pcVar10 = pcVar10 + (sVar11 - (long)pcVar4);
            if ((char *)0xfffffffffffffbfe < pcVar10 + -0x400) {
              ___memcpy_chk(&local_510,pcVar4,pcVar10,0x400);
              *(char *)((long)&local_510 + (long)pcVar10) = '\0';
            }
          }
          bVar1 = true;
        }
        iVar13 = iVar13 + 1;
      } while (iVar2 != iVar13);
      if ((bVar1) && ((char)local_510 != '\0')) {
        iVar13 = 0;
        iVar17 = 0;
        iVar18 = 0;
        iVar16 = 0;
        iVar15 = 0;
        iVar14 = 0;
        local_51c = 0;
        do {
          lVar12 = __dyld_get_image_header(iVar13);
          pcVar4 = (char *)__dyld_get_image_name(iVar13);
          if (((lVar12 != 0) && (pcVar4 != (char *)0x0)) &&
             (*pcVar4 != '\0' && (char)local_510 != '\0')) {
            sVar11 = _strlen((char *)&local_510);
            iVar3 = _strncmp(pcVar4,(char *)&local_510,sVar11);
            if (iVar3 == 0) {
              if (3 < iVar17) goto LAB_0004ce98;
              iVar17 = iVar17 + 1;
              if (((*(int *)(lVar12 + 0xc) == 2) && (local_a0[0] != 0)) &&
                 (pcVar10 = _strstr(pcVar4,(char *)local_a0), pcVar10 != (char *)0x0)) {
                iVar18 = iVar18 + 1;
              }
              else if ((local_b4[0] == 0) ||
                      (pcVar10 = _strstr(pcVar4,(char *)local_b4), pcVar10 == (char *)0x0)) {
                if ((local_c4[0] == 0) ||
                   (pcVar10 = _strstr(pcVar4,(char *)local_c4), pcVar10 == (char *)0x0)) {
                  if ((local_d8[0] == 0) ||
                     (pcVar10 = _strstr(pcVar4,(char *)local_d8), pcVar10 == (char *)0x0)) {
                    if ((local_e8[0] == 0) ||
                       (pcVar4 = _strstr(pcVar4,(char *)local_e8), pcVar4 == (char *)0x0))
                    goto LAB_0004ce98;
                    iVar14 = iVar14 + 1;
                  }
                  else {
                    local_51c = local_51c + 1;
                  }
                }
                else {
                  iVar15 = iVar15 + 1;
                }
              }
              else {
                iVar16 = iVar16 + 1;
              }
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar2 != iVar13);
        if ((iVar16 == 0 && iVar15 == 0) ||
           (((((iVar17 == 4 && (iVar18 == 1)) && (iVar16 == 1)) && (iVar15 == 1)) &&
            (((local_51c == 0 || (iVar14 == 0)) && (local_51c + iVar14 == 1)))))) {
          FUN_0004e460();
          FUN_0004eee0();
          if (*(long *)PTR____stack_chk_guard_00068620 == local_80) {
            return;
          }
          goto LAB_0004ce9c;
        }
      }
    }
  }
LAB_0004ce98:
  FUN_0004cea0();
LAB_0004ce9c:
  ___stack_chk_fail();
}

// ===== FUN_0004cea0 @ 0004cea0 =====
void FUN_0004cea0(void)

{
  return;
}

// ===== FUN_0004ceec @ 0004ceec =====
void FUN_0004ceec(void)

{
  FUN_0004c630();
  FUN_0004deb8();
  return;
}

// ===== FUN_0004cf00 @ 0004cf00 =====
void FUN_0004cf00(void)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = -1;
  uVar2 = 1;
  do {
    _sleep(2);
    FUN_0004c630();
    FUN_0004deb8();
    if (iVar1 + (int)(uVar2 / 5) * 5 == 0) {
      FUN_0004d55c();
    }
    iVar1 = iVar1 + -1;
    uVar2 = (ulong)((int)uVar2 + 1);
  } while( true );
}

// ===== FUN_0004cf54 @ 0004cf54 =====
undefined8 FUN_0004cf54(char *param_1,char *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  size_t sVar7;
  uint uVar8;
  
  if (((param_1 != (char *)0x0) && (*param_2 != '\0')) &&
     (sVar4 = _strlen(param_2), *param_1 != '\0')) {
    lVar5 = 0;
    pcVar6 = param_1;
    do {
      sVar7 = 0;
      if (sVar4 != 0) {
        while( true ) {
          bVar2 = pcVar6[sVar7];
          if (bVar2 == 0) break;
          bVar3 = param_2[sVar7];
          uVar1 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar1 = (uint)bVar2;
          }
          uVar8 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar8 = (uint)bVar3;
          }
          if (uVar1 != uVar8) break;
          sVar7 = sVar7 + 1;
          if (sVar4 == sVar7) {
            return 1;
          }
        }
      }
      if (sVar7 == sVar4) {
        return 1;
      }
      lVar5 = lVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (param_1[lVar5] != '\0');
  }
  return 0;
}

// ===== FUN_0004d008 @ 0004d008 =====
void FUN_0004d008(void)

{
  return;
}

// ===== FUN_0004d00c @ 0004d00c =====
void FUN_0004d00c(void)

{
  return;
}

// ===== FUN_0004d130 @ 0004d130 =====
void FUN_0004d130(void)

{
  return;
}

// ===== FUN_0004d134 @ 0004d134 =====
void FUN_0004d134(void)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  char *local_50;
  long lStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  lStack_48 = 0;
  local_50 = (char *)0x0;
  uStack_38 = 0;
  uStack_40 = 0;
  iVar4 = _dladdr(FUN_0004d134,&local_50);
  pcVar1 = local_50;
  if ((iVar4 == 0 || local_50 == (char *)0x0) || (*local_50 == '\0')) goto LAB_0004d210;
  if (lStack_48 == 0) {
LAB_0004d1d4:
    pcVar6 = pcVar1;
  }
  else {
    iVar4 = __dyld_image_count();
    if (iVar4 != 0) {
      iVar7 = 0;
      do {
        lVar5 = __dyld_get_image_header(iVar7);
        if (lVar5 == lStack_48) {
          pcVar6 = (char *)__dyld_get_image_name(iVar7);
          if (pcVar6 != (char *)0x0) goto LAB_0004d1cc;
          goto LAB_0004d1d4;
        }
        iVar7 = iVar7 + 1;
      } while (iVar4 != iVar7);
    }
    pcVar6 = local_50;
    if (local_50 == (char *)0x0) goto LAB_0004d1d4;
LAB_0004d1cc:
    if (*pcVar6 == '\0') goto LAB_0004d1d4;
  }
  bVar2 = FUN_0004d290(pcVar1);
  bVar3 = FUN_0004d290(pcVar6);
  if ((bVar2) && (bVar3)) {
    FUN_0004e460();
    FUN_0004eee0();
    return;
  }
LAB_0004d210:
  FUN_0004d214();
  return;
}

// ===== FUN_0004d214 @ 0004d214 =====
void FUN_0004d214(void)

{
  return;
}

// ===== FUN_0004d260 @ 0004d260 =====
void FUN_0004d260(void)

{
  FUN_0004d134();
  FUN_0004deb8();
  return;
}

// ===== FUN_0004d274 @ 0004d274 =====
void FUN_0004d274(void)

{
  return;
}

// ===== FUN_0004d290 @ 0004d290 =====
bool FUN_0004d290(char *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  size_t sVar5;
  size_t sVar6;
  char cVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  byte local_84 [5];
  undefined1 local_7f;
  byte local_7c [12];
  undefined1 local_70;
  byte local_6c [11];
  undefined1 local_61;
  byte local_5c [15];
  undefined1 local_4d;
  byte local_48 [11];
  undefined1 local_3d;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00068620;
  if (param_1 == (char *)0x0) {
    bVar1 = false;
    goto LAB_0004d490;
  }
  cVar7 = *param_1;
  bVar1 = false;
  if (cVar7 == '\0') goto LAB_0004d490;
  lVar8 = 0;
  do {
    local_48[lVar8] = (char)lVar8 + 0x6eU ^ (&DAT_00065d8f)[lVar8];
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0xb);
  lVar8 = 0;
  local_3d = 0;
  do {
    local_5c[lVar8] = (char)lVar8 + 0x6eU ^ (&DAT_00065d9a)[lVar8];
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0xf);
  lVar8 = 0;
  local_4d = 0;
  do {
    local_6c[lVar8] = (char)lVar8 + 0x6eU ^ (&DAT_00065da9)[lVar8];
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0xb);
  lVar8 = 0;
  local_61 = 0;
  do {
    local_7c[lVar8] = (char)lVar8 + 0x6eU ^ (&DAT_00065db4)[lVar8];
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0xc);
  lVar8 = 0;
  local_70 = 0;
  do {
    local_84[lVar8] = (char)lVar8 + 0x6eU ^ (&DAT_00065dc0)[lVar8];
    lVar8 = lVar8 + 1;
  } while (lVar8 != 5);
  local_7f = 0;
  pcVar10 = param_1;
  pcVar9 = param_1;
  while ((pcVar9 = pcVar9 + 1, pcVar11 = pcVar9, cVar7 == '/' || (pcVar11 = pcVar10, cVar7 != '\0'))
        ) {
    pcVar10 = pcVar11;
    cVar7 = *pcVar9;
  }
  if ((local_48[0] != 0) && (pcVar9 = _strstr(param_1,(char *)local_48), pcVar9 != (char *)0x0)) {
    uVar4 = FUN_0004d4c4(param_1,(char *)local_5c);
    bVar1 = false;
    if (((int)uVar4 != 0) && (pcVar10 != (char *)0x0)) {
      iVar3 = _strcmp(pcVar10,(char *)local_84);
      bVar1 = iVar3 == 0;
    }
    goto LAB_0004d490;
  }
  if (pcVar10 == (char *)0x0) {
    bVar1 = true;
  }
  else {
    iVar3 = _strcmp(pcVar10,(char *)local_6c);
    bVar1 = iVar3 != 0;
  }
  if (local_7c[0] == 0) {
LAB_0004d46c:
    bVar2 = true;
  }
  else {
    sVar5 = _strlen(param_1);
    sVar6 = _strlen((char *)local_7c);
    if (sVar5 < sVar6) goto LAB_0004d46c;
    iVar3 = _strcmp(param_1 + (sVar5 - sVar6),(char *)local_7c);
    bVar2 = iVar3 != 0;
  }
  bVar1 = (bool)((bVar1 | bVar2) ^ 1);
LAB_0004d490:
  if (*(long *)PTR____stack_chk_guard_00068620 != local_38) {
    ___stack_chk_fail();
  }
  return bVar1;
}

// ===== FUN_0004d4c4 @ 0004d4c4 =====
undefined8 FUN_0004d4c4(char *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  
  if (*param_2 == '\0') {
    return 0;
  }
  sVar2 = _strlen(param_2);
  if (*param_1 != '\0') {
    lVar3 = 0;
    do {
      iVar1 = _strncmp(param_1,param_2,sVar2);
      if ((iVar1 == 0) && ((lVar3 == 0 || (param_1[-1] == '/')))) {
        if (param_1[sVar2] == '\0') {
          return 1;
        }
        if (param_1[sVar2] == '/') {
          return 1;
        }
      }
      param_1 = param_1 + 1;
      lVar3 = lVar3 + -1;
    } while (*param_1 != '\0');
  }
  return 0;
}

// ===== FUN_0004d55c @ 0004d55c =====
void FUN_0004d55c(void)

{
  return;
}

// ===== FUN_0004de6c @ 0004de6c =====
void FUN_0004de6c(void)

{
  return;
}

// ===== FUN_0004deb8 @ 0004deb8 =====
void FUN_0004deb8(void)

{
  time_t tVar1;
  
  tVar1 = _time((time_t *)0x0);
  if (((DAT_00776a50 != 0) && (0x31 < tVar1 - DAT_00776a50)) &&
     ((DAT_00776a40 == 0 || (0x32 < tVar1 - DAT_00776a40)))) {
    FUN_0004de6c();
    return;
  }
  return;
}

// ===== FUN_0004df04 @ 0004df04 =====
void FUN_0004df04(void)

{
  return;
}

// ===== FUN_0004df08 @ 0004df08 =====
void FUN_0004df08(void)

{
  return;
}

// ===== FUN_0004e03c @ 0004e03c =====
void FUN_0004e03c(void)

{
  return;
}

// ===== FUN_0004e040 @ 0004e040 =====
long FUN_0004e040(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  long local_30 [4];
  
  local_30[1] = 0;
  local_30[0] = 0;
  local_30[3] = 0;
  local_30[2] = 0;
  iVar5 = _dladdr(FUN_0004e040,local_30);
  if (iVar5 != 0 && local_30[0] != 0) {
    return local_30[0];
  }
  auVar9 = FUN_0004de6c();
  lVar6 = 0;
  pcVar7 = (char *)(auVar9._0_8_ + 1);
  do {
    bVar2 = pcVar7[-1];
    uVar3 = bVar2 - 0x30;
    uVar8 = (uint)bVar2;
    uVar4 = uVar8 - 0x37;
    if (5 < uVar8 - 0x41) {
      uVar4 = 0xffffffff;
    }
    if (bVar2 - 0x61 < 6) {
      uVar4 = uVar8 - 0x57;
    }
    if (uVar3 < 10) {
      uVar4 = uVar3;
    }
    cVar1 = *pcVar7;
    uVar8 = (int)cVar1 - 0x30;
    iVar5 = (int)cVar1;
    uVar3 = iVar5 - 0x37;
    if (5 < iVar5 - 0x41U) {
      uVar3 = 0xffffffff;
    }
    if ((int)cVar1 - 0x61U < 6) {
      uVar3 = iVar5 - 0x57;
    }
    if (uVar8 < 10) {
      uVar3 = uVar8;
    }
    if ((int)uVar4 < 0) {
      return 0;
    }
    if ((int)uVar3 < 0) {
      return 0;
    }
    *(byte *)(auVar9._8_8_ + lVar6) = (byte)uVar3 | (byte)(uVar4 << 4);
    lVar6 = lVar6 + 1;
    pcVar7 = pcVar7 + 2;
  } while (lVar6 != 0x20);
  return 1;
}

// ===== FUN_0004e088 @ 0004e088 =====
undefined8 FUN_0004e088(long param_1,long param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  
  lVar5 = 0;
  pcVar6 = (char *)(param_1 + 1);
  do {
    bVar2 = pcVar6[-1];
    uVar3 = bVar2 - 0x30;
    uVar7 = (uint)bVar2;
    uVar4 = uVar7 - 0x37;
    if (5 < uVar7 - 0x41) {
      uVar4 = 0xffffffff;
    }
    if (bVar2 - 0x61 < 6) {
      uVar4 = uVar7 - 0x57;
    }
    if (uVar3 < 10) {
      uVar4 = uVar3;
    }
    cVar1 = *pcVar6;
    uVar7 = (int)cVar1 - 0x30;
    iVar8 = (int)cVar1;
    uVar3 = iVar8 - 0x37;
    if (5 < iVar8 - 0x41U) {
      uVar3 = 0xffffffff;
    }
    if ((int)cVar1 - 0x61U < 6) {
      uVar3 = iVar8 - 0x57;
    }
    if (uVar7 < 10) {
      uVar3 = uVar7;
    }
    if ((int)uVar4 < 0) {
      return 0;
    }
    if ((int)uVar3 < 0) {
      return 0;
    }
    *(byte *)(param_2 + lVar5) = (byte)uVar3 | (byte)(uVar4 << 4);
    lVar5 = lVar5 + 1;
    pcVar6 = pcVar6 + 2;
  } while (lVar5 != 0x20);
  return 1;
}

// ===== FUN_0004e11c @ 0004e11c =====
long FUN_0004e11c(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 local_94;
  byte local_90 [72];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00068620;
  local_94 = 0x100;
  lVar4 = DAT_00776a58;
  if (DAT_00776a58 == 0) {
    lVar4 = 0;
    do {
      local_90[lVar4] = (char)lVar4 + 0x6eU ^ (&DAT_00065e1d)[lVar4];
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x41);
    uVar5 = *(undefined8 *)PTR__kCFAllocatorDefault_00068318;
    lVar1 = _CFDataCreate(uVar5,local_90,0x41);
    local_90[8] = 0;
    local_90[9] = 0;
    local_90[10] = 0;
    local_90[0xb] = 0;
    local_90[0xc] = 0;
    local_90[0xd] = 0;
    local_90[0xe] = 0;
    local_90[0xf] = 0;
    local_90[0] = 0;
    local_90[1] = 0;
    local_90[2] = 0;
    local_90[3] = 0;
    local_90[4] = 0;
    local_90[5] = 0;
    local_90[6] = 0;
    local_90[7] = 0;
    local_90[0x18] = 0;
    local_90[0x19] = 0;
    local_90[0x1a] = 0;
    local_90[0x1b] = 0;
    local_90[0x1c] = 0;
    local_90[0x1d] = 0;
    local_90[0x1e] = 0;
    local_90[0x1f] = 0;
    local_90[0x10] = 0;
    local_90[0x11] = 0;
    local_90[0x12] = 0;
    local_90[0x13] = 0;
    local_90[0x14] = 0;
    local_90[0x15] = 0;
    local_90[0x16] = 0;
    local_90[0x17] = 0;
    local_90[0x28] = 0;
    local_90[0x29] = 0;
    local_90[0x2a] = 0;
    local_90[0x2b] = 0;
    local_90[0x2c] = 0;
    local_90[0x2d] = 0;
    local_90[0x2e] = 0;
    local_90[0x2f] = 0;
    local_90[0x20] = 0;
    local_90[0x21] = 0;
    local_90[0x22] = 0;
    local_90[0x23] = 0;
    local_90[0x24] = 0;
    local_90[0x25] = 0;
    local_90[0x26] = 0;
    local_90[0x27] = 0;
    local_90[0x38] = 0;
    local_90[0x39] = 0;
    local_90[0x3a] = 0;
    local_90[0x3b] = 0;
    local_90[0x3c] = 0;
    local_90[0x3d] = 0;
    local_90[0x3e] = 0;
    local_90[0x3f] = 0;
    local_90[0x30] = 0;
    local_90[0x31] = 0;
    local_90[0x32] = 0;
    local_90[0x33] = 0;
    local_90[0x34] = 0;
    local_90[0x35] = 0;
    local_90[0x36] = 0;
    local_90[0x37] = 0;
    local_90[0x40] = 0;
    if (lVar1 != 0) {
      lVar2 = _CFNumberCreate(uVar5,9,&local_94);
      lVar3 = _CFDictionaryCreateMutable
                        (uVar5,3,PTR__kCFTypeDictionaryKeyCallBacks_00068338,
                         PTR__kCFTypeDictionaryValueCallBacks_00068340);
      if (lVar2 != 0 && lVar3 != 0) {
        _CFDictionarySetValue
                  (lVar3,*(undefined8 *)PTR__kSecAttrKeyType_00068478,
                   *(undefined8 *)PTR__kSecAttrKeyTypeECSECPrimeRandom_00068480);
        _CFDictionarySetValue
                  (lVar3,*(undefined8 *)PTR__kSecAttrKeyClass_00068460,
                   *(undefined8 *)PTR__kSecAttrKeyClassPublic_00068468);
        _CFDictionarySetValue(lVar3,*(undefined8 *)PTR__kSecAttrKeySizeInBits_00068470,lVar2);
        lVar4 = _SecKeyCreateWithData(lVar1,lVar3,0);
        _CFRelease(lVar1);
        _CFRelease(lVar3);
        _CFRelease(lVar2);
        if (lVar4 != 0) {
          DAT_00776a58 = lVar4;
        }
        goto LAB_0004e2ac;
      }
      _CFRelease(lVar1);
      if (lVar2 != 0) {
        _CFRelease(lVar2);
      }
      if (lVar3 != 0) {
        _CFRelease(lVar3);
      }
    }
    lVar4 = 0;
  }
LAB_0004e2ac:
  if (*(long *)PTR____stack_chk_guard_00068620 == local_48) {
    return lVar4;
  }
  ___stack_chk_fail();
}

// ===== FUN_0004e2e4 @ 0004e2e4 =====
uint FUN_0004e2e4(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  if (param_1 == 0x2f) {
    uVar2 = 0x3f;
  }
  uVar1 = 0xfffffffe;
  if (param_1 != 0x3d) {
    uVar1 = uVar2;
  }
  uVar2 = 0x3e;
  if (param_1 != 0x2b) {
    uVar2 = uVar1;
  }
  if (param_1 - 0x30U < 10) {
    uVar2 = param_1 + 4;
  }
  if (param_1 - 0x61U < 0x1a) {
    uVar2 = param_1 - 0x47;
  }
  if (param_1 - 0x41U < 0x1a) {
    uVar2 = param_1 - 0x41U;
  }
  return uVar2;
}

// ===== FUN_0004e33c @ 0004e33c =====
undefined8 FUN_0004e33c(void)

{
  return 0;
}

// ===== FUN_0004e3d4 @ 0004e3d4 =====
void FUN_0004e3d4(void)

{
  return;
}

// ===== FUN_0004e42c @ 0004e42c =====
void FUN_0004e42c(void)

{
  return;
}

// ===== FUN_0004e44c @ 0004e44c =====
void FUN_0004e44c(void)

{
  return;
}

// ===== FUN_0004e460 @ 0004e460 =====
void FUN_0004e460(void)

{
  return;
}

// ===== FUN_0004ea48 @ 0004ea48 =====
void FUN_0004ea48(undefined8 param_1,undefined8 param_2,undefined8 *param_3,ulong *param_4)

{
  int *piVar1;
  uint uVar2;
  void *data;
  void *pvVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  size_t sVar12;
  bool bVar13;
  uint uVar14;
  ulong uVar15;
  FILE *pFVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  void *local_1108;
  ulong uStack_1100;
  CC_SHA256_CTX CStack_10f0;
  char *local_1088;
  long local_1080;
  int *local_1078;
  undefined1 auStack_1070 [4096];
  long local_70;
  
  auVar20 = (*(code *)PTR____chkstk_darwin_00068600)();
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  local_1088 = (char *)0x0;
  local_1080 = 0;
  uVar11 = FUN_0004ee1c((long *)&local_1078,&local_1080,(long *)&local_1088);
  if ((int)uVar11 != 0) {
    if (*local_1078 == -0x1120531) {
      if (auVar20._0_4_ == 0) {
        pFVar16 = _fopen(local_1088,"rb");
        uVar11 = 0;
        if (pFVar16 == (FILE *)0x0) goto LAB_0004ecb0;
      }
      else {
        pFVar16 = (FILE *)0x0;
      }
      uVar6 = local_1078[4];
      _CC_SHA256_Init(&CStack_10f0);
      lVar9 = local_1080;
      if (uVar6 == 0) {
        uStack_1100 = 0;
        local_1108 = (void *)0xffffffffffffffff;
        bVar13 = true;
      }
      else {
        uVar14 = 0;
        bVar13 = false;
        uVar15 = 0x20;
        local_1108 = (void *)0xffffffffffffffff;
        uStack_1100 = 0;
        uVar11 = auVar20._0_8_;
        do {
          piVar1 = (int *)((long)local_1078 + uVar15);
          uVar5 = piVar1[1];
          uVar18 = uVar11;
          if (((*piVar1 == 0x19) && (uVar2 = (int)uVar15 + 0x48, uVar2 < 0x100001)) &&
             (uVar7 = piVar1[0x10], uVar7 != 0)) {
            uVar19 = 0;
            do {
              uVar8 = uVar2 + (int)uVar19 * 0x50;
              uVar17 = *(ulong *)((long)local_1078 + (ulong)uVar8 + 0x28);
              if ((uVar17 != 0) &&
                 ((*(uint *)((long)local_1078 + (ulong)uVar8 + 0x40) & 0x80000400) != 0)) {
                if ((int)uVar18 == 0) {
                  iVar10 = _fseek(pFVar16,(ulong)*(uint *)((long)local_1078 + (ulong)uVar8 + 0x30),0
                                 );
                  if (iVar10 != 0) {
LAB_0004ec84:
                    _fclose(pFVar16);
                    goto LAB_0004ecac;
                  }
                  do {
                    sVar4 = uVar17;
                    if (0xfff < uVar17) {
                      sVar4 = 0x1000;
                    }
                    sVar12 = _fread(auStack_1070,1,sVar4,pFVar16);
                    if (sVar12 != sVar4) goto LAB_0004ec84;
                    _CC_SHA256_Update(&CStack_10f0,auStack_1070,(CC_LONG)sVar4);
                    uVar17 = uVar17 - sVar4;
                    uVar18 = uStack_1100;
                  } while (uVar17 != 0);
                }
                else {
                  data = (void *)(lVar9 + *(long *)((long)local_1078 + (ulong)uVar8 + 0x20));
                  _CC_SHA256_Update(&CStack_10f0,data,(CC_LONG)uVar17);
                  pvVar3 = data;
                  if (local_1108 <= data) {
                    pvVar3 = local_1108;
                  }
                  local_1108 = pvVar3;
                  uVar18 = (long)data + uVar17;
                  if ((long)data + uVar17 <= uStack_1100) {
                    uVar18 = uStack_1100;
                  }
                }
                uStack_1100 = uVar18;
                bVar13 = true;
                uVar18 = uVar11 & 0xffffffff;
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 != uVar7);
          }
          uVar2 = uVar5 + (int)uVar15;
          uVar15 = (ulong)uVar2;
          uVar14 = uVar14 + 1;
          uVar2 = uVar2 - 0xffff9;
          uVar11 = uVar18;
        } while (((uVar5 >= 8 && uVar6 > uVar14) && 0xffeffffd < uVar2) &&
                 ((uVar5 < 8 || uVar6 <= uVar14) || uVar2 != 0xffeffffe));
        bVar13 = !bVar13;
      }
      if (pFVar16 != (FILE *)0x0) {
        _fclose(pFVar16);
      }
      if (!bVar13) {
        _CC_SHA256_Final(auVar20._8_8_,&CStack_10f0);
        if (param_3 != (undefined8 *)0x0) {
          *param_3 = local_1108;
        }
        if (param_4 != (ulong *)0x0) {
          *param_4 = uStack_1100;
        }
        uVar11 = 1;
        goto LAB_0004ecb0;
      }
    }
LAB_0004ecac:
    uVar11 = 0;
  }
LAB_0004ecb0:
  if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
    return;
  }
  ___stack_chk_fail(uVar11);
}

// ===== FUN_0004ed14 @ 0004ed14 =====
void FUN_0004ed14(void)

{
  return;
}

// ===== FUN_0004ed60 @ 0004ed60 =====
void FUN_0004ed60(void)

{
  return;
}

// ===== FUN_0004ed64 @ 0004ed64 =====
undefined8 FUN_0004ed64(char *param_1,char *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  size_t sVar7;
  uint uVar8;
  
  if (*param_2 == '\0') {
    return 0;
  }
  sVar4 = _strlen(param_2);
  if (*param_1 != '\0') {
    lVar5 = 0;
    pcVar6 = param_1;
    do {
      sVar7 = 0;
      if (sVar4 != 0) {
        while( true ) {
          bVar2 = pcVar6[sVar7];
          if (bVar2 == 0) break;
          bVar3 = param_2[sVar7];
          uVar1 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar1 = (uint)bVar2;
          }
          uVar8 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar8 = (uint)bVar3;
          }
          if (uVar1 != uVar8) break;
          sVar7 = sVar7 + 1;
          if (sVar4 == sVar7) {
            return 1;
          }
        }
      }
      if (sVar7 == sVar4) {
        return 1;
      }
      lVar5 = lVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (param_1[lVar5] != '\0');
  }
  return 0;
}

// ===== FUN_0004ee1c @ 0004ee1c =====
ulong FUN_0004ee1c(long *param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long local_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  lStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  iVar1 = _dladdr(FUN_0004ee1c,&local_60);
  if (iVar1 != 0 && lStack_58 != 0) {
    uVar2 = __dyld_image_count();
    if ((int)uVar2 == 0) {
      return uVar2;
    }
    iVar1 = 0;
    do {
      lVar3 = __dyld_get_image_header(iVar1);
      if (lVar3 == lStack_58) {
        *param_1 = lStack_58;
        uVar4 = __dyld_get_image_vmaddr_slide(iVar1);
        *param_2 = uVar4;
        *param_3 = local_60;
        return (ulong)(*param_1 != 0 && local_60 != 0);
      }
      iVar1 = iVar1 + 1;
    } while ((int)uVar2 != iVar1);
  }
  return 0;
}

// ===== FUN_0004eee0 @ 0004eee0 =====
void FUN_0004eee0(void)

{
  return;
}

// ===== FUN_0004f578 @ 0004f578 =====
void FUN_0004f578(void)

{
  return;
}

// ===== FUN_0004f638 @ 0004f638 =====
ulong FUN_0004f638(ulong param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  ulong extraout_x0;
  int iStack_64;
  ulong uStack_60;
  undefined8 uStack_58;
  undefined1 *puStack_50;
  code *pcStack_48;
  
  if ((param_1 == 0) || (5 < (uint)param_2)) {
    return param_1;
  }
  lVar1 = FUN_0004f7fc(param_1,0x65eb0,10);
  uVar2 = FUN_0004f76c(lVar1);
  if ((int)uVar2 == 0) {
    lVar1 = FUN_0004f7fc(param_1,0x65eba,0xb);
    uVar2 = FUN_0004f76c(lVar1);
    if ((int)uVar2 == 0) {
      lVar1 = FUN_0004f7fc(param_1,0x65ec5,0xb);
      uVar2 = FUN_0004f76c(lVar1);
      if ((int)uVar2 == 0) {
        lVar1 = FUN_0004f7fc(param_1,0x65ed0,0x15);
        uVar2 = FUN_0004f76c(lVar1);
        if ((int)uVar2 == 0) {
          uVar2 = _CFDictionaryGetCount(param_1);
          if (uVar2 - 0x101 < 0xffffffffffffff00) {
            return uVar2;
          }
          pvVar3 = _malloc(uVar2 << 4);
          if (pvVar3 == (void *)0x0) {
            return 0;
          }
          lVar1 = uVar2 << 3;
          _CFDictionaryGetKeysAndValues(param_1,pvVar3,(void *)((long)pvVar3 + uVar2 * 8));
          do {
            if (*(long *)((long)pvVar3 + lVar1) != 0) {
              lVar4 = _CFGetTypeID();
              lVar5 = _CFDictionaryGetTypeID();
              if (lVar4 == lVar5) {
                FUN_0004f638(*(ulong *)((long)pvVar3 + lVar1),(ulong)((uint)param_2 + 1));
              }
            }
            lVar1 = lVar1 + 8;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
          _free(pvVar3);
          return extraout_x0;
        }
      }
    }
  }
  lVar1 = FUN_0004f8c8();
  pcStack_48 = FUN_0004f76c;
  iStack_64 = 0;
  if (lVar1 == 0) {
    return 0;
  }
  uStack_60 = param_1;
  uStack_58 = param_2;
  puStack_50 = &stack0xfffffffffffffff0;
  lVar4 = _CFGetTypeID();
  lVar5 = _CFBooleanGetTypeID();
  if (lVar4 == lVar5) {
    iStack_64 = _CFBooleanGetValue(lVar1);
  }
  else {
    lVar4 = _CFGetTypeID(lVar1);
    lVar5 = _CFNumberGetTypeID();
    if (lVar4 != lVar5) {
      return 0;
    }
    uVar2 = _CFNumberGetValue(lVar1,9,&iStack_64);
    if ((int)uVar2 == 0) {
      return uVar2;
    }
  }
  return (ulong)(iStack_64 != 0);
}

// ===== FUN_0004f76c @ 0004f76c =====
ulong FUN_0004f76c(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int local_24;
  
  local_24 = 0;
  if (param_1 == 0) {
    return 0;
  }
  lVar1 = _CFGetTypeID();
  lVar2 = _CFBooleanGetTypeID();
  if (lVar1 == lVar2) {
    local_24 = _CFBooleanGetValue(param_1);
  }
  else {
    lVar1 = _CFGetTypeID(param_1);
    lVar2 = _CFNumberGetTypeID();
    if (lVar1 != lVar2) {
      return 0;
    }
    uVar3 = _CFNumberGetValue(param_1,9,&local_24);
    if ((int)uVar3 == 0) {
      return uVar3;
    }
  }
  return (ulong)(local_24 != 0);
}

// ===== FUN_0004f7fc @ 0004f7fc =====
undefined8 FUN_0004f7fc(undefined8 param_1,long param_2,ulong param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  byte local_50 [40];
  long local_28;
  
  uVar3 = 0;
  local_28 = *(long *)PTR____stack_chk_guard_00068620;
  do {
    local_50[uVar3] = (char)uVar3 + 0x6eU ^ *(byte *)(param_2 + uVar3);
    uVar3 = uVar3 + 1;
  } while ((param_3 & 0xffffffff) != uVar3);
  local_50[param_3 & 0xffffffff] = 0;
  lVar1 = _CFStringCreateWithCString
                    (*(undefined8 *)PTR__kCFAllocatorDefault_00068318,local_50,0x600);
  local_50[8] = 0;
  local_50[9] = 0;
  local_50[10] = 0;
  local_50[0xb] = 0;
  local_50[0xc] = 0;
  local_50[0xd] = 0;
  local_50[0xe] = 0;
  local_50[0xf] = 0;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  local_50[0x18] = 0;
  local_50[0x19] = 0;
  local_50[0x1a] = 0;
  local_50[0x1b] = 0;
  local_50[0x1c] = 0;
  local_50[0x1d] = 0;
  local_50[0x1e] = 0;
  local_50[0x1f] = 0;
  local_50[0x10] = 0;
  local_50[0x11] = 0;
  local_50[0x12] = 0;
  local_50[0x13] = 0;
  local_50[0x14] = 0;
  local_50[0x15] = 0;
  local_50[0x16] = 0;
  local_50[0x17] = 0;
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = _CFDictionaryGetValue(param_1,lVar1);
    _CFRelease(lVar1);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_28) {
    return uVar2;
  }
  ___stack_chk_fail();
}

// ===== FUN_0004f8c8 @ 0004f8c8 =====
void FUN_0004f8c8(void)

{
  return;
}

// ===== FUN_0004f914 @ 0004f914 =====
undefined8 FUN_0004f914(char *param_1,char *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  size_t sVar7;
  uint uVar8;
  
  if (*param_2 == '\0') {
    return 0;
  }
  sVar4 = _strlen(param_2);
  if (*param_1 != '\0') {
    lVar5 = 0;
    pcVar6 = param_1;
    do {
      sVar7 = 0;
      if (sVar4 != 0) {
        while( true ) {
          bVar2 = pcVar6[sVar7];
          if (bVar2 == 0) break;
          bVar3 = param_2[sVar7];
          uVar1 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar1 = (uint)bVar2;
          }
          uVar8 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar8 = (uint)bVar3;
          }
          if (uVar1 != uVar8) break;
          sVar7 = sVar7 + 1;
          if (sVar4 == sVar7) {
            return 1;
          }
        }
      }
      if (sVar7 == sVar4) {
        return 1;
      }
      lVar5 = lVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (param_1[lVar5] != '\0');
  }
  return 0;
}

// ===== FUN_0004f9cc @ 0004f9cc =====
void FUN_0004f9cc(void)

{
  return;
}

// ===== qmzkwplr::load @ 0004fc78 =====
/* Function Stack Size: 0x10 bytes */

void qmzkwplr::load(void)

{
  return;
}

// ===== qmzkwplr::qazplmwsx @ 0004fcb4 =====
/* Function Stack Size: 0x10 bytes */

void qmzkwplr::qazplmwsx(void)

{
  return;
}

// ===== cj010bcjhbcj::shared @ 0004fcf4 =====
/* Function Stack Size: 0x10 bytes */

ID cj010bcjhbcj::shared(void)

{
  ID in_x0;
  
  return in_x0;
}

// ===== FUN_0004fd34 @ 0004fd34 =====
undefined8 FUN_0004fd34(void)

{
  DAT_00776ad0 = _objc_alloc_init(&objc::class_t::cj010bcjhbcj);
  NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
  objc_stub::setCachedAddresses_(DAT_00776ad0);
  return 0;
}

// ===== cj010bcjhbcj::fullSearch:searchValue:size:key:type: @ 0004fdac =====
/* Function Stack Size: 0x3c bytes */

undefined8 __thiscall
cj010bcjhbcj::fullSearch_searchValue_size_key_type_
          (cj010bcjhbcj *this,undefined8 param_2_00,ulong param_2,ulong param_3,long *param_5_00,
          undefined8 param_5,undefined8 param_6,int param_7)

{
  undefined8 *puVar1;
  ID self;
  ID IVar2;
  undefined8 *puVar3;
  undefined8 *local_78;
  undefined8 *local_70;
  vm_map_t local_60 [2];
  undefined8 *local_58;
  
  local_60[0] = *(vm_map_t *)PTR__mach_task_self__00068738;
  local_58 = operator_new(0x20);
  *local_58 = 0;
  local_58[1] = 0;
  *(undefined4 *)(local_58 + 3) = 0;
  local_58[2] = 0;
  FUN_00004d9c(local_60,param_2,param_3,param_5_00,(long)param_7);
  FUN_00005bf0((long *)&local_78,(long)local_60);
  self = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  puVar1 = local_70;
  for (puVar3 = local_78; puVar3 != puVar1; puVar3 = puVar3 + 1) {
    IVar2 = NSNumber::numberWithUnsignedLongLong_((ID)&_OBJC_CLASS___NSNumber,*puVar3);
    NSMutableArray::addObject_(self,IVar2);
  }
  IVar2 = cachedAddresses((ID)this);
  objc_stub::setObject_forKey_(IVar2,self,param_6);
  if (local_78 != (undefined8 *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  FUN_000503a8((long)local_60);
  return 0;
}

// ===== cj010bcjhbcj::refineSearch:size:key: @ 0004ff44 =====
/* Function Stack Size: 0x28 bytes */

void cj010bcjhbcj::refineSearch_size_key_
               (ID param_1,undefined8 param_2,float *param_3,vm_size_t param_4,undefined8 param_5)

{
  undefined *puVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  ID address;
  ID IVar4;
  undefined8 self_00;
  long lVar5;
  vm_size_t local_150;
  float local_144;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00068620;
  IVar2 = cachedAddresses(param_1);
  IVar2 = objc_stub::objectForKey_(IVar2,param_5);
  self = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  lStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (long *)0x0;
  IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(IVar2,&local_140,auStack_100,0x10);
  puVar1 = PTR__mach_task_self__00068738;
  if (IVar3 != 0) {
    lVar5 = *local_130;
    do {
      IVar4 = 0;
      do {
        if (*local_130 != lVar5) {
          _objc_enumerationMutation(IVar2);
        }
        self_00 = *(undefined8 *)(lStack_138 + IVar4 * 8);
        address = objc_stub::unsignedLongLongValue(self_00);
        local_144 = 0.0;
        local_150 = 0;
        _vm_read_overwrite(*(vm_map_t *)puVar1,address,param_4,(vm_address_t)&local_144,&local_150);
        if ((param_4 == 4) && (ABS(local_144 - *param_3) < 0.0001)) {
          NSMutableArray::addObject_(self,self_00);
        }
        IVar4 = IVar4 + 1;
      } while (IVar3 != IVar4);
      IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar2,&local_140,auStack_100,0x10);
    } while (IVar3 != 0);
  }
  IVar2 = cachedAddresses(param_1);
  objc_stub::setObject_forKey_(IVar2,self,param_5);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_80) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== cj010bcjhbcj::writePatchForKey:modifyValue:size:type: @ 00050198 =====
/* Function Stack Size: 0x2c bytes */

void cj010bcjhbcj::writePatchForKey_modifyValue_size_type_
               (ID param_1,undefined8 param_2,undefined8 param_3,vm_offset_t param_4,
               undefined8 param_5,mach_msg_type_number_t param_6)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  ID IVar5;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  vm_map_t local_e8 [2];
  undefined8 *local_e0;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00068620;
  IVar1 = cachedAddresses(param_1);
  IVar1 = objc_stub::objectForKey_(IVar1,param_3);
  local_e8[0] = *(vm_map_t *)PTR__mach_task_self__00068738;
  local_e0 = operator_new(0x20);
  *local_e0 = 0;
  local_e0[1] = 0;
  *(undefined4 *)(local_e0 + 3) = 0;
  local_e0[2] = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_130,auStack_d8,0x10);
  if (IVar2 != 0) {
    lVar4 = *local_120;
    do {
      IVar5 = 0;
      do {
        if (*local_120 != lVar4) {
          _objc_enumerationMutation(IVar1);
        }
        IVar3 = objc_stub::unsignedLongLongValue(*(undefined8 *)(lStack_128 + IVar5 * 8));
        FUN_00005b70(local_e8,IVar3,param_4,param_6);
        IVar5 = IVar5 + 1;
      } while (IVar2 != IVar5);
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_130,auStack_d8,0x10);
    } while (IVar2 != 0);
  }
  FUN_000503a8((long)local_e8);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_58) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== cj010bcjhbcj::cachedAddresses @ 00050368 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj010bcjhbcj::cachedAddresses(long param_1)

{
  return *(undefined8 *)(param_1 + 8);
}

// ===== cj010bcjhbcj::setCachedAddresses: @ 00050370 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj010bcjhbcj::setCachedAddresses_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 8) = param_3;
  return 0;
}

// ===== cj010bcjhbcj::.cxx_destruct @ 0005039c =====
/* Function Stack Size: 0x10 bytes */

void cj010bcjhbcj::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}

// ===== FUN_000503a8 @ 000503a8 =====
long FUN_000503a8(long param_1)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 *puVar5;
  ulong uVar6;
  
  plVar1 = *(long **)(param_1 + 8);
  if ((int)plVar1[3] == 0) {
    lVar2 = *plVar1;
  }
  else {
    lVar2 = *plVar1;
    if (plVar1[1] != lVar2) {
      uVar6 = 0;
      do {
        lVar2 = *(long *)(lVar2 + uVar6 * 8);
        plVar1 = (long *)(lVar2 + 8);
        *(long *)(lVar2 + 0x10) = *plVar1;
        FUN_000049c8(plVar1);
        plVar1 = *(long **)(param_1 + 8);
        lVar2 = *plVar1;
        pvVar4 = *(void **)(lVar2 + uVar6 * 8);
        if (pvVar4 != (void *)0x0) {
          pvVar3 = *(void **)((long)pvVar4 + 8);
          if (pvVar3 != (void *)0x0) {
            *(void **)((long)pvVar4 + 0x10) = pvVar3;
            operator_delete(pvVar3);
          }
          operator_delete(pvVar4);
          plVar1 = *(long **)(param_1 + 8);
          lVar2 = *plVar1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulong)(plVar1[1] - lVar2 >> 3));
    }
  }
  plVar1[1] = lVar2;
  FUN_00004b5c(plVar1);
  puVar5 = *(undefined8 **)(param_1 + 8);
  if (puVar5 != (undefined8 *)0x0) {
    pvVar4 = (void *)*puVar5;
    if (pvVar4 != (void *)0x0) {
      puVar5[1] = pvVar4;
      operator_delete(pvVar4);
    }
    operator_delete(puVar5);
  }
  return param_1;
}

// ===== FUN_00050470 @ 00050470 =====
void FUN_00050470(long *param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  bVar1 = param_2 == param_1;
  *(bool *)(param_2 + 3) = bVar1;
  while( true ) {
    if (bVar1) {
      return;
    }
    plVar3 = (long *)param_2[2];
    if ((char)plVar3[3] != '\0') break;
    plVar2 = (long *)plVar3[2];
    plVar5 = (long *)*plVar2;
    if (plVar5 == plVar3) {
      if ((plVar2[1] == 0) || (plVar5 = (long *)(plVar2[1] + 0x18), *(char *)plVar5 != '\0')) {
        if ((long *)*plVar3 == param_2) {
          *(undefined1 *)(plVar3 + 3) = 1;
          *(undefined1 *)(plVar2 + 3) = 0;
          lVar4 = plVar3[1];
          *plVar2 = lVar4;
        }
        else {
          plVar5 = (long *)plVar3[1];
          lVar4 = *plVar5;
          plVar3[1] = lVar4;
          if (lVar4 != 0) {
            *(long **)(lVar4 + 0x10) = plVar3;
            plVar2 = (long *)plVar3[2];
          }
          plVar5[2] = (long)plVar2;
          ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar5;
          *plVar5 = (long)plVar3;
          plVar3[2] = (long)plVar5;
          plVar2 = (long *)plVar5[2];
          plVar3 = (long *)*plVar2;
          *(undefined1 *)(plVar5 + 3) = 1;
          *(undefined1 *)(plVar2 + 3) = 0;
          lVar4 = plVar3[1];
          *plVar2 = lVar4;
        }
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar2;
        }
        plVar3[2] = plVar2[2];
        ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar3;
        plVar3[1] = (long)plVar2;
        plVar2[2] = (long)plVar3;
        return;
      }
    }
    else if ((plVar5 == (long *)0x0) || (plVar5 = plVar5 + 3, (char)*plVar5 != '\0')) {
      if ((long *)*plVar3 == param_2) {
        lVar4 = param_2[1];
        *plVar3 = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar3;
          plVar2 = (long *)plVar3[2];
        }
        param_2[2] = (long)plVar2;
        ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = param_2;
        param_2[1] = (long)plVar3;
        plVar3[2] = (long)param_2;
        plVar2 = (long *)param_2[2];
        plVar3 = param_2;
      }
      *(undefined1 *)(plVar3 + 3) = 1;
      *(undefined1 *)(plVar2 + 3) = 0;
      plVar3 = (long *)plVar2[1];
      lVar4 = *plVar3;
      plVar2[1] = lVar4;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 0x10) = plVar2;
      }
      plVar3[2] = plVar2[2];
      ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar3;
      *plVar3 = (long)plVar2;
      plVar2[2] = (long)plVar3;
      return;
    }
    *(undefined1 *)(plVar3 + 3) = 1;
    bVar1 = plVar2 == param_1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  }
  return;
}

// ===== FUN_00050624 @ 00050624 =====
void FUN_00050624(void)

{
  return;
}

// ===== FUN_00050628 @ 00050628 =====
undefined8 *
FUN_00050628(undefined8 *param_1,int param_2,undefined1 param_3,undefined1 param_4,long param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(char *)(param_1 + 2) = (char)param_2;
  *(undefined1 *)((long)param_1 + 0x11) = param_3;
  *(undefined1 *)((long)param_1 + 0x12) = 0;
  *(undefined1 *)((long)param_1 + 0x13) = param_4;
  param_1[3] = param_5;
  param_1[4] = 0;
  param_1[5] = 0xffffffffffffffff;
  if ((param_2 != 10) && (param_5 != 0)) {
    puVar4 = (undefined8 *)(param_5 + 0x60);
    puVar1 = (undefined8 *)*puVar4;
    if (puVar1 == (undefined8 *)0x0) {
      puVar1 = operator_new(0x30);
      *(undefined4 *)(puVar1 + 2) = 0xff;
      *puVar4 = puVar1;
      *puVar1 = puVar1;
      puVar1[1] = 0;
      puVar2 = puVar1;
      puVar3 = puVar1;
    }
    else {
      puVar2 = (undefined8 *)*puVar1;
      puVar3 = *(undefined8 **)*puVar1;
    }
    *param_1 = puVar3;
    param_1[1] = puVar2;
    if (puVar1 != puVar2) {
      puVar4 = puVar3 + 1;
    }
    *puVar4 = param_1;
    *puVar2 = param_1;
  }
  return param_1;
}

// ===== FUN_000506c4 @ 000506c4 =====
void FUN_000506c4(char *param_1)

{
  logic_error *plVar1;
  
  plVar1 = (logic_error *)___cxa_allocate_exception(0x10);
  FUN_00050714(plVar1,param_1);
  ___cxa_throw(plVar1,&PTR_DAT_00769b48,PTR__out_of_range_00068868);
}

// ===== FUN_00050714 @ 00050714 =====
void FUN_00050714(logic_error *param_1,char *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)std::logic_error::logic_error(param_1,param_2);
  *plVar1 = (long)(PTR_vtable_000688a8 + 0x10);
  return;
}

// ===== FUN_0005073c @ 0005073c =====
void FUN_0005073c(void)

{
  return;
}

// ===== FUN_00050788 @ 00050788 =====
long FUN_00050788(long param_1)

{
  FUN_00050a50(param_1,*(undefined8 **)(param_1 + 8));
  return param_1;
}

// ===== FUN_000507b0 @ 000507b0 =====
long * FUN_000507b0(long *param_1,uint *param_2,uint *param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lStack_50;
  long local_48;
  
  plVar3 = param_1 + 1;
  *plVar3 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar3;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    plVar1 = FUN_000508a4(param_1,plVar3,&local_48,&lStack_50,param_2);
    if (*plVar1 == 0) {
      plVar2 = operator_new(0x28);
      *(undefined8 *)((long)plVar2 + 0x1c) = *(undefined8 *)param_2;
      *plVar2 = 0;
      plVar2[1] = 0;
      plVar2[2] = local_48;
      *plVar1 = (long)plVar2;
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        plVar2 = (long *)*plVar1;
      }
      FUN_00050470((long *)param_1[1],plVar2);
      param_1[2] = param_1[2] + 1;
    }
  }
  return param_1;
}

// ===== FUN_000508a4 @ 000508a4 =====
long * FUN_000508a4(undefined8 *param_1,long *param_2,long *param_3,long *param_4,uint *param_5)

{
  uint uVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  plVar4 = param_1 + 1;
  if (plVar4 != param_2) {
    uVar1 = *param_5;
    if (*(uint *)((long)param_2 + 0x1c) <= uVar1) {
      if (uVar1 <= *(uint *)((long)param_2 + 0x1c)) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar6 = (long *)param_2[1];
      plVar7 = param_2;
      plVar5 = plVar6;
      if (plVar6 == (long *)0x0) {
        do {
          plVar3 = (long *)plVar7[2];
          bVar2 = (long *)*plVar3 != plVar7;
          plVar7 = plVar3;
        } while (bVar2);
      }
      else {
        do {
          plVar3 = plVar5;
          plVar5 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      if ((plVar3 == plVar4) || (uVar1 < *(uint *)((long)plVar3 + 0x1c))) {
        if (plVar6 != (long *)0x0) {
          *param_3 = (long)plVar3;
          return plVar3;
        }
        *param_3 = (long)param_2;
        return param_2 + 1;
      }
      plVar5 = (long *)*plVar4;
      plVar7 = plVar4;
      while (plVar5 != (long *)0x0) {
        while (plVar7 = plVar5, uVar1 < *(uint *)((long)plVar7 + 0x1c)) {
          plVar4 = plVar7;
          plVar5 = (long *)*plVar7;
          if ((long *)*plVar7 == (long *)0x0) goto LAB_00050a38;
        }
        if (uVar1 <= *(uint *)((long)plVar7 + 0x1c)) break;
        plVar4 = plVar7 + 1;
        plVar5 = (long *)*plVar4;
      }
LAB_00050a38:
      *param_3 = (long)plVar7;
      return plVar4;
    }
  }
  if ((long *)*param_1 == param_2) {
    plVar5 = (long *)*param_2;
    plVar7 = param_2;
  }
  else {
    plVar5 = (long *)*param_2;
    plVar6 = param_2;
    plVar3 = plVar5;
    if (plVar5 == (long *)0x0) {
      do {
        plVar7 = (long *)plVar6[2];
        bVar2 = (long *)*plVar7 == plVar6;
        plVar6 = plVar7;
      } while (bVar2);
    }
    else {
      do {
        plVar7 = plVar3;
        plVar3 = (long *)plVar7[1];
      } while ((long *)plVar7[1] != (long *)0x0);
    }
    uVar1 = *param_5;
    if (uVar1 <= *(uint *)((long)plVar7 + 0x1c)) {
      plVar5 = (long *)*plVar4;
      plVar7 = plVar4;
      while (plVar5 != (long *)0x0) {
        while (plVar7 = plVar5, uVar1 < *(uint *)((long)plVar7 + 0x1c)) {
          plVar4 = plVar7;
          plVar5 = (long *)*plVar7;
          if ((long *)*plVar7 == (long *)0x0) goto LAB_00050994;
        }
        if (uVar1 <= *(uint *)((long)plVar7 + 0x1c)) break;
        plVar4 = plVar7 + 1;
        plVar5 = (long *)*plVar4;
      }
LAB_00050994:
      *param_3 = (long)plVar7;
      return plVar4;
    }
  }
  if (plVar5 != (long *)0x0) {
    *param_3 = (long)plVar7;
    return plVar7 + 1;
  }
  *param_3 = (long)param_2;
  return param_2;
}

// ===== FUN_00050a50 @ 00050a50 =====
void FUN_00050a50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00050a50(param_1,(undefined8 *)*param_2);
    FUN_00050a50(param_1,(undefined8 *)param_2[1]);
    operator_delete(param_2);
    return;
  }
  return;
}

// ===== FUN_00050a90 @ 00050a90 =====
void FUN_00050a90(void)

{
  uRam0000000000776b38 = 0x1800000006d3;
  _DAT_00776b30 = 0x6d2;
  uRam0000000000776b48 = 0x1200000006d5;
  _DAT_00776b40 = 0xc00000006d4;
  uRam0000000000776b58 = 0x1a50000006d7;
  _DAT_00776b50 = 0x1a70000006d6;
  uRam0000000000776b68 = 0x1a40000006d9;
  _DAT_00776b60 = 0x1a60000006d8;
  uRam0000000000776b78 = 0x1c00000006db;
  _DAT_00776b70 = 0x1900000006da;
  uRam0000000000776b88 = 0x1c10000006dd;
  _DAT_00776b80 = 0x1c08000006dc;
  uRam0000000000776b98 = 0x1d08000006df;
  _DAT_00776b90 = 0x1c18000006de;
  uRam0000000000776ba8 = 0x1300000006e1;
  _DAT_00776ba0 = 0x1d00000006e0;
  uRam0000000000776bb8 = 0x800000006e3;
  _DAT_00776bb0 = 0x1100000006e2;
  uRam0000000000776bc8 = 0x1500000006e5;
  _DAT_00776bc0 = 0x1a00000006e4;
  uRam0000000000776bd8 = 0x1000000006e7;
  _DAT_00776bd0 = 0x1400000006e6;
  uRam0000000000776be8 = 0x1600000006e9;
  _DAT_00776be0 = 0x1700000006e8;
  uRam0000000000776bf8 = 0x1000000006eb;
  _DAT_00776bf0 = 0x6ea;
  uRam0000000000776c08 = 0x1fc0000006ed;
  _DAT_00776c00 = 0x1f00000006ec;
  uRam0000000000776c18 = 0x1fc7000006ef;
  _DAT_00776c10 = 0x1fc5000006ee;
  uRam0000000000776c28 = 0x1fc6000006f1;
  _DAT_00776c20 = 0x1fc4000006f0;
  uRam0000000000776c38 = 0x1e00000006f3;
  _DAT_00776c30 = 0x1000000006f2;
  uRam0000000000776c48 = 0x1c00000006f5;
  _DAT_00776c40 = 0x6f4;
  uRam0000000000776c58 = 0x1f40000006f7;
  _DAT_00776c50 = 0x800000006f6;
  uRam0000000000776c68 = 0x1f47000006f9;
  _DAT_00776c60 = 0x1f45000006f8;
  uRam0000000000776c78 = 0x1f46000006fb;
  _DAT_00776c70 = 0x1f44000006fa;
  uRam0000000000776c88 = 0x6fd;
  _DAT_00776c80 = 0x1000000006fc;
  uRam0000000000776c98 = 0x1200000006ff;
  _DAT_00776c90 = 0x1c00000006fe;
  uRam0000000000776ca8 = 0xa0000000701;
  _DAT_00776ca0 = 0x130000000700;
  uRam0000000000776cb8 = 0x80000000703;
  _DAT_00776cb0 = 0x702;
  uRam0000000000776cc8 = 0x110000000705;
  _DAT_00776cc0 = 0x100000000704;
  FUN_000507b0((long *)&DAT_00776b10,(uint *)&DAT_00776b30,&DAT_00776cd0);
  ___cxa_atexit(FUN_00050788,&DAT_00776b10,0);
  return;
}

// ===== FUN_00050bec @ 00050bec =====
void FUN_00050bec(void)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = 0;
  DAT_00776dc8 = "64bit";
  DAT_00776dd0 = "Enable 64-bit instructions";
  uRam0000000000776de0 = 0;
  _DAT_00776dd8 = 0x800000;
  DAT_00776de8 = 0;
  DAT_00776df0 = 0;
  DAT_00776df8 = "64bitregs";
  DAT_00776e00 = "Enable 64-bit registers usage for ppc32 [beta]";
  uRam0000000000776e10 = 0;
  _DAT_00776e08 = 0x1000000;
  DAT_00776e18 = 0;
  DAT_00776e20 = 0;
  DAT_00776e28 = "altivec";
  DAT_00776e30 = "Enable Altivec instructions";
  uRam0000000000776e40 = 0;
  _DAT_00776e38 = 0x2000000;
  DAT_00776e48 = 0;
  DAT_00776e50 = 0;
  DAT_00776e58 = "booke";
  DAT_00776e60 = "Enable Book E instructions";
  uRam0000000000776e70 = 0;
  _DAT_00776e68 = 0x8000000;
  uRam0000000000776e80 = 0;
  _DAT_00776e78 = 0x100000000000;
  DAT_00776e88 = "bpermd";
  DAT_00776e90 = "Enable the bpermd instruction";
  uRam0000000000776ea0 = 0;
  _DAT_00776e98 = 0x4000000;
  DAT_00776ea8 = 0;
  DAT_00776eb0 = 0;
  DAT_00776eb8 = "cmpb";
  DAT_00776ec0 = "Enable the cmpb instruction";
  uRam0000000000776ed0 = 0;
  _DAT_00776ec8 = 0x10000000;
  DAT_00776ed8 = 0;
  DAT_00776ee0 = 0;
  DAT_00776ee8 = "crbits";
  DAT_00776ef0 = "Use condition-register bits individually";
  uRam0000000000776f00 = 0;
  _DAT_00776ef8 = 0x20000000;
  DAT_00776f08 = 0;
  DAT_00776f10 = 0;
  DAT_00776f18 = "crypto";
  DAT_00776f20 = "Enable POWER8 Crypto instructions";
  uRam0000000000776f30 = 0;
  _DAT_00776f28 = 0x20000000000000;
  uRam0000000000776f40 = 0;
  _DAT_00776f38 = 0x10000000000000;
  DAT_00776f48 = "direct-move";
  DAT_00776f50 = "Enable Power8 direct move instructions";
  uRam0000000000776f60 = 0;
  _DAT_00776f58 = 0x40000000;
  uRam0000000000776f70 = 1;
  _DAT_00776f68 = 0;
  DAT_00776f78 = "e500";
  DAT_00776f80 = "Enable E500/E500mc instructions";
  uRam0000000000776f90 = 0;
  _DAT_00776f88 = 0x80000000;
  DAT_00776f98 = 0;
  DAT_00776fa0 = 0;
  DAT_00776fa8 = "extdiv";
  DAT_00776fb0 = "Enable extended divide instructions";
  uRam0000000000776fc0 = 0;
  _DAT_00776fb8 = 0x100000000;
  DAT_00776fd0 = 0;
  DAT_00776fc8 = 0;
  DAT_00776fd8 = "fcpsgn";
  DAT_00776fe0 = "Enable the fcpsgn instruction";
  uRam0000000000776ff0 = 0;
  _DAT_00776fe8 = 0x200000000;
  DAT_00777000 = 0;
  DAT_00776ff8 = 0;
  DAT_00777008 = "float128";
  DAT_00777010 = "Enable the __float128 data type for IEEE-754R Binary128.";
  uRam0000000000777020 = 0;
  _DAT_00777018 = 0x20000000000;
  uRam0000000000777030 = 1;
  _DAT_00777028 = 0;
  DAT_00777038 = "fpcvt";
  DAT_00777040 = "Enable fc[ft]* (unsigned and single-precision) and lfiwzx instructions";
  uRam0000000000777050 = 0;
  _DAT_00777048 = 0x400000000;
  DAT_00777060 = 0;
  DAT_00777058 = 0;
  DAT_00777068 = "fprnd";
  DAT_00777070 = "Enable the fri[mnpz] instructions";
  uRam0000000000777080 = 0;
  _DAT_00777078 = 0x800000000;
  DAT_00777090 = 0;
  DAT_00777088 = 0;
  DAT_00777098 = "fre";
  DAT_007770a0 = "Enable the fre instruction";
  uRam00000000007770b0 = 0;
  _DAT_007770a8 = 0x1000000000;
  DAT_007770c0 = 0;
  DAT_007770b8 = 0;
  DAT_007770c8 = "fres";
  DAT_007770d0 = "Enable the fres instruction";
  uRam00000000007770e0 = 0;
  _DAT_007770d8 = 0x2000000000;
  DAT_007770f0 = 0;
  DAT_007770e8 = 0;
  DAT_007770f8 = "frsqrte";
  DAT_00777100 = "Enable the frsqrte instruction";
  uRam0000000000777110 = 0;
  _DAT_00777108 = 0x4000000000;
  DAT_00777120 = 0;
  DAT_00777118 = 0;
  DAT_00777128 = "frsqrtes";
  DAT_00777130 = "Enable the frsqrtes instruction";
  uRam0000000000777140 = 0;
  _DAT_00777138 = 0x8000000000;
  DAT_00777150 = 0;
  DAT_00777148 = 0;
  DAT_00777158 = "fsqrt";
  DAT_00777160 = "Enable the fsqrt instruction";
  uRam0000000000777170 = 0;
  _DAT_00777168 = 0x10000000000;
  DAT_00777180 = 0;
  DAT_00777178 = 0;
  DAT_00777188 = "fusion";
  DAT_00777190 = "Target supports add/load integer fusion.";
  uRam00000000007771a0 = 0;
  _DAT_00777198 = 0x40000000000;
  DAT_007771b0 = 0;
  DAT_007771a8 = 0;
  DAT_007771b8 = "htm";
  DAT_007771c0 = "Enable Hardware Transactional Memory instructions";
  uRam00000000007771d0 = 0;
  _DAT_007771c8 = 0x80000000000;
  DAT_007771e0 = 0;
  DAT_007771d8 = 0;
  DAT_007771e8 = "icbt";
  DAT_007771f0 = "Enable icbt instruction";
  uRam0000000000777200 = 0;
  _DAT_007771f8 = 0x100000000000;
  DAT_00777210 = 0;
  DAT_00777208 = 0;
  DAT_00777218 = "invariant-function-descriptors";
  DAT_00777220 = "Assume function descriptors are invariant";
  uRam0000000000777230 = 0;
  _DAT_00777228 = 0x400000000000;
  DAT_00777240 = 0;
  DAT_00777238 = 0;
  DAT_00777248 = "isel";
  DAT_00777250 = "Enable the isel instruction";
  uRam0000000000777260 = 0;
  _DAT_00777258 = 0x200000000000;
  DAT_00777270 = 0;
  DAT_00777268 = 0;
  DAT_00777278 = "ldbrx";
  DAT_00777280 = "Enable the ldbrx instruction";
  uRam0000000000777290 = 0;
  _DAT_00777288 = 0x800000000000;
  DAT_007772a0 = 0;
  DAT_00777298 = 0;
  DAT_007772a8 = "lfiwax";
  DAT_007772b0 = "Enable the lfiwax instruction";
  uRam00000000007772c0 = 0;
  _DAT_007772b8 = 0x1000000000000;
  DAT_007772d0 = 0;
  DAT_007772c8 = 0;
  DAT_007772d8 = "mfocrf";
  DAT_007772e0 = "Enable the MFOCRF instruction";
  uRam00000000007772f0 = 0;
  _DAT_007772e8 = 0x2000000000000;
  DAT_00777300 = 0;
  DAT_007772f8 = 0;
  DAT_00777308 = "msync";
  DAT_00777310 = "Has only the msync instruction instead of sync";
  uRam0000000000777320 = 0;
  _DAT_00777318 = 0x8000000000000;
  uRam0000000000777330 = 0;
  _DAT_00777328 = 0x8000000;
  DAT_00777338 = "partword-atomics";
  DAT_00777340 = "Enable l[bh]arx and st[bh]cx.";
  uRam0000000000777350 = 0;
  _DAT_00777348 = 0x400000000000000;
  DAT_00777360 = 0;
  DAT_00777358 = 0;
  DAT_00777368 = "popcntd";
  DAT_00777370 = "Enable the popcnt[dw] instructions";
  uRam0000000000777380 = 0;
  _DAT_00777378 = 0x80000000000000;
  DAT_00777390 = 0;
  DAT_00777388 = 0;
  DAT_00777398 = "power8-altivec";
  DAT_007773a0 = "Enable POWER8 Altivec instructions";
  uRam00000000007773b0 = 0;
  _DAT_007773a8 = 0x10000000000000;
  uRam00000000007773c0 = 0;
  _DAT_007773b8 = 0x2000000;
  DAT_007773c8 = "power8-vector";
  DAT_007773d0 = "Enable POWER8 vector instructions";
  uRam00000000007773e0 = 0;
  _DAT_007773d8 = 0x40000000000000;
  uRam00000000007773f0 = 1;
  _DAT_007773e8 = 0x10000000000000;
  DAT_007773f8 = "ppc4xx";
  DAT_00777400 = "Enable PPC 4xx instructions";
  uRam0000000000777410 = 0;
  _DAT_00777408 = 0x100000000000000;
  DAT_00777420 = 0;
  DAT_00777418 = 0;
  DAT_00777428 = "ppc6xx";
  DAT_00777430 = "Enable PPC 6xx instructions";
  uRam0000000000777440 = 0;
  _DAT_00777438 = 0x200000000000000;
  DAT_00777450 = 0;
  DAT_00777448 = 0;
  DAT_00777458 = "qpx";
  DAT_00777460 = "Enable QPX instructions";
  uRam0000000000777470 = 0;
  _DAT_00777468 = 0x800000000000000;
  DAT_00777480 = 0;
  DAT_00777478 = 0;
  DAT_00777488 = "recipprec";
  DAT_00777490 = "Assume higher precision reciprocal estimates";
  uRam00000000007774a0 = 0;
  _DAT_00777498 = 0x1000000000000000;
  DAT_007774b0 = 0;
  DAT_007774a8 = 0;
  DAT_007774b8 = "soft-float";
  DAT_007774c0 = "Use software emulation for floating point";
  uRam00000000007774d0 = 0;
  _DAT_007774c8 = 0x8000000000000000;
  DAT_007774e0 = 0;
  DAT_007774d8 = 0;
  DAT_007774e8 = "spe";
  DAT_007774f0 = "Enable SPE instructions";
  uRam0000000000777500 = 0;
  _DAT_007774f8 = 0x2000000000000000;
  DAT_00777510 = 0;
  DAT_00777508 = 0;
  DAT_00777518 = "stfiwx";
  DAT_00777520 = "Enable the stfiwx instruction";
  uRam0000000000777530 = 0;
  _DAT_00777528 = 0x4000000000000000;
  DAT_00777540 = 0;
  DAT_00777538 = 0;
  DAT_00777548 = "vsx";
  DAT_00777550 = "Enable VSX instructions";
  uRam0000000000777560 = 1;
  _DAT_00777558 = 0;
  uRam0000000000777570 = 0;
  _DAT_00777568 = 0x2000000;
  DAT_00777578 = "440";
  DAT_00777580 = "Select the 440 processor";
  uRam0000000000777590 = 0;
  _DAT_00777588 = 0xc306008000008;
  DAT_00777598 = 0;
  DAT_007775a0 = 0;
  DAT_007775a8 = "450";
  DAT_007775b0 = "Select the 450 processor";
  uRam00000000007775c0 = 0;
  _DAT_007775b8 = 0xc306008000008;
  DAT_007775c8 = 0;
  DAT_007775d0 = 0;
  DAT_007775d8 = "601";
  DAT_007775e0 = "Select the 601 processor";
  uRam00000000007775f0 = 0;
  _DAT_007775e8 = 0x10;
  DAT_007775f8 = 0;
  DAT_00777600 = 0;
  DAT_00777608 = "602";
  DAT_00777610 = "Select the 602 processor";
  uRam0000000000777620 = 0;
  _DAT_00777618 = 0x4000000000020;
  DAT_00777628 = 0;
  DAT_00777630 = 0;
  DAT_00777638 = "603";
  DAT_00777640 = "Select the 603 processor";
  uRam0000000000777650 = 0;
  _DAT_00777648 = 0x4006000000040;
  DAT_00777658 = 0;
  DAT_00777660 = 0;
  DAT_00777668 = "603e";
  DAT_00777670 = "Select the 603e processor";
  uRam0000000000777680 = 0;
  _DAT_00777678 = 0x4006000000040;
  DAT_00777688 = 0;
  DAT_00777690 = 0;
  DAT_00777698 = "603ev";
  DAT_007776a0 = "Select the 603ev processor";
  uRam00000000007776b0 = 0;
  _DAT_007776a8 = 0x4006000000040;
  DAT_007776b8 = 0;
  DAT_007776c0 = 0;
  DAT_007776c8 = "604";
  DAT_007776d0 = "Select the 604 processor";
  uRam00000000007776e0 = 0;
  _DAT_007776d8 = 0x4006000000080;
  DAT_007776e8 = 0;
  DAT_007776f0 = 0;
  DAT_007776f8 = "604e";
  DAT_00777700 = "Select the 604e processor";
  uRam0000000000777710 = 0;
  _DAT_00777708 = 0x4006000000080;
  DAT_00777718 = 0;
  DAT_00777720 = 0;
  DAT_00777728 = "620";
  DAT_00777730 = "Select the 620 processor";
  uRam0000000000777740 = 0;
  _DAT_00777738 = 0x4006000000100;
  DAT_00777748 = 0;
  DAT_00777750 = 0;
  DAT_00777758 = "7400";
  DAT_00777760 = "Select the 7400 processor";
  uRam0000000000777770 = 0;
  _DAT_00777768 = 0x4006002000800;
  DAT_00777780 = 0;
  DAT_00777778 = 0;
  DAT_00777788 = "7450";
  DAT_00777790 = "Select the 7450 processor";
  uRam00000000007777a0 = 0;
  _DAT_00777798 = 0x4006002000800;
  DAT_007777b0 = 0;
  DAT_007777a8 = 0;
  DAT_007777b8 = "750";
  DAT_007777c0 = "Select the 750 processor";
  uRam00000000007777d0 = 0;
  _DAT_007777c8 = 0x4006000000200;
  DAT_007777e0 = 0;
  DAT_007777d8 = 0;
  DAT_007777e8 = "970";
  DAT_007777f0 = "Select the 970 processor";
  uRam0000000000777800 = 0;
  _DAT_007777f8 = 0x4006016002800400;
  DAT_00777810 = 0;
  DAT_00777808 = 0;
  DAT_00777818 = "a2";
  DAT_00777820 = "Select the a2 processor";
  uRam0000000000777830 = 0;
  _DAT_00777828 = 0x5087b1fe18801000;
  DAT_00777840 = 0;
  DAT_00777838 = 0;
  DAT_00777848 = "a2q";
  DAT_00777850 = "Select the a2q processor";
  uRam0000000000777860 = 0;
  _DAT_00777858 = 0x5887b1fe18801000;
  DAT_00777870 = 0;
  DAT_00777868 = 0;
  DAT_00777878 = "e500mc";
  DAT_00777880 = "Select the e500mc processor";
  uRam0000000000777890 = 0;
  _DAT_00777888 = 0x4004300008002000;
  DAT_007778a0 = 0;
  DAT_00777898 = 0;
  DAT_007778a8 = "e5500";
  DAT_007778b0 = "Select the e5500 processor";
  uRam00000000007778c0 = 0;
  _DAT_007778b8 = 0x4006300008804000;
  DAT_007778d0 = 0;
  DAT_007778c8 = 0;
  DAT_007778d8 = "g3";
  DAT_007778e0 = "Select the g3 processor";
  uRam00000000007778f0 = 0;
  _DAT_007778e8 = 0x4006000000200;
  DAT_00777900 = 0;
  DAT_007778f8 = 0;
  DAT_00777908 = "g4";
  DAT_00777910 = "Select the g4 processor";
  uRam0000000000777920 = 0;
  _DAT_00777918 = 0x4006002000800;
  DAT_00777930 = 0;
  DAT_00777928 = 0;
  DAT_00777938 = "g4+";
  DAT_00777940 = "Select the g4+ processor";
  uRam0000000000777950 = 0;
  _DAT_00777948 = 0x4006002000800;
  DAT_00777960 = 0;
  DAT_00777958 = 0;
  DAT_00777968 = "g5";
  DAT_00777970 = "Select the g5 processor";
  uRam0000000000777980 = 0;
  _DAT_00777978 = 0x4006016002800401;
  DAT_00777990 = 0;
  DAT_00777988 = 0;
  DAT_00777998 = "generic";
  DAT_007779a0 = "Select the generic processor";
  uRam00000000007779b0 = 0;
  _DAT_007779a8 = 0x4000000000002;
  DAT_007779c0 = 0;
  DAT_007779b8 = 0;
  DAT_007779c8 = "ppc";
  DAT_007779d0 = "Select the ppc processor";
  uRam00000000007779e0 = 0;
  _DAT_007779d8 = 0x4000000000002;
  DAT_007779f0 = 0;
  DAT_007779e8 = 0;
  DAT_007779f8 = "ppc64";
  DAT_00777a00 = "Select the ppc64 processor";
  uRam0000000000777a10 = 0;
  _DAT_00777a08 = 0x4006016002800004;
  DAT_00777a20 = 0;
  DAT_00777a18 = 0;
  DAT_00777a28 = "ppc64le";
  DAT_00777a30 = "Select the ppc64le processor";
  DAT_00777a40 = 0;
  DAT_00777a38 = 0;
  do {
    uVar1 = *(uint *)((long)&DAT_000665d0 + lVar2);
    if (0x7f < uVar1) goto LAB_00051824;
    uVar3 = (ulong)(uVar1 >> 3) & 0x1ffffff8;
    *(ulong *)((long)&DAT_00777a38 + uVar3) =
         *(ulong *)((long)&DAT_00777a38 + uVar3) | 1L << ((ulong)uVar1 & 0x3f);
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x84);
  lVar2 = 0;
  DAT_00777a58 = "pwr3";
  DAT_00777a60 = "Select the pwr3 processor";
  uRam0000000000777a70 = 0;
  _DAT_00777a68 = 0x4002006002808000;
  DAT_00777a88 = "pwr4";
  DAT_00777a90 = "Select the pwr4 processor";
  uRam0000000000777aa0 = 0;
  _DAT_00777a98 = 0x4006016002810000;
  DAT_00777ab8 = "pwr5";
  DAT_00777ac0 = "Select the pwr5 processor";
  uRam0000000000777ad0 = 0;
  _DAT_00777ac8 = 0x400601f002820001;
  DAT_00777ae8 = "pwr5x";
  DAT_00777af0 = "Select the pwr5x processor";
  uRam0000000000777b00 = 0;
  _DAT_00777af8 = 0x400601f802840001;
  DAT_00777b18 = "pwr6";
  DAT_00777b20 = "Select the pwr6 processor";
  uRam0000000000777b30 = 0;
  _DAT_00777b28 = 0x500701fa12880001;
  DAT_00777b48 = "pwr6x";
  DAT_00777b50 = "Select the pwr6x processor";
  uRam0000000000777b60 = 0;
  _DAT_00777b58 = 0x500701fa12840001;
  DAT_00777b78 = "pwr7";
  DAT_00777b80 = "Select the pwr7 processor";
  DAT_00777ba8 = "pwr8";
  DAT_00777bb0 = "Select the pwr8 processor";
  DAT_00777a48 = 0;
  DAT_00777a50 = 0;
  DAT_00777a78 = 0;
  DAT_00777a80 = 0;
  DAT_00777aa8 = 0;
  DAT_00777ab0 = 0;
  DAT_00777ad8 = 0;
  DAT_00777ae0 = 0;
  DAT_00777b08 = 0;
  DAT_00777b10 = 0;
  DAT_00777b38 = 0;
  DAT_00777b40 = 0;
  DAT_00777b68 = 0;
  DAT_00777b70 = 0;
  uRam0000000000777b90 = 1;
  _DAT_00777b88 = 0x5087a1ff16a00001;
  DAT_00777b98 = 0;
  DAT_00777ba0 = 0;
  DAT_00777bb8 = 0;
  DAT_00777bc0 = 0;
  while( true ) {
    uVar1 = *(uint *)((long)&DAT_000665d0 + lVar2);
    if (0x7f < uVar1) break;
    uVar3 = (ulong)(uVar1 >> 3) & 0x1ffffff8;
    *(ulong *)((long)&DAT_00777bb8 + uVar3) =
         *(ulong *)((long)&DAT_00777bb8 + uVar3) | 1L << ((ulong)uVar1 & 0x3f);
    lVar2 = lVar2 + 4;
    if (lVar2 == 0x84) {
      DAT_00777bc8 = 0;
      DAT_00777bd0 = 0;
      return;
    }
  }
LAB_00051824:
  FUN_000506c4("bitset set argument out of range");
  return;
}

// ===== FUN_00051830 @ 00051830 =====
void FUN_00051830(void)

{
  return;
}

// ===== FUN_00051854 @ 00051854 =====
void FUN_00051854(void)

{
  FUN_000519ec((undefined *)((long)&MACH_HEADER.magic + 1));
  return;
}

// ===== FUN_0005185c @ 0005185c =====
void FUN_0005185c(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  undefined4 local_40;
  uint uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00068620;
  if (DAT_00776ce8 != -1) {
    FUN_00051d60();
  }
  if (DAT_00776cf0 != 0) {
    uStack_3c = param_2 << 0x10 | (param_3 & 0xff) << 8 | param_4 & 0xff;
    local_40 = param_1;
    uVar1 = __availability_version_check(1,&local_40);
    if (*(long *)PTR____stack_chk_guard_00068620 == local_38) {
      return;
    }
    goto LAB_000519b0;
  }
  if (DAT_00776ce0 != -1) {
    thunk_FUN_00051d04();
  }
  if (param_2 < DAT_00776cd0) {
LAB_00051954:
    uVar1 = 1;
    lVar2 = *(long *)PTR____stack_chk_guard_00068620;
  }
  else if (DAT_00776cd0 < param_2) {
LAB_00051924:
    uVar1 = 0;
    lVar2 = *(long *)PTR____stack_chk_guard_00068620;
  }
  else {
    if ((int)param_3 < DAT_00776cd4) goto LAB_00051954;
    if (DAT_00776cd4 < (int)param_3) goto LAB_00051924;
    uVar1 = (ulong)((int)param_4 <= DAT_00776cd8);
    lVar2 = *(long *)PTR____stack_chk_guard_00068620;
  }
  if (lVar2 == local_38) {
    return;
  }
LAB_000519b0:
  ___stack_chk_fail(uVar1);
}

// ===== FUN_000519e4 @ 000519e4 =====
void FUN_000519e4(void)

{
  FUN_000519ec((undefined *)0x0);
  return;
}

// ===== FUN_000519ec @ 000519ec =====
void FUN_000519ec(undefined *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  code *pcVar12;
  FILE *pFVar13;
  size_t sVar14;
  void *pvVar15;
  size_t sVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  char acStack_88 [32];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00068620;
  if ((((ulong)param_1 & 1) != 0) || (DAT_00776cf0 == (undefined *)0x0)) {
    if (PTR___availability_version_check_00068628 != (undefined *)0x0) {
      DAT_00776cf0 = PTR___availability_version_check_00068628;
    }
    if ((((ulong)param_1 & 1) != 0) || (DAT_00776cf0 == (undefined *)0x0)) {
      puVar3 = (undefined8 *)_dlsym(0xfffffffffffffffe,"kCFAllocatorNull");
      param_1 = (code *)0x0;
      if (puVar3 != (undefined8 *)0x0) {
        uVar22 = *puVar3;
        pcVar4 = (code *)_dlsym(0xfffffffffffffffe,"CFDataCreateWithBytesNoCopy");
        param_1 = (code *)0x0;
        if (pcVar4 != (code *)0x0) {
          pcVar5 = (code *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateWithData");
          pcVar6 = (code *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateFromXMLData");
          param_1 = pcVar6;
          if (pcVar5 != (code *)0x0 || pcVar6 != (code *)0x0) {
            pcVar7 = (code *)_dlsym(0xfffffffffffffffe,"CFStringCreateWithCStringNoCopy");
            param_1 = (code *)0x0;
            if (pcVar7 != (code *)0x0) {
              pcVar8 = (code *)_dlsym(0xfffffffffffffffe,"CFDictionaryGetValue");
              param_1 = (code *)0x0;
              if (pcVar8 != (code *)0x0) {
                pcVar9 = (code *)_dlsym(0xfffffffffffffffe,"CFGetTypeID");
                param_1 = (code *)0x0;
                if (pcVar9 != (code *)0x0) {
                  pcVar10 = (code *)_dlsym(0xfffffffffffffffe,"CFStringGetTypeID");
                  param_1 = (code *)0x0;
                  if (pcVar10 != (code *)0x0) {
                    pcVar11 = (code *)_dlsym(0xfffffffffffffffe,"CFStringGetCString");
                    param_1 = (code *)0x0;
                    if (pcVar11 != (code *)0x0) {
                      pcVar12 = (code *)_dlsym(0xfffffffffffffffe,"CFRelease");
                      param_1 = (code *)0x0;
                      if (pcVar12 != (code *)0x0) {
                        pFVar13 = _fopen("/System/Library/CoreServices/SystemVersion.plist","r");
                        param_1 = (code *)0x0;
                        if (pFVar13 != (FILE *)0x0) {
                          _fseek(pFVar13,0,2);
                          sVar14 = _ftell(pFVar13);
                          if ((long)sVar14 < 0) {
                            pvVar15 = (void *)0x0;
                          }
                          else {
                            _rewind(pFVar13);
                            pvVar15 = _malloc(sVar14);
                            if (((pvVar15 != (void *)0x0) &&
                                (sVar16 = _fread(pvVar15,1,sVar14,pFVar13), sVar16 == sVar14)) &&
                               (lVar17 = (*pcVar4)(0,pvVar15,sVar14,uVar22), lVar17 != 0)) {
                              if (pcVar5 == (code *)0x0) {
                                lVar18 = (*pcVar6)(0,lVar17,0,0);
                              }
                              else {
                                lVar18 = (*pcVar5)();
                              }
                              if (lVar18 != 0) {
                                lVar19 = (*pcVar7)(0,"ProductVersion",0x600,uVar22);
                                if (lVar19 != 0) {
                                  lVar20 = (*pcVar8)(lVar18,lVar19);
                                  (*pcVar12)(lVar19);
                                  if (lVar20 != 0) {
                                    lVar19 = (*pcVar9)(lVar20);
                                    lVar21 = (*pcVar10)();
                                    if ((lVar19 == lVar21) &&
                                       (iVar1 = (*pcVar11)(lVar20,acStack_88,0x20,0x8000100),
                                       iVar1 != 0)) {
                                      _sscanf(acStack_88,"%d.%d.%d",&DAT_00776cd0,&DAT_00776cd4,
                                              &DAT_00776cd8);
                                    }
                                  }
                                }
                                (*pcVar12)(lVar18);
                              }
                              (*pcVar12)(lVar17);
                            }
                          }
                          _free(pvVar15);
                          uVar2 = _fclose(pFVar13);
                          param_1 = (undefined *)(ulong)uVar2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_00068620 != local_68) {
    ___stack_chk_fail(param_1);
  }
  return;
}

// ===== FUN_00051d04 @ 00051d04 =====
void FUN_00051d04(void)

{
  _dispatch_once_f(&DAT_00776ce0,(void *)0x0,FUN_00051854);
  return;
}

// ===== FUN_00051d1c @ 00051d1c =====
void FUN_00051d1c(void)

{
  _dispatch_once(&DAT_007769f8,&PTR___NSConcreteGlobalBlock_0076ac80);
  return;
}

// ===== FUN_00051d30 @ 00051d30 =====
void FUN_00051d30(void)

{
  _dispatch_once(&DAT_00776a08,&PTR___NSConcreteGlobalBlock_0076acc0);
  return;
}

// ===== FUN_00051d4c @ 00051d4c =====
void FUN_00051d4c(void)

{
  return;
}

// ===== FUN_00051d60 @ 00051d60 =====
void FUN_00051d60(void)

{
  _dispatch_once_f(&DAT_00776ce8,(void *)0x0,FUN_000519e4);
  return;
}

