// function: FUN_0077779c
// address: 0x77779c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0077779c(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  void *pvVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  puVar13 = (undefined8 *)param_1[1];
  if (puVar13 < (undefined8 *)param_1[2]) {
    uVar3 = *(undefined1 *)(param_2 + 1);
    uVar9 = *param_2;
    puVar14 = puVar13 + 5;
    puVar13[3] = 0;
    puVar13[4] = 0;
    *(undefined1 *)(puVar13 + 1) = uVar3;
    *puVar13 = uVar9;
    puVar13[2] = 0;
    uVar9 = param_2[2];
    puVar13[3] = param_2[3];
    puVar13[2] = uVar9;
    puVar13[4] = param_2[4];
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
LAB_007777f8:
    param_1[1] = (long)puVar14;
    return;
  }
  lVar16 = (long)puVar13 - *param_1;
  uVar10 = (lVar16 >> 3) * -0x3333333333333333 + 1;
  if (uVar10 < 0x666666666666667) {
    lVar7 = param_1[2] - *param_1 >> 3;
    uVar11 = lVar7 * -0x6666666666666666;
    if (uVar11 <= uVar10) {
      uVar11 = uVar10;
    }
    if (0x333333333333332 < (ulong)(lVar7 * -0x3333333333333333)) {
      uVar11 = 0x666666666666666;
    }
    if (uVar11 < 0x666666666666667) {
      lVar7 = FUN_00860984(uVar11 * 0x28);
      uVar18 = param_2[3];
      uVar17 = param_2[2];
      param_2[2] = 0;
      param_2[3] = 0;
      puVar1 = (undefined8 *)(lVar7 + lVar16);
      uVar12 = param_2[4];
      param_2[4] = 0;
      uVar9 = *param_2;
      uVar3 = *(undefined1 *)(param_2 + 1);
      puVar14 = puVar1 + 5;
      puVar13 = (undefined8 *)*param_1;
      puVar2 = (undefined8 *)param_1[1];
      puVar1[4] = uVar12;
      *puVar1 = uVar9;
      *(undefined1 *)(puVar1 + 1) = uVar3;
      puVar1[3] = uVar18;
      puVar1[2] = uVar17;
      puVar1 = (undefined8 *)((long)puVar1 + ((long)puVar13 - (long)puVar2));
      if ((long)puVar13 - (long)puVar2 != 0) {
        puVar6 = puVar13;
        puVar8 = puVar1;
        do {
          uVar3 = *(undefined1 *)(puVar6 + 1);
          uVar9 = *puVar6;
          puVar8[3] = 0;
          puVar8[4] = 0;
          *(undefined1 *)(puVar8 + 1) = uVar3;
          *puVar8 = uVar9;
          uVar9 = puVar6[2];
          puVar8[3] = puVar6[3];
          puVar8[2] = uVar9;
          puVar8[4] = puVar6[4];
          puVar8 = puVar8 + 5;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
          puVar6 = puVar6 + 5;
        } while (puVar6 != puVar2);
        do {
          pvVar4 = (void *)puVar13[2];
          if (pvVar4 != (void *)0x0) {
            puVar13[3] = pvVar4;
            free(pvVar4);
          }
          puVar13 = puVar13 + 5;
        } while (puVar13 != puVar2);
        puVar13 = (undefined8 *)*param_1;
      }
      *param_1 = (long)puVar1;
      param_1[1] = (long)puVar14;
      param_1[2] = lVar7 + uVar11 * 0x28;
      if (puVar13 != (undefined8 *)0x0) {
        free(puVar13);
        param_1[1] = (long)puVar14;
        return;
      }
      goto LAB_007777f8;
    }
  }
  else {
    FUN_007779f8();
  }
  puVar13 = (undefined8 *)FUN_00266a44();
  pvVar4 = (void *)*puVar13;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  pvVar15 = (void *)puVar13[1];
  pvVar5 = pvVar4;
  if (pvVar4 != pvVar15) {
    do {
      pvVar5 = *(void **)((long)pvVar15 + -0x18);
      if (pvVar5 != (void *)0x0) {
        *(void **)((long)pvVar15 + -0x10) = pvVar5;
        free(pvVar5);
      }
      pvVar15 = (void *)((long)pvVar15 + -0x28);
    } while (pvVar15 != pvVar4);
    pvVar5 = (void *)*puVar13;
  }
  puVar13[1] = pvVar4;
  free(pvVar5);
  return;
}

