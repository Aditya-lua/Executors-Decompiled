// function: FUN_0048d680
// address: 0x48d680
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0048f36c) */

void FUN_0048d680(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  long *plVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  void *pvVar20;
  void *pvVar21;
  size_t sVar22;
  ulong *__ptr;
  undefined8 *puVar23;
  size_t __n;
  undefined1 uVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  
  puVar14 = (undefined8 *)param_1[1];
  if (puVar14 < (undefined8 *)param_1[2]) {
    uVar28 = param_2[1];
    uVar27 = *param_2;
    uVar26 = param_2[3];
    uVar12 = param_2[2];
    puVar23 = puVar14 + 5;
    puVar14[4] = param_2[4];
    puVar14[1] = uVar28;
    *puVar14 = uVar27;
    puVar14[3] = uVar26;
    puVar14[2] = uVar12;
    goto LAB_0048d6b8;
  }
  pvVar20 = (void *)*param_1;
  sVar22 = (long)puVar14 - (long)pvVar20;
  uVar1 = ((long)sVar22 >> 3) * -0x3333333333333333 + 1;
  if (uVar1 < 0x666666666666667) {
    lVar13 = (long)param_1[2] - (long)pvVar20 >> 3;
    uVar17 = lVar13 * -0x6666666666666666;
    if (uVar17 <= uVar1) {
      uVar17 = uVar1;
    }
    if (0x333333333333332 < (ulong)(lVar13 * -0x3333333333333333)) {
      uVar17 = 0x666666666666666;
    }
    if (uVar17 == 0) {
      lVar13 = 0;
    }
    else {
      if (0x666666666666666 < uVar17) goto LAB_0048d7b8;
      lVar13 = FUN_00860984(uVar17 * 0x28);
    }
    uVar26 = *param_2;
    uVar28 = param_2[3];
    uVar27 = param_2[2];
    puVar14 = (undefined8 *)(lVar13 + ((long)sVar22 >> 3) * 8);
    uVar12 = param_2[4];
    puVar14[1] = param_2[1];
    *puVar14 = uVar26;
    puVar14[3] = uVar28;
    puVar14[2] = uVar27;
    puVar23 = puVar14 + 5;
    puVar14[4] = uVar12;
    memcpy((void *)((long)puVar14 - sVar22),pvVar20,sVar22);
    *param_1 = (void *)((long)puVar14 - sVar22);
    param_1[1] = puVar23;
    param_1[2] = lVar13 + uVar17 * 0x28;
    if (pvVar20 != (void *)0x0) {
      free(pvVar20);
      param_1[1] = puVar23;
      return;
    }
LAB_0048d6b8:
    param_1[1] = puVar23;
    return;
  }
  FUN_0048efe0(param_1);
LAB_0048d7b8:
  auVar29 = FUN_00266a44();
  uVar17 = auVar29._8_8_;
  plVar4 = auVar29._0_8_;
  lVar13 = plVar4[1] - *plVar4 >> 3;
  bVar3 = uVar17 < (ulong)(lVar13 * -0x3333333333333333);
  uVar1 = uVar17 + lVar13 * 0x3333333333333333;
  if (bVar3 || uVar1 == 0) {
    if (bVar3) {
      plVar4[1] = *plVar4 + uVar17 * 0x28;
    }
    return;
  }
  pvVar20 = (void *)plVar4[1];
  if ((ulong)((plVar4[2] - (long)pvVar20 >> 3) * -0x3333333333333333) < uVar1) {
    pvVar21 = (void *)*plVar4;
    sVar22 = (long)pvVar20 - (long)pvVar21;
    uVar17 = ((long)sVar22 >> 3) * -0x3333333333333333 + uVar1;
    if (0x666666666666666 < uVar17) {
      FUN_0048efe0(plVar4);
LAB_0048f184:
      plVar4 = (long *)FUN_00266a44();
      uVar1 = 0x10;
      if (plVar4[4] != 0) {
        uVar1 = plVar4[4] << 1;
      }
      if (uVar1 == 0) {
        uVar17 = 0;
        pvVar20 = (void *)0x0;
        lVar13 = 0;
        uVar25 = 0x40;
        uVar24 = 0x40;
        uVar18 = plVar4[2];
        __ptr = (ulong *)plVar4[3];
      }
      else {
        uVar17 = uVar1 >> 6;
        if (uVar1 < 0x40) {
          uVar17 = 1;
        }
        pvVar20 = (void *)FUN_00860984(uVar17 << 3);
        memset(pvVar20,0,uVar17 << 3);
        lVar13 = FUN_00860984(uVar1 * 0x30);
        uVar18 = (uVar1 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar1 & 0x5555555555555555) << 1;
        uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
        uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
        uVar2 = 0x40 - (int)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20);
        uVar24 = (undefined1)uVar2;
        uVar25 = (ulong)uVar2;
        uVar18 = plVar4[2];
        __ptr = (ulong *)plVar4[3];
      }
      if (uVar18 == 0) {
LAB_0048f370:
        pvVar21 = (void *)*plVar4;
      }
      else {
        uVar24 = (undefined1)uVar25;
        uVar16 = *__ptr;
        if (uVar16 == 0) {
          uVar15 = 0;
          do {
            if (uVar18 - 1 == uVar15) goto LAB_0048f370;
            uVar16 = __ptr[uVar15 + 1];
            uVar15 = uVar15 + 1;
          } while (uVar16 == 0);
        }
        else {
          uVar15 = 0;
        }
        uVar19 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
        uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
        uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
        uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
        pvVar21 = (void *)*plVar4;
        uVar19 = LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) | uVar15 << 6;
        do {
          do {
            puVar5 = (ulong *)((long)pvVar21 + uVar19 * 0x30);
            uVar10 = *puVar5;
            uVar6 = (uVar10 >> 4 ^ uVar10 >> 9) * -0x61c8864680b583eb >> (uVar25 & 0x3f);
            uVar8 = uVar6 >> 6;
            uVar9 = 1L << (uVar6 & 0x3f);
            uVar11 = *(ulong *)((long)pvVar20 + uVar8 * 8);
            if ((uVar9 & uVar11) != 0) {
              do {
                if (*(ulong *)(lVar13 + uVar6 * 0x30) == uVar10) {
                  uVar8 = uVar6 >> 6;
                  uVar9 = 1L << (uVar6 & 0x3f);
                  break;
                }
                uVar6 = uVar6 + 1 & uVar1 - 1;
                uVar8 = uVar6 >> 6;
                uVar9 = 1L << (uVar6 & 0x3f);
              } while ((*(ulong *)((long)pvVar20 + uVar8 * 8) & uVar9) != 0);
              uVar11 = *(ulong *)((long)pvVar20 + uVar8 * 8);
            }
            puVar7 = (ulong *)(lVar13 + uVar6 * 0x30);
            *(ulong *)((long)pvVar20 + uVar8 * 8) = uVar11 | uVar9;
            uVar9 = puVar5[2];
            uVar8 = puVar5[5];
            uVar6 = puVar5[4];
            uVar11 = puVar5[1];
            uVar10 = *puVar5;
            uVar16 = uVar16 - 1 & uVar16;
            puVar7[3] = puVar5[3];
            puVar7[2] = uVar9;
            puVar7[5] = uVar8;
            puVar7[4] = uVar6;
            puVar7[1] = uVar11;
            *puVar7 = uVar10;
            if (uVar16 == 0) {
              uVar8 = uVar15;
              uVar6 = uVar18;
              if (uVar18 <= uVar15 + 1) {
                uVar6 = uVar15 + 1;
              }
              do {
                uVar15 = uVar8 + 1;
                if (uVar18 <= uVar15) {
                  uVar16 = 0;
                  goto LAB_0048f354;
                }
                uVar16 = __ptr[uVar8 + 1];
                uVar8 = uVar15;
              } while (uVar16 == 0);
            }
            uVar19 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
            uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
            uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
            uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
            uVar19 = LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) | uVar15 << 6;
            uVar6 = uVar15;
          } while (uVar16 != 0);
LAB_0048f354:
          uVar15 = uVar6;
        } while (uVar6 != uVar18);
      }
      *plVar4 = lVar13;
      plVar4[1] = 0;
      plVar4[2] = 0;
      plVar4[3] = 0;
      free((void *)0x0);
      plVar4[2] = uVar17;
      plVar4[3] = (long)pvVar20;
      plVar4[1] = uVar1;
      free((void *)0x0);
      free((void *)0x0);
      plVar4[4] = uVar1;
      *(undefined1 *)(plVar4 + 6) = uVar24;
      if (pvVar21 != (void *)0x0) {
        free(pvVar21);
        free(__ptr);
        free((void *)0x0);
        __ptr = (ulong *)0x0;
      }
      free(__ptr);
      return;
    }
    lVar13 = plVar4[2] - (long)pvVar21 >> 3;
    uVar18 = lVar13 * -0x6666666666666666;
    if (uVar18 <= uVar17) {
      uVar18 = uVar17;
    }
    if (0x333333333333332 < (ulong)(lVar13 * -0x3333333333333333)) {
      uVar18 = 0x666666666666666;
    }
    if (uVar18 == 0) {
      lVar13 = 0;
    }
    else {
      if (0x666666666666666 < uVar18) goto LAB_0048f184;
      lVar13 = FUN_00860984(uVar18 * 0x28);
    }
    pvVar20 = (void *)(lVar13 + ((long)sVar22 >> 3) * 8);
    __n = ((uVar1 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
    memset(pvVar20,0,__n);
    memcpy((void *)((long)pvVar20 - sVar22),pvVar21,sVar22);
    *plVar4 = (long)((long)pvVar20 - sVar22);
    plVar4[1] = (long)pvVar20 + __n;
    plVar4[2] = lVar13 + uVar18 * 0x28;
    if (pvVar21 != (void *)0x0) {
      free(pvVar21);
      return;
    }
  }
  else {
    if (uVar1 != 0) {
      sVar22 = ((uVar1 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
      memset(pvVar20,0,sVar22);
      pvVar20 = (void *)((long)pvVar20 + sVar22);
    }
    plVar4[1] = (long)pvVar20;
  }
  return;
}

