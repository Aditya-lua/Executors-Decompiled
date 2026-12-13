// function: FUN_005151a0
// address: 0x5151a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005151a0(ulong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar3 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)param_1[2];
  if (puVar1 != puVar3) {
    uVar12 = param_2[1];
    uVar11 = *param_2;
    puVar3[2] = param_2[2];
    puVar3[1] = uVar12;
    *puVar3 = uVar11;
    param_1[1] = param_1[1] + 0x18;
    return;
  }
  puVar6 = (undefined8 *)*param_1;
  puVar3 = param_2 + 3;
  if ((param_2 < puVar6) || (puVar1 < puVar3)) {
    lVar9 = (long)puVar1 - (long)puVar6;
    lVar8 = (lVar9 >> 3) * -0x5555555555555555 + 1;
    uVar10 = (ulong)(lVar8 * 3) >> 1;
    if ((puVar1 < puVar6 + lVar8 * 3 && puVar1 <= puVar6 + uVar10 * 3) &&
        (puVar6 + lVar8 * 3 <= puVar1 || puVar6 + uVar10 * 3 != puVar1)) {
      puVar6 = (undefined8 *)FUN_00860984(uVar10 * 0x18);
      puVar1 = (undefined8 *)*param_1;
      puVar2 = (undefined8 *)param_1[1];
      if (puVar1 != puVar2) {
        puVar7 = puVar6;
        puVar5 = puVar1;
        do {
          puVar4 = puVar5 + 3;
          uVar12 = puVar5[1];
          uVar11 = *puVar5;
          puVar7[2] = puVar5[2];
          puVar7[1] = uVar12;
          *puVar7 = uVar11;
          puVar7 = puVar7 + 3;
          puVar5 = puVar4;
        } while (puVar4 != puVar2);
      }
      free(puVar1);
      *param_1 = (ulong)puVar6;
      param_1[1] = (long)puVar6 + lVar9;
      param_1[2] = (ulong)(puVar6 + uVar10 * 3);
      puVar2 = (undefined8 *)((long)puVar6 + lVar9);
    }
    else {
      puVar2 = (undefined8 *)((long)puVar6 + lVar9);
      if (puVar2 != puVar1) {
        puVar6 = puVar1;
        do {
          puVar7 = puVar1 + -1;
          uVar12 = puVar1[-2];
          uVar11 = puVar1[-3];
          puVar1 = puVar1 + -3;
          puVar6[2] = *puVar7;
          puVar6[1] = uVar12;
          *puVar6 = uVar11;
          puVar6 = puVar6 + -3;
        } while (puVar1 != puVar2);
        puVar6 = (undefined8 *)*param_1;
      }
    }
    param_1[1] = (ulong)(puVar6 + lVar8 * 3);
  }
  else {
    lVar9 = (long)puVar1 - (long)puVar6;
    lVar8 = (lVar9 >> 3) * -0x5555555555555555 + 1;
    uVar10 = (ulong)(lVar8 * 3) >> 1;
    if ((puVar1 < puVar6 + lVar8 * 3 && puVar1 <= puVar6 + uVar10 * 3) &&
        (puVar6 + lVar8 * 3 <= puVar1 || puVar6 + uVar10 * 3 != puVar1)) {
      puVar7 = (undefined8 *)FUN_00860984(uVar10 * 0x18);
      puVar3 = (undefined8 *)*param_1;
      puVar1 = (undefined8 *)param_1[1];
      if (puVar3 != puVar1) {
        puVar2 = puVar7;
        puVar5 = puVar3;
        do {
          puVar4 = puVar5 + 3;
          uVar12 = puVar5[1];
          uVar11 = *puVar5;
          puVar2[2] = puVar5[2];
          puVar2[1] = uVar12;
          *puVar2 = uVar11;
          puVar2 = puVar2 + 3;
          puVar5 = puVar4;
        } while (puVar4 != puVar1);
      }
      free(puVar3);
      *param_1 = (ulong)puVar7;
      param_1[1] = (long)puVar7 + lVar9;
      param_1[2] = (ulong)(puVar7 + uVar10 * 3);
      puVar2 = (undefined8 *)((long)puVar7 + lVar9);
      lVar9 = (long)param_2 - (long)puVar6;
    }
    else {
      puVar2 = (undefined8 *)((long)puVar6 + lVar9);
      lVar9 = (long)param_2 - (long)puVar6;
      puVar7 = puVar6;
      if (puVar2 != puVar1) {
        puVar3 = puVar1;
        do {
          puVar6 = puVar1 + -1;
          uVar12 = puVar1[-2];
          uVar11 = puVar1[-3];
          puVar1 = puVar1 + -3;
          puVar3[2] = *puVar6;
          puVar3[1] = uVar12;
          *puVar3 = uVar11;
          puVar3 = puVar3 + -3;
        } while (puVar1 != puVar2);
        puVar7 = (undefined8 *)*param_1;
      }
    }
    puVar3 = (undefined8 *)((long)puVar7 + lVar9) + 3;
    param_1[1] = (ulong)(puVar7 + lVar8 * 3);
    param_2 = (undefined8 *)((long)puVar7 + lVar9);
  }
  do {
    puVar1 = param_2 + 3;
    uVar12 = param_2[1];
    uVar11 = *param_2;
    puVar2[2] = param_2[2];
    puVar2[1] = uVar12;
    *puVar2 = uVar11;
    param_2 = puVar1;
    puVar2 = puVar2 + 3;
  } while (puVar1 != puVar3);
  return;
}

