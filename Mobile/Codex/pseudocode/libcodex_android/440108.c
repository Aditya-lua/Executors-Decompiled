// function: FUN_00440108
// address: 0x440108
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00440108(void)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  ulong uVar14;
  ulong uVar15;
  void *pvVar16;
  ulong uVar17;
  void *__ptr;
  long lVar18;
  long lVar19;
  undefined1 uVar20;
  ulong uVar21;
  void *__s2;
  ulong *__ptr_00;
  ulong uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  
  auVar24 = FUN_001f47d0("vector");
  puVar7 = auVar24._8_8_;
  plVar5 = auVar24._0_8_;
  lVar6 = plVar5[4];
  if ((ulong)plVar5[5] < (ulong)(lVar6 * 3) >> 2) {
    return;
  }
  if (plVar5[5] != 0) {
    uVar2 = *(uint *)(puVar7 + 1);
    if (uVar2 == 0) {
      uVar11 = 0x8fc5e37bc9b65d29;
    }
    else {
      uVar11 = 0x811c9dc5;
      pbVar13 = (byte *)*puVar7;
      uVar8 = (ulong)uVar2;
      do {
        uVar8 = uVar8 - 1;
        uVar11 = (ulong)(((uint)uVar11 ^ (uint)*pbVar13) * 0x1000193);
        pbVar13 = pbVar13 + 1;
      } while (uVar8 != 0);
      uVar11 = uVar11 * -0x61c8864680b583eb;
    }
    lVar18 = plVar5[3];
    uVar11 = uVar11 >> ((ulong)*(byte *)(plVar5 + 6) & 0x3f);
    if ((*(ulong *)(lVar18 + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) != 0) {
      lVar19 = *plVar5;
      pvVar16 = (void *)*puVar7;
      do {
        puVar7 = (undefined8 *)(lVar19 + uVar11 * 0x10);
        if ((*(uint *)(puVar7 + 1) == uVar2) &&
           (iVar4 = memcmp((void *)*puVar7,pvVar16,(ulong)uVar2), iVar4 == 0)) {
          return;
        }
        uVar11 = uVar11 + 1 & lVar6 - 1U;
      } while ((*(ulong *)(lVar18 + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) != 0
              );
    }
  }
  uVar11 = 0x10;
  if (plVar5[4] != 0) {
    uVar11 = plVar5[4] << 1;
  }
  if (uVar11 == 0) {
    uVar8 = 0;
    pvVar16 = (void *)0x0;
    lVar6 = 0;
    uVar21 = 0x40;
    uVar20 = 0x40;
    uVar3 = plVar5[2];
    __ptr_00 = (ulong *)plVar5[3];
  }
  else {
    uVar8 = uVar11 >> 6;
    if (uVar11 < 0x40) {
      uVar8 = 1;
    }
    pvVar16 = (void *)FUN_00860984(uVar8 << 3);
    memset(pvVar16,0,uVar8 << 3);
    lVar6 = FUN_00860984(uVar11 << 4);
    uVar3 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar2 = 0x40 - (int)LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20);
    uVar21 = (ulong)uVar2;
    uVar20 = (undefined1)uVar2;
    uVar3 = plVar5[2];
    __ptr_00 = (ulong *)plVar5[3];
  }
  if (uVar3 == 0) {
LAB_004404e4:
    __ptr = (void *)*plVar5;
  }
  else {
    uVar20 = (undefined1)uVar21;
    uVar17 = *__ptr_00;
    if (uVar17 == 0) {
      uVar22 = 0;
      do {
        if (uVar3 - 1 == uVar22) goto LAB_004404e4;
        uVar17 = __ptr_00[uVar22 + 1];
        uVar22 = uVar22 + 1;
      } while (uVar17 == 0);
    }
    else {
      uVar22 = 0;
    }
    uVar12 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    __ptr = (void *)*plVar5;
    uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | uVar22 << 6;
    do {
      do {
        puVar7 = (undefined8 *)((long)__ptr + uVar12 * 0x10);
        uVar2 = *(uint *)(puVar7 + 1);
        if (uVar2 == 0) {
          uVar9 = 0x8fc5e37bc9b65d29;
        }
        else {
          uVar9 = 0x811c9dc5;
          pbVar13 = (byte *)*puVar7;
          uVar10 = (ulong)uVar2;
          do {
            uVar10 = uVar10 - 1;
            uVar9 = (ulong)(((uint)uVar9 ^ (uint)*pbVar13) * 0x1000193);
            pbVar13 = pbVar13 + 1;
          } while (uVar10 != 0);
          uVar9 = uVar9 * -0x61c8864680b583eb;
        }
        uVar9 = uVar9 >> (uVar21 & 0x3f);
        uVar10 = uVar9 >> 6;
        uVar14 = 1L << (uVar9 & 0x3f);
        uVar15 = *(ulong *)((long)pvVar16 + uVar10 * 8);
        if ((uVar14 & uVar15) != 0) {
          __s2 = (void *)*puVar7;
          do {
            puVar1 = (undefined8 *)(lVar6 + uVar9 * 0x10);
            if ((*(uint *)(puVar1 + 1) == uVar2) &&
               (iVar4 = memcmp((void *)*puVar1,__s2,(ulong)uVar2), iVar4 == 0)) {
              uVar10 = uVar9 >> 6;
              uVar14 = 1L << (uVar9 & 0x3f);
              break;
            }
            uVar9 = uVar9 + 1 & uVar11 - 1;
            uVar10 = uVar9 >> 6;
            uVar14 = 1L << (uVar9 & 0x3f);
          } while ((*(ulong *)((long)pvVar16 + uVar10 * 8) & uVar14) != 0);
          uVar15 = *(ulong *)((long)pvVar16 + uVar10 * 8);
        }
        *(ulong *)((long)pvVar16 + uVar10 * 8) = uVar15 | uVar14;
        uVar23 = *puVar7;
        uVar17 = uVar17 - 1 & uVar17;
        puVar1 = (undefined8 *)(lVar6 + uVar9 * 0x10);
        puVar1[1] = puVar7[1];
        *puVar1 = uVar23;
        if (uVar17 == 0) {
          uVar9 = uVar22;
          uVar10 = uVar3;
          if (uVar3 <= uVar22 + 1) {
            uVar10 = uVar22 + 1;
          }
          do {
            uVar22 = uVar10;
            uVar14 = uVar9 + 1;
            if (uVar3 <= uVar14) {
              uVar17 = 0;
              goto LAB_00440380;
            }
            uVar17 = __ptr_00[uVar9 + 1];
            uVar9 = uVar14;
            uVar10 = uVar22;
          } while (uVar17 == 0);
          uVar22 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
          uVar22 = (uVar22 & 0xcccccccccccccccc) >> 2 | (uVar22 & 0x3333333333333333) << 2;
          uVar22 = (uVar22 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar22 = (uVar22 & 0xff00ff00ff00ff00) >> 8 | (uVar22 & 0xff00ff00ff00ff) << 8;
          uVar22 = (uVar22 & 0xffff0000ffff0000) >> 0x10 | (uVar22 & 0xffff0000ffff) << 0x10;
          uVar12 = LZCOUNT(uVar22 >> 0x20 | uVar22 << 0x20) | uVar14 * 0x40;
          uVar22 = uVar14;
        }
        else {
          uVar12 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
          uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
          uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
          uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
          uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | uVar22 << 6;
        }
      } while (uVar17 != 0);
LAB_00440380:
    } while (uVar22 != uVar3);
  }
  *plVar5 = lVar6;
  plVar5[1] = 0;
  plVar5[2] = 0;
  plVar5[3] = 0;
  free((void *)0x0);
  plVar5[2] = uVar8;
  plVar5[3] = (long)pvVar16;
  plVar5[1] = uVar11;
  free((void *)0x0);
  free((void *)0x0);
  plVar5[4] = uVar11;
  *(undefined1 *)(plVar5 + 6) = uVar20;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    free(__ptr_00);
    free((void *)0x0);
    __ptr_00 = (ulong *)0x0;
  }
  free(__ptr_00);
  return;
}

