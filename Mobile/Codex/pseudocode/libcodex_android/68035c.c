// function: FUN_0068035c
// address: 0x68035c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0068035c(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  puVar10 = (undefined8 *)param_1[1];
  if (puVar10 < (undefined8 *)param_1[2]) {
    uVar5 = *param_2;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar11 = puVar10 + 7;
    puVar10[1] = 0;
    uVar14 = param_2[2];
    uVar13 = param_2[1];
    *puVar10 = uVar5;
    puVar10[2] = uVar14;
    puVar10[1] = uVar13;
    puVar10[3] = param_2[3];
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    uVar5 = param_2[4];
    puVar10[5] = param_2[5];
    puVar10[4] = uVar5;
    puVar10[6] = param_2[6];
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
LAB_006803d0:
    param_1[1] = (long)puVar11;
    return;
  }
  lVar12 = (long)puVar10 - *param_1;
  uVar8 = (lVar12 >> 3) * 0x6db6db6db6db6db7 + 1;
  if (uVar8 < 0x492492492492493) {
    lVar6 = param_1[2] - *param_1 >> 3;
    uVar9 = lVar6 * -0x2492492492492492;
    if (uVar9 <= uVar8) {
      uVar9 = uVar8;
    }
    if (0x249249249249248 < (ulong)(lVar6 * 0x6db6db6db6db6db7)) {
      uVar9 = 0x492492492492492;
    }
    if (uVar9 < 0x492492492492493) {
      lVar6 = FUN_00860984(uVar9 * 0x38);
      uVar14 = param_2[1];
      uVar13 = *param_2;
      uVar16 = param_2[3];
      uVar15 = param_2[2];
      puVar1 = (undefined8 *)(lVar6 + lVar12);
      param_2[1] = 0;
      param_2[2] = 0;
      uVar18 = param_2[5];
      uVar17 = param_2[4];
      uVar5 = param_2[6];
      param_2[4] = 0;
      param_2[5] = 0;
      puVar11 = puVar1 + 7;
      param_2[3] = 0;
      param_2[6] = 0;
      puVar10 = (undefined8 *)*param_1;
      puVar2 = (undefined8 *)param_1[1];
      puVar1[6] = uVar5;
      puVar1[1] = uVar14;
      *puVar1 = uVar13;
      puVar1[3] = uVar16;
      puVar1[2] = uVar15;
      puVar1[5] = uVar18;
      puVar1[4] = uVar17;
      puVar1 = (undefined8 *)((long)puVar1 + ((long)puVar10 - (long)puVar2));
      if ((long)puVar10 - (long)puVar2 != 0) {
        puVar4 = puVar10;
        puVar7 = puVar1;
        do {
          uVar5 = *puVar4;
          puVar7[2] = 0;
          puVar7[3] = 0;
          uVar14 = puVar4[2];
          uVar13 = puVar4[1];
          *puVar7 = uVar5;
          puVar7[2] = uVar14;
          puVar7[1] = uVar13;
          puVar7[3] = puVar4[3];
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          puVar7[5] = 0;
          puVar7[6] = 0;
          uVar5 = puVar4[4];
          puVar7[5] = puVar4[5];
          puVar7[4] = uVar5;
          puVar7[6] = puVar4[6];
          puVar7 = puVar7 + 7;
          puVar4[4] = 0;
          puVar4[5] = 0;
          puVar4[6] = 0;
          puVar4 = puVar4 + 7;
        } while (puVar4 != puVar2);
        do {
          pvVar3 = (void *)puVar10[4];
          if (pvVar3 != (void *)0x0) {
            puVar10[5] = pvVar3;
            free(pvVar3);
          }
          pvVar3 = (void *)puVar10[1];
          if (pvVar3 != (void *)0x0) {
            puVar10[2] = pvVar3;
            free(pvVar3);
          }
          puVar10 = puVar10 + 7;
        } while (puVar10 != puVar2);
        puVar10 = (undefined8 *)*param_1;
      }
      *param_1 = (long)puVar1;
      param_1[1] = (long)puVar11;
      param_1[2] = lVar6 + uVar9 * 0x38;
      if (puVar10 != (undefined8 *)0x0) {
        free(puVar10);
        param_1[1] = (long)puVar11;
        return;
      }
      goto LAB_006803d0;
    }
  }
  else {
    FUN_0068a05c();
  }
  lVar12 = FUN_00266a44();
  pvVar3 = *(void **)(lVar12 + 0x20);
  if (pvVar3 != (void *)0x0) {
    *(void **)(lVar12 + 0x28) = pvVar3;
    free(pvVar3);
  }
  pvVar3 = *(void **)(lVar12 + 8);
  if (pvVar3 == (void *)0x0) {
    return;
  }
  *(void **)(lVar12 + 0x10) = pvVar3;
  free(pvVar3);
  return;
}

