// function: FUN_002f38f8
// address: 0x2f38f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f38f8(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *__src;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *__dest;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar3 = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (__src != puVar3) {
    __dest = __src;
    goto LAB_002f3a60;
  }
  uVar11 = param_1[2];
  uVar12 = param_1[3];
  if (uVar11 < uVar12) {
    lVar10 = (((long)(uVar12 - uVar11) >> 3) + 1) / 2;
    __dest = __src + lVar10;
    if (uVar11 - (long)__src != 0) {
      memmove(__dest,__src,uVar11 - (long)__src);
      uVar11 = param_1[2];
    }
    param_1[2] = uVar11 + lVar10 * 8;
    goto LAB_002f3a60;
  }
  uVar4 = (long)(uVar12 - (long)__src) >> 2;
  if (uVar12 - (long)__src == 0) {
    uVar4 = 1;
  }
  if (uVar4 >> 0x3d != 0) {
    puVar3 = (undefined8 *)FUN_00266a44();
    lVar10 = puVar3[1] - puVar3[2];
    if (lVar10 != 0) {
      puVar3[2] = puVar3[2] + (lVar10 + 7U & 0xfffffffffffffff8);
    }
    if ((void *)*puVar3 == (void *)0x0) {
      return;
    }
    free((void *)*puVar3);
    return;
  }
  uVar12 = uVar4 + 3 >> 2;
  lVar2 = FUN_00860984(uVar4 * 8);
  __dest = (undefined8 *)(lVar2 + uVar12 * 8);
  lVar10 = uVar11 - (long)__src;
  puVar5 = __dest;
  if (lVar10 != 0) {
    puVar5 = (undefined8 *)((long)__dest + lVar10);
    puVar6 = __dest;
    puVar8 = __src;
    if ((0x37 < lVar10 - 8U) && (lVar1 = uVar12 * 8 + lVar2, 0x1f < (ulong)(lVar1 - (long)__src))) {
      puVar6 = __src + 2;
      puVar8 = (undefined8 *)(lVar1 + 0x10);
      uVar11 = (lVar10 - 8U >> 3) + 1;
      uVar9 = uVar11 & 0x3ffffffffffffffc;
      uVar12 = uVar11 & 0x3ffffffffffffffc;
      do {
        puVar7 = puVar6 + -1;
        uVar13 = puVar6[-2];
        uVar15 = puVar6[1];
        uVar14 = *puVar6;
        uVar12 = uVar12 - 4;
        puVar6 = puVar6 + 4;
        puVar8[-1] = *puVar7;
        puVar8[-2] = uVar13;
        puVar8[1] = uVar15;
        *puVar8 = uVar14;
        puVar8 = puVar8 + 4;
      } while (uVar12 != 0);
      puVar6 = __dest + uVar9;
      puVar8 = __src + uVar9;
      if (uVar11 == uVar9) goto LAB_002f3a44;
    }
    do {
      puVar7 = puVar6 + 1;
      *puVar6 = *puVar8;
      puVar6 = puVar7;
      puVar8 = puVar8 + 1;
    } while (puVar7 != puVar5);
  }
LAB_002f3a44:
  *param_1 = lVar2;
  param_1[1] = (long)__dest;
  param_1[2] = (long)puVar5;
  param_1[3] = lVar2 + uVar4 * 8;
  if (__src != (undefined8 *)0x0) {
    free(puVar3);
    __dest = (undefined8 *)param_1[1];
  }
LAB_002f3a60:
  __dest[-1] = *param_2;
  param_1[1] = (long)(__dest + -1);
  return;
}

