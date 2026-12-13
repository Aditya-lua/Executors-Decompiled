// function: FUN_005ebc64
// address: 0x5ebc64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_005ebc64(long *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  undefined8 *puVar7;
  void *__ptr;
  undefined8 *extraout_x0;
  byte *pbVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  byte *__ptr_00;
  void *pvVar16;
  void *pvVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  lVar15 = param_1[1] - *param_1;
  uVar9 = (lVar15 >> 3) * -0x71c71c71c71c71c7 + 1;
  if (uVar9 < 0x38e38e38e38e38f) {
    lVar12 = param_1[2] - *param_1 >> 3;
    uVar13 = lVar12 * 0x1c71c71c71c71c72;
    if (uVar13 <= uVar9) {
      uVar13 = uVar9;
    }
    if (0x1c71c71c71c71c6 < (ulong)(lVar12 * -0x71c71c71c71c71c7)) {
      uVar13 = 0x38e38e38e38e38e;
    }
    if (uVar13 < 0x38e38e38e38e38f) {
      lVar12 = FUN_00860984(uVar13 * 0x48);
      uVar10 = param_2[2];
      uVar20 = param_2[3];
      puVar7 = (undefined8 *)(lVar12 + lVar15);
      uVar19 = param_2[1];
      uVar18 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      uVar3 = *(undefined1 *)(param_2 + 4);
      puVar7[1] = uVar19;
      *puVar7 = uVar18;
      uVar19 = param_2[6];
      uVar18 = param_2[5];
      puVar7[2] = uVar10;
      puVar7[3] = uVar20;
      uVar10 = param_2[7];
      uVar6 = *(undefined2 *)(param_2 + 8);
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      __ptr_00 = (byte *)*param_1;
      pbVar2 = (byte *)param_1[1];
      puVar7[7] = uVar10;
      uVar4 = *(undefined1 *)((long)param_2 + 0x42);
      *(undefined1 *)(puVar7 + 4) = uVar3;
      *(undefined2 *)(puVar7 + 8) = uVar6;
      *(undefined1 *)((long)puVar7 + 0x42) = uVar4;
      puVar14 = (undefined8 *)((long)puVar7 + ((long)__ptr_00 - (long)pbVar2));
      puVar7[6] = uVar19;
      puVar7[5] = uVar18;
      if ((long)__ptr_00 - (long)pbVar2 != 0) {
        pbVar8 = __ptr_00;
        puVar11 = puVar14;
        do {
          uVar20 = *(undefined8 *)(pbVar8 + 8);
          uVar10 = *(undefined8 *)pbVar8;
          puVar11[2] = *(undefined8 *)(pbVar8 + 0x10);
          puVar11[1] = uVar20;
          *puVar11 = uVar10;
          uVar10 = *(undefined8 *)(pbVar8 + 0x18);
          pbVar8[8] = 0;
          pbVar8[9] = 0;
          pbVar8[10] = 0;
          pbVar8[0xb] = 0;
          pbVar8[0xc] = 0;
          pbVar8[0xd] = 0;
          pbVar8[0xe] = 0;
          pbVar8[0xf] = 0;
          pbVar8[0x10] = 0;
          pbVar8[0x11] = 0;
          pbVar8[0x12] = 0;
          pbVar8[0x13] = 0;
          pbVar8[0x14] = 0;
          pbVar8[0x15] = 0;
          pbVar8[0x16] = 0;
          pbVar8[0x17] = 0;
          pbVar8[0] = 0;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          *(byte *)(puVar11 + 4) = pbVar8[0x20];
          puVar11[3] = uVar10;
          uVar20 = *(undefined8 *)(pbVar8 + 0x30);
          uVar10 = *(undefined8 *)(pbVar8 + 0x28);
          puVar11[7] = *(undefined8 *)(pbVar8 + 0x38);
          puVar11[6] = uVar20;
          puVar11[5] = uVar10;
          pbVar1 = pbVar8 + 0x42;
          uVar6 = *(undefined2 *)(pbVar8 + 0x40);
          pbVar8[0x30] = 0;
          pbVar8[0x31] = 0;
          pbVar8[0x32] = 0;
          pbVar8[0x33] = 0;
          pbVar8[0x34] = 0;
          pbVar8[0x35] = 0;
          pbVar8[0x36] = 0;
          pbVar8[0x37] = 0;
          pbVar8[0x38] = 0;
          pbVar8[0x39] = 0;
          pbVar8[0x3a] = 0;
          pbVar8[0x3b] = 0;
          pbVar8[0x3c] = 0;
          pbVar8[0x3d] = 0;
          pbVar8[0x3e] = 0;
          pbVar8[0x3f] = 0;
          pbVar8[0x28] = 0;
          pbVar8[0x29] = 0;
          pbVar8[0x2a] = 0;
          pbVar8[0x2b] = 0;
          pbVar8[0x2c] = 0;
          pbVar8[0x2d] = 0;
          pbVar8[0x2e] = 0;
          pbVar8[0x2f] = 0;
          pbVar8 = pbVar8 + 0x48;
          *(byte *)((long)puVar11 + 0x42) = *pbVar1;
          *(undefined2 *)(puVar11 + 8) = uVar6;
          puVar11 = puVar11 + 9;
        } while (pbVar8 != pbVar2);
        do {
          if ((__ptr_00[0x28] & 1) == 0) {
            bVar5 = *__ptr_00;
          }
          else {
            free(*(void **)(__ptr_00 + 0x38));
            bVar5 = *__ptr_00;
          }
          if ((bVar5 & 1) != 0) {
            free(*(void **)(__ptr_00 + 0x10));
          }
          __ptr_00 = __ptr_00 + 0x48;
        } while (__ptr_00 != pbVar2);
        __ptr_00 = (byte *)*param_1;
      }
      *param_1 = (long)puVar14;
      param_1[1] = (long)(puVar7 + 9);
      param_1[2] = lVar12 + uVar13 * 0x48;
      if (__ptr_00 != (byte *)0x0) {
        free(__ptr_00);
      }
      return puVar7 + 9;
    }
  }
  else {
    FUN_005eaf5c(param_1);
  }
  puVar7 = (undefined8 *)FUN_00266a44();
  if ((*(byte *)(puVar7 + 1) & 1) == 0) {
    puVar14 = (undefined8 *)*puVar7;
    pvVar16 = (void *)*puVar14;
    if (pvVar16 != (void *)0x0) {
      pvVar17 = (void *)puVar14[1];
      __ptr = pvVar16;
      if (pvVar16 != pvVar17) {
        do {
          if ((*(byte *)((long)pvVar17 + -0x20) & 1) == 0) {
            bVar5 = *(byte *)((long)pvVar17 + -0x48);
          }
          else {
            free(*(void **)((long)pvVar17 + -0x10));
            bVar5 = *(byte *)((long)pvVar17 + -0x48);
          }
          if ((bVar5 & 1) != 0) {
            free(*(void **)((long)pvVar17 + -0x38));
          }
          pvVar17 = (void *)((long)pvVar17 + -0x48);
        } while (pvVar17 != pvVar16);
        __ptr = *(void **)*puVar7;
      }
      puVar14[1] = pvVar16;
      free(__ptr);
      return extraout_x0;
    }
  }
  return puVar7;
}

