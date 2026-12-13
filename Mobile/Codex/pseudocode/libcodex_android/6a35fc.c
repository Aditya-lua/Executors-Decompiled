// function: FUN_006a35fc
// address: 0x6a35fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_006a35fc(ulong *param_1,undefined8 *param_2,long param_3,ulong param_4)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  ulong *extraout_x0;
  ulong *puVar5;
  ulong *puVar6;
  ulong *extraout_x0_00;
  ulong *extraout_x0_01;
  ulong *extraout_x0_02;
  undefined4 *__ptr;
  ulong *puVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  void *pvVar11;
  ulong uVar12;
  size_t sVar13;
  undefined4 *puVar14;
  int *piVar15;
  long lVar16;
  undefined4 *puVar17;
  long lVar18;
  long lVar19;
  undefined1 auVar20 [16];
  
  iVar8 = (int)param_3;
  if (iVar8 < 0) {
    return param_1;
  }
  if ((int)*param_1 <= iVar8) {
    return param_1;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 < (int *)param_2[2]) {
    piVar15 = piVar1 + 1;
    *piVar1 = iVar8;
LAB_006a36c8:
    param_2[1] = piVar15;
    return param_1;
  }
  pvVar11 = (void *)*param_2;
  sVar13 = (long)piVar1 - (long)pvVar11;
  uVar10 = ((long)sVar13 >> 2) + 1;
  if (uVar10 >> 0x3e == 0) {
    uVar12 = (long)param_2[2] - (long)pvVar11;
    uVar9 = (long)uVar12 >> 1;
    if (uVar9 <= uVar10) {
      uVar9 = uVar10;
    }
    if (0x7ffffffffffffffb < uVar12) {
      uVar9 = 0x3fffffffffffffff;
    }
    if (uVar9 >> 0x3e == 0) {
      lVar4 = FUN_00860984(uVar9 * 4);
      piVar1 = (int *)(lVar4 + sVar13);
      piVar15 = piVar1 + 1;
      *piVar1 = iVar8;
      param_1 = memcpy(piVar1 + -((long)sVar13 >> 2),pvVar11,sVar13);
      *param_2 = piVar1 + -((long)sVar13 >> 2);
      param_2[1] = piVar15;
      param_2[2] = lVar4 + uVar9 * 4;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
        param_1 = extraout_x0;
      }
      goto LAB_006a36c8;
    }
  }
  else {
    FUN_00306218(param_2);
  }
  auVar20 = FUN_00266a44();
  puVar5 = auVar20._0_8_;
  puVar17 = (undefined4 *)puVar5[1];
  if (puVar17 < (undefined4 *)puVar5[2]) {
    puVar14 = puVar17 + 1;
    *puVar17 = *auVar20._8_8_;
    puVar6 = puVar5;
LAB_006a37b0:
    puVar5[1] = (ulong)puVar14;
    return puVar6;
  }
  pvVar11 = (void *)*puVar5;
  sVar13 = (long)puVar17 - (long)pvVar11;
  uVar10 = ((long)sVar13 >> 2) + 1;
  if (uVar10 >> 0x3e == 0) {
    uVar12 = (long)puVar5[2] - (long)pvVar11;
    uVar9 = (long)uVar12 >> 1;
    if (uVar9 <= uVar10) {
      uVar9 = uVar10;
    }
    if (0x7ffffffffffffffb < uVar12) {
      uVar9 = 0x3fffffffffffffff;
    }
    if (uVar9 >> 0x3e == 0) {
      lVar4 = FUN_00860984(uVar9 * 4);
      puVar17 = (undefined4 *)(lVar4 + sVar13);
      puVar14 = puVar17 + 1;
      *puVar17 = *auVar20._8_8_;
      puVar6 = memcpy(puVar17 + -((long)sVar13 >> 2),pvVar11,sVar13);
      *puVar5 = (ulong)(puVar17 + -((long)sVar13 >> 2));
      puVar5[1] = (ulong)puVar14;
      puVar5[2] = lVar4 + uVar9 * 4;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
        puVar6 = extraout_x0_00;
      }
      goto LAB_006a37b0;
    }
  }
  else {
    FUN_00306218(puVar5);
  }
  auVar20 = FUN_00266a44();
  lVar4 = auVar20._8_8_;
  puVar5 = auVar20._0_8_;
  puVar14 = (undefined4 *)*puVar5;
  puVar6 = puVar5 + 2;
  uVar10 = *puVar6;
  if (param_4 <= (ulong)(((long)(uVar10 - (long)puVar14) >> 3) * -0x71c71c71c71c71c7)) {
    puVar17 = (undefined4 *)puVar5[1];
    lVar19 = (long)puVar17 - (long)puVar14;
    if (param_4 <= (ulong)((lVar19 >> 3) * -0x71c71c71c71c71c7)) {
      puVar6 = puVar5;
      if (lVar4 != param_3) {
        do {
          puVar6 = (ulong *)FUN_006a3a68(puVar14,lVar4);
          lVar4 = lVar4 + 0x48;
          puVar14 = puVar14 + 0x12;
        } while (lVar4 != param_3);
        puVar17 = (undefined4 *)puVar5[1];
      }
      for (; puVar14 != puVar17; puVar17 = puVar17 + -0x12) {
        if ((*(byte *)(puVar17 + -8) & 1) == 0) {
          bVar3 = *(byte *)(puVar17 + -0x12);
        }
        else {
          free(*(void **)(puVar17 + -4));
          bVar3 = *(byte *)(puVar17 + -0x12);
          puVar6 = extraout_x0_01;
        }
        if ((bVar3 & 1) != 0) {
          free(*(void **)(puVar17 + -0xe));
          puVar6 = extraout_x0_02;
        }
      }
      puVar5[1] = (ulong)puVar14;
      return puVar6;
    }
    if (puVar17 != puVar14) {
      lVar16 = lVar4;
      lVar18 = lVar19;
      do {
        FUN_006a3a68(puVar14,lVar16);
        lVar18 = lVar18 + -0x48;
        lVar16 = lVar16 + 0x48;
        puVar14 = puVar14 + 0x12;
      } while (lVar18 != 0);
      puVar17 = (undefined4 *)puVar5[1];
    }
    puVar6 = (ulong *)FUN_005ebf3c(puVar6,lVar4 + lVar19,param_3,puVar17);
LAB_006a3a30:
    puVar5[1] = (ulong)puVar6;
    return puVar6;
  }
  if (puVar14 != (undefined4 *)0x0) {
    puVar17 = (undefined4 *)puVar5[1];
    if (puVar14 == puVar17) {
      __ptr = puVar14;
    }
    else {
      do {
        if ((*(byte *)(puVar17 + -8) & 1) == 0) {
          bVar3 = *(byte *)(puVar17 + -0x12);
        }
        else {
          free(*(void **)(puVar17 + -4));
          bVar3 = *(byte *)(puVar17 + -0x12);
        }
        if ((bVar3 & 1) != 0) {
          free(*(void **)(puVar17 + -0xe));
        }
        puVar17 = puVar17 + -0x12;
      } while (puVar17 != puVar14);
      __ptr = (undefined4 *)*puVar5;
    }
    puVar5[1] = (ulong)puVar14;
    free(__ptr);
    uVar10 = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
  }
  if (param_4 < 0x38e38e38e38e38f) {
    uVar9 = ((long)uVar10 >> 3) * 0x1c71c71c71c71c72;
    if (uVar9 <= param_4) {
      uVar9 = param_4;
    }
    if (0x1c71c71c71c71c6 < (ulong)(((long)uVar10 >> 3) * -0x71c71c71c71c71c7)) {
      uVar9 = 0x38e38e38e38e38e;
    }
    if (uVar9 < 0x38e38e38e38e38f) {
      uVar10 = FUN_00860984(uVar9 * 0x48);
      *puVar5 = uVar10;
      puVar5[1] = uVar10;
      puVar5[2] = uVar10 + uVar9 * 0x48;
      puVar6 = (ulong *)FUN_005ebf3c(puVar6,lVar4,param_3,uVar10);
      goto LAB_006a3a30;
    }
  }
  FUN_005eaf5c(puVar5);
  puVar5[1] = (ulong)puVar17;
  FUN_0085cbfc();
  puVar5[1] = (ulong)puVar14;
  auVar20 = FUN_0085cbfc();
  puVar6 = auVar20._8_8_;
  puVar5 = auVar20._0_8_;
  if (puVar5 == puVar6) {
    uVar10 = puVar6[3];
    *(byte *)(puVar5 + 4) = (byte)puVar6[4];
    puVar5[3] = uVar10;
  }
  else {
    bVar3 = (byte)*puVar6;
    if ((*puVar5 & 1) == 0) {
      if ((bVar3 & 1) == 0) {
        uVar9 = puVar6[1];
        uVar10 = *puVar6;
        puVar5[2] = puVar6[2];
        puVar5[1] = uVar9;
        *puVar5 = uVar10;
      }
      else {
        FUN_0026a954(puVar5,puVar6[2],puVar6[1]);
      }
    }
    else {
      uVar10 = puVar6[1];
      pbVar2 = (byte *)puVar6[2];
      if ((bVar3 & 1) == 0) {
        pbVar2 = (byte *)((long)puVar6 + 1);
        uVar10 = (ulong)(bVar3 >> 1);
      }
      FUN_0026a9fc(puVar5,pbVar2,uVar10);
    }
    uVar10 = puVar6[3];
    puVar7 = puVar5 + 5;
    *(byte *)(puVar5 + 4) = (byte)puVar6[4];
    puVar5[3] = uVar10;
    bVar3 = (byte)puVar6[5];
    if ((*puVar7 & 1) == 0) {
      if ((bVar3 & 1) == 0) {
        uVar9 = puVar6[6];
        uVar10 = puVar6[5];
        puVar5[7] = puVar6[7];
        puVar5[6] = uVar9;
        *puVar7 = uVar10;
      }
      else {
        FUN_0026a954(puVar7,puVar6[7],puVar6[6]);
      }
    }
    else {
      uVar10 = (ulong)(bVar3 >> 1);
      pbVar2 = (byte *)((long)puVar6 + 0x29);
      if ((bVar3 & 1) != 0) {
        uVar10 = puVar6[6];
        pbVar2 = (byte *)puVar6[7];
      }
      FUN_0026a9fc(puVar7,pbVar2,uVar10);
    }
  }
  uVar10 = puVar6[8];
  *(byte *)((long)puVar5 + 0x42) = *(byte *)((long)puVar6 + 0x42);
  *(short *)(puVar5 + 8) = (short)uVar10;
  return puVar5;
}

