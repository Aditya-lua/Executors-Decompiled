// function: FUN_0079e8e0
// address: 0x79e8e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0079e8e0(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *extraout_x0;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  lVar13 = lVar2 - lVar1;
  uVar6 = (lVar13 >> 3) * -0x5555555555555555 + 1;
  if (uVar6 < 0xaaaaaaaaaaaaaab) {
    lVar9 = param_1[2] - lVar1 >> 3;
    uVar10 = lVar9 * 0x5555555555555556;
    if (uVar10 <= uVar6) {
      uVar10 = uVar6;
    }
    if (0x555555555555554 < (ulong)(lVar9 * -0x5555555555555555)) {
      uVar10 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar10 < 0xaaaaaaaaaaaaaab) {
      lVar9 = FUN_00860984(uVar10 * 0x18);
      uVar15 = param_2[1];
      uVar14 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      puVar12 = (undefined8 *)(lVar9 + lVar13);
      uVar7 = param_2[2];
      param_2[2] = 0;
      puVar11 = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)param_1[1];
      puVar12[1] = uVar15;
      *puVar12 = uVar14;
      puVar12[2] = uVar7;
      lVar13 = (long)puVar4 - (long)puVar11;
      if ((long)puVar4 - (long)puVar11 != 0) {
        puVar5 = (undefined8 *)
                 (((lVar2 + ((long)puVar4 - (long)puVar11 >> 3) * -8) - lVar1) + lVar9 + 0x10);
        puVar8 = puVar11;
        do {
          *puVar5 = 0;
          uVar7 = *puVar8;
          puVar5[-1] = puVar8[1];
          puVar5[-2] = uVar7;
          *puVar5 = puVar8[2];
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8 = puVar8 + 3;
          puVar5 = puVar5 + 3;
        } while (puVar8 != puVar4);
        do {
          pvVar3 = (void *)*puVar11;
          if (pvVar3 != (void *)0x0) {
            puVar11[1] = pvVar3;
            free(pvVar3);
          }
          puVar11 = puVar11 + 3;
        } while (puVar11 != puVar4);
        puVar11 = (undefined8 *)*param_1;
      }
      *param_1 = (long)puVar12 - lVar13;
      param_1[1] = (long)(puVar12 + 3);
      param_1[2] = lVar9 + uVar10 * 0x18;
      if (puVar11 != (undefined8 *)0x0) {
        free(puVar11);
      }
      return puVar12 + 3;
    }
  }
  else {
    FUN_0079b7a0(param_1);
  }
  puVar11 = (undefined8 *)FUN_00266a44();
  puVar12 = (undefined8 *)*puVar11;
  if (puVar12 == (undefined8 *)0x0) {
    return puVar11;
  }
  puVar4 = puVar12;
  if (puVar12 != (undefined8 *)puVar11[1]) {
    puVar4 = (undefined8 *)puVar11[1];
    do {
      puVar8 = puVar4 + -3;
      pvVar3 = (void *)*puVar8;
      if (pvVar3 != (void *)0x0) {
        puVar4[-2] = pvVar3;
        free(pvVar3);
      }
      puVar4 = puVar8;
    } while (puVar8 != puVar12);
    puVar4 = (undefined8 *)*puVar11;
  }
  puVar11[1] = puVar12;
  free(puVar4);
  return extraout_x0;
}

