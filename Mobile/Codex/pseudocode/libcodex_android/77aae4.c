// function: FUN_0077aae4
// address: 0x77aae4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0077aae4(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  puVar12 = (undefined8 *)param_1[1];
  if (puVar12 < (undefined8 *)param_1[2]) {
    uVar7 = *param_2;
    puVar12[2] = 0;
    puVar12[3] = 0;
    puVar15 = puVar12 + 10;
    puVar12[1] = 0;
    uVar17 = param_2[2];
    uVar16 = param_2[1];
    *puVar12 = uVar7;
    puVar12[2] = uVar17;
    puVar12[1] = uVar16;
    puVar12[3] = param_2[3];
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    puVar12[4] = 0;
    puVar12[5] = 0;
    puVar12[6] = 0;
    uVar7 = param_2[4];
    puVar12[5] = param_2[5];
    puVar12[4] = uVar7;
    puVar12[6] = param_2[6];
    uVar3 = *(undefined4 *)(param_2 + 7);
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    *(undefined2 *)((long)puVar12 + 0x3c) = *(undefined2 *)((long)param_2 + 0x3c);
    *(undefined4 *)(puVar12 + 7) = uVar3;
    uVar7 = param_2[8];
    puVar12[9] = param_2[9];
    puVar12[8] = uVar7;
    param_2[8] = 0;
    param_2[9] = 0;
  }
  else {
    lVar13 = (long)puVar12 - *param_1;
    uVar10 = (lVar13 >> 4) * -0x3333333333333333 + 1;
    if (0x333333333333333 < uVar10) {
      FUN_0077b7d8();
LAB_0077ad94:
      lVar13 = FUN_00266a44();
      plVar14 = *(long **)(lVar13 + 0x48);
      if ((plVar14 != (long *)0x0) &&
         (lVar8 = FUN_0085c9a0(0xffffffffffffffff,plVar14 + 1), lVar8 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        FUN_0081a3bc(plVar14);
      }
      pvVar5 = *(void **)(lVar13 + 0x20);
      if (pvVar5 != (void *)0x0) {
        *(void **)(lVar13 + 0x28) = pvVar5;
        free(pvVar5);
      }
      pvVar5 = *(void **)(lVar13 + 8);
      if (pvVar5 == (void *)0x0) {
        return;
      }
      *(void **)(lVar13 + 0x10) = pvVar5;
      free(pvVar5);
      return;
    }
    lVar8 = param_1[2] - *param_1 >> 4;
    uVar11 = lVar8 * -0x6666666666666666;
    if (uVar11 <= uVar10) {
      uVar11 = uVar10;
    }
    if (0x199999999999998 < (ulong)(lVar8 * -0x3333333333333333)) {
      uVar11 = 0x333333333333333;
    }
    if (uVar11 == 0) {
      lVar8 = 0;
    }
    else {
      if (0x333333333333333 < uVar11) goto LAB_0077ad94;
      lVar8 = FUN_00860984(uVar11 * 0x50);
    }
    uVar17 = param_2[1];
    uVar16 = *param_2;
    uVar19 = param_2[3];
    uVar18 = param_2[2];
    puVar1 = (undefined8 *)(lVar8 + lVar13);
    uVar7 = param_2[6];
    param_2[1] = 0;
    param_2[2] = 0;
    puVar15 = puVar1 + 10;
    uVar4 = *(undefined2 *)((long)param_2 + 0x3c);
    puVar1[1] = uVar17;
    *puVar1 = uVar16;
    puVar1[3] = uVar19;
    puVar1[2] = uVar18;
    uVar17 = param_2[5];
    uVar16 = param_2[4];
    puVar1[6] = uVar7;
    puVar1[5] = uVar17;
    puVar1[4] = uVar16;
    uVar16 = param_2[9];
    uVar7 = param_2[8];
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    puVar12 = (undefined8 *)*param_1;
    puVar2 = (undefined8 *)param_1[1];
    *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param_2 + 7);
    *(undefined2 *)((long)puVar1 + 0x3c) = uVar4;
    puVar1[9] = uVar16;
    puVar1[8] = uVar7;
    puVar1 = (undefined8 *)((long)puVar1 + ((long)puVar12 - (long)puVar2));
    if ((long)puVar12 - (long)puVar2 != 0) {
      puVar6 = puVar12;
      puVar9 = puVar1;
      do {
        uVar7 = *puVar6;
        puVar9[2] = 0;
        puVar9[3] = 0;
        puVar9[1] = 0;
        uVar17 = puVar6[2];
        uVar16 = puVar6[1];
        *puVar9 = uVar7;
        puVar9[2] = uVar17;
        puVar9[1] = uVar16;
        puVar9[3] = puVar6[3];
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar9[4] = 0;
        puVar9[5] = 0;
        puVar9[6] = 0;
        uVar7 = puVar6[4];
        puVar9[5] = puVar6[5];
        puVar9[4] = uVar7;
        puVar9[6] = puVar6[6];
        uVar3 = *(undefined4 *)(puVar6 + 7);
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0;
        *(undefined2 *)((long)puVar9 + 0x3c) = *(undefined2 *)((long)puVar6 + 0x3c);
        *(undefined4 *)(puVar9 + 7) = uVar3;
        uVar7 = puVar6[8];
        puVar9[9] = puVar6[9];
        puVar9[8] = uVar7;
        puVar9 = puVar9 + 10;
        puVar6[8] = 0;
        puVar6[9] = 0;
        puVar6 = puVar6 + 10;
      } while (puVar6 != puVar2);
      do {
        plVar14 = (long *)puVar12[9];
        if ((plVar14 == (long *)0x0) ||
           (lVar13 = FUN_0085c9a0(0xffffffffffffffff,plVar14 + 1), lVar13 != 0)) {
          pvVar5 = (void *)puVar12[4];
        }
        else {
          (**(code **)(*plVar14 + 0x10))(plVar14);
          FUN_0081a3bc(plVar14);
          pvVar5 = (void *)puVar12[4];
        }
        if (pvVar5 != (void *)0x0) {
          puVar12[5] = pvVar5;
          free(pvVar5);
        }
        pvVar5 = (void *)puVar12[1];
        if (pvVar5 != (void *)0x0) {
          puVar12[2] = pvVar5;
          free(pvVar5);
        }
        puVar12 = puVar12 + 10;
      } while (puVar12 != puVar2);
      puVar12 = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar1;
    param_1[1] = (long)puVar15;
    param_1[2] = lVar8 + uVar11 * 0x50;
    if (puVar12 != (undefined8 *)0x0) {
      free(puVar12);
    }
  }
  param_1[1] = (long)puVar15;
  return;
}

