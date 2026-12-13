// function: FUN_00451078
// address: 0x451078
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00451078(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined4 uVar4;
  void *__dest;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long *extraout_x8;
  undefined1 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined1 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  void *pvVar18;
  size_t sVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  
  puVar16 = (undefined8 *)*param_1;
  puVar12 = (undefined8 *)puVar16[1];
  if (puVar12 < (undefined8 *)puVar16[2]) {
    puVar17 = puVar12 + 1;
    *puVar12 = *param_2;
    goto LAB_00451144;
  }
  pvVar18 = (void *)*puVar16;
  lVar9 = (long)puVar12 - (long)pvVar18 >> 3;
  uVar7 = lVar9 + 1;
  if (uVar7 >> 0x3d == 0) {
    uVar8 = (long)puVar16[2] - (long)pvVar18;
    uVar13 = (long)uVar8 >> 2;
    if (uVar13 <= uVar7) {
      uVar13 = uVar7;
    }
    if (0x7ffffffffffffff7 < uVar8) {
      uVar13 = 0x1fffffffffffffff;
    }
    if (uVar13 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar13 >> 0x3d != 0) goto LAB_00451174;
      __dest = (void *)FUN_00860984(uVar13 << 3);
    }
    puVar20 = (undefined8 *)((long)__dest + lVar9 * 8);
    puVar17 = puVar20 + 1;
    *puVar20 = *param_2;
    memcpy(__dest,pvVar18,(long)puVar12 - (long)pvVar18);
    *puVar16 = __dest;
    puVar16[1] = puVar17;
    puVar16[2] = (void *)((long)__dest + uVar13 * 8);
    if (pvVar18 != (void *)0x0) {
      free(pvVar18);
    }
LAB_00451144:
    lVar9 = param_1[2];
    puVar16[1] = puVar17;
    param_1[2] = lVar9 + 1;
    return;
  }
  FUN_0045de88(puVar16);
LAB_00451174:
  auVar26 = FUN_00266a44();
  puVar16 = auVar26._8_8_;
  plVar5 = auVar26._0_8_;
  puVar17 = (undefined8 *)*plVar5;
  puVar12 = (undefined8 *)puVar17[1];
  if (puVar12 < (undefined8 *)puVar17[2]) {
    uVar21 = puVar16[1];
    uVar10 = *puVar16;
    puVar20 = puVar12 + 3;
    puVar12[2] = puVar16[2];
    puVar12[1] = uVar21;
    *puVar12 = uVar10;
    goto LAB_00451280;
  }
  pvVar18 = (void *)*puVar17;
  sVar19 = (long)puVar12 - (long)pvVar18;
  uVar7 = ((long)sVar19 >> 3) * -0x5555555555555555 + 1;
  if (uVar7 < 0xaaaaaaaaaaaaaab) {
    lVar9 = (long)puVar17[2] - (long)pvVar18 >> 3;
    uVar13 = lVar9 * 0x5555555555555556;
    if (uVar13 <= uVar7) {
      uVar13 = uVar7;
    }
    if (0x555555555555554 < (ulong)(lVar9 * -0x5555555555555555)) {
      uVar13 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar13 == 0) {
      lVar9 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar13) goto LAB_004512b0;
      lVar9 = FUN_00860984(uVar13 * 0x18);
    }
    uVar21 = *puVar16;
    puVar12 = (undefined8 *)(lVar9 + ((long)sVar19 >> 3) * 8);
    uVar10 = puVar16[2];
    puVar12[1] = puVar16[1];
    *puVar12 = uVar21;
    puVar20 = puVar12 + 3;
    puVar12[2] = uVar10;
    memcpy((void *)((long)puVar12 - sVar19),pvVar18,sVar19);
    *puVar17 = (void *)((long)puVar12 - sVar19);
    puVar17[1] = puVar20;
    puVar17[2] = lVar9 + uVar13 * 0x18;
    if (pvVar18 != (void *)0x0) {
      free(pvVar18);
    }
LAB_00451280:
    lVar9 = plVar5[2];
    puVar17[1] = puVar20;
    plVar5[2] = lVar9 + 1;
    return;
  }
  FUN_0045de9c(puVar17);
LAB_004512b0:
  auVar26 = FUN_00266a44();
  puVar16 = auVar26._8_8_;
  plVar5 = auVar26._0_8_;
  puVar17 = (undefined8 *)*plVar5;
  puVar12 = (undefined8 *)puVar17[1];
  if (puVar12 < (undefined8 *)puVar17[2]) {
    uVar25 = puVar16[3];
    uVar24 = puVar16[2];
    uVar21 = puVar16[5];
    uVar10 = puVar16[4];
    puVar20 = puVar12 + 7;
    uVar23 = puVar16[1];
    uVar22 = *puVar16;
    puVar12[6] = puVar16[6];
    puVar12[3] = uVar25;
    puVar12[2] = uVar24;
    puVar12[5] = uVar21;
    puVar12[4] = uVar10;
    puVar12[1] = uVar23;
    *puVar12 = uVar22;
    goto LAB_004513e8;
  }
  pvVar18 = (void *)*puVar17;
  sVar19 = (long)puVar12 - (long)pvVar18;
  uVar7 = ((long)sVar19 >> 3) * 0x6db6db6db6db6db7 + 1;
  if (uVar7 < 0x492492492492493) {
    lVar9 = (long)puVar17[2] - (long)pvVar18 >> 3;
    uVar13 = lVar9 * -0x2492492492492492;
    if (uVar13 <= uVar7) {
      uVar13 = uVar7;
    }
    if (0x249249249249248 < (ulong)(lVar9 * 0x6db6db6db6db6db7)) {
      uVar13 = 0x492492492492492;
    }
    if (uVar13 == 0) {
      lVar9 = 0;
    }
    else {
      if (0x492492492492492 < uVar13) goto LAB_00451418;
      lVar9 = FUN_00860984(uVar13 * 0x38);
    }
    uVar21 = *puVar16;
    uVar23 = puVar16[3];
    uVar22 = puVar16[2];
    puVar12 = (undefined8 *)(lVar9 + ((long)sVar19 >> 3) * 8);
    uVar25 = puVar16[5];
    uVar24 = puVar16[4];
    uVar10 = puVar16[6];
    puVar12[1] = puVar16[1];
    *puVar12 = uVar21;
    puVar12[3] = uVar23;
    puVar12[2] = uVar22;
    puVar20 = puVar12 + 7;
    puVar12[5] = uVar25;
    puVar12[4] = uVar24;
    puVar12[6] = uVar10;
    memcpy((void *)((long)puVar12 - sVar19),pvVar18,sVar19);
    *puVar17 = (void *)((long)puVar12 - sVar19);
    puVar17[1] = puVar20;
    puVar17[2] = lVar9 + uVar13 * 0x38;
    if (pvVar18 != (void *)0x0) {
      free(pvVar18);
    }
LAB_004513e8:
    lVar9 = plVar5[2];
    puVar17[1] = puVar20;
    plVar5[2] = lVar9 + 1;
    return;
  }
  FUN_0045deb0(puVar17);
LAB_00451418:
  auVar26 = FUN_00266a44();
  plVar5 = auVar26._8_8_;
  lVar9 = auVar26._0_8_;
  uVar10 = *(undefined8 *)(lVar9 + 0xa8);
  uVar4 = FUN_0043c360(lVar9 + 0x90);
  FUN_002446d0(lVar9 + 0x498,uVar10,uVar4);
  if (plVar5 != (long *)0x0) {
    bVar2 = *(byte *)(lVar9 + 0x498);
    uVar8 = *(ulong *)(lVar9 + 0x4a0);
    uVar13 = (ulong)(bVar2 >> 1);
    uVar7 = uVar13;
    lVar3 = lVar9 + 0x499;
    if ((bVar2 & 1) != 0) {
      uVar7 = uVar8;
      lVar3 = *(long *)(lVar9 + 0x4a8);
    }
    uVar1 = uVar7 + 1;
    if (uVar7 == 0xffffffffffffffff) {
      lVar6 = 0;
    }
    else {
      lVar6 = FUN_0043849c(*(undefined8 *)(lVar9 + 0xe8),uVar1);
      uVar13 = 0;
      if ((uVar1 < 8) || ((ulong)(lVar6 - lVar3) < 0x20)) {
LAB_00451524:
        lVar15 = (uVar7 - uVar13) + 1;
        puVar11 = (undefined1 *)(lVar6 + uVar13);
        puVar14 = (undefined1 *)(lVar3 + uVar13);
        do {
          lVar15 = lVar15 + -1;
          *puVar11 = *puVar14;
          puVar11 = puVar11 + 1;
          puVar14 = puVar14 + 1;
        } while (lVar15 != 0);
      }
      else if (uVar1 < 0x20) {
        uVar8 = 0;
LAB_004514f8:
        uVar13 = uVar1 & 0xfffffffffffffff8;
        lVar15 = uVar8 - uVar13;
        puVar12 = (undefined8 *)(lVar6 + uVar8);
        puVar16 = (undefined8 *)(lVar3 + uVar8);
        do {
          lVar15 = lVar15 + 8;
          *puVar12 = *puVar16;
          puVar12 = puVar12 + 1;
          puVar16 = puVar16 + 1;
        } while (lVar15 != 0);
        if (uVar1 != uVar13) goto LAB_00451524;
      }
      else {
        uVar13 = uVar1 & 0xffffffffffffffe0;
        puVar12 = (undefined8 *)(lVar6 + 0x10);
        puVar16 = (undefined8 *)(lVar3 + 0x10);
        uVar8 = uVar13;
        do {
          puVar17 = puVar16 + -1;
          uVar10 = puVar16[-2];
          uVar22 = puVar16[1];
          uVar21 = *puVar16;
          uVar8 = uVar8 - 0x20;
          puVar16 = puVar16 + 4;
          puVar12[-1] = *puVar17;
          puVar12[-2] = uVar10;
          puVar12[1] = uVar22;
          *puVar12 = uVar21;
          puVar12 = puVar12 + 4;
        } while (uVar8 != 0);
        if (uVar1 != uVar13) {
          uVar8 = uVar13;
          if ((uVar1 & 0x18) == 0) goto LAB_00451524;
          goto LAB_004514f8;
        }
      }
      bVar2 = *(byte *)(lVar9 + 0x498);
      uVar8 = *(ulong *)(lVar9 + 0x4a0);
      uVar13 = (ulong)(bVar2 >> 1);
    }
    if ((bVar2 & 1) != 0) {
      uVar13 = uVar8;
    }
    *plVar5 = lVar6;
    plVar5[1] = uVar13;
  }
  if ((*(int *)(lVar9 + 0x90) == 0x117) || (*(int *)(lVar9 + 0x90) == 0x10d)) {
    uVar7 = FUN_0043f6b8(lVar9 + 0x498);
    if ((uVar7 & 1) == 0) {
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
  uVar8 = *(ulong *)(lVar9 + 0x4a0);
  uVar13 = (ulong)(bVar2 >> 1);
  uVar7 = uVar13;
  lVar3 = lVar9 + 0x499;
  if ((bVar2 & 1) != 0) {
    uVar7 = uVar8;
    lVar3 = *(long *)(lVar9 + 0x4a8);
  }
  uVar1 = uVar7 + 1;
  if (uVar7 == 0xffffffffffffffff) {
    lVar6 = 0;
    goto LAB_004516a8;
  }
  lVar6 = FUN_0043849c(*(undefined8 *)(lVar9 + 0xe8),uVar1);
  uVar13 = 0;
  if ((uVar1 < 8) || ((ulong)(lVar6 - lVar3) < 0x20)) {
LAB_00451678:
    lVar15 = (uVar7 - uVar13) + 1;
    puVar11 = (undefined1 *)(lVar6 + uVar13);
    puVar14 = (undefined1 *)(lVar3 + uVar13);
    do {
      lVar15 = lVar15 + -1;
      *puVar11 = *puVar14;
      puVar11 = puVar11 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar15 != 0);
  }
  else if (uVar1 < 0x20) {
    uVar8 = 0;
LAB_0045164c:
    uVar13 = uVar1 & 0xfffffffffffffff8;
    lVar15 = uVar8 - uVar13;
    puVar12 = (undefined8 *)(lVar6 + uVar8);
    puVar16 = (undefined8 *)(lVar3 + uVar8);
    do {
      lVar15 = lVar15 + 8;
      *puVar12 = *puVar16;
      puVar12 = puVar12 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar15 != 0);
    if (uVar1 != uVar13) goto LAB_00451678;
  }
  else {
    uVar13 = uVar1 & 0xffffffffffffffe0;
    puVar12 = (undefined8 *)(lVar6 + 0x10);
    puVar16 = (undefined8 *)(lVar3 + 0x10);
    uVar8 = uVar13;
    do {
      puVar17 = puVar16 + -1;
      uVar10 = puVar16[-2];
      uVar22 = puVar16[1];
      uVar21 = *puVar16;
      uVar8 = uVar8 - 0x20;
      puVar16 = puVar16 + 4;
      puVar12[-1] = *puVar17;
      puVar12[-2] = uVar10;
      puVar12[1] = uVar22;
      *puVar12 = uVar21;
      puVar12 = puVar12 + 4;
    } while (uVar8 != 0);
    if (uVar1 != uVar13) {
      uVar8 = uVar13;
      if ((uVar1 & 0x18) == 0) goto LAB_00451678;
      goto LAB_0045164c;
    }
  }
  bVar2 = *(byte *)(lVar9 + 0x498);
  uVar8 = *(ulong *)(lVar9 + 0x4a0);
  uVar13 = (ulong)(bVar2 >> 1);
LAB_004516a8:
  if ((bVar2 & 1) != 0) {
    uVar13 = uVar8;
  }
  FUN_00443ca4(lVar9);
  *extraout_x8 = lVar6;
  extraout_x8[1] = uVar13;
  *(undefined1 *)(extraout_x8 + 2) = 1;
  return;
}

