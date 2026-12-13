// function: FUN_0045d938
// address: 0x45d938
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0045daf8) */

void FUN_0045d938(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  void *__s;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *__ptr;
  void *__ptr_00;
  undefined1 uVar14;
  ulong uVar15;
  
  uVar1 = 0x10;
  if (param_1[4] != 0) {
    uVar1 = param_1[4] << 1;
  }
  if (uVar1 == 0) {
    uVar9 = 0;
    __s = (void *)0x0;
    lVar4 = 0;
    uVar15 = 0x40;
    uVar14 = 0x40;
    uVar2 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  else {
    uVar9 = uVar1 >> 6;
    if (uVar1 < 0x40) {
      uVar9 = 1;
    }
    __s = (void *)FUN_00860984(uVar9 << 3);
    memset(__s,0,uVar9 << 3);
                    /* try { // try from 0045d998 to 0045d99b has its CatchHandler @ 0045db6c */
    lVar4 = FUN_00860984(uVar1 << 3);
    uVar2 = (uVar1 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar1 & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    uVar3 = 0x40 - (int)LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20);
    uVar14 = (undefined1)uVar3;
    uVar15 = (ulong)uVar3;
    uVar2 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  if (uVar2 == 0) {
LAB_0045dafc:
    __ptr_00 = (void *)*param_1;
  }
  else {
    uVar14 = (undefined1)uVar15;
    uVar11 = *__ptr;
    if (uVar11 == 0) {
      uVar10 = 0;
      do {
        if (uVar2 - 1 == uVar10) goto LAB_0045dafc;
        uVar11 = __ptr[uVar10 + 1];
        uVar10 = uVar10 + 1;
      } while (uVar11 == 0);
    }
    else {
      uVar10 = 0;
    }
    uVar12 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    __ptr_00 = (void *)*param_1;
    uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | uVar10 << 6;
    do {
      do {
        uVar13 = *(ulong *)((long)__ptr_00 + uVar12 * 8);
        uVar5 = (uVar13 >> 4 ^ uVar13 >> 9) * -0x61c8864680b583eb >> (uVar15 & 0x3f);
        uVar6 = uVar5 >> 6;
        uVar7 = 1L << (uVar5 & 0x3f);
        uVar8 = *(ulong *)((long)__s + uVar6 * 8);
        if ((uVar7 & uVar8) != 0) {
          do {
            if (*(ulong *)(lVar4 + uVar5 * 8) == uVar13) {
              uVar6 = uVar5 >> 6;
              uVar7 = 1L << (uVar5 & 0x3f);
              break;
            }
            uVar5 = uVar5 + 1 & uVar1 - 1;
            uVar6 = uVar5 >> 6;
            uVar7 = 1L << (uVar5 & 0x3f);
          } while ((*(ulong *)((long)__s + uVar6 * 8) & uVar7) != 0);
          uVar8 = *(ulong *)((long)__s + uVar6 * 8);
        }
        *(ulong *)((long)__s + uVar6 * 8) = uVar8 | uVar7;
        uVar11 = uVar11 - 1 & uVar11;
        *(ulong *)(lVar4 + uVar5 * 8) = uVar13;
        if (uVar11 == 0) {
          uVar6 = uVar10;
          uVar5 = uVar2;
          if (uVar2 <= uVar10 + 1) {
            uVar5 = uVar10 + 1;
          }
          do {
            uVar10 = uVar6 + 1;
            if (uVar2 <= uVar10) {
              uVar11 = 0;
              goto LAB_0045dae0;
            }
            uVar11 = __ptr[uVar6 + 1];
            uVar6 = uVar10;
          } while (uVar11 == 0);
        }
        uVar12 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
        uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
        uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
        uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
        uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | uVar10 << 6;
        uVar5 = uVar10;
      } while (uVar11 != 0);
LAB_0045dae0:
      uVar10 = uVar5;
    } while (uVar5 != uVar2);
  }
  *param_1 = lVar4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  free((void *)0x0);
  param_1[2] = uVar9;
  param_1[3] = (long)__s;
  param_1[1] = uVar1;
  free((void *)0x0);
  free((void *)0x0);
  param_1[4] = uVar1;
  *(undefined1 *)(param_1 + 6) = uVar14;
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
    free(__ptr);
    free((void *)0x0);
    __ptr = (ulong *)0x0;
  }
  free(__ptr);
  return;
}

