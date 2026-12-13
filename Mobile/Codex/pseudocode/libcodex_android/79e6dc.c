// function: FUN_0079e6dc
// address: 0x79e6dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0079e6dc(undefined8 *param_1,ulong param_2,undefined4 *param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 *extraout_x0;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  
  uVar8 = param_1[2];
  puVar10 = (undefined8 *)*param_1;
  if ((ulong)((long)(uVar8 - (long)puVar10) >> 2) < param_2) {
    if (puVar10 != (undefined8 *)0x0) {
      param_1[1] = puVar10;
      free(puVar10);
      uVar8 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_2 >> 0x3e != 0) {
LAB_0079e8c4:
      FUN_00466110(param_1);
      auVar20 = FUN_001f47d0(&DAT_008805ae);
      puVar10 = auVar20._8_8_;
      plVar5 = auVar20._0_8_;
      lVar1 = *plVar5;
      lVar2 = plVar5[1];
      lVar17 = lVar2 - lVar1;
      uVar8 = (lVar17 >> 3) * -0x5555555555555555 + 1;
      if (uVar8 < 0xaaaaaaaaaaaaaab) {
        lVar13 = plVar5[2] - lVar1 >> 3;
        uVar15 = lVar13 * 0x5555555555555556;
        if (uVar15 <= uVar8) {
          uVar15 = uVar8;
        }
        if (0x555555555555554 < (ulong)(lVar13 * -0x5555555555555555)) {
          uVar15 = 0xaaaaaaaaaaaaaaa;
        }
        if (uVar15 < 0xaaaaaaaaaaaaaab) {
          lVar13 = FUN_00860984(uVar15 * 0x18);
          uVar19 = puVar10[1];
          uVar18 = *puVar10;
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar4 = (undefined8 *)(lVar13 + lVar17);
          uVar11 = puVar10[2];
          puVar10[2] = 0;
          puVar10 = (undefined8 *)*plVar5;
          puVar7 = (undefined8 *)plVar5[1];
          puVar4[1] = uVar19;
          *puVar4 = uVar18;
          puVar4[2] = uVar11;
          lVar17 = (long)puVar7 - (long)puVar10;
          if ((long)puVar7 - (long)puVar10 != 0) {
            puVar9 = (undefined8 *)
                     (((lVar2 + ((long)puVar7 - (long)puVar10 >> 3) * -8) - lVar1) + lVar13 + 0x10);
            puVar12 = puVar10;
            do {
              *puVar9 = 0;
              uVar11 = *puVar12;
              puVar9[-1] = puVar12[1];
              puVar9[-2] = uVar11;
              *puVar9 = puVar12[2];
              *puVar12 = 0;
              puVar12[1] = 0;
              puVar12[2] = 0;
              puVar12 = puVar12 + 3;
              puVar9 = puVar9 + 3;
            } while (puVar12 != puVar7);
            do {
              pvVar6 = (void *)*puVar10;
              if (pvVar6 != (void *)0x0) {
                puVar10[1] = pvVar6;
                free(pvVar6);
              }
              puVar10 = puVar10 + 3;
            } while (puVar10 != puVar7);
            puVar10 = (undefined8 *)*plVar5;
          }
          *plVar5 = (long)puVar4 - lVar17;
          plVar5[1] = (long)(puVar4 + 3);
          plVar5[2] = lVar13 + uVar15 * 0x18;
          if (puVar10 != (undefined8 *)0x0) {
            free(puVar10);
          }
          return puVar4 + 3;
        }
      }
      else {
        FUN_0079b7a0(plVar5);
      }
      puVar10 = (undefined8 *)FUN_00266a44();
      puVar4 = (undefined8 *)*puVar10;
      if (puVar4 == (undefined8 *)0x0) {
        return puVar10;
      }
      puVar7 = puVar4;
      if (puVar4 != (undefined8 *)puVar10[1]) {
        puVar7 = (undefined8 *)puVar10[1];
        do {
          puVar12 = puVar7 + -3;
          pvVar6 = (void *)*puVar12;
          if (pvVar6 != (void *)0x0) {
            puVar7[-2] = pvVar6;
            free(pvVar6);
          }
          puVar7 = puVar12;
        } while (puVar12 != puVar4);
        puVar7 = (undefined8 *)*puVar10;
      }
      puVar10[1] = puVar4;
      free(puVar7);
      return extraout_x0;
    }
    uVar15 = (long)uVar8 >> 1;
    if ((ulong)((long)uVar8 >> 1) <= param_2) {
      uVar15 = param_2;
    }
    if (0x7ffffffffffffffb < uVar8) {
      uVar15 = 0x3fffffffffffffff;
    }
    if (uVar15 >> 0x3e != 0) goto LAB_0079e8c4;
    puVar4 = (undefined8 *)FUN_00860984(uVar15 * 4);
    uVar3 = *param_3;
    param_1[2] = (undefined4 *)((long)puVar4 + uVar15 * 4);
    uVar8 = param_2 * 4 - 4;
    puVar10 = (undefined8 *)((long)puVar4 + param_2 * 4);
    *param_1 = puVar4;
    puVar7 = puVar4;
    if (0x1b < uVar8) {
      puVar7 = puVar4 + 2;
      uVar8 = (uVar8 >> 2) + 1;
      uVar15 = uVar8 & 0x7ffffffffffffff8;
      do {
        uVar15 = uVar15 - 8;
        puVar7[-1] = CONCAT44(uVar3,uVar3);
        puVar7[-2] = CONCAT44(uVar3,uVar3);
        puVar7[1] = CONCAT44(uVar3,uVar3);
        *puVar7 = CONCAT44(uVar3,uVar3);
        puVar7 = puVar7 + 4;
      } while (uVar15 != 0);
      puVar7 = (undefined8 *)((long)puVar4 + (uVar8 & 0x7ffffffffffffff8) * 4);
      if (uVar8 == (uVar8 & 0x7ffffffffffffff8)) goto LAB_0079e898;
    }
    do {
      puVar12 = (undefined8 *)((long)puVar7 + 4);
      *(undefined4 *)puVar7 = uVar3;
      puVar7 = puVar12;
    } while (puVar12 != puVar10);
    goto LAB_0079e898;
  }
  puVar7 = (undefined8 *)param_1[1];
  uVar15 = (long)puVar7 - (long)puVar10 >> 2;
  uVar8 = uVar15;
  if (param_2 <= uVar15) {
    uVar8 = param_2;
  }
  puVar4 = puVar10;
  if (uVar8 != 0) {
    uVar3 = *param_3;
    puVar12 = puVar10;
    uVar14 = uVar8;
    if (7 < uVar8) {
      uVar14 = uVar8 & 7;
      puVar4 = (undefined8 *)((long)puVar10 + (uVar8 & 0xfffffffffffffff8) * 4);
      puVar12 = puVar10 + 2;
      uVar16 = uVar8 & 0xfffffffffffffff8;
      do {
        uVar16 = uVar16 - 8;
        puVar12[-1] = CONCAT44(uVar3,uVar3);
        puVar12[-2] = CONCAT44(uVar3,uVar3);
        puVar12[1] = CONCAT44(uVar3,uVar3);
        *puVar12 = CONCAT44(uVar3,uVar3);
        puVar12 = puVar12 + 4;
      } while (uVar16 != 0);
      puVar12 = puVar4;
      if (uVar8 == (uVar8 & 0xfffffffffffffff8)) goto LAB_0079e830;
    }
    do {
      uVar14 = uVar14 - 1;
      puVar4 = (undefined8 *)((long)puVar12 + 4);
      *(undefined4 *)puVar12 = uVar3;
      puVar12 = puVar4;
    } while (uVar14 != 0);
  }
LAB_0079e830:
  if (param_2 < uVar15 || param_2 - uVar15 == 0) {
    param_1[1] = (undefined4 *)((long)puVar10 + param_2 * 4);
    return puVar4;
  }
  uVar3 = *param_3;
  uVar8 = (param_2 * 4 - ((long)puVar7 - (long)puVar10)) - 4;
  puVar10 = (undefined8 *)((long)puVar7 + (param_2 - uVar15) * 4);
  if (0x1b < uVar8) {
    uVar8 = (uVar8 >> 2) + 1;
    uVar15 = uVar8 & 0x7ffffffffffffff8;
    puVar12 = puVar7 + 2;
    do {
      uVar15 = uVar15 - 8;
      puVar12[-1] = CONCAT44(uVar3,uVar3);
      puVar12[-2] = CONCAT44(uVar3,uVar3);
      puVar12[1] = CONCAT44(uVar3,uVar3);
      *puVar12 = CONCAT44(uVar3,uVar3);
      puVar12 = puVar12 + 4;
    } while (uVar15 != 0);
    puVar7 = (undefined8 *)((long)puVar7 + (uVar8 & 0x7ffffffffffffff8) * 4);
    if (uVar8 == (uVar8 & 0x7ffffffffffffff8)) goto LAB_0079e898;
  }
  do {
    puVar12 = (undefined8 *)((long)puVar7 + 4);
    *(undefined4 *)puVar7 = uVar3;
    puVar7 = puVar12;
  } while (puVar12 != puVar10);
LAB_0079e898:
  param_1[1] = puVar10;
  return puVar4;
}

