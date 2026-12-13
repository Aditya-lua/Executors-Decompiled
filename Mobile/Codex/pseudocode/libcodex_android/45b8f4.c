// function: FUN_0045b8f4
// address: 0x45b8f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0045b8f4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *extraout_x0;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *__ptr;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar5 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
    FUN_0045b88c(param_1);
LAB_0045ba64:
    puVar4 = (undefined8 *)FUN_00266a44();
    lVar5 = puVar4[1];
    lVar9 = puVar4[2];
    while (lVar3 = lVar9, lVar3 != lVar5) {
      puVar4[2] = lVar3 + -0x28;
      lVar9 = lVar3 + -0x28;
      if ((*(byte *)(lVar3 + -0x18) & 1) != 0) {
        free(*(void **)(lVar3 + -8));
        lVar9 = puVar4[2];
      }
    }
    if ((void *)*puVar4 == (void *)0x0) {
      return (undefined8 *)0x0;
    }
    free((void *)*puVar4);
    return extraout_x0;
  }
  lVar9 = param_1[2] - *param_1 >> 3;
  uVar11 = lVar9 * -0x6666666666666666;
  if (uVar11 <= uVar1) {
    uVar11 = uVar1;
  }
  if (0x333333333333332 < (ulong)(lVar9 * -0x3333333333333333)) {
    uVar11 = 0x666666666666666;
  }
  if (uVar11 == 0) {
    lVar9 = 0;
  }
  else {
    if (0x666666666666666 < uVar11) goto LAB_0045ba64;
    lVar9 = FUN_00860984(uVar11 * 0x28);
  }
  uVar13 = param_2[1];
  uVar12 = *param_2;
  uVar10 = param_3[2];
  puVar7 = (undefined8 *)(lVar9 + lVar5 * 8);
  uVar15 = param_3[1];
  uVar14 = *param_3;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  puVar4 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  puVar7[1] = uVar13;
  *puVar7 = uVar12;
  puVar7[3] = uVar15;
  puVar7[2] = uVar14;
  puVar2 = (undefined8 *)((long)puVar7 + ((long)puVar4 - (long)__ptr));
  puVar7[4] = uVar10;
  if ((long)puVar4 - (long)__ptr != 0) {
    puVar6 = puVar4;
    puVar8 = puVar2;
    do {
      uVar10 = *puVar6;
      puVar8[1] = puVar6[1];
      *puVar8 = uVar10;
      uVar12 = puVar6[3];
      uVar10 = puVar6[2];
      puVar8[4] = puVar6[4];
      puVar8[3] = uVar12;
      puVar8[2] = uVar10;
      puVar8 = puVar8 + 5;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[2] = 0;
      puVar6 = puVar6 + 5;
    } while (puVar6 != __ptr);
    do {
      if ((*(byte *)(puVar4 + 2) & 1) != 0) {
        free((void *)puVar4[4]);
      }
      puVar4 = puVar4 + 5;
    } while (puVar4 != __ptr);
    __ptr = (undefined8 *)*param_1;
  }
  *param_1 = (long)puVar2;
  param_1[1] = (long)(puVar7 + 5);
  param_1[2] = lVar9 + uVar11 * 0x28;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
  return puVar7 + 5;
}

