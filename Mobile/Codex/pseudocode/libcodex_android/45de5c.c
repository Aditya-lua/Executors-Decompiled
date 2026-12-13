// function: FUN_0045de5c
// address: 0x45de5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0045e130) */

void FUN_0045de5c(void)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong *puVar5;
  long *plVar6;
  void *__s;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *__ptr;
  void *__ptr_00;
  undefined1 uVar17;
  ulong uVar18;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045de28 with catch @ 0045de5c
                        */
  FUN_002446c0();
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  plVar6 = (long *)FUN_001f47d0("vector");
  uVar2 = 0x10;
  if (plVar6[4] != 0) {
    uVar2 = plVar6[4] << 1;
  }
  if (uVar2 == 0) {
    uVar13 = 0;
    __s = (void *)0x0;
    lVar7 = 0;
    uVar18 = 0x40;
    uVar17 = 0x40;
    uVar3 = plVar6[2];
    __ptr = (ulong *)plVar6[3];
  }
  else {
    uVar13 = uVar2 >> 6;
    if (uVar2 < 0x40) {
      uVar13 = 1;
    }
    __s = (void *)FUN_00860984(uVar13 << 3);
    memset(__s,0,uVar13 << 3);
    lVar7 = FUN_00860984(uVar2 << 4);
    uVar3 = (uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar2 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar4 = 0x40 - (int)LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20);
    uVar17 = (undefined1)uVar4;
    uVar18 = (ulong)uVar4;
    uVar3 = plVar6[2];
    __ptr = (ulong *)plVar6[3];
  }
  if (uVar3 == 0) {
LAB_0045e134:
    __ptr_00 = (void *)*plVar6;
  }
  else {
    uVar17 = (undefined1)uVar18;
    uVar15 = *__ptr;
    if (uVar15 == 0) {
      uVar14 = 0;
      do {
        if (uVar3 - 1 == uVar14) goto LAB_0045e134;
        uVar15 = __ptr[uVar14 + 1];
        uVar14 = uVar14 + 1;
      } while (uVar15 == 0);
    }
    else {
      uVar14 = 0;
    }
    uVar16 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
    uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
    uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
    uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
    __ptr_00 = (void *)*plVar6;
    uVar16 = LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) | uVar14 << 6;
    do {
      do {
        puVar1 = (ulong *)((long)__ptr_00 + uVar16 * 0x10);
        uVar11 = *puVar1;
        uVar8 = (uVar11 >> 4 ^ uVar11 >> 9) * -0x61c8864680b583eb >> (uVar18 & 0x3f);
        uVar9 = uVar8 >> 6;
        uVar10 = 1L << (uVar8 & 0x3f);
        uVar12 = *(ulong *)((long)__s + uVar9 * 8);
        if ((uVar10 & uVar12) != 0) {
          do {
            if (*(ulong *)(lVar7 + uVar8 * 0x10) == uVar11) {
              uVar9 = uVar8 >> 6;
              uVar10 = 1L << (uVar8 & 0x3f);
              break;
            }
            uVar8 = uVar8 + 1 & uVar2 - 1;
            uVar9 = uVar8 >> 6;
            uVar10 = 1L << (uVar8 & 0x3f);
          } while ((*(ulong *)((long)__s + uVar9 * 8) & uVar10) != 0);
          uVar12 = *(ulong *)((long)__s + uVar9 * 8);
        }
        *(ulong *)((long)__s + uVar9 * 8) = uVar12 | uVar10;
        uVar9 = *puVar1;
        uVar15 = uVar15 - 1 & uVar15;
        puVar5 = (ulong *)(lVar7 + uVar8 * 0x10);
        puVar5[1] = puVar1[1];
        *puVar5 = uVar9;
        if (uVar15 == 0) {
          uVar9 = uVar14;
          uVar8 = uVar3;
          if (uVar3 <= uVar14 + 1) {
            uVar8 = uVar14 + 1;
          }
          do {
            uVar14 = uVar9 + 1;
            if (uVar3 <= uVar14) {
              uVar15 = 0;
              goto LAB_0045e118;
            }
            uVar15 = __ptr[uVar9 + 1];
            uVar9 = uVar14;
          } while (uVar15 == 0);
        }
        uVar16 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
        uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
        uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
        uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
        uVar16 = LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) | uVar14 << 6;
        uVar8 = uVar14;
      } while (uVar15 != 0);
LAB_0045e118:
      uVar14 = uVar8;
    } while (uVar8 != uVar3);
  }
  *plVar6 = lVar7;
  plVar6[1] = 0;
  plVar6[2] = 0;
  plVar6[3] = 0;
  free((void *)0x0);
  plVar6[2] = uVar13;
  plVar6[3] = (long)__s;
  plVar6[1] = uVar2;
  free((void *)0x0);
  free((void *)0x0);
  plVar6[4] = uVar2;
  *(undefined1 *)(plVar6 + 6) = uVar17;
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
    free(__ptr);
    free((void *)0x0);
    __ptr = (ulong *)0x0;
  }
  free(__ptr);
  return;
}

