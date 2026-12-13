// function: FUN_0048d7bc
// address: 0x48d7bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0048f36c) */

void FUN_0048d7bc(long *param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  long *plVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  void *pvVar18;
  size_t sVar19;
  ulong *__ptr;
  void *pvVar20;
  size_t __n;
  undefined1 uVar21;
  ulong uVar22;
  
  lVar12 = param_1[1] - *param_1 >> 3;
  bVar3 = param_2 < (ulong)(lVar12 * -0x3333333333333333);
  uVar2 = param_2 + lVar12 * 0x3333333333333333;
  if (bVar3 || uVar2 == 0) {
    if (bVar3) {
      param_1[1] = *param_1 + param_2 * 0x28;
    }
    return;
  }
  pvVar20 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar20 >> 3) * -0x3333333333333333) < uVar2) {
    pvVar18 = (void *)*param_1;
    sVar19 = (long)pvVar20 - (long)pvVar18;
    uVar13 = ((long)sVar19 >> 3) * -0x3333333333333333 + uVar2;
    if (0x666666666666666 < uVar13) {
      FUN_0048efe0(param_1);
LAB_0048f184:
      plVar4 = (long *)FUN_00266a44();
      uVar2 = 0x10;
      if (plVar4[4] != 0) {
        uVar2 = plVar4[4] << 1;
      }
      if (uVar2 == 0) {
        uVar13 = 0;
        pvVar20 = (void *)0x0;
        lVar12 = 0;
        uVar22 = 0x40;
        uVar21 = 0x40;
        uVar16 = plVar4[2];
        __ptr = (ulong *)plVar4[3];
      }
      else {
        uVar13 = uVar2 >> 6;
        if (uVar2 < 0x40) {
          uVar13 = 1;
        }
        pvVar20 = (void *)FUN_00860984(uVar13 << 3);
        memset(pvVar20,0,uVar13 << 3);
        lVar12 = FUN_00860984(uVar2 * 0x30);
        uVar16 = (uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar2 & 0x5555555555555555) << 1;
        uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
        uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
        uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
        uVar1 = 0x40 - (int)LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20);
        uVar21 = (undefined1)uVar1;
        uVar22 = (ulong)uVar1;
        uVar16 = plVar4[2];
        __ptr = (ulong *)plVar4[3];
      }
      if (uVar16 == 0) {
LAB_0048f370:
        pvVar18 = (void *)*plVar4;
      }
      else {
        uVar21 = (undefined1)uVar22;
        uVar15 = *__ptr;
        if (uVar15 == 0) {
          uVar14 = 0;
          do {
            if (uVar16 - 1 == uVar14) goto LAB_0048f370;
            uVar15 = __ptr[uVar14 + 1];
            uVar14 = uVar14 + 1;
          } while (uVar15 == 0);
        }
        else {
          uVar14 = 0;
        }
        uVar17 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
        uVar17 = (uVar17 & 0xcccccccccccccccc) >> 2 | (uVar17 & 0x3333333333333333) << 2;
        uVar17 = (uVar17 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar17 = (uVar17 & 0xff00ff00ff00ff00) >> 8 | (uVar17 & 0xff00ff00ff00ff) << 8;
        uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
        pvVar18 = (void *)*plVar4;
        uVar17 = LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20) | uVar14 << 6;
        do {
          do {
            puVar5 = (ulong *)((long)pvVar18 + uVar17 * 0x30);
            uVar10 = *puVar5;
            uVar6 = (uVar10 >> 4 ^ uVar10 >> 9) * -0x61c8864680b583eb >> (uVar22 & 0x3f);
            uVar8 = uVar6 >> 6;
            uVar9 = 1L << (uVar6 & 0x3f);
            uVar11 = *(ulong *)((long)pvVar20 + uVar8 * 8);
            if ((uVar9 & uVar11) != 0) {
              do {
                if (*(ulong *)(lVar12 + uVar6 * 0x30) == uVar10) {
                  uVar8 = uVar6 >> 6;
                  uVar9 = 1L << (uVar6 & 0x3f);
                  break;
                }
                uVar6 = uVar6 + 1 & uVar2 - 1;
                uVar8 = uVar6 >> 6;
                uVar9 = 1L << (uVar6 & 0x3f);
              } while ((*(ulong *)((long)pvVar20 + uVar8 * 8) & uVar9) != 0);
              uVar11 = *(ulong *)((long)pvVar20 + uVar8 * 8);
            }
            puVar7 = (ulong *)(lVar12 + uVar6 * 0x30);
            *(ulong *)((long)pvVar20 + uVar8 * 8) = uVar11 | uVar9;
            uVar9 = puVar5[2];
            uVar8 = puVar5[5];
            uVar6 = puVar5[4];
            uVar11 = puVar5[1];
            uVar10 = *puVar5;
            uVar15 = uVar15 - 1 & uVar15;
            puVar7[3] = puVar5[3];
            puVar7[2] = uVar9;
            puVar7[5] = uVar8;
            puVar7[4] = uVar6;
            puVar7[1] = uVar11;
            *puVar7 = uVar10;
            if (uVar15 == 0) {
              uVar8 = uVar14;
              uVar6 = uVar16;
              if (uVar16 <= uVar14 + 1) {
                uVar6 = uVar14 + 1;
              }
              do {
                uVar14 = uVar8 + 1;
                if (uVar16 <= uVar14) {
                  uVar15 = 0;
                  goto LAB_0048f354;
                }
                uVar15 = __ptr[uVar8 + 1];
                uVar8 = uVar14;
              } while (uVar15 == 0);
            }
            uVar17 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
            uVar17 = (uVar17 & 0xcccccccccccccccc) >> 2 | (uVar17 & 0x3333333333333333) << 2;
            uVar17 = (uVar17 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar17 = (uVar17 & 0xff00ff00ff00ff00) >> 8 | (uVar17 & 0xff00ff00ff00ff) << 8;
            uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
            uVar17 = LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20) | uVar14 << 6;
            uVar6 = uVar14;
          } while (uVar15 != 0);
LAB_0048f354:
          uVar14 = uVar6;
        } while (uVar6 != uVar16);
      }
      *plVar4 = lVar12;
      plVar4[1] = 0;
      plVar4[2] = 0;
      plVar4[3] = 0;
      free((void *)0x0);
      plVar4[2] = uVar13;
      plVar4[3] = (long)pvVar20;
      plVar4[1] = uVar2;
      free((void *)0x0);
      free((void *)0x0);
      plVar4[4] = uVar2;
      *(undefined1 *)(plVar4 + 6) = uVar21;
      if (pvVar18 != (void *)0x0) {
        free(pvVar18);
        free(__ptr);
        free((void *)0x0);
        __ptr = (ulong *)0x0;
      }
      free(__ptr);
      return;
    }
    lVar12 = param_1[2] - (long)pvVar18 >> 3;
    uVar16 = lVar12 * -0x6666666666666666;
    if (uVar16 <= uVar13) {
      uVar16 = uVar13;
    }
    if (0x333333333333332 < (ulong)(lVar12 * -0x3333333333333333)) {
      uVar16 = 0x666666666666666;
    }
    if (uVar16 == 0) {
      lVar12 = 0;
    }
    else {
      if (0x666666666666666 < uVar16) goto LAB_0048f184;
      lVar12 = FUN_00860984(uVar16 * 0x28);
    }
    pvVar20 = (void *)(lVar12 + ((long)sVar19 >> 3) * 8);
    __n = ((uVar2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
    memset(pvVar20,0,__n);
    memcpy((void *)((long)pvVar20 - sVar19),pvVar18,sVar19);
    *param_1 = (long)((long)pvVar20 - sVar19);
    param_1[1] = (long)pvVar20 + __n;
    param_1[2] = lVar12 + uVar16 * 0x28;
    if (pvVar18 != (void *)0x0) {
      free(pvVar18);
      return;
    }
  }
  else {
    if (uVar2 != 0) {
      sVar19 = ((uVar2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
      memset(pvVar20,0,sVar19);
      pvVar20 = (void *)((long)pvVar20 + sVar19);
    }
    param_1[1] = (long)pvVar20;
  }
  return;
}

