// function: FUN_004879c4
// address: 0x4879c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00487bd4) */

void FUN_004879c4(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  void *__s;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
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
    uVar13 = 0;
    __s = (void *)0x0;
    lVar4 = 0;
    uVar17 = 0x40;
    uVar16 = 0x40;
    uVar2 = param_1[2];
    __ptr = (ulong *)param_1[3];
  }
  else {
    uVar13 = uVar1 >> 6;
    if (uVar1 < 0x40) {
      uVar13 = 1;
    }
    __s = (void *)FUN_00860984(uVar13 << 3);
    memset(__s,0,uVar13 << 3);
                    /* try { // try from 00487a28 to 00487a2b has its CatchHandler @ 00487c48 */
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
LAB_00487bd8:
    __ptr_00 = (void *)*param_1;
  }
  else {
    uVar16 = (undefined1)uVar17;
    uVar15 = *__ptr;
    if (uVar15 == 0) {
      uVar14 = 0;
      do {
        if (uVar2 - 1 == uVar14) goto LAB_00487bd8;
        uVar15 = __ptr[uVar14 + 1];
        uVar14 = uVar14 + 1;
      } while (uVar15 == 0);
    }
    else {
      uVar14 = 0;
    }
    uVar5 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
    uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    __ptr_00 = (void *)*param_1;
    uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) | uVar14 << 6;
    do {
      do {
        puVar6 = (ulong *)((long)__ptr_00 + uVar5 * 0x30);
        uVar11 = *puVar6;
        uVar7 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar11 >> 0x20) * -0x622015f714c7d297;
        uVar7 = (uVar11 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
        uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >> (uVar17 & 0x3f);
        uVar9 = uVar7 >> 6;
        uVar10 = 1L << (uVar7 & 0x3f);
        uVar12 = *(ulong *)((long)__s + uVar9 * 8);
        if ((uVar10 & uVar12) != 0) {
          do {
            if (*(ulong *)(lVar4 + uVar7 * 0x30) == uVar11) {
              uVar9 = uVar7 >> 6;
              uVar10 = 1L << (uVar7 & 0x3f);
              break;
            }
            uVar7 = uVar7 + 1 & uVar1 - 1;
            uVar9 = uVar7 >> 6;
            uVar10 = 1L << (uVar7 & 0x3f);
          } while ((*(ulong *)((long)__s + uVar9 * 8) & uVar10) != 0);
          uVar12 = *(ulong *)((long)__s + uVar9 * 8);
        }
        puVar8 = (ulong *)(lVar4 + uVar7 * 0x30);
        *(ulong *)((long)__s + uVar9 * 8) = uVar12 | uVar10;
        uVar10 = puVar6[2];
        uVar9 = puVar6[5];
        uVar7 = puVar6[4];
        uVar12 = puVar6[1];
        uVar11 = *puVar6;
        uVar15 = uVar15 - 1 & uVar15;
        puVar8[3] = puVar6[3];
        puVar8[2] = uVar10;
        puVar8[5] = uVar9;
        puVar8[4] = uVar7;
        puVar8[1] = uVar12;
        *puVar8 = uVar11;
        if (uVar15 == 0) {
          uVar9 = uVar14;
          uVar7 = uVar2;
          if (uVar2 <= uVar14 + 1) {
            uVar7 = uVar14 + 1;
          }
          do {
            uVar14 = uVar9 + 1;
            if (uVar2 <= uVar14) {
              uVar15 = 0;
              goto LAB_00487bbc;
            }
            uVar15 = __ptr[uVar9 + 1];
            uVar9 = uVar14;
          } while (uVar15 == 0);
        }
        uVar5 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
        uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
        uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
        uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) | uVar14 << 6;
        uVar7 = uVar14;
      } while (uVar15 != 0);
LAB_00487bbc:
      uVar14 = uVar7;
    } while (uVar7 != uVar2);
  }
  *param_1 = lVar4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  free((void *)0x0);
  param_1[2] = uVar13;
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

