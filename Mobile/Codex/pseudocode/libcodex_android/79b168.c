// function: FUN_0079b168
// address: 0x79b168
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0079b168(long *param_1,undefined8 *param_2,long *param_3,ulong param_4)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  ulong *__ptr;
  ulong *puVar4;
  void *pvVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong *puVar8;
  void *__dest;
  ulong uVar9;
  void *__src;
  long *plVar10;
  size_t sVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  size_t __n;
  undefined8 *puVar22;
  undefined8 *puVar23;
  long *__src_00;
  long *plVar24;
  long lVar25;
  long unaff_x24;
  undefined1 auVar26 [16];
  
  lVar12 = param_1[2];
  __src_00 = (long *)*param_1;
  plVar10 = param_3;
  if (param_2 <= (undefined8 *)((lVar12 - (long)__src_00 >> 3) * -0x5555555555555555)) {
    lVar12 = param_1[1] - (long)__src_00 >> 3;
    puVar15 = (undefined8 *)(lVar12 * -0x5555555555555555);
    puVar22 = puVar15;
    if (param_2 <= puVar15) {
      puVar22 = param_2;
    }
    for (; puVar22 != (undefined8 *)0x0; puVar22 = (undefined8 *)((long)puVar22 + -1)) {
      if (__src_00 != param_3) {
        plVar10 = (long *)param_3[1];
        param_4 = (long)plVar10 - *param_3 >> 2;
        FUN_0079b650(__src_00);
      }
      __src_00 = __src_00 + 3;
    }
    lVar12 = (long)param_2 + lVar12 * 0x5555555555555555;
    if (param_2 < puVar15 || lVar12 == 0) {
      puVar22 = (undefined8 *)(*param_1 + (long)param_2 * 0x18);
      if (puVar22 != (undefined8 *)param_1[1]) {
        puVar15 = (undefined8 *)param_1[1];
        do {
          puVar23 = puVar15 + -3;
          pvVar5 = (void *)*puVar23;
          if (pvVar5 != (void *)0x0) {
            puVar15[-2] = pvVar5;
            free(pvVar5);
          }
          puVar15 = puVar23;
        } while (puVar23 != puVar22);
      }
      param_1[1] = (long)puVar22;
      return;
    }
    puVar22 = (undefined8 *)param_1[1];
    unaff_x24 = lVar12 * 0x18;
    puVar15 = puVar22 + lVar12 * 3;
    do {
      *puVar22 = 0;
      puVar22[1] = 0;
      puVar22[2] = 0;
      __src_00 = (long *)*param_3;
      plVar6 = (long *)(param_3[1] - (long)__src_00);
      if (plVar6 != (long *)0x0) {
        if ((long)plVar6 < 0) {
                    /* try { // try from 0079b458 to 0079b45f has its CatchHandler @ 0079b4ac */
          FUN_00466110(puVar22);
          goto LAB_0079b460;
        }
                    /* try { // try from 0079b294 to 0079b29b has its CatchHandler @ 0079b4a4 */
        pvVar5 = (void *)FUN_00860984(plVar6);
        lVar12 = (long)pvVar5 + (long)plVar6;
        *puVar22 = pvVar5;
        puVar22[1] = pvVar5;
        puVar22[2] = lVar12;
        memcpy(pvVar5,__src_00,(size_t)plVar6);
        puVar22[1] = lVar12;
        plVar10 = plVar6;
      }
      unaff_x24 = unaff_x24 + -0x18;
      puVar22 = puVar22 + 3;
      if (unaff_x24 == 0) {
        param_1[1] = (long)puVar15;
        return;
      }
    } while( true );
  }
  if (__src_00 != (long *)0x0) {
    if (__src_00 == (long *)param_1[1]) {
      plVar6 = __src_00;
    }
    else {
      plVar6 = (long *)param_1[1];
      do {
        plVar24 = plVar6 + -3;
        pvVar5 = (void *)*plVar24;
        if (pvVar5 != (void *)0x0) {
          plVar6[-2] = (long)pvVar5;
          free(pvVar5);
        }
        plVar6 = plVar24;
      } while (plVar24 != __src_00);
      plVar6 = (long *)*param_1;
    }
    param_1[1] = (long)__src_00;
    free(plVar6);
    lVar12 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  puVar22 = param_2;
  if (param_2 < (undefined8 *)0xaaaaaaaaaaaaaab) {
    puVar15 = (undefined8 *)((lVar12 >> 3) * 0x5555555555555556);
    if (puVar15 <= param_2) {
      puVar15 = param_2;
    }
    if (0x555555555555554 < (ulong)((lVar12 >> 3) * -0x5555555555555555)) {
      puVar15 = (undefined8 *)0xaaaaaaaaaaaaaaa;
    }
    if ((undefined8 *)0xaaaaaaaaaaaaaaa < puVar15) goto LAB_0079b460;
    __src_00 = (long *)FUN_00860984((long)puVar15 * 0x18);
    puVar22 = (undefined8 *)*param_3;
    lVar12 = param_3[1];
    *param_1 = (long)__src_00;
    param_1[1] = (long)__src_00;
    lVar25 = (long)param_2 * 0x18;
    param_1[2] = (long)(__src_00 + (long)puVar15 * 3);
    sVar11 = lVar12 - (long)puVar22;
    if (sVar11 == 0) {
      memset(__src_00,0,((lVar25 - 0x18U) / 0x18) * 0x18 + 0x18);
LAB_0079b438:
      param_1[1] = (long)(__src_00 + (long)param_2 * 3);
      return;
    }
    if (-1 < (long)sVar11) {
      plVar10 = __src_00;
      do {
        *plVar10 = 0;
        plVar10[1] = 0;
        plVar10[2] = 0;
                    /* try { // try from 0079b3d8 to 0079b3df has its CatchHandler @ 0079b4d8 */
        pvVar5 = (void *)FUN_00860984(sVar11);
        *plVar10 = (long)pvVar5;
        plVar10[1] = (long)pvVar5;
        plVar10[2] = (long)pvVar5 + sVar11;
        memcpy(pvVar5,puVar22,sVar11);
        lVar25 = lVar25 + -0x18;
        plVar10[1] = (long)pvVar5 + sVar11;
        plVar10 = plVar10 + 3;
      } while (lVar25 != 0);
      goto LAB_0079b438;
    }
  }
  else {
LAB_0079b460:
    FUN_0079b7a0(param_1);
  }
  *__src_00 = 0;
  __src_00[1] = 0;
  __src_00[2] = 0;
                    /* try { // try from 0079b470 to 0079b477 has its CatchHandler @ 0079b478 */
  uVar7 = FUN_00466110(__src_00);
                    /* catch() { ... } // from try @ 0079b470 with catch @ 0079b478 */
  pvVar5 = (void *)*__src_00;
  if (pvVar5 != (void *)0x0) {
    __src_00[1] = (long)pvVar5;
    free(pvVar5);
  }
  param_1[1] = (long)__src_00;
  FUN_0085cbfc(uVar7);
                    /* catch() { ... } // from try @ 0079b294 with catch @ 0079b4a4 */
  param_1[1] = (long)puVar22;
  uVar7 = FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0079b458 with catch @ 0079b4ac */
  pvVar5 = (void *)*puVar22;
  if (pvVar5 != (void *)0x0) {
    puVar22[1] = pvVar5;
    free(pvVar5);
  }
  param_1[1] = (long)puVar22;
  FUN_0085cbfc(uVar7);
                    /* catch() { ... } // from try @ 0079b3d8 with catch @ 0079b4d8 */
  param_1[1] = unaff_x24;
  FUN_0085cbfc();
  FUN_001f47d0(&DAT_008805ae);
  FUN_001f47d0(&DAT_008805ae);
  auVar26 = FUN_001f47d0(&DAT_008805ae);
  uVar13 = auVar26._8_8_;
  puVar22 = auVar26._0_8_;
  if (uVar13 <= (ulong)(puVar22[2] * 0x40)) {
    return;
  }
  if (-1 < (long)uVar13) {
    lVar12 = (uVar13 - 1 >> 6) + 1;
    puVar8 = (ulong *)FUN_00860984(lVar12 * 8);
    __ptr = (ulong *)*puVar22;
    uVar13 = puVar22[1];
    uVar18 = uVar13 >> 3 & 0x1ffffffffffffff8;
    if (uVar13 < 0x41) {
      *puVar8 = 0;
    }
    else {
      *(undefined8 *)((long)puVar8 + (uVar13 - 1 >> 3 & 0x1ffffffffffffff8)) = 0;
    }
    if ((uVar18 != 0) || ((uVar13 & 0x3f) != 0)) {
      uVar16 = 0;
      uVar17 = 0;
      puVar19 = puVar8;
      puVar20 = __ptr;
      puVar21 = __ptr;
      do {
        uVar9 = 1L << (uVar16 & 0x3f);
        if ((*puVar21 >> (uVar17 & 0x3f) & 1) == 0) {
          uVar9 = *puVar19 & (uVar9 ^ 0xffffffffffffffff);
        }
        else {
          uVar9 = *puVar19 | uVar9;
        }
        iVar14 = (int)uVar17;
        *puVar19 = uVar9;
        puVar1 = puVar21 + 1;
        puVar4 = puVar21 + 1;
        if (iVar14 != 0x3f) {
          puVar1 = puVar21;
          puVar4 = puVar20;
        }
        puVar20 = puVar4;
        uVar2 = 0;
        if (iVar14 != 0x3f) {
          uVar2 = iVar14 + 1;
        }
        uVar17 = (ulong)uVar2;
        iVar14 = (int)uVar16;
        lVar25 = 8;
        puVar21 = puVar20;
        if (iVar14 != 0x3f) {
          lVar25 = 0;
          puVar21 = puVar1;
        }
        uVar3 = 0;
        if (iVar14 != 0x3f) {
          uVar3 = iVar14 + 1;
        }
        uVar16 = (ulong)uVar3;
        puVar19 = (ulong *)((long)puVar19 + lVar25);
      } while ((uVar2 != ((uint)uVar13 & 0x3f)) || (puVar21 != (ulong *)((long)__ptr + uVar18)));
    }
    *puVar22 = puVar8;
    puVar22[2] = lVar12;
    if (__ptr == (ulong *)0x0) {
      return;
    }
    free(__ptr);
    return;
  }
  auVar26 = FUN_00542a88(puVar22);
  __src = auVar26._8_8_;
  puVar22 = auVar26._0_8_;
  uVar13 = puVar22[2];
  pvVar5 = (void *)*puVar22;
  if (param_4 <= (ulong)((long)(uVar13 - (long)pvVar5) >> 2)) {
    __dest = (void *)puVar22[1];
    sVar11 = (long)__dest - (long)pvVar5;
    if (param_4 <= (ulong)((long)sVar11 >> 2)) {
      sVar11 = (long)plVar10 - (long)__src;
      if (sVar11 != 0) {
        memmove(pvVar5,__src,sVar11);
      }
      puVar22[1] = (long)pvVar5 + sVar11;
      return;
    }
    if (__dest != pvVar5) {
      memmove(pvVar5,__src,sVar11);
      __dest = (void *)puVar22[1];
    }
    __n = (long)plVar10 - (long)((long)__src + sVar11);
    if (__n != 0) {
      memmove(__dest,(void *)((long)__src + sVar11),__n);
    }
LAB_0079b748:
    puVar22[1] = (long)__dest + __n;
    return;
  }
  if (pvVar5 != (void *)0x0) {
    puVar22[1] = pvVar5;
    free(pvVar5);
    uVar13 = 0;
    *puVar22 = 0;
    puVar22[1] = 0;
    puVar22[2] = 0;
  }
  if (param_4 >> 0x3e == 0) {
    uVar18 = (long)uVar13 >> 1;
    if ((ulong)((long)uVar13 >> 1) <= param_4) {
      uVar18 = param_4;
    }
    if (0x7ffffffffffffffb < uVar13) {
      uVar18 = 0x3fffffffffffffff;
    }
    if (uVar18 >> 0x3e == 0) {
      __dest = (void *)FUN_00860984(uVar18 * 4);
      __n = (long)plVar10 - (long)__src;
      *puVar22 = __dest;
      puVar22[1] = __dest;
      puVar22[2] = (void *)((long)__dest + uVar18 * 4);
      if (__n != 0) {
        memcpy(__dest,__src,__n);
      }
      goto LAB_0079b748;
    }
  }
  FUN_00466110(puVar22);
  lVar12 = FUN_001f47d0(&DAT_008805ae);
  if ((*(byte *)(lVar12 + 0x20) & 1) != 0) {
    free(*(void **)(lVar12 + 0x30));
  }
  if ((*(byte *)(lVar12 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(lVar12 + 0x18));
  return;
}

