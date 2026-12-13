// function: FUN_0045d3dc
// address: 0x45d3dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0045d3dc(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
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
  
  lVar5 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
    FUN_0045d560(param_1);
LAB_0045d55c:
    FUN_00266a44();
    puVar4 = (undefined8 *)FUN_001f47d0("vector");
    return puVar4;
  }
  lVar9 = param_1[2] - *param_1 >> 4;
  uVar11 = lVar9 * 0x5555555555555556;
  if (uVar11 <= uVar1) {
    uVar11 = uVar1;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar9 * -0x5555555555555555)) {
    uVar11 = 0x555555555555555;
  }
  if (uVar11 == 0) {
    lVar9 = 0;
  }
  else {
    if (0x555555555555555 < uVar11) goto LAB_0045d55c;
    lVar9 = FUN_00860984(uVar11 * 0x30);
  }
  uVar10 = param_2[5];
  uVar14 = param_2[4];
  uVar13 = param_2[3];
  puVar7 = (undefined8 *)(lVar9 + lVar5 * 0x10);
  param_2[3] = 0;
  uVar12 = *param_2;
  param_2[4] = 0;
  param_2[5] = 0;
  uVar3 = *(undefined4 *)(param_2 + 2);
  puVar4 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  puVar7[1] = param_2[1];
  *puVar7 = uVar12;
  puVar2 = (undefined8 *)((long)puVar7 + ((long)puVar4 - (long)__ptr));
  *(undefined4 *)(puVar7 + 2) = uVar3;
  puVar7[4] = uVar14;
  puVar7[3] = uVar13;
  puVar7[5] = uVar10;
  if ((long)puVar4 - (long)__ptr != 0) {
    puVar6 = puVar4;
    puVar8 = puVar2;
    do {
      uVar12 = puVar6[1];
      uVar10 = *puVar6;
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar6 + 2);
      puVar8[1] = uVar12;
      *puVar8 = uVar10;
      uVar12 = puVar6[4];
      uVar10 = puVar6[3];
      puVar8[5] = puVar6[5];
      puVar8[4] = uVar12;
      puVar8[3] = uVar10;
      puVar8 = puVar8 + 6;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[3] = 0;
      puVar6 = puVar6 + 6;
    } while (puVar6 != __ptr);
    do {
      if ((*(byte *)(puVar4 + 3) & 1) != 0) {
        free((void *)puVar4[5]);
      }
      puVar4 = puVar4 + 6;
    } while (puVar4 != __ptr);
    __ptr = (undefined8 *)*param_1;
  }
  *param_1 = (long)puVar2;
  param_1[1] = (long)(puVar7 + 6);
  param_1[2] = lVar9 + uVar11 * 0x30;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
  return puVar7 + 6;
}

