// function: FUN_0048d5c4
// address: 0x48d5c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0048f36c) */

void FUN_0048d5c4(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  void *pvVar23;
  size_t sVar24;
  ulong *__ptr;
  undefined8 *puVar25;
  size_t __n;
  undefined1 uVar26;
  ulong uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  
  pvVar23 = (void *)*param_1;
  if (param_2 <= (ulong)((param_1[2] - (long)pvVar23 >> 3) * -0x3333333333333333)) {
    return;
  }
  if (param_2 < 0x666666666666667) {
    lVar16 = param_1[1];
    pvVar4 = (void *)FUN_00860984(param_2 * 0x28);
    memcpy(pvVar4,pvVar23,lVar16 - (long)pvVar23);
    *param_1 = pvVar4;
    param_1[1] = (long)pvVar4 + (lVar16 - (long)pvVar23);
    param_1[2] = (void *)((long)pvVar4 + param_2 * 0x28);
    if (pvVar23 == (void *)0x0) {
      return;
    }
    free(pvVar23);
    return;
  }
  auVar31 = FUN_0048efe0();
  puVar7 = auVar31._8_8_;
  puVar5 = auVar31._0_8_;
  puVar17 = (undefined8 *)puVar5[1];
  if (puVar17 < (undefined8 *)puVar5[2]) {
    uVar30 = puVar7[1];
    uVar29 = *puVar7;
    uVar28 = puVar7[3];
    uVar15 = puVar7[2];
    puVar25 = puVar17 + 5;
    puVar17[4] = puVar7[4];
    puVar17[1] = uVar30;
    *puVar17 = uVar29;
    puVar17[3] = uVar28;
    puVar17[2] = uVar15;
    goto LAB_0048d6b8;
  }
  pvVar23 = (void *)*puVar5;
  sVar24 = (long)puVar17 - (long)pvVar23;
  uVar1 = ((long)sVar24 >> 3) * -0x3333333333333333 + 1;
  if (uVar1 < 0x666666666666667) {
    lVar16 = (long)puVar5[2] - (long)pvVar23 >> 3;
    uVar20 = lVar16 * -0x6666666666666666;
    if (uVar20 <= uVar1) {
      uVar20 = uVar1;
    }
    if (0x333333333333332 < (ulong)(lVar16 * -0x3333333333333333)) {
      uVar20 = 0x666666666666666;
    }
    if (uVar20 == 0) {
      lVar16 = 0;
    }
    else {
      if (0x666666666666666 < uVar20) goto LAB_0048d7b8;
      lVar16 = FUN_00860984(uVar20 * 0x28);
    }
    uVar28 = *puVar7;
    uVar30 = puVar7[3];
    uVar29 = puVar7[2];
    puVar17 = (undefined8 *)(lVar16 + ((long)sVar24 >> 3) * 8);
    uVar15 = puVar7[4];
    puVar17[1] = puVar7[1];
    *puVar17 = uVar28;
    puVar17[3] = uVar30;
    puVar17[2] = uVar29;
    puVar25 = puVar17 + 5;
    puVar17[4] = uVar15;
    memcpy((void *)((long)puVar17 - sVar24),pvVar23,sVar24);
    *puVar5 = (void *)((long)puVar17 - sVar24);
    puVar5[1] = puVar25;
    puVar5[2] = lVar16 + uVar20 * 0x28;
    if (pvVar23 != (void *)0x0) {
      free(pvVar23);
      puVar5[1] = puVar25;
      return;
    }
LAB_0048d6b8:
    puVar5[1] = puVar25;
    return;
  }
  FUN_0048efe0(puVar5);
LAB_0048d7b8:
  auVar31 = FUN_00266a44();
  uVar20 = auVar31._8_8_;
  plVar6 = auVar31._0_8_;
  lVar16 = plVar6[1] - *plVar6 >> 3;
  bVar3 = uVar20 < (ulong)(lVar16 * -0x3333333333333333);
  uVar1 = uVar20 + lVar16 * 0x3333333333333333;
  if (bVar3 || uVar1 == 0) {
    if (bVar3) {
      plVar6[1] = *plVar6 + uVar20 * 0x28;
    }
    return;
  }
  pvVar23 = (void *)plVar6[1];
  if ((ulong)((plVar6[2] - (long)pvVar23 >> 3) * -0x3333333333333333) < uVar1) {
    pvVar4 = (void *)*plVar6;
    sVar24 = (long)pvVar23 - (long)pvVar4;
    uVar20 = ((long)sVar24 >> 3) * -0x3333333333333333 + uVar1;
    if (0x666666666666666 < uVar20) {
      FUN_0048efe0(plVar6);
LAB_0048f184:
      plVar6 = (long *)FUN_00266a44();
      uVar1 = 0x10;
      if (plVar6[4] != 0) {
        uVar1 = plVar6[4] << 1;
      }
      if (uVar1 == 0) {
        uVar20 = 0;
        pvVar23 = (void *)0x0;
        lVar16 = 0;
        uVar27 = 0x40;
        uVar26 = 0x40;
        uVar21 = plVar6[2];
        __ptr = (ulong *)plVar6[3];
      }
      else {
        uVar20 = uVar1 >> 6;
        if (uVar1 < 0x40) {
          uVar20 = 1;
        }
        pvVar23 = (void *)FUN_00860984(uVar20 << 3);
        memset(pvVar23,0,uVar20 << 3);
        lVar16 = FUN_00860984(uVar1 * 0x30);
        uVar21 = (uVar1 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar1 & 0x5555555555555555) << 1;
        uVar21 = (uVar21 & 0xcccccccccccccccc) >> 2 | (uVar21 & 0x3333333333333333) << 2;
        uVar21 = (uVar21 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar21 = (uVar21 & 0xff00ff00ff00ff00) >> 8 | (uVar21 & 0xff00ff00ff00ff) << 8;
        uVar21 = (uVar21 & 0xffff0000ffff0000) >> 0x10 | (uVar21 & 0xffff0000ffff) << 0x10;
        uVar2 = 0x40 - (int)LZCOUNT(uVar21 >> 0x20 | uVar21 << 0x20);
        uVar26 = (undefined1)uVar2;
        uVar27 = (ulong)uVar2;
        uVar21 = plVar6[2];
        __ptr = (ulong *)plVar6[3];
      }
      if (uVar21 == 0) {
LAB_0048f370:
        pvVar4 = (void *)*plVar6;
      }
      else {
        uVar26 = (undefined1)uVar27;
        uVar19 = *__ptr;
        if (uVar19 == 0) {
          uVar18 = 0;
          do {
            if (uVar21 - 1 == uVar18) goto LAB_0048f370;
            uVar19 = __ptr[uVar18 + 1];
            uVar18 = uVar18 + 1;
          } while (uVar19 == 0);
        }
        else {
          uVar18 = 0;
        }
        uVar22 = (uVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar19 & 0x5555555555555555) << 1;
        uVar22 = (uVar22 & 0xcccccccccccccccc) >> 2 | (uVar22 & 0x3333333333333333) << 2;
        uVar22 = (uVar22 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar22 = (uVar22 & 0xff00ff00ff00ff00) >> 8 | (uVar22 & 0xff00ff00ff00ff) << 8;
        uVar22 = (uVar22 & 0xffff0000ffff0000) >> 0x10 | (uVar22 & 0xffff0000ffff) << 0x10;
        pvVar4 = (void *)*plVar6;
        uVar22 = LZCOUNT(uVar22 >> 0x20 | uVar22 << 0x20) | uVar18 << 6;
        do {
          do {
            puVar8 = (ulong *)((long)pvVar4 + uVar22 * 0x30);
            uVar13 = *puVar8;
            uVar9 = (uVar13 >> 4 ^ uVar13 >> 9) * -0x61c8864680b583eb >> (uVar27 & 0x3f);
            uVar11 = uVar9 >> 6;
            uVar12 = 1L << (uVar9 & 0x3f);
            uVar14 = *(ulong *)((long)pvVar23 + uVar11 * 8);
            if ((uVar12 & uVar14) != 0) {
              do {
                if (*(ulong *)(lVar16 + uVar9 * 0x30) == uVar13) {
                  uVar11 = uVar9 >> 6;
                  uVar12 = 1L << (uVar9 & 0x3f);
                  break;
                }
                uVar9 = uVar9 + 1 & uVar1 - 1;
                uVar11 = uVar9 >> 6;
                uVar12 = 1L << (uVar9 & 0x3f);
              } while ((*(ulong *)((long)pvVar23 + uVar11 * 8) & uVar12) != 0);
              uVar14 = *(ulong *)((long)pvVar23 + uVar11 * 8);
            }
            puVar10 = (ulong *)(lVar16 + uVar9 * 0x30);
            *(ulong *)((long)pvVar23 + uVar11 * 8) = uVar14 | uVar12;
            uVar12 = puVar8[2];
            uVar11 = puVar8[5];
            uVar9 = puVar8[4];
            uVar14 = puVar8[1];
            uVar13 = *puVar8;
            uVar19 = uVar19 - 1 & uVar19;
            puVar10[3] = puVar8[3];
            puVar10[2] = uVar12;
            puVar10[5] = uVar11;
            puVar10[4] = uVar9;
            puVar10[1] = uVar14;
            *puVar10 = uVar13;
            if (uVar19 == 0) {
              uVar11 = uVar18;
              uVar9 = uVar21;
              if (uVar21 <= uVar18 + 1) {
                uVar9 = uVar18 + 1;
              }
              do {
                uVar18 = uVar11 + 1;
                if (uVar21 <= uVar18) {
                  uVar19 = 0;
                  goto LAB_0048f354;
                }
                uVar19 = __ptr[uVar11 + 1];
                uVar11 = uVar18;
              } while (uVar19 == 0);
            }
            uVar22 = (uVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar19 & 0x5555555555555555) << 1;
            uVar22 = (uVar22 & 0xcccccccccccccccc) >> 2 | (uVar22 & 0x3333333333333333) << 2;
            uVar22 = (uVar22 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar22 = (uVar22 & 0xff00ff00ff00ff00) >> 8 | (uVar22 & 0xff00ff00ff00ff) << 8;
            uVar22 = (uVar22 & 0xffff0000ffff0000) >> 0x10 | (uVar22 & 0xffff0000ffff) << 0x10;
            uVar22 = LZCOUNT(uVar22 >> 0x20 | uVar22 << 0x20) | uVar18 << 6;
            uVar9 = uVar18;
          } while (uVar19 != 0);
LAB_0048f354:
          uVar18 = uVar9;
        } while (uVar9 != uVar21);
      }
      *plVar6 = lVar16;
      plVar6[1] = 0;
      plVar6[2] = 0;
      plVar6[3] = 0;
      free((void *)0x0);
      plVar6[2] = uVar20;
      plVar6[3] = (long)pvVar23;
      plVar6[1] = uVar1;
      free((void *)0x0);
      free((void *)0x0);
      plVar6[4] = uVar1;
      *(undefined1 *)(plVar6 + 6) = uVar26;
      if (pvVar4 != (void *)0x0) {
        free(pvVar4);
        free(__ptr);
        free((void *)0x0);
        __ptr = (ulong *)0x0;
      }
      free(__ptr);
      return;
    }
    lVar16 = plVar6[2] - (long)pvVar4 >> 3;
    uVar21 = lVar16 * -0x6666666666666666;
    if (uVar21 <= uVar20) {
      uVar21 = uVar20;
    }
    if (0x333333333333332 < (ulong)(lVar16 * -0x3333333333333333)) {
      uVar21 = 0x666666666666666;
    }
    if (uVar21 == 0) {
      lVar16 = 0;
    }
    else {
      if (0x666666666666666 < uVar21) goto LAB_0048f184;
      lVar16 = FUN_00860984(uVar21 * 0x28);
    }
    pvVar23 = (void *)(lVar16 + ((long)sVar24 >> 3) * 8);
    __n = ((uVar1 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
    memset(pvVar23,0,__n);
    memcpy((void *)((long)pvVar23 - sVar24),pvVar4,sVar24);
    *plVar6 = (long)((long)pvVar23 - sVar24);
    plVar6[1] = (long)pvVar23 + __n;
    plVar6[2] = lVar16 + uVar21 * 0x28;
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
      return;
    }
  }
  else {
    if (uVar1 != 0) {
      sVar24 = ((uVar1 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
      memset(pvVar23,0,sVar24);
      pvVar23 = (void *)((long)pvVar23 + sVar24);
    }
    plVar6[1] = (long)pvVar23;
  }
  return;
}

