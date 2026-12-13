// function: FUN_007e00bc
// address: 0x7e00bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007e00bc(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar11 = (undefined4 *)param_1[1];
  if (puVar11 < (undefined4 *)param_1[2]) {
    puVar12 = puVar11 + 8;
    *puVar11 = *param_2;
    uVar14 = *(undefined8 *)(param_2 + 4);
    uVar8 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(puVar11 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(puVar11 + 4) = uVar14;
    *(undefined8 *)(puVar11 + 2) = uVar8;
    *(undefined8 *)(param_2 + 4) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(param_2 + 2) = 0;
LAB_007e0108:
    param_1[1] = (long)puVar12;
    return;
  }
  lVar13 = (long)puVar11 - *param_1;
  uVar1 = (lVar13 >> 5) + 1;
  if (uVar1 >> 0x3b == 0) {
    uVar7 = param_1[2] - *param_1;
    uVar10 = (long)uVar7 >> 4;
    if (uVar10 <= uVar1) {
      uVar10 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar7) {
      uVar10 = 0x7ffffffffffffff;
    }
    if (uVar10 >> 0x3b == 0) {
      lVar5 = FUN_00860984(uVar10 * 0x20);
      uVar15 = *(undefined8 *)(param_2 + 4);
      uVar14 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_2 + 2) = 0;
      *(undefined8 *)(param_2 + 4) = 0;
      puVar2 = (undefined4 *)(lVar5 + lVar13);
      uVar8 = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(param_2 + 6) = 0;
      uVar4 = *param_2;
      puVar11 = (undefined4 *)*param_1;
      puVar3 = (undefined4 *)param_1[1];
      puVar12 = puVar2 + 8;
      *(undefined8 *)(puVar2 + 6) = uVar8;
      *puVar2 = uVar4;
      *(undefined8 *)(puVar2 + 4) = uVar15;
      *(undefined8 *)(puVar2 + 2) = uVar14;
      puVar2 = (undefined4 *)((long)puVar2 + ((long)puVar11 - (long)puVar3));
      if ((long)puVar11 - (long)puVar3 != 0) {
        puVar6 = puVar11;
        puVar9 = puVar2;
        do {
          *puVar9 = *puVar6;
          uVar14 = *(undefined8 *)(puVar6 + 4);
          uVar8 = *(undefined8 *)(puVar6 + 2);
          *(undefined8 *)(puVar9 + 6) = *(undefined8 *)(puVar6 + 6);
          *(undefined8 *)(puVar9 + 4) = uVar14;
          *(undefined8 *)(puVar9 + 2) = uVar8;
          puVar9 = puVar9 + 8;
          *(undefined8 *)(puVar6 + 4) = 0;
          *(undefined8 *)(puVar6 + 6) = 0;
          *(undefined8 *)(puVar6 + 2) = 0;
          puVar6 = puVar6 + 8;
        } while (puVar6 != puVar3);
        do {
          if ((*(byte *)(puVar11 + 2) & 1) != 0) {
            free(*(void **)(puVar11 + 6));
          }
          puVar11 = puVar11 + 8;
        } while (puVar11 != puVar3);
        puVar11 = (undefined4 *)*param_1;
      }
      *param_1 = (long)puVar2;
      param_1[1] = (long)puVar12;
      param_1[2] = lVar5 + uVar10 * 0x20;
      if (puVar11 != (undefined4 *)0x0) {
        free(puVar11);
        param_1[1] = (long)puVar12;
        return;
      }
      goto LAB_007e0108;
    }
  }
  else {
    FUN_007e195c();
  }
  lVar13 = FUN_00266a44();
  lVar5 = *(long *)(lVar13 + 8);
  if ((*(byte *)(lVar5 + -0x18) & 1) != 0) {
    free(*(void **)(lVar5 + -8));
  }
  *(long *)(lVar13 + 8) = lVar5 + -0x20;
  return;
}

