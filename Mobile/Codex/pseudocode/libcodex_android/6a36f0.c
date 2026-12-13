// function: FUN_006a36f0
// address: 0x6a36f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_006a36f0(ulong *param_1,undefined4 *param_2,long param_3,ulong param_4)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  ulong *puVar4;
  ulong *extraout_x0;
  ulong *extraout_x0_00;
  ulong *extraout_x0_01;
  undefined4 *__ptr;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  void *__src;
  ulong uVar9;
  size_t __n;
  undefined4 *puVar10;
  long lVar11;
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  
  puVar12 = (undefined4 *)param_1[1];
  if (puVar12 < (undefined4 *)param_1[2]) {
    puVar10 = puVar12 + 1;
    *puVar12 = *param_2;
    puVar4 = param_1;
LAB_006a37b0:
    param_1[1] = (ulong)puVar10;
    return puVar4;
  }
  __src = (void *)*param_1;
  __n = (long)puVar12 - (long)__src;
  uVar8 = ((long)__n >> 2) + 1;
  if (uVar8 >> 0x3e == 0) {
    uVar9 = (long)param_1[2] - (long)__src;
    uVar7 = (long)uVar9 >> 1;
    if (uVar7 <= uVar8) {
      uVar7 = uVar8;
    }
    if (0x7ffffffffffffffb < uVar9) {
      uVar7 = 0x3fffffffffffffff;
    }
    if (uVar7 >> 0x3e == 0) {
      lVar3 = FUN_00860984(uVar7 * 4);
      puVar12 = (undefined4 *)(lVar3 + __n);
      puVar10 = puVar12 + 1;
      *puVar12 = *param_2;
      puVar4 = memcpy(puVar12 + -((long)__n >> 2),__src,__n);
      *param_1 = (ulong)(puVar12 + -((long)__n >> 2));
      param_1[1] = (ulong)puVar10;
      param_1[2] = lVar3 + uVar7 * 4;
      if (__src != (void *)0x0) {
        free(__src);
        puVar4 = extraout_x0;
      }
      goto LAB_006a37b0;
    }
  }
  else {
    FUN_00306218(param_1);
  }
  auVar15 = FUN_00266a44();
  lVar3 = auVar15._8_8_;
  puVar4 = auVar15._0_8_;
  puVar10 = (undefined4 *)*puVar4;
  puVar5 = puVar4 + 2;
  uVar8 = *puVar5;
  if (param_4 <= (ulong)(((long)(uVar8 - (long)puVar10) >> 3) * -0x71c71c71c71c71c7)) {
    puVar12 = (undefined4 *)puVar4[1];
    lVar14 = (long)puVar12 - (long)puVar10;
    if (param_4 <= (ulong)((lVar14 >> 3) * -0x71c71c71c71c71c7)) {
      puVar5 = puVar4;
      if (lVar3 != param_3) {
        do {
          puVar5 = (ulong *)FUN_006a3a68(puVar10,lVar3);
          lVar3 = lVar3 + 0x48;
          puVar10 = puVar10 + 0x12;
        } while (lVar3 != param_3);
        puVar12 = (undefined4 *)puVar4[1];
      }
      for (; puVar10 != puVar12; puVar12 = puVar12 + -0x12) {
        if ((*(byte *)(puVar12 + -8) & 1) == 0) {
          bVar2 = *(byte *)(puVar12 + -0x12);
        }
        else {
          free(*(void **)(puVar12 + -4));
          bVar2 = *(byte *)(puVar12 + -0x12);
          puVar5 = extraout_x0_00;
        }
        if ((bVar2 & 1) != 0) {
          free(*(void **)(puVar12 + -0xe));
          puVar5 = extraout_x0_01;
        }
      }
      puVar4[1] = (ulong)puVar10;
      return puVar5;
    }
    if (puVar12 != puVar10) {
      lVar11 = lVar3;
      lVar13 = lVar14;
      do {
        FUN_006a3a68(puVar10,lVar11);
        lVar13 = lVar13 + -0x48;
        lVar11 = lVar11 + 0x48;
        puVar10 = puVar10 + 0x12;
      } while (lVar13 != 0);
      puVar12 = (undefined4 *)puVar4[1];
    }
    puVar5 = (ulong *)FUN_005ebf3c(puVar5,lVar3 + lVar14,param_3,puVar12);
LAB_006a3a30:
    puVar4[1] = (ulong)puVar5;
    return puVar5;
  }
  if (puVar10 != (undefined4 *)0x0) {
    puVar12 = (undefined4 *)puVar4[1];
    if (puVar10 == puVar12) {
      __ptr = puVar10;
    }
    else {
      do {
        if ((*(byte *)(puVar12 + -8) & 1) == 0) {
          bVar2 = *(byte *)(puVar12 + -0x12);
        }
        else {
          free(*(void **)(puVar12 + -4));
          bVar2 = *(byte *)(puVar12 + -0x12);
        }
        if ((bVar2 & 1) != 0) {
          free(*(void **)(puVar12 + -0xe));
        }
        puVar12 = puVar12 + -0x12;
      } while (puVar12 != puVar10);
      __ptr = (undefined4 *)*puVar4;
    }
    puVar4[1] = (ulong)puVar10;
    free(__ptr);
    uVar8 = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
  }
  if (param_4 < 0x38e38e38e38e38f) {
    uVar7 = ((long)uVar8 >> 3) * 0x1c71c71c71c71c72;
    if (uVar7 <= param_4) {
      uVar7 = param_4;
    }
    if (0x1c71c71c71c71c6 < (ulong)(((long)uVar8 >> 3) * -0x71c71c71c71c71c7)) {
      uVar7 = 0x38e38e38e38e38e;
    }
    if (uVar7 < 0x38e38e38e38e38f) {
      uVar8 = FUN_00860984(uVar7 * 0x48);
      *puVar4 = uVar8;
      puVar4[1] = uVar8;
      puVar4[2] = uVar8 + uVar7 * 0x48;
      puVar5 = (ulong *)FUN_005ebf3c(puVar5,lVar3,param_3,uVar8);
      goto LAB_006a3a30;
    }
  }
  FUN_005eaf5c(puVar4);
  puVar4[1] = (ulong)puVar12;
  FUN_0085cbfc();
  puVar4[1] = (ulong)puVar10;
  auVar15 = FUN_0085cbfc();
  puVar5 = auVar15._8_8_;
  puVar4 = auVar15._0_8_;
  if (puVar4 == puVar5) {
    uVar8 = puVar5[3];
    *(byte *)(puVar4 + 4) = (byte)puVar5[4];
    puVar4[3] = uVar8;
  }
  else {
    bVar2 = (byte)*puVar5;
    if ((*puVar4 & 1) == 0) {
      if ((bVar2 & 1) == 0) {
        uVar7 = puVar5[1];
        uVar8 = *puVar5;
        puVar4[2] = puVar5[2];
        puVar4[1] = uVar7;
        *puVar4 = uVar8;
      }
      else {
        FUN_0026a954(puVar4,puVar5[2],puVar5[1]);
      }
    }
    else {
      uVar8 = puVar5[1];
      pbVar1 = (byte *)puVar5[2];
      if ((bVar2 & 1) == 0) {
        pbVar1 = (byte *)((long)puVar5 + 1);
        uVar8 = (ulong)(bVar2 >> 1);
      }
      FUN_0026a9fc(puVar4,pbVar1,uVar8);
    }
    uVar8 = puVar5[3];
    puVar6 = puVar4 + 5;
    *(byte *)(puVar4 + 4) = (byte)puVar5[4];
    puVar4[3] = uVar8;
    bVar2 = (byte)puVar5[5];
    if ((*puVar6 & 1) == 0) {
      if ((bVar2 & 1) == 0) {
        uVar7 = puVar5[6];
        uVar8 = puVar5[5];
        puVar4[7] = puVar5[7];
        puVar4[6] = uVar7;
        *puVar6 = uVar8;
      }
      else {
        FUN_0026a954(puVar6,puVar5[7],puVar5[6]);
      }
    }
    else {
      uVar8 = (ulong)(bVar2 >> 1);
      pbVar1 = (byte *)((long)puVar5 + 0x29);
      if ((bVar2 & 1) != 0) {
        uVar8 = puVar5[6];
        pbVar1 = (byte *)puVar5[7];
      }
      FUN_0026a9fc(puVar6,pbVar1,uVar8);
    }
  }
  uVar8 = puVar5[8];
  *(byte *)((long)puVar4 + 0x42) = *(byte *)((long)puVar5 + 0x42);
  *(short *)(puVar4 + 8) = (short)uVar8;
  return puVar4;
}

