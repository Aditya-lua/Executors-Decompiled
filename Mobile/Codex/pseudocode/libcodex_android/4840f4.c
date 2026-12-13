// function: FUN_004840f4
// address: 0x4840f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x004842e0) */

void FUN_004840f4(long *param_1)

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
    uVar10 = 0;
    __s = (void *)0x0;
    lVar4 = 0;
    uVar15 = 0x40;
    uVar14 = 0x40;
    uVar2 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  else {
    uVar10 = uVar1 >> 6;
    if (uVar1 < 0x40) {
      uVar10 = 1;
    }
    __s = (void *)FUN_00860984(uVar10 << 3);
    memset(__s,0,uVar10 << 3);
                    /* try { // try from 00484154 to 00484157 has its CatchHandler @ 00484354 */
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
LAB_004842e4:
    __ptr_00 = (void *)*param_1;
  }
  else {
    uVar14 = (undefined1)uVar15;
    uVar12 = *__ptr;
    if (uVar12 == 0) {
      uVar11 = 0;
      do {
        if (uVar2 - 1 == uVar11) goto LAB_004842e4;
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
        uVar5 = *(ulong *)((long)__ptr_00 + uVar13 * 8);
        uVar6 = ((ulong)(uint)((int)uVar5 << 3) + 8 ^ uVar5 >> 0x20) * -0x622015f714c7d297;
        uVar6 = (uVar5 >> 0x20 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
        uVar6 = (uVar6 ^ uVar6 >> 0x2f) * -0x6b622cb0470b6a63 >> (uVar15 & 0x3f);
        uVar7 = uVar6 >> 6;
        uVar8 = 1L << (uVar6 & 0x3f);
        uVar9 = *(ulong *)((long)__s + uVar7 * 8);
        if ((uVar8 & uVar9) != 0) {
          do {
            if (*(ulong *)(lVar4 + uVar6 * 8) == uVar5) {
              uVar7 = uVar6 >> 6;
              uVar8 = 1L << (uVar6 & 0x3f);
              break;
            }
            uVar6 = uVar6 + 1 & uVar1 - 1;
            uVar7 = uVar6 >> 6;
            uVar8 = 1L << (uVar6 & 0x3f);
          } while ((*(ulong *)((long)__s + uVar7 * 8) & uVar8) != 0);
          uVar9 = *(ulong *)((long)__s + uVar7 * 8);
        }
        *(ulong *)((long)__s + uVar7 * 8) = uVar9 | uVar8;
        uVar12 = uVar12 - 1 & uVar12;
        *(ulong *)(lVar4 + uVar6 * 8) = uVar5;
        if (uVar12 == 0) {
          uVar6 = uVar11;
          uVar5 = uVar2;
          if (uVar2 <= uVar11 + 1) {
            uVar5 = uVar11 + 1;
          }
          do {
            uVar11 = uVar6 + 1;
            if (uVar2 <= uVar11) {
              uVar12 = 0;
              goto LAB_004842c8;
            }
            uVar12 = __ptr[uVar6 + 1];
            uVar6 = uVar11;
          } while (uVar12 == 0);
        }
        uVar13 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
        uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) | uVar11 << 6;
        uVar5 = uVar11;
      } while (uVar12 != 0);
LAB_004842c8:
      uVar11 = uVar5;
    } while (uVar5 != uVar2);
  }
  *param_1 = lVar4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  free((void *)0x0);
  param_1[2] = uVar10;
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

