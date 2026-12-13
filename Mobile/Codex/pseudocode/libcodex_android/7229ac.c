// function: FUN_007229ac
// address: 0x7229ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_007229ac(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  ulong *puVar1;
  uint uVar2;
  byte bVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *extraout_x0;
  undefined8 *puVar8;
  undefined8 *extraout_x0_00;
  long lVar9;
  void *pvVar10;
  void *extraout_x8;
  ulong *puVar11;
  long *plVar12;
  ulong uVar13;
  byte *pbVar14;
  ulong *__src;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  size_t sVar19;
  ulong uVar20;
  long *plVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  if (*(char *)(param_2 + 7) != '\x01') {
    return param_1;
  }
  pbVar14 = (byte *)(param_1 + 1);
  *param_1 = *param_2;
  if ((*(byte *)(param_2 + 1) & 1) == 0) {
    uVar22 = param_2[2];
    uVar6 = param_2[1];
    param_1[3] = param_2[3];
    param_1[2] = uVar22;
    *(undefined8 *)pbVar14 = uVar6;
    puVar5 = param_1;
  }
  else {
    param_3 = param_2[2];
                    /* try { // try from 00722a08 to 00722a1b has its CatchHandler @ 00722a7c */
    puVar5 = (undefined8 *)FUN_0024a7cc(pbVar14,param_2[3]);
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  pvVar10 = (void *)param_2[4];
  sVar19 = param_2[5] - (long)pvVar10;
  if (sVar19 == 0) {
LAB_00722a5c:
    *(undefined1 *)(param_1 + 7) = 1;
    return puVar5;
  }
  if (-1 < (long)sVar19) {
                    /* try { // try from 00722a38 to 00722a3f has its CatchHandler @ 00722a90 */
    pvVar4 = (void *)FUN_00860984(sVar19);
    param_1[4] = pvVar4;
    param_1[5] = pvVar4;
    param_1[6] = (long)pvVar4 + sVar19;
    puVar5 = memcpy(pvVar4,pvVar10,sVar19);
    param_1[5] = (long)pvVar4 + sVar19;
    goto LAB_00722a5c;
  }
                    /* try { // try from 00722a78 to 00722a7b has its CatchHandler @ 00722a90 */
  uVar6 = FUN_0072b8b8();
                    /* catch() { ... } // from try @ 00722a08 with catch @ 00722a7c */
  FUN_0072266c(param_1);
  uVar6 = FUN_0085cbfc(uVar6);
                    /* catch() { ... } // from try @ 00722a38 with catch @ 00722a90
                       catch() { ... } // from try @ 00722a78 with catch @ 00722a90 */
  pvVar10 = (void *)param_1[4];
  if (pvVar10 != (void *)0x0) goto LAB_00722ab4;
  bVar3 = *pbVar14;
  while ((bVar3 & 1) == 0) {
    FUN_0072266c(param_1);
    FUN_0085cbfc(uVar6);
    pvVar10 = extraout_x8;
LAB_00722ab4:
    param_1[5] = pvVar10;
    free(pvVar10);
    bVar3 = *pbVar14;
  }
  free((void *)param_1[3]);
  FUN_0072266c(param_1);
  auVar23 = FUN_0085cbfc(uVar6);
  lVar9 = auVar23._8_8_;
  plVar12 = auVar23._0_8_;
  lVar7 = *(long *)(*plVar12 + 0xa8);
  if ((ulong)(*(long *)(*plVar12 + 0xb0) - lVar7 >> 2) <= (param_3 & 0xffffffff)) {
    return (undefined8 *)0x0;
  }
  uVar2 = *(uint *)(lVar7 + (param_3 & 0xffffffff) * 4);
  uVar20 = (ulong)uVar2;
  if (uVar2 == 0xffffffff) {
    return (undefined8 *)0x0;
  }
  puVar5 = (undefined8 *)(*(long *)plVar12[1] + lVar9 * 0x18);
  __src = (ulong *)*puVar5;
  puVar1 = (ulong *)puVar5[1];
  if (__src != puVar1) {
    puVar11 = __src;
    do {
      if (*puVar11 == uVar20) {
        if (puVar11 != puVar1) {
          return (undefined8 *)0x1;
        }
        break;
      }
      puVar11 = puVar11 + 1;
    } while (puVar11 != puVar1);
  }
  if (puVar1 < (ulong *)puVar5[2]) {
    puVar11 = puVar1 + 1;
    *puVar1 = uVar20;
LAB_00722c24:
    plVar12 = (long *)plVar12[2];
    puVar5[1] = puVar11;
    __src = (ulong *)(*plVar12 + (ulong)uVar2 * 0x18);
    plVar12 = (long *)__src[1];
    if (plVar12 < (long *)__src[2]) {
      plVar21 = plVar12 + 1;
      *plVar12 = lVar9;
LAB_00722cd8:
      __src[1] = (ulong)plVar21;
      return (undefined8 *)0x1;
    }
    puVar5 = (undefined8 *)*__src;
    sVar19 = (long)plVar12 - (long)puVar5;
    uVar20 = ((long)sVar19 >> 3) + 1;
    if (uVar20 >> 0x3d != 0) goto LAB_00722d08;
    uVar17 = (long)__src[2] - (long)puVar5;
    uVar13 = (long)uVar17 >> 2;
    if (uVar13 <= uVar20) {
      uVar13 = uVar20;
    }
    if (0x7ffffffffffffff7 < uVar17) {
      uVar13 = 0x1fffffffffffffff;
    }
    if (uVar13 >> 0x3d == 0) {
      lVar7 = FUN_00860984(uVar13 * 8);
      plVar12 = (long *)(lVar7 + sVar19);
      plVar21 = plVar12 + 1;
      *plVar12 = lVar9;
      memcpy(plVar12 + -((long)sVar19 >> 3),puVar5,sVar19);
      *__src = (ulong)(plVar12 + -((long)sVar19 >> 3));
      __src[1] = (ulong)plVar21;
      __src[2] = lVar7 + uVar13 * 8;
      if (puVar5 != (undefined8 *)0x0) {
        free(puVar5);
      }
      goto LAB_00722cd8;
    }
LAB_00722cfc:
    FUN_00266a44();
  }
  else {
    sVar19 = (long)puVar1 - (long)__src;
    uVar13 = ((long)sVar19 >> 3) + 1;
    if (uVar13 >> 0x3d == 0) {
      uVar16 = (long)puVar5[2] - (long)__src;
      uVar17 = (long)uVar16 >> 2;
      if (uVar17 <= uVar13) {
        uVar17 = uVar13;
      }
      if (0x7ffffffffffffff7 < uVar16) {
        uVar17 = 0x1fffffffffffffff;
      }
      if (uVar17 >> 0x3d == 0) {
        lVar7 = FUN_00860984(uVar17 * 8);
        puVar1 = (ulong *)(lVar7 + sVar19);
        puVar11 = puVar1 + 1;
        *puVar1 = uVar20;
        memcpy(puVar1 + -((long)sVar19 >> 3),__src,sVar19);
        *puVar5 = puVar1 + -((long)sVar19 >> 3);
        puVar5[1] = puVar11;
        puVar5[2] = lVar7 + uVar17 * 8;
        if (__src != (ulong *)0x0) {
          free(__src);
        }
        goto LAB_00722c24;
      }
      goto LAB_00722cfc;
    }
  }
  FUN_002f8cb8(puVar5);
LAB_00722d08:
  auVar23 = FUN_002f8cb8(__src);
  uVar20 = auVar23._8_8_;
  puVar15 = auVar23._0_8_;
  pvVar10 = (void *)*puVar15;
  puVar5 = puVar15;
  if ((ulong)(puVar15[2] - (long)pvVar10 >> 3) < uVar20) {
    if (uVar20 >> 0x3d != 0) {
      puVar5 = (undefined8 *)FUN_002f8cb8();
      puVar15 = (undefined8 *)*puVar5;
      if (puVar15 == (undefined8 *)0x0) {
        return puVar5;
      }
      puVar8 = puVar15;
      if (puVar15 != (undefined8 *)puVar5[1]) {
        puVar8 = (undefined8 *)puVar5[1];
        do {
          puVar18 = puVar8 + -3;
          pvVar10 = (void *)*puVar18;
          if (pvVar10 != (void *)0x0) {
            puVar8[-2] = pvVar10;
            free(pvVar10);
          }
          puVar8 = puVar18;
        } while (puVar18 != puVar15);
        puVar8 = (undefined8 *)*puVar5;
      }
      puVar5[1] = puVar15;
      free(puVar8);
      return extraout_x0_00;
    }
    lVar7 = puVar15[1];
    pvVar4 = (void *)FUN_00860984(uVar20 * 8);
    puVar5 = memcpy(pvVar4,pvVar10,lVar7 - (long)pvVar10);
    *puVar15 = pvVar4;
    puVar15[1] = (long)pvVar4 + (lVar7 - (long)pvVar10);
    puVar15[2] = (void *)((long)pvVar4 + uVar20 * 8);
    if (pvVar10 != (void *)0x0) {
      free(pvVar10);
      return extraout_x0;
    }
  }
  return puVar5;
}

