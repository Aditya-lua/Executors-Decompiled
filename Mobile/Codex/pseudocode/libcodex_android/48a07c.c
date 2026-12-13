// function: FUN_0048a07c
// address: 0x48a07c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0048a274) */

void FUN_0048a07c(long *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong *puVar5;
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
  
  uVar2 = 0x10;
  if (param_1[4] != 0) {
    uVar2 = param_1[4] << 1;
  }
  if (uVar2 == 0) {
    uVar12 = 0;
    __s = (void *)0x0;
    lVar6 = 0;
    uVar17 = 0x40;
    uVar16 = 0x40;
    uVar3 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  else {
    uVar12 = uVar2 >> 6;
    if (uVar2 < 0x40) {
      uVar12 = 1;
    }
    __s = (void *)FUN_00860984(uVar12 << 3);
    memset(__s,0,uVar12 << 3);
                    /* try { // try from 0048a0dc to 0048a0df has its CatchHandler @ 0048a2e8 */
    lVar6 = FUN_00860984(uVar2 << 4);
    uVar3 = (uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar2 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar4 = 0x40 - (int)LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20);
    uVar16 = (undefined1)uVar4;
    uVar17 = (ulong)uVar4;
    uVar3 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  if (uVar3 == 0) {
LAB_0048a278:
    __ptr_00 = (void *)*param_1;
  }
  else {
    uVar16 = (undefined1)uVar17;
    uVar14 = *__ptr;
    if (uVar14 == 0) {
      uVar13 = 0;
      do {
        if (uVar3 - 1 == uVar13) goto LAB_0048a278;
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
        puVar1 = (ulong *)((long)__ptr_00 + uVar15 * 0x10);
        uVar10 = *puVar1;
        uVar7 = ((ulong)(uint)((int)uVar10 << 3) + 8 ^ uVar10 >> 0x20) * -0x622015f714c7d297;
        uVar7 = (uVar10 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
        uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >> (uVar17 & 0x3f);
        uVar8 = uVar7 >> 6;
        uVar9 = 1L << (uVar7 & 0x3f);
        uVar11 = *(ulong *)((long)__s + uVar8 * 8);
        if ((uVar9 & uVar11) != 0) {
          do {
            if (*(ulong *)(lVar6 + uVar7 * 0x10) == uVar10) {
              uVar8 = uVar7 >> 6;
              uVar9 = 1L << (uVar7 & 0x3f);
              break;
            }
            uVar7 = uVar7 + 1 & uVar2 - 1;
            uVar8 = uVar7 >> 6;
            uVar9 = 1L << (uVar7 & 0x3f);
          } while ((*(ulong *)((long)__s + uVar8 * 8) & uVar9) != 0);
          uVar11 = *(ulong *)((long)__s + uVar8 * 8);
        }
        *(ulong *)((long)__s + uVar8 * 8) = uVar11 | uVar9;
        uVar8 = *puVar1;
        uVar14 = uVar14 - 1 & uVar14;
        puVar5 = (ulong *)(lVar6 + uVar7 * 0x10);
        puVar5[1] = puVar1[1];
        *puVar5 = uVar8;
        if (uVar14 == 0) {
          uVar8 = uVar13;
          uVar7 = uVar3;
          if (uVar3 <= uVar13 + 1) {
            uVar7 = uVar13 + 1;
          }
          do {
            uVar13 = uVar8 + 1;
            if (uVar3 <= uVar13) {
              uVar14 = 0;
              goto LAB_0048a25c;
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
        uVar7 = uVar13;
      } while (uVar14 != 0);
LAB_0048a25c:
      uVar13 = uVar7;
    } while (uVar7 != uVar3);
  }
  *param_1 = lVar6;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  free((void *)0x0);
  param_1[2] = uVar12;
  param_1[3] = (long)__s;
  param_1[1] = uVar2;
  free((void *)0x0);
  free((void *)0x0);
  param_1[4] = uVar2;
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

