// function: FUN_00450f70
// address: 0x450f70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00450f70(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined4 uVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long *extraout_x8;
  undefined1 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  void *pvVar19;
  size_t sVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  
  puVar17 = (undefined8 *)*param_1;
  puVar13 = (undefined8 *)puVar17[1];
  if (puVar13 < (undefined8 *)puVar17[2]) {
    uVar23 = *param_2;
    uVar22 = param_2[3];
    uVar10 = param_2[2];
    puVar18 = puVar13 + 4;
    puVar13[1] = param_2[1];
    *puVar13 = uVar23;
    puVar13[3] = uVar22;
    puVar13[2] = uVar10;
    goto LAB_00451044;
  }
  pvVar19 = (void *)*puVar17;
  lVar9 = (long)puVar13 - (long)pvVar19 >> 5;
  uVar8 = lVar9 + 1;
  if (uVar8 >> 0x3b == 0) {
    uVar12 = (long)puVar17[2] - (long)pvVar19;
    uVar14 = (long)uVar12 >> 4;
    if (uVar14 <= uVar8) {
      uVar14 = uVar8;
    }
    if (0x7fffffffffffffdf < uVar12) {
      uVar14 = 0x7ffffffffffffff;
    }
    if (uVar14 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (uVar14 >> 0x3b != 0) goto LAB_00451074;
      pvVar5 = (void *)FUN_00860984(uVar14 << 5);
    }
    uVar10 = *param_2;
    uVar23 = param_2[3];
    uVar22 = param_2[2];
    puVar21 = (undefined8 *)((long)pvVar5 + lVar9 * 0x20);
    puVar18 = puVar21 + 4;
    puVar21[1] = param_2[1];
    *puVar21 = uVar10;
    puVar21[3] = uVar23;
    puVar21[2] = uVar22;
    memcpy(pvVar5,pvVar19,(long)puVar13 - (long)pvVar19);
    *puVar17 = pvVar5;
    puVar17[1] = puVar18;
    puVar17[2] = (void *)((long)pvVar5 + uVar14 * 0x20);
    if (pvVar19 != (void *)0x0) {
      free(pvVar19);
    }
LAB_00451044:
    lVar9 = param_1[2];
    puVar17[1] = puVar18;
    param_1[2] = lVar9 + 1;
    return;
  }
  FUN_0045de74(puVar17);
LAB_00451074:
  auVar27 = FUN_00266a44();
  plVar6 = auVar27._0_8_;
  puVar17 = (undefined8 *)*plVar6;
  puVar13 = (undefined8 *)puVar17[1];
  if (puVar13 < (undefined8 *)puVar17[2]) {
    puVar18 = puVar13 + 1;
    *puVar13 = *auVar27._8_8_;
    goto LAB_00451144;
  }
  pvVar19 = (void *)*puVar17;
  lVar9 = (long)puVar13 - (long)pvVar19 >> 3;
  uVar8 = lVar9 + 1;
  if (uVar8 >> 0x3d == 0) {
    uVar12 = (long)puVar17[2] - (long)pvVar19;
    uVar14 = (long)uVar12 >> 2;
    if (uVar14 <= uVar8) {
      uVar14 = uVar8;
    }
    if (0x7ffffffffffffff7 < uVar12) {
      uVar14 = 0x1fffffffffffffff;
    }
    if (uVar14 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (uVar14 >> 0x3d != 0) goto LAB_00451174;
      pvVar5 = (void *)FUN_00860984(uVar14 << 3);
    }
    puVar21 = (undefined8 *)((long)pvVar5 + lVar9 * 8);
    puVar18 = puVar21 + 1;
    *puVar21 = *auVar27._8_8_;
    memcpy(pvVar5,pvVar19,(long)puVar13 - (long)pvVar19);
    *puVar17 = pvVar5;
    puVar17[1] = puVar18;
    puVar17[2] = (void *)((long)pvVar5 + uVar14 * 8);
    if (pvVar19 != (void *)0x0) {
      free(pvVar19);
    }
LAB_00451144:
    lVar9 = plVar6[2];
    puVar17[1] = puVar18;
    plVar6[2] = lVar9 + 1;
    return;
  }
  FUN_0045de88(puVar17);
LAB_00451174:
  auVar27 = FUN_00266a44();
  puVar17 = auVar27._8_8_;
  plVar6 = auVar27._0_8_;
  puVar18 = (undefined8 *)*plVar6;
  puVar13 = (undefined8 *)puVar18[1];
  if (puVar13 < (undefined8 *)puVar18[2]) {
    uVar22 = puVar17[1];
    uVar10 = *puVar17;
    puVar21 = puVar13 + 3;
    puVar13[2] = puVar17[2];
    puVar13[1] = uVar22;
    *puVar13 = uVar10;
    goto LAB_00451280;
  }
  pvVar19 = (void *)*puVar18;
  sVar20 = (long)puVar13 - (long)pvVar19;
  uVar8 = ((long)sVar20 >> 3) * -0x5555555555555555 + 1;
  if (uVar8 < 0xaaaaaaaaaaaaaab) {
    lVar9 = (long)puVar18[2] - (long)pvVar19 >> 3;
    uVar14 = lVar9 * 0x5555555555555556;
    if (uVar14 <= uVar8) {
      uVar14 = uVar8;
    }
    if (0x555555555555554 < (ulong)(lVar9 * -0x5555555555555555)) {
      uVar14 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar14 == 0) {
      lVar9 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar14) goto LAB_004512b0;
      lVar9 = FUN_00860984(uVar14 * 0x18);
    }
    uVar22 = *puVar17;
    puVar13 = (undefined8 *)(lVar9 + ((long)sVar20 >> 3) * 8);
    uVar10 = puVar17[2];
    puVar13[1] = puVar17[1];
    *puVar13 = uVar22;
    puVar21 = puVar13 + 3;
    puVar13[2] = uVar10;
    memcpy((void *)((long)puVar13 - sVar20),pvVar19,sVar20);
    *puVar18 = (void *)((long)puVar13 - sVar20);
    puVar18[1] = puVar21;
    puVar18[2] = lVar9 + uVar14 * 0x18;
    if (pvVar19 != (void *)0x0) {
      free(pvVar19);
    }
LAB_00451280:
    lVar9 = plVar6[2];
    puVar18[1] = puVar21;
    plVar6[2] = lVar9 + 1;
    return;
  }
  FUN_0045de9c(puVar18);
LAB_004512b0:
  auVar27 = FUN_00266a44();
  puVar17 = auVar27._8_8_;
  plVar6 = auVar27._0_8_;
  puVar18 = (undefined8 *)*plVar6;
  puVar13 = (undefined8 *)puVar18[1];
  if (puVar13 < (undefined8 *)puVar18[2]) {
    uVar26 = puVar17[3];
    uVar25 = puVar17[2];
    uVar22 = puVar17[5];
    uVar10 = puVar17[4];
    puVar21 = puVar13 + 7;
    uVar24 = puVar17[1];
    uVar23 = *puVar17;
    puVar13[6] = puVar17[6];
    puVar13[3] = uVar26;
    puVar13[2] = uVar25;
    puVar13[5] = uVar22;
    puVar13[4] = uVar10;
    puVar13[1] = uVar24;
    *puVar13 = uVar23;
    goto LAB_004513e8;
  }
  pvVar19 = (void *)*puVar18;
  sVar20 = (long)puVar13 - (long)pvVar19;
  uVar8 = ((long)sVar20 >> 3) * 0x6db6db6db6db6db7 + 1;
  if (uVar8 < 0x492492492492493) {
    lVar9 = (long)puVar18[2] - (long)pvVar19 >> 3;
    uVar14 = lVar9 * -0x2492492492492492;
    if (uVar14 <= uVar8) {
      uVar14 = uVar8;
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
    uVar22 = *puVar17;
    uVar24 = puVar17[3];
    uVar23 = puVar17[2];
    puVar13 = (undefined8 *)(lVar9 + ((long)sVar20 >> 3) * 8);
    uVar26 = puVar17[5];
    uVar25 = puVar17[4];
    uVar10 = puVar17[6];
    puVar13[1] = puVar17[1];
    *puVar13 = uVar22;
    puVar13[3] = uVar24;
    puVar13[2] = uVar23;
    puVar21 = puVar13 + 7;
    puVar13[5] = uVar26;
    puVar13[4] = uVar25;
    puVar13[6] = uVar10;
    memcpy((void *)((long)puVar13 - sVar20),pvVar19,sVar20);
    *puVar18 = (void *)((long)puVar13 - sVar20);
    puVar18[1] = puVar21;
    puVar18[2] = lVar9 + uVar14 * 0x38;
    if (pvVar19 != (void *)0x0) {
      free(pvVar19);
    }
LAB_004513e8:
    lVar9 = plVar6[2];
    puVar18[1] = puVar21;
    plVar6[2] = lVar9 + 1;
    return;
  }
  FUN_0045deb0(puVar18);
LAB_00451418:
  auVar27 = FUN_00266a44();
  plVar6 = auVar27._8_8_;
  lVar9 = auVar27._0_8_;
  uVar10 = *(undefined8 *)(lVar9 + 0xa8);
  uVar4 = FUN_0043c360(lVar9 + 0x90);
  FUN_002446d0(lVar9 + 0x498,uVar10,uVar4);
  if (plVar6 != (long *)0x0) {
    bVar2 = *(byte *)(lVar9 + 0x498);
    uVar12 = *(ulong *)(lVar9 + 0x4a0);
    uVar14 = (ulong)(bVar2 >> 1);
    uVar8 = uVar14;
    lVar3 = lVar9 + 0x499;
    if ((bVar2 & 1) != 0) {
      uVar8 = uVar12;
      lVar3 = *(long *)(lVar9 + 0x4a8);
    }
    uVar1 = uVar8 + 1;
    if (uVar8 == 0xffffffffffffffff) {
      lVar7 = 0;
    }
    else {
      lVar7 = FUN_0043849c(*(undefined8 *)(lVar9 + 0xe8),uVar1);
      uVar14 = 0;
      if ((uVar1 < 8) || ((ulong)(lVar7 - lVar3) < 0x20)) {
LAB_00451524:
        lVar16 = (uVar8 - uVar14) + 1;
        puVar11 = (undefined1 *)(lVar7 + uVar14);
        puVar15 = (undefined1 *)(lVar3 + uVar14);
        do {
          lVar16 = lVar16 + -1;
          *puVar11 = *puVar15;
          puVar11 = puVar11 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar16 != 0);
      }
      else if (uVar1 < 0x20) {
        uVar12 = 0;
LAB_004514f8:
        uVar14 = uVar1 & 0xfffffffffffffff8;
        lVar16 = uVar12 - uVar14;
        puVar13 = (undefined8 *)(lVar7 + uVar12);
        puVar17 = (undefined8 *)(lVar3 + uVar12);
        do {
          lVar16 = lVar16 + 8;
          *puVar13 = *puVar17;
          puVar13 = puVar13 + 1;
          puVar17 = puVar17 + 1;
        } while (lVar16 != 0);
        if (uVar1 != uVar14) goto LAB_00451524;
      }
      else {
        uVar14 = uVar1 & 0xffffffffffffffe0;
        puVar13 = (undefined8 *)(lVar7 + 0x10);
        puVar17 = (undefined8 *)(lVar3 + 0x10);
        uVar12 = uVar14;
        do {
          puVar18 = puVar17 + -1;
          uVar10 = puVar17[-2];
          uVar23 = puVar17[1];
          uVar22 = *puVar17;
          uVar12 = uVar12 - 0x20;
          puVar17 = puVar17 + 4;
          puVar13[-1] = *puVar18;
          puVar13[-2] = uVar10;
          puVar13[1] = uVar23;
          *puVar13 = uVar22;
          puVar13 = puVar13 + 4;
        } while (uVar12 != 0);
        if (uVar1 != uVar14) {
          uVar12 = uVar14;
          if ((uVar1 & 0x18) == 0) goto LAB_00451524;
          goto LAB_004514f8;
        }
      }
      bVar2 = *(byte *)(lVar9 + 0x498);
      uVar12 = *(ulong *)(lVar9 + 0x4a0);
      uVar14 = (ulong)(bVar2 >> 1);
    }
    if ((bVar2 & 1) != 0) {
      uVar14 = uVar12;
    }
    *plVar6 = lVar7;
    plVar6[1] = uVar14;
  }
  if ((*(int *)(lVar9 + 0x90) == 0x117) || (*(int *)(lVar9 + 0x90) == 0x10d)) {
    uVar8 = FUN_0043f6b8(lVar9 + 0x498);
    if ((uVar8 & 1) == 0) {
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
  uVar12 = *(ulong *)(lVar9 + 0x4a0);
  uVar14 = (ulong)(bVar2 >> 1);
  uVar8 = uVar14;
  lVar3 = lVar9 + 0x499;
  if ((bVar2 & 1) != 0) {
    uVar8 = uVar12;
    lVar3 = *(long *)(lVar9 + 0x4a8);
  }
  uVar1 = uVar8 + 1;
  if (uVar8 == 0xffffffffffffffff) {
    lVar7 = 0;
    goto LAB_004516a8;
  }
  lVar7 = FUN_0043849c(*(undefined8 *)(lVar9 + 0xe8),uVar1);
  uVar14 = 0;
  if ((uVar1 < 8) || ((ulong)(lVar7 - lVar3) < 0x20)) {
LAB_00451678:
    lVar16 = (uVar8 - uVar14) + 1;
    puVar11 = (undefined1 *)(lVar7 + uVar14);
    puVar15 = (undefined1 *)(lVar3 + uVar14);
    do {
      lVar16 = lVar16 + -1;
      *puVar11 = *puVar15;
      puVar11 = puVar11 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar16 != 0);
  }
  else if (uVar1 < 0x20) {
    uVar12 = 0;
LAB_0045164c:
    uVar14 = uVar1 & 0xfffffffffffffff8;
    lVar16 = uVar12 - uVar14;
    puVar13 = (undefined8 *)(lVar7 + uVar12);
    puVar17 = (undefined8 *)(lVar3 + uVar12);
    do {
      lVar16 = lVar16 + 8;
      *puVar13 = *puVar17;
      puVar13 = puVar13 + 1;
      puVar17 = puVar17 + 1;
    } while (lVar16 != 0);
    if (uVar1 != uVar14) goto LAB_00451678;
  }
  else {
    uVar14 = uVar1 & 0xffffffffffffffe0;
    puVar13 = (undefined8 *)(lVar7 + 0x10);
    puVar17 = (undefined8 *)(lVar3 + 0x10);
    uVar12 = uVar14;
    do {
      puVar18 = puVar17 + -1;
      uVar10 = puVar17[-2];
      uVar23 = puVar17[1];
      uVar22 = *puVar17;
      uVar12 = uVar12 - 0x20;
      puVar17 = puVar17 + 4;
      puVar13[-1] = *puVar18;
      puVar13[-2] = uVar10;
      puVar13[1] = uVar23;
      *puVar13 = uVar22;
      puVar13 = puVar13 + 4;
    } while (uVar12 != 0);
    if (uVar1 != uVar14) {
      uVar12 = uVar14;
      if ((uVar1 & 0x18) == 0) goto LAB_00451678;
      goto LAB_0045164c;
    }
  }
  bVar2 = *(byte *)(lVar9 + 0x498);
  uVar12 = *(ulong *)(lVar9 + 0x4a0);
  uVar14 = (ulong)(bVar2 >> 1);
LAB_004516a8:
  if ((bVar2 & 1) != 0) {
    uVar14 = uVar12;
  }
  FUN_00443ca4(lVar9);
  *extraout_x8 = lVar7;
  extraout_x8[1] = uVar14;
  *(undefined1 *)(extraout_x8 + 2) = 1;
  return;
}

