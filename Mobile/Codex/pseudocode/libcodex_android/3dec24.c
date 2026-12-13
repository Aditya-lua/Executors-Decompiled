// function: FUN_003dec24
// address: 0x3dec24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_003dec24(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  byte *pbVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined8 *extraout_x0;
  undefined8 uVar5;
  byte *pbVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  byte *__ptr;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  lVar12 = param_1[1] - *param_1;
  uVar7 = (lVar12 >> 4) * -0x5555555555555555 + 1;
  if (uVar7 < 0x555555555555556) {
    lVar10 = param_1[2] - *param_1 >> 4;
    uVar11 = lVar10 * 0x5555555555555556;
    if (uVar11 <= uVar7) {
      uVar11 = uVar7;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar10 * -0x5555555555555555)) {
      uVar11 = 0x555555555555555;
    }
    if (uVar11 < 0x555555555555556) {
      lVar10 = FUN_00860984(uVar11 * 0x30);
      uVar14 = param_2[1];
      uVar13 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      puVar4 = (undefined8 *)(lVar10 + lVar12);
      uVar5 = param_2[2];
      param_2[2] = 0;
      uVar16 = param_3[1];
      uVar15 = *param_3;
      *param_3 = 0;
      param_3[1] = 0;
      uVar8 = param_3[2];
      param_3[2] = 0;
      __ptr = (byte *)*param_1;
      pbVar2 = (byte *)param_1[1];
      puVar4[2] = uVar5;
      puVar4[1] = uVar14;
      *puVar4 = uVar13;
      puVar4[5] = uVar8;
      puVar4[4] = uVar16;
      puVar4[3] = uVar15;
      puVar1 = (undefined8 *)((long)puVar4 + ((long)__ptr - (long)pbVar2));
      if ((long)__ptr - (long)pbVar2 != 0) {
        pbVar6 = __ptr;
        puVar9 = puVar1;
        do {
          uVar8 = *(undefined8 *)(pbVar6 + 8);
          uVar5 = *(undefined8 *)pbVar6;
          puVar9[2] = *(undefined8 *)(pbVar6 + 0x10);
          puVar9[1] = uVar8;
          *puVar9 = uVar5;
          uVar8 = *(undefined8 *)(pbVar6 + 0x20);
          uVar5 = *(undefined8 *)(pbVar6 + 0x18);
          pbVar6[8] = 0;
          pbVar6[9] = 0;
          pbVar6[10] = 0;
          pbVar6[0xb] = 0;
          pbVar6[0xc] = 0;
          pbVar6[0xd] = 0;
          pbVar6[0xe] = 0;
          pbVar6[0xf] = 0;
          pbVar6[0x10] = 0;
          pbVar6[0x11] = 0;
          pbVar6[0x12] = 0;
          pbVar6[0x13] = 0;
          pbVar6[0x14] = 0;
          pbVar6[0x15] = 0;
          pbVar6[0x16] = 0;
          pbVar6[0x17] = 0;
          pbVar6[0] = 0;
          pbVar6[1] = 0;
          pbVar6[2] = 0;
          pbVar6[3] = 0;
          pbVar6[4] = 0;
          pbVar6[5] = 0;
          pbVar6[6] = 0;
          pbVar6[7] = 0;
          puVar9[5] = *(undefined8 *)(pbVar6 + 0x28);
          puVar9[4] = uVar8;
          puVar9[3] = uVar5;
          puVar9 = puVar9 + 6;
          pbVar6[0x20] = 0;
          pbVar6[0x21] = 0;
          pbVar6[0x22] = 0;
          pbVar6[0x23] = 0;
          pbVar6[0x24] = 0;
          pbVar6[0x25] = 0;
          pbVar6[0x26] = 0;
          pbVar6[0x27] = 0;
          pbVar6[0x28] = 0;
          pbVar6[0x29] = 0;
          pbVar6[0x2a] = 0;
          pbVar6[0x2b] = 0;
          pbVar6[0x2c] = 0;
          pbVar6[0x2d] = 0;
          pbVar6[0x2e] = 0;
          pbVar6[0x2f] = 0;
          pbVar6[0x18] = 0;
          pbVar6[0x19] = 0;
          pbVar6[0x1a] = 0;
          pbVar6[0x1b] = 0;
          pbVar6[0x1c] = 0;
          pbVar6[0x1d] = 0;
          pbVar6[0x1e] = 0;
          pbVar6[0x1f] = 0;
          pbVar6 = pbVar6 + 0x30;
        } while (pbVar6 != pbVar2);
        do {
          if ((__ptr[0x18] & 1) == 0) {
            bVar3 = *__ptr;
          }
          else {
            free(*(void **)(__ptr + 0x28));
            bVar3 = *__ptr;
          }
          if ((bVar3 & 1) != 0) {
            free(*(void **)(__ptr + 0x10));
          }
          __ptr = __ptr + 0x30;
        } while (__ptr != pbVar2);
        __ptr = (byte *)*param_1;
      }
      *param_1 = (long)puVar1;
      param_1[1] = (long)(puVar4 + 6);
      param_1[2] = lVar10 + uVar11 * 0x30;
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      return puVar4 + 6;
    }
  }
  else {
    FUN_002ef0b4(param_1);
  }
  puVar4 = (undefined8 *)FUN_00266a44();
  lVar12 = puVar4[1];
  lVar10 = puVar4[2];
  while (lVar12 != lVar10) {
    puVar4[2] = (byte *)(lVar10 + -0x30);
    if ((*(byte *)(lVar10 + -0x18) & 1) != 0) {
      free(*(void **)(lVar10 + -8));
    }
    if ((*(byte *)(lVar10 + -0x30) & 1) != 0) {
      free(*(void **)(lVar10 + -0x20));
    }
    lVar10 = puVar4[2];
  }
  if ((void *)*puVar4 == (void *)0x0) {
    return (undefined8 *)0x0;
  }
  free((void *)*puVar4);
  return extraout_x0;
}

