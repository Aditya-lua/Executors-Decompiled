// function: FUN_004512b4
// address: 0x4512b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004512b4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long *extraout_x8;
  ulong uVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  void *__src;
  size_t __n;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  
  puVar16 = (undefined8 *)*param_1;
  puVar12 = (undefined8 *)puVar16[1];
  if (puVar12 < (undefined8 *)puVar16[2]) {
    uVar22 = param_2[3];
    uVar21 = param_2[2];
    uVar18 = param_2[5];
    uVar8 = param_2[4];
    puVar17 = puVar12 + 7;
    uVar20 = param_2[1];
    uVar19 = *param_2;
    puVar12[6] = param_2[6];
    puVar12[3] = uVar22;
    puVar12[2] = uVar21;
    puVar12[5] = uVar18;
    puVar12[4] = uVar8;
    puVar12[1] = uVar20;
    *puVar12 = uVar19;
    goto LAB_004513e8;
  }
  __src = (void *)*puVar16;
  __n = (long)puVar12 - (long)__src;
  uVar6 = ((long)__n >> 3) * 0x6db6db6db6db6db7 + 1;
  if (uVar6 < 0x492492492492493) {
    lVar9 = (long)puVar16[2] - (long)__src >> 3;
    uVar14 = lVar9 * -0x2492492492492492;
    if (uVar14 <= uVar6) {
      uVar14 = uVar6;
    }
    if (0x249249249249248 < (ulong)(lVar9 * 0x6db6db6db6db6db7)) {
      uVar14 = 0x492492492492492;
    }
    if (uVar14 == 0) {
      lVar9 = 0;
    }
    else {
      if (0x492492492492492 < uVar14) goto LAB_00451418;
      lVar9 = FUN_00860984(uVar14 * 0x38);
    }
    uVar18 = *param_2;
    uVar20 = param_2[3];
    uVar19 = param_2[2];
    puVar12 = (undefined8 *)(lVar9 + ((long)__n >> 3) * 8);
    uVar22 = param_2[5];
    uVar21 = param_2[4];
    uVar8 = param_2[6];
    puVar12[1] = param_2[1];
    *puVar12 = uVar18;
    puVar12[3] = uVar20;
    puVar12[2] = uVar19;
    puVar17 = puVar12 + 7;
    puVar12[5] = uVar22;
    puVar12[4] = uVar21;
    puVar12[6] = uVar8;
    memcpy((void *)((long)puVar12 - __n),__src,__n);
    *puVar16 = (void *)((long)puVar12 - __n);
    puVar16[1] = puVar17;
    puVar16[2] = lVar9 + uVar14 * 0x38;
    if (__src != (void *)0x0) {
      free(__src);
    }
LAB_004513e8:
    lVar9 = param_1[2];
    puVar16[1] = puVar17;
    param_1[2] = lVar9 + 1;
    return;
  }
  FUN_0045deb0(puVar16);
LAB_00451418:
  auVar23 = FUN_00266a44();
  plVar7 = auVar23._8_8_;
  lVar9 = auVar23._0_8_;
  uVar8 = *(undefined8 *)(lVar9 + 0xa8);
  uVar4 = FUN_0043c360(lVar9 + 0x90);
  FUN_002446d0(lVar9 + 0x498,uVar8,uVar4);
  if (plVar7 != (long *)0x0) {
    bVar2 = *(byte *)(lVar9 + 0x498);
    uVar10 = *(ulong *)(lVar9 + 0x4a0);
    uVar14 = (ulong)(bVar2 >> 1);
    uVar6 = uVar14;
    lVar3 = lVar9 + 0x499;
    if ((bVar2 & 1) != 0) {
      uVar6 = uVar10;
      lVar3 = *(long *)(lVar9 + 0x4a8);
    }
    uVar1 = uVar6 + 1;
    if (uVar6 == 0xffffffffffffffff) {
      lVar5 = 0;
    }
    else {
      lVar5 = FUN_0043849c(*(undefined8 *)(lVar9 + 0xe8),uVar1);
      uVar14 = 0;
      if ((uVar1 < 8) || ((ulong)(lVar5 - lVar3) < 0x20)) {
LAB_00451524:
        lVar15 = (uVar6 - uVar14) + 1;
        puVar11 = (undefined1 *)(lVar5 + uVar14);
        puVar13 = (undefined1 *)(lVar3 + uVar14);
        do {
          lVar15 = lVar15 + -1;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar15 != 0);
      }
      else if (uVar1 < 0x20) {
        uVar10 = 0;
LAB_004514f8:
        uVar14 = uVar1 & 0xfffffffffffffff8;
        lVar15 = uVar10 - uVar14;
        puVar12 = (undefined8 *)(lVar5 + uVar10);
        puVar16 = (undefined8 *)(lVar3 + uVar10);
        do {
          lVar15 = lVar15 + 8;
          *puVar12 = *puVar16;
          puVar12 = puVar12 + 1;
          puVar16 = puVar16 + 1;
        } while (lVar15 != 0);
        if (uVar1 != uVar14) goto LAB_00451524;
      }
      else {
        uVar14 = uVar1 & 0xffffffffffffffe0;
        puVar12 = (undefined8 *)(lVar5 + 0x10);
        puVar16 = (undefined8 *)(lVar3 + 0x10);
        uVar10 = uVar14;
        do {
          puVar17 = puVar16 + -1;
          uVar8 = puVar16[-2];
          uVar19 = puVar16[1];
          uVar18 = *puVar16;
          uVar10 = uVar10 - 0x20;
          puVar16 = puVar16 + 4;
          puVar12[-1] = *puVar17;
          puVar12[-2] = uVar8;
          puVar12[1] = uVar19;
          *puVar12 = uVar18;
          puVar12 = puVar12 + 4;
        } while (uVar10 != 0);
        if (uVar1 != uVar14) {
          uVar10 = uVar14;
          if ((uVar1 & 0x18) == 0) goto LAB_00451524;
          goto LAB_004514f8;
        }
      }
      bVar2 = *(byte *)(lVar9 + 0x498);
      uVar10 = *(ulong *)(lVar9 + 0x4a0);
      uVar14 = (ulong)(bVar2 >> 1);
    }
    if ((bVar2 & 1) != 0) {
      uVar14 = uVar10;
    }
    *plVar7 = lVar5;
    plVar7[1] = uVar14;
  }
  if ((*(int *)(lVar9 + 0x90) == 0x117) || (*(int *)(lVar9 + 0x90) == 0x10d)) {
    uVar6 = FUN_0043f6b8(lVar9 + 0x498);
    if ((uVar6 & 1) == 0) {
      FUN_00443ca4(lVar9);
      *(undefined1 *)extraout_x8 = 0;
      *(undefined1 *)(extraout_x8 + 2) = 0;
      return;
    }
  }
  else {
    FUN_00440018(lVar9 + 0x498);
  }
  bVar2 = *(byte *)(lVar9 + 0x498);
  uVar10 = *(ulong *)(lVar9 + 0x4a0);
  uVar14 = (ulong)(bVar2 >> 1);
  uVar6 = uVar14;
  lVar3 = lVar9 + 0x499;
  if ((bVar2 & 1) != 0) {
    uVar6 = uVar10;
    lVar3 = *(long *)(lVar9 + 0x4a8);
  }
  uVar1 = uVar6 + 1;
  if (uVar6 == 0xffffffffffffffff) {
    lVar5 = 0;
    goto LAB_004516a8;
  }
  lVar5 = FUN_0043849c(*(undefined8 *)(lVar9 + 0xe8),uVar1);
  uVar14 = 0;
  if ((uVar1 < 8) || ((ulong)(lVar5 - lVar3) < 0x20)) {
LAB_00451678:
    lVar15 = (uVar6 - uVar14) + 1;
    puVar11 = (undefined1 *)(lVar5 + uVar14);
    puVar13 = (undefined1 *)(lVar3 + uVar14);
    do {
      lVar15 = lVar15 + -1;
      *puVar11 = *puVar13;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    } while (lVar15 != 0);
  }
  else if (uVar1 < 0x20) {
    uVar10 = 0;
LAB_0045164c:
    uVar14 = uVar1 & 0xfffffffffffffff8;
    lVar15 = uVar10 - uVar14;
    puVar12 = (undefined8 *)(lVar5 + uVar10);
    puVar16 = (undefined8 *)(lVar3 + uVar10);
    do {
      lVar15 = lVar15 + 8;
      *puVar12 = *puVar16;
      puVar12 = puVar12 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar15 != 0);
    if (uVar1 != uVar14) goto LAB_00451678;
  }
  else {
    uVar14 = uVar1 & 0xffffffffffffffe0;
    puVar12 = (undefined8 *)(lVar5 + 0x10);
    puVar16 = (undefined8 *)(lVar3 + 0x10);
    uVar10 = uVar14;
    do {
      puVar17 = puVar16 + -1;
      uVar8 = puVar16[-2];
      uVar19 = puVar16[1];
      uVar18 = *puVar16;
      uVar10 = uVar10 - 0x20;
      puVar16 = puVar16 + 4;
      puVar12[-1] = *puVar17;
      puVar12[-2] = uVar8;
      puVar12[1] = uVar19;
      *puVar12 = uVar18;
      puVar12 = puVar12 + 4;
    } while (uVar10 != 0);
    if (uVar1 != uVar14) {
      uVar10 = uVar14;
      if ((uVar1 & 0x18) == 0) goto LAB_00451678;
      goto LAB_0045164c;
    }
  }
  bVar2 = *(byte *)(lVar9 + 0x498);
  uVar10 = *(ulong *)(lVar9 + 0x4a0);
  uVar14 = (ulong)(bVar2 >> 1);
LAB_004516a8:
  if ((bVar2 & 1) != 0) {
    uVar14 = uVar10;
  }
  FUN_00443ca4(lVar9);
  *extraout_x8 = lVar5;
  extraout_x8[1] = uVar14;
  *(undefined1 *)(extraout_x8 + 2) = 1;
  return;
}

