// function: FUN_0048f188
// address: 0x48f188
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0048f36c) */

void FUN_0048f188(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  void *__s;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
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
  
  uVar1 = 0x10;
  if (param_1[4] != 0) {
    uVar1 = param_1[4] << 1;
  }
  if (uVar1 == 0) {
    uVar12 = 0;
    __s = (void *)0x0;
    lVar4 = 0;
    uVar17 = 0x40;
    uVar16 = 0x40;
    uVar2 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  else {
    uVar12 = uVar1 >> 6;
    if (uVar1 < 0x40) {
      uVar12 = 1;
    }
    __s = (void *)FUN_00860984(uVar12 << 3);
    memset(__s,0,uVar12 << 3);
                    /* try { // try from 0048f1ec to 0048f1ef has its CatchHandler @ 0048f3e0 */
    lVar4 = FUN_00860984(uVar1 * 0x30);
    uVar2 = (uVar1 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar1 & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    uVar3 = 0x40 - (int)LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20);
    uVar16 = (undefined1)uVar3;
    uVar17 = (ulong)uVar3;
    uVar2 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  if (uVar2 == 0) {
LAB_0048f370:
    __ptr_00 = (void *)*param_1;
  }
  else {
    uVar16 = (undefined1)uVar17;
    uVar14 = *__ptr;
    if (uVar14 == 0) {
      uVar13 = 0;
      do {
        if (uVar2 - 1 == uVar13) goto LAB_0048f370;
        uVar14 = __ptr[uVar13 + 1];
        uVar13 = uVar13 + 1;
      } while (uVar14 == 0);
    }
    else {
      uVar13 = 0;
    }
    uVar15 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
    uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
    uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
    uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
    __ptr_00 = (void *)*param_1;
    uVar15 = LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) | uVar13 << 6;
    do {
      do {
        puVar5 = (ulong *)((long)__ptr_00 + uVar15 * 0x30);
        uVar10 = *puVar5;
        uVar6 = (uVar10 >> 4 ^ uVar10 >> 9) * -0x61c8864680b583eb >> (uVar17 & 0x3f);
        uVar8 = uVar6 >> 6;
        uVar9 = 1L << (uVar6 & 0x3f);
        uVar11 = *(ulong *)((long)__s + uVar8 * 8);
        if ((uVar9 & uVar11) != 0) {
          do {
            if (*(ulong *)(lVar4 + uVar6 * 0x30) == uVar10) {
              uVar8 = uVar6 >> 6;
              uVar9 = 1L << (uVar6 & 0x3f);
              break;
            }
            uVar6 = uVar6 + 1 & uVar1 - 1;
            uVar8 = uVar6 >> 6;
            uVar9 = 1L << (uVar6 & 0x3f);
          } while ((*(ulong *)((long)__s + uVar8 * 8) & uVar9) != 0);
          uVar11 = *(ulong *)((long)__s + uVar8 * 8);
        }
        puVar7 = (ulong *)(lVar4 + uVar6 * 0x30);
        *(ulong *)((long)__s + uVar8 * 8) = uVar11 | uVar9;
        uVar9 = puVar5[2];
        uVar8 = puVar5[5];
        uVar6 = puVar5[4];
        uVar11 = puVar5[1];
        uVar10 = *puVar5;
        uVar14 = uVar14 - 1 & uVar14;
        puVar7[3] = puVar5[3];
        puVar7[2] = uVar9;
        puVar7[5] = uVar8;
        puVar7[4] = uVar6;
        puVar7[1] = uVar11;
        *puVar7 = uVar10;
        if (uVar14 == 0) {
          uVar8 = uVar13;
          uVar6 = uVar2;
          if (uVar2 <= uVar13 + 1) {
            uVar6 = uVar13 + 1;
          }
          do {
            uVar13 = uVar8 + 1;
            if (uVar2 <= uVar13) {
              uVar14 = 0;
              goto LAB_0048f354;
            }
            uVar14 = __ptr[uVar8 + 1];
            uVar8 = uVar13;
          } while (uVar14 == 0);
        }
        uVar15 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
        uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
        uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
        uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
        uVar15 = LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) | uVar13 << 6;
        uVar6 = uVar13;
      } while (uVar14 != 0);
LAB_0048f354:
      uVar13 = uVar6;
    } while (uVar6 != uVar2);
  }
  *param_1 = lVar4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  free((void *)0x0);
  param_1[2] = uVar12;
  param_1[3] = (long)__s;
  param_1[1] = uVar1;
  free((void *)0x0);
  free((void *)0x0);
  param_1[4] = uVar1;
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

