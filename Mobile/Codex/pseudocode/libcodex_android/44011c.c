// function: FUN_0044011c
// address: 0x44011c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044011c(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  ulong uVar14;
  void *pvVar15;
  ulong uVar16;
  void *__ptr;
  long lVar17;
  long lVar18;
  undefined1 uVar19;
  ulong uVar20;
  void *__s2;
  ulong *__ptr_00;
  ulong uVar21;
  undefined8 uVar22;
  
  lVar6 = param_1[4];
  if ((ulong)param_1[5] < (ulong)(lVar6 * 3) >> 2) {
    return;
  }
  if (param_1[5] != 0) {
    uVar3 = *(uint *)(param_2 + 1);
    if (uVar3 == 0) {
      uVar10 = 0x8fc5e37bc9b65d29;
    }
    else {
      uVar10 = 0x811c9dc5;
      pbVar12 = (byte *)*param_2;
      uVar7 = (ulong)uVar3;
      do {
        uVar7 = uVar7 - 1;
        uVar10 = (ulong)(((uint)uVar10 ^ (uint)*pbVar12) * 0x1000193);
        pbVar12 = pbVar12 + 1;
      } while (uVar7 != 0);
      uVar10 = uVar10 * -0x61c8864680b583eb;
    }
    lVar17 = param_1[3];
    uVar10 = uVar10 >> ((ulong)*(byte *)(param_1 + 6) & 0x3f);
    if ((*(ulong *)(lVar17 + (uVar10 >> 3 & 0x1ffffffffffffff8)) >> (uVar10 & 0x3f) & 1) != 0) {
      lVar18 = *param_1;
      pvVar15 = (void *)*param_2;
      do {
        puVar1 = (undefined8 *)(lVar18 + uVar10 * 0x10);
        if ((*(uint *)(puVar1 + 1) == uVar3) &&
           (iVar5 = memcmp((void *)*puVar1,pvVar15,(ulong)uVar3), iVar5 == 0)) {
          return;
        }
        uVar10 = uVar10 + 1 & lVar6 - 1U;
      } while ((*(ulong *)(lVar17 + (uVar10 >> 3 & 0x1ffffffffffffff8)) >> (uVar10 & 0x3f) & 1) != 0
              );
    }
  }
  uVar10 = 0x10;
  if (param_1[4] != 0) {
    uVar10 = param_1[4] << 1;
  }
  if (uVar10 == 0) {
    uVar7 = 0;
    pvVar15 = (void *)0x0;
    lVar6 = 0;
    uVar20 = 0x40;
    uVar19 = 0x40;
    uVar4 = param_1[2];
    __ptr_00 = (ulong *)param_1[3];
  }
  else {
    uVar7 = uVar10 >> 6;
    if (uVar10 < 0x40) {
      uVar7 = 1;
    }
    pvVar15 = (void *)FUN_00860984(uVar7 << 3);
    memset(pvVar15,0,uVar7 << 3);
                    /* try { // try from 004402b8 to 004402bb has its CatchHandler @ 0044055c */
    lVar6 = FUN_00860984(uVar10 << 4);
    uVar4 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
    uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    uVar3 = 0x40 - (int)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
    uVar20 = (ulong)uVar3;
    uVar19 = (undefined1)uVar3;
    uVar4 = param_1[2];
    __ptr_00 = (ulong *)param_1[3];
  }
  if (uVar4 == 0) {
LAB_004404e4:
    __ptr = (void *)*param_1;
  }
  else {
    uVar19 = (undefined1)uVar20;
    uVar16 = *__ptr_00;
    if (uVar16 == 0) {
      uVar21 = 0;
      do {
        if (uVar4 - 1 == uVar21) goto LAB_004404e4;
        uVar16 = __ptr_00[uVar21 + 1];
        uVar21 = uVar21 + 1;
      } while (uVar16 == 0);
    }
    else {
      uVar21 = 0;
    }
    uVar11 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    __ptr = (void *)*param_1;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | uVar21 << 6;
    do {
      do {
        puVar1 = (undefined8 *)((long)__ptr + uVar11 * 0x10);
        uVar3 = *(uint *)(puVar1 + 1);
        if (uVar3 == 0) {
          uVar8 = 0x8fc5e37bc9b65d29;
        }
        else {
          uVar8 = 0x811c9dc5;
          pbVar12 = (byte *)*puVar1;
          uVar9 = (ulong)uVar3;
          do {
            uVar9 = uVar9 - 1;
            uVar8 = (ulong)(((uint)uVar8 ^ (uint)*pbVar12) * 0x1000193);
            pbVar12 = pbVar12 + 1;
          } while (uVar9 != 0);
          uVar8 = uVar8 * -0x61c8864680b583eb;
        }
        uVar8 = uVar8 >> (uVar20 & 0x3f);
        uVar9 = uVar8 >> 6;
        uVar13 = 1L << (uVar8 & 0x3f);
        uVar14 = *(ulong *)((long)pvVar15 + uVar9 * 8);
        if ((uVar13 & uVar14) != 0) {
          __s2 = (void *)*puVar1;
          do {
            puVar2 = (undefined8 *)(lVar6 + uVar8 * 0x10);
            if ((*(uint *)(puVar2 + 1) == uVar3) &&
               (iVar5 = memcmp((void *)*puVar2,__s2,(ulong)uVar3), iVar5 == 0)) {
              uVar9 = uVar8 >> 6;
              uVar13 = 1L << (uVar8 & 0x3f);
              break;
            }
            uVar8 = uVar8 + 1 & uVar10 - 1;
            uVar9 = uVar8 >> 6;
            uVar13 = 1L << (uVar8 & 0x3f);
          } while ((*(ulong *)((long)pvVar15 + uVar9 * 8) & uVar13) != 0);
          uVar14 = *(ulong *)((long)pvVar15 + uVar9 * 8);
        }
        *(ulong *)((long)pvVar15 + uVar9 * 8) = uVar14 | uVar13;
        uVar22 = *puVar1;
        uVar16 = uVar16 - 1 & uVar16;
        puVar2 = (undefined8 *)(lVar6 + uVar8 * 0x10);
        puVar2[1] = puVar1[1];
        *puVar2 = uVar22;
        if (uVar16 == 0) {
          uVar8 = uVar21;
          uVar9 = uVar4;
          if (uVar4 <= uVar21 + 1) {
            uVar9 = uVar21 + 1;
          }
          do {
            uVar21 = uVar9;
            uVar13 = uVar8 + 1;
            if (uVar4 <= uVar13) {
              uVar16 = 0;
              goto LAB_00440380;
            }
            uVar16 = __ptr_00[uVar8 + 1];
            uVar8 = uVar13;
            uVar9 = uVar21;
          } while (uVar16 == 0);
          uVar21 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
          uVar21 = (uVar21 & 0xcccccccccccccccc) >> 2 | (uVar21 & 0x3333333333333333) << 2;
          uVar21 = (uVar21 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar21 = (uVar21 & 0xff00ff00ff00ff00) >> 8 | (uVar21 & 0xff00ff00ff00ff) << 8;
          uVar21 = (uVar21 & 0xffff0000ffff0000) >> 0x10 | (uVar21 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar21 >> 0x20 | uVar21 << 0x20) | uVar13 * 0x40;
          uVar21 = uVar13;
        }
        else {
          uVar11 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | uVar21 << 6;
        }
      } while (uVar16 != 0);
LAB_00440380:
    } while (uVar21 != uVar4);
  }
  *param_1 = lVar6;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  free((void *)0x0);
  param_1[2] = uVar7;
  param_1[3] = (long)pvVar15;
  param_1[1] = uVar10;
  free((void *)0x0);
  free((void *)0x0);
  param_1[4] = uVar10;
  *(undefined1 *)(param_1 + 6) = uVar19;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    free(__ptr_00);
    free((void *)0x0);
    __ptr_00 = (ulong *)0x0;
  }
  free(__ptr_00);
  return;
}

