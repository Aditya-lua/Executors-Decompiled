// function: FUN_00468490
// address: 0x468490
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00468490(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  void *__s;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 uVar13;
  ulong uVar14;
  long *plVar15;
  ulong *__ptr;
  ulong uVar16;
  void *__ptr_00;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  
  uVar1 = 0x10;
  if (param_1[4] != 0) {
    uVar1 = param_1[4] << 1;
  }
  if (uVar1 == 0) {
    uVar6 = 0;
    plVar4 = (long *)0x0;
    __s = (void *)0x0;
    uVar14 = 0x40;
    uVar13 = 0x40;
    uVar2 = param_1[2];
    __ptr = (ulong *)param_1[3];
    plVar5 = param_1;
  }
  else {
    uVar6 = uVar1 >> 6;
    if (uVar1 < 0x40) {
      uVar6 = 1;
    }
    __s = (void *)FUN_00860984(uVar6 << 3);
    memset(__s,0,uVar6 << 3);
                    /* try { // try from 004684fc to 004684ff has its CatchHandler @ 0046878c */
    plVar4 = (long *)FUN_00860984(uVar1 * 0x30);
    uVar2 = (uVar1 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar1 & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    uVar3 = 0x40 - (int)LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20);
    uVar14 = (ulong)uVar3;
    uVar13 = (undefined1)uVar3;
    uVar2 = param_1[2];
    __ptr = (ulong *)param_1[3];
    plVar5 = plVar4;
  }
  if (uVar2 == 0) {
LAB_00468714:
    __ptr_00 = (void *)*param_1;
  }
  else {
    uVar13 = (undefined1)uVar14;
    uVar17 = *__ptr;
    if (uVar17 == 0) {
      uVar16 = 0;
      do {
        if (uVar2 - 1 == uVar16) goto LAB_00468714;
        uVar17 = __ptr[uVar16 + 1];
        uVar16 = uVar16 + 1;
      } while (uVar17 == 0);
    }
    else {
      uVar16 = 0;
    }
    uVar8 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    __ptr_00 = (void *)*param_1;
    uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) | uVar16 << 6;
    do {
      do {
        plVar15 = (long *)((long)__ptr_00 + uVar8 * 0x30);
        plVar5 = (long *)FUN_0045eaf8(plVar5,plVar15);
        uVar7 = (ulong)((long)plVar5 * -0x61c8864680b583eb) >> (uVar14 & 0x3f);
        uVar9 = uVar7 >> 6;
        uVar11 = 1L << (uVar7 & 0x3f);
        uVar12 = *(ulong *)((long)__s + uVar9 * 8);
        if ((uVar11 & uVar12) != 0) {
          do {
            plVar10 = plVar4 + uVar7 * 6;
            if (((((int)*plVar10 == (int)*plVar15) && (plVar10[1] == plVar15[1])) &&
                (plVar10[2] == plVar15[2])) &&
               ((plVar10[3] == plVar15[3] && (plVar10[4] == plVar15[4])))) {
              uVar9 = uVar7 >> 6;
              uVar11 = 1L << (uVar7 & 0x3f);
              break;
            }
            uVar7 = uVar7 + 1 & uVar1 - 1;
            uVar9 = uVar7 >> 6;
            uVar11 = 1L << (uVar7 & 0x3f);
          } while ((*(ulong *)((long)__s + uVar9 * 8) & uVar11) != 0);
          uVar12 = *(ulong *)((long)__s + uVar9 * 8);
        }
        plVar10 = plVar4 + uVar7 * 6;
        *(ulong *)((long)__s + uVar9 * 8) = uVar12 | uVar11;
        lVar20 = plVar15[2];
        lVar19 = plVar15[5];
        lVar18 = plVar15[4];
        lVar22 = plVar15[1];
        lVar21 = *plVar15;
        uVar17 = uVar17 - 1 & uVar17;
        plVar10[3] = plVar15[3];
        plVar10[2] = lVar20;
        plVar10[5] = lVar19;
        plVar10[4] = lVar18;
        plVar10[1] = lVar22;
        *plVar10 = lVar21;
        if (uVar17 == 0) {
          uVar7 = uVar16;
          uVar9 = uVar2;
          if (uVar2 <= uVar16 + 1) {
            uVar9 = uVar16 + 1;
          }
          do {
            uVar16 = uVar9;
            uVar11 = uVar7 + 1;
            if (uVar2 <= uVar11) {
              uVar17 = 0;
              goto LAB_004685bc;
            }
            uVar17 = __ptr[uVar7 + 1];
            uVar7 = uVar11;
            uVar9 = uVar16;
          } while (uVar17 == 0);
          uVar16 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
          uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
          uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
          uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
          uVar8 = LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) | uVar11 * 0x40;
          uVar16 = uVar11;
        }
        else {
          uVar8 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
          uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
          uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
          uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
          uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) | uVar16 << 6;
        }
      } while (uVar17 != 0);
LAB_004685bc:
    } while (uVar16 != uVar2);
  }
  *param_1 = (long)plVar4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  free((void *)0x0);
  param_1[2] = uVar6;
  param_1[3] = (long)__s;
  param_1[1] = uVar1;
  free((void *)0x0);
  free((void *)0x0);
  param_1[4] = uVar1;
  *(undefined1 *)(param_1 + 6) = uVar13;
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
    free(__ptr);
    free((void *)0x0);
    __ptr = (ulong *)0x0;
  }
  free(__ptr);
  return;
}

