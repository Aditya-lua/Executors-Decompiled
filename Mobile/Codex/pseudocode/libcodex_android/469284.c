// function: FUN_00469284
// address: 0x469284
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00469448) */

void FUN_00469284(long *param_1)

{
  uint *puVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  void *__s;
  long lVar5;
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
  
  uVar2 = 0x10;
  if (param_1[4] != 0) {
    uVar2 = param_1[4] << 1;
  }
  if (uVar2 == 0) {
    uVar10 = 0;
    __s = (void *)0x0;
    lVar5 = 0;
    uVar15 = 0x40;
    uVar14 = 0x40;
    uVar3 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  else {
    uVar10 = uVar2 >> 6;
    if (uVar2 < 0x40) {
      uVar10 = 1;
    }
    __s = (void *)FUN_00860984(uVar10 << 3);
    memset(__s,0,uVar10 << 3);
                    /* try { // try from 004692e4 to 004692e7 has its CatchHandler @ 004694bc */
    lVar5 = FUN_00860984(uVar2 << 3);
    uVar3 = (uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar2 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar4 = 0x40 - (int)LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20);
    uVar14 = (undefined1)uVar4;
    uVar15 = (ulong)uVar4;
    uVar3 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  if (uVar3 == 0) {
LAB_0046944c:
    __ptr_00 = (void *)*param_1;
  }
  else {
    uVar14 = (undefined1)uVar15;
    uVar12 = *__ptr;
    if (uVar12 == 0) {
      uVar11 = 0;
      do {
        if (uVar3 - 1 == uVar11) goto LAB_0046944c;
        uVar12 = __ptr[uVar11 + 1];
        uVar11 = uVar11 + 1;
      } while (uVar12 == 0);
    }
    else {
      uVar11 = 0;
    }
    uVar13 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
    uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
    uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
    __ptr_00 = (void *)*param_1;
    uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) | uVar11 << 6;
    do {
      do {
        puVar1 = (uint *)((long)__ptr_00 + uVar13 * 8);
        uVar4 = *puVar1;
        uVar6 = (ulong)uVar4 * -0x61c8864680b583eb >> (uVar15 & 0x3f);
        uVar7 = uVar6 >> 6;
        uVar8 = 1L << (uVar6 & 0x3f);
        uVar9 = *(ulong *)((long)__s + uVar7 * 8);
        if ((uVar8 & uVar9) != 0) {
          do {
            if (*(uint *)(lVar5 + uVar6 * 8) == uVar4) {
              uVar7 = uVar6 >> 6;
              uVar8 = 1L << (uVar6 & 0x3f);
              break;
            }
            uVar6 = uVar6 + 1 & uVar2 - 1;
            uVar7 = uVar6 >> 6;
            uVar8 = 1L << (uVar6 & 0x3f);
          } while ((*(ulong *)((long)__s + uVar7 * 8) & uVar8) != 0);
          uVar9 = *(ulong *)((long)__s + uVar7 * 8);
        }
        *(ulong *)((long)__s + uVar7 * 8) = uVar9 | uVar8;
        uVar12 = uVar12 - 1 & uVar12;
        *(undefined8 *)(lVar5 + uVar6 * 8) = *(undefined8 *)puVar1;
        if (uVar12 == 0) {
          uVar7 = uVar11;
          uVar6 = uVar3;
          if (uVar3 <= uVar11 + 1) {
            uVar6 = uVar11 + 1;
          }
          do {
            uVar11 = uVar7 + 1;
            if (uVar3 <= uVar11) {
              uVar12 = 0;
              goto LAB_00469430;
            }
            uVar12 = __ptr[uVar7 + 1];
            uVar7 = uVar11;
          } while (uVar12 == 0);
        }
        uVar13 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
        uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) | uVar11 << 6;
        uVar6 = uVar11;
      } while (uVar12 != 0);
LAB_00469430:
      uVar11 = uVar6;
    } while (uVar6 != uVar3);
  }
  *param_1 = lVar5;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  free((void *)0x0);
  param_1[2] = uVar10;
  param_1[3] = (long)__s;
  param_1[1] = uVar2;
  free((void *)0x0);
  free((void *)0x0);
  param_1[4] = uVar2;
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

