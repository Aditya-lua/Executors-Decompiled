// function: FUN_00493af4
// address: 0x493af4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00493ce0) */

void FUN_00493af4(long *param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  void *__s;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *__ptr;
  void *__ptr_00;
  undefined1 uVar16;
  ulong uVar17;
  long lVar18;
  
  uVar3 = 0x10;
  if (param_1[4] != 0) {
    uVar3 = param_1[4] << 1;
  }
  if (uVar3 == 0) {
    uVar11 = 0;
    __s = (void *)0x0;
    lVar6 = 0;
    uVar17 = 0x40;
    uVar16 = 0x40;
    uVar4 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  else {
    uVar11 = uVar3 >> 6;
    if (uVar3 < 0x40) {
      uVar11 = 1;
    }
    __s = (void *)FUN_00860984(uVar11 << 3);
    memset(__s,0,uVar11 << 3);
                    /* try { // try from 00493b54 to 00493b57 has its CatchHandler @ 00493d54 */
    lVar6 = FUN_00860984(uVar3 << 4);
    uVar4 = (uVar3 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar3 & 0x5555555555555555) << 1;
    uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    uVar5 = 0x40 - (int)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
    uVar16 = (undefined1)uVar5;
    uVar17 = (ulong)uVar5;
    uVar4 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  if (uVar4 == 0) {
LAB_00493ce4:
    __ptr_00 = (void *)*param_1;
  }
  else {
    uVar16 = (undefined1)uVar17;
    uVar14 = *__ptr;
    if (uVar14 == 0) {
      uVar12 = 0;
      do {
        if (uVar4 - 1 == uVar12) goto LAB_00493ce4;
        uVar14 = __ptr[uVar12 + 1];
        uVar12 = uVar12 + 1;
      } while (uVar14 == 0);
    }
    else {
      uVar12 = 0;
    }
    uVar15 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
    uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
    uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
    uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
    __ptr_00 = (void *)*param_1;
    uVar15 = LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) | uVar12 << 6;
    do {
      do {
        plVar1 = (long *)((long)__ptr_00 + uVar15 * 0x10);
        uVar13 = plVar1[1];
        uVar7 = *plVar1 * -0x40a7b892e31b1a47;
        uVar7 = (uVar13 >> 4 ^ uVar13 >> 9 ^ uVar7 >> 0x1f ^ uVar7) * -0x61c8864680b583eb >>
                (uVar17 & 0x3f);
        uVar8 = uVar7 >> 6;
        uVar9 = 1L << (uVar7 & 0x3f);
        uVar10 = *(ulong *)((long)__s + uVar8 * 8);
        if ((uVar9 & uVar10) != 0) {
          do {
            plVar2 = (long *)(lVar6 + uVar7 * 0x10);
            if (*plVar2 == *plVar1 && plVar2[1] == uVar13) {
              uVar8 = uVar7 >> 6;
              uVar9 = 1L << (uVar7 & 0x3f);
              break;
            }
            uVar7 = uVar7 + 1 & uVar3 - 1;
            uVar8 = uVar7 >> 6;
            uVar9 = 1L << (uVar7 & 0x3f);
          } while ((*(ulong *)((long)__s + uVar8 * 8) & uVar9) != 0);
          uVar10 = *(ulong *)((long)__s + uVar8 * 8);
        }
        *(ulong *)((long)__s + uVar8 * 8) = uVar10 | uVar9;
        lVar18 = *plVar1;
        uVar14 = uVar14 - 1 & uVar14;
        plVar2 = (long *)(lVar6 + uVar7 * 0x10);
        plVar2[1] = plVar1[1];
        *plVar2 = lVar18;
        if (uVar14 == 0) {
          uVar7 = uVar12;
          uVar13 = uVar4;
          if (uVar4 <= uVar12 + 1) {
            uVar13 = uVar12 + 1;
          }
          do {
            uVar12 = uVar7 + 1;
            if (uVar4 <= uVar12) {
              uVar14 = 0;
              goto LAB_00493cc8;
            }
            uVar14 = __ptr[uVar7 + 1];
            uVar7 = uVar12;
          } while (uVar14 == 0);
        }
        uVar15 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
        uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
        uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
        uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
        uVar15 = LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) | uVar12 << 6;
        uVar13 = uVar12;
      } while (uVar14 != 0);
LAB_00493cc8:
      uVar12 = uVar13;
    } while (uVar13 != uVar4);
  }
  *param_1 = lVar6;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  free((void *)0x0);
  param_1[2] = uVar11;
  param_1[3] = (long)__s;
  param_1[1] = uVar3;
  free((void *)0x0);
  free((void *)0x0);
  param_1[4] = uVar3;
  *(undefined1 *)(param_1 + 6) = uVar16;
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
    free(__ptr);
    free((void *)0x0);
    __ptr = (ulong *)0x0;
  }
  free(__ptr);
  return;
}

