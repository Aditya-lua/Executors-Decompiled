// function: FUN_004f59dc
// address: 0x4f59dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f59dc(long param_1)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  short sVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  
  lVar16 = *(long *)(param_1 + 0x18);
  lVar17 = *(long *)(param_1 + 0x20);
  if (lVar16 != lVar17) {
    uVar15 = (lVar17 - lVar16) - 0x78;
    lVar13 = lVar16;
    if (0x77 < uVar15) {
      uVar15 = uVar15 / 0x78 + 1;
      uVar18 = uVar15 & 0x7fffffffffffffe;
      lVar13 = lVar16 + (uVar15 & 0x7fffffffffffffe) * 0x78;
      pbVar9 = (byte *)(lVar16 + 0xe9);
      do {
        uVar18 = uVar18 - 2;
        pbVar9[-0x78] = pbVar9[-0x78] & 0xfb;
        *pbVar9 = *pbVar9 & 0xfb;
        pbVar9 = pbVar9 + 0xf0;
      } while (uVar18 != 0);
      if (uVar15 == (uVar15 & 0x7fffffffffffffe)) goto LAB_004f5a64;
    }
    do {
      *(byte *)(lVar13 + 0x71) = *(byte *)(lVar13 + 0x71) & 0xfb;
      lVar13 = lVar13 + 0x78;
    } while (lVar13 != lVar17);
  }
LAB_004f5a64:
  lVar16 = (long)*(int *)(param_1 + 100);
  if (*(int *)(param_1 + 100) == -1) {
    return;
  }
  lVar17 = *(long *)(DAT_008833b0 + 0x2790);
  if (lVar17 == 0) {
    return;
  }
  lVar13 = lVar17 + lVar16;
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 2;
  if (*(int *)(param_1 + 0x6c) < 1) {
    uVar15 = 0;
  }
  else {
    lVar19 = 0;
    uVar15 = 0;
    puVar8 = (undefined4 *)(lVar13 + 0x14);
    do {
      if ((long)*(short *)(lVar13 + 0xc) <= (long)uVar15) break;
      lVar11 = *(long *)(param_1 + 0x18);
      lVar1 = lVar11 + lVar19;
      if (puVar8[1] != *(int *)(lVar1 + 0x34)) break;
      uVar6 = *(uint *)(lVar13 + 4);
      *(byte *)(lVar1 + 0x71) = *(byte *)(lVar1 + 0x71) | 4;
      bVar3 = *(byte *)((long)puVar8 + 0xe);
      *(byte *)((long)puVar8 + 0xe) = bVar3 | 0x20;
      if ((uVar6 & 1) != 0) {
        lVar1 = lVar11 + lVar19;
        uVar4 = *(ushort *)(lVar1 + 0x73);
        lVar2 = 0x10;
        if ((bVar3 & 0x10) != 0) {
          lVar2 = 0x1c;
        }
        *(undefined4 *)(lVar1 + lVar2) = *puVar8;
        *(ushort *)(lVar1 + 0x73) = uVar4 & 0xfff0;
      }
      lVar1 = 8;
      if ((uVar6 & 2) != 0) {
        lVar1 = 10;
      }
      lVar2 = lVar11 + lVar19;
      *(undefined2 *)(lVar2 + 0x5a) = *(undefined2 *)((long)puVar8 + lVar1);
      if (((uVar6 >> 2 & 1) != 0) &&
         (iVar14 = (int)((uint)*(byte *)((long)puVar8 + 0xe) << 0x1c) >> 0x1e, iVar14 != -1)) {
        *(bool *)(lVar11 + lVar19 + 0x6c) = iVar14 == 1;
        *(bool *)(lVar11 + lVar19 + 0x6b) = iVar14 == 1;
      }
      uVar15 = uVar15 + 1;
      lVar19 = lVar19 + 0x78;
      *(undefined2 *)(lVar2 + 0x62) = *(undefined2 *)(puVar8 + 3);
      pbVar9 = (byte *)((long)puVar8 + 0xe);
      puVar8 = puVar8 + 4;
      *(ushort *)(lVar2 + 0x73) = (*pbVar9 & 3) << 8 | *(ushort *)(lVar2 + 0x73) & 0xfcff;
    } while ((long)uVar15 < (long)*(int *)(param_1 + 0x6c));
  }
  sVar10 = *(short *)(lVar13 + 0xc);
  iVar14 = (int)uVar15;
  if (iVar14 == sVar10) {
    return;
  }
  if (iVar14 < sVar10) {
    uVar18 = uVar15 & 0xffffffff;
    uVar20 = (long)(int)sVar10 - uVar18;
    if (1 < uVar20) {
      lVar19 = uVar18 * 0x10;
      uVar12 = uVar20 & 0xfffffffffffffffe;
      uVar18 = (uVar20 & 0xfffffffffffffffe) + uVar18;
      pbVar9 = (byte *)(lVar16 + lVar19 + lVar17 + 0x32);
      do {
        uVar12 = uVar12 - 2;
        pbVar9[-0x10] = pbVar9[-0x10] & 0xdf;
        *pbVar9 = *pbVar9 & 0xdf;
        pbVar9 = pbVar9 + 0x20;
      } while (uVar12 != 0);
      if (uVar20 == (uVar20 & 0xfffffffffffffffe)) goto LAB_004f5c30;
    }
    pbVar9 = (byte *)(lVar16 + uVar18 * 0x10 + lVar17 + 0x22);
    do {
      uVar18 = uVar18 + 1;
      *pbVar9 = *pbVar9 & 0xdf;
      pbVar9 = pbVar9 + 0x10;
    } while ((long)uVar18 < (long)(int)sVar10);
  }
LAB_004f5c30:
  lVar19 = *(long *)(param_1 + 0x18);
  lVar1 = *(long *)(param_1 + 0x20);
  if (lVar19 != lVar1) {
    do {
      if (((*(int *)(lVar19 + 0x34) != 0) && ((*(byte *)(lVar19 + 0x71) >> 2 & 1) == 0)) &&
         (iVar14 < *(short *)(lVar13 + 0xc))) {
        lVar11 = ((long)*(short *)(lVar13 + 0xc) & 0xffffffffU) - (uVar15 & 0xffffffff);
        pbVar9 = (byte *)(lVar16 + (uVar15 & 0xffffffff) * 0x10 + lVar17 + 0x22);
        do {
          if ((*(int *)(pbVar9 + -10) == *(int *)(lVar19 + 0x34)) && ((*pbVar9 >> 5 & 1) == 0)) {
            uVar6 = *(uint *)(lVar13 + 4);
            *(byte *)(lVar19 + 0x71) = *(byte *)(lVar19 + 0x71) | 4;
            bVar3 = *pbVar9;
            *pbVar9 = bVar3 | 0x20;
            if ((uVar6 & 1) != 0) {
              uVar4 = *(ushort *)(lVar19 + 0x73);
              lVar11 = 0x10;
              if ((bVar3 & 0x10) != 0) {
                lVar11 = 0x1c;
              }
              *(undefined4 *)(lVar19 + lVar11) = *(undefined4 *)(pbVar9 + -0xe);
              *(ushort *)(lVar19 + 0x73) = uVar4 & 0xfff0;
            }
            lVar11 = 8;
            if ((uVar6 & 2) != 0) {
              lVar11 = 10;
            }
            *(undefined2 *)(lVar19 + 0x5a) = *(undefined2 *)(pbVar9 + lVar11 + -0xe);
            if (((uVar6 >> 2 & 1) != 0) &&
               (iVar5 = (int)((uint)*pbVar9 << 0x1c) >> 0x1e, iVar5 != -1)) {
              *(bool *)(lVar19 + 0x6c) = iVar5 == 1;
              *(bool *)(lVar19 + 0x6b) = iVar5 == 1;
            }
            *(undefined2 *)(lVar19 + 0x62) = *(undefined2 *)(pbVar9 + -2);
            *(ushort *)(lVar19 + 0x73) = (*pbVar9 & 3) << 8 | *(ushort *)(lVar19 + 0x73) & 0xfcff;
            break;
          }
          lVar11 = lVar11 + -1;
          pbVar9 = pbVar9 + 0x10;
        } while (lVar11 != 0);
      }
      lVar19 = lVar19 + 0x78;
    } while (lVar19 != lVar1);
    sVar10 = *(short *)(lVar13 + 0xc);
  }
  if (iVar14 < sVar10) {
    uVar6 = 0;
    uVar15 = uVar15 & 0xffffffff;
    do {
      puVar8 = (undefined4 *)(lVar13 + 0x14 + uVar15 * 0x10);
      if ((*(byte *)((long)puVar8 + 0xe) >> 5 & 1) == 0) {
        iVar14 = *(int *)(param_1 + 0x6c) - uVar6;
        if (iVar14 == 0 || *(int *)(param_1 + 0x6c) < (int)uVar6) {
          return;
        }
        lVar16 = (ulong)uVar6 << 0x20;
        uVar7 = ~uVar6;
        pbVar9 = (byte *)(*(long *)(param_1 + 0x18) + (long)(int)uVar6 * 0x78 + 0x71);
        while ((*pbVar9 >> 2 & 1) != 0) {
          iVar14 = iVar14 + -1;
          lVar16 = lVar16 + 0x100000000;
          uVar7 = uVar7 - 1;
          pbVar9 = pbVar9 + 0x78;
          if (iVar14 == 0) {
            return;
          }
        }
        lVar16 = *(long *)(param_1 + 0x18) + (long)(int)((ulong)lVar16 >> 0x20) * 0x78;
        uVar6 = *(uint *)(lVar13 + 4);
        *(byte *)(lVar16 + 0x71) = *(byte *)(lVar16 + 0x71) | 4;
        bVar3 = *(byte *)((long)puVar8 + 0xe);
        *(byte *)((long)puVar8 + 0xe) = bVar3 | 0x20;
        if ((uVar6 & 1) != 0) {
          uVar4 = *(ushort *)(lVar16 + 0x73);
          lVar17 = 0x10;
          if ((bVar3 & 0x10) != 0) {
            lVar17 = 0x1c;
          }
          *(undefined4 *)(lVar16 + lVar17) = *puVar8;
          *(ushort *)(lVar16 + 0x73) = uVar4 & 0xfff0;
        }
        lVar17 = 8;
        if ((uVar6 & 2) != 0) {
          lVar17 = 10;
        }
        *(undefined2 *)(lVar16 + 0x5a) = *(undefined2 *)((long)puVar8 + lVar17);
        if (((uVar6 >> 2 & 1) != 0) &&
           (iVar14 = (int)((uint)*(byte *)((long)puVar8 + 0xe) << 0x1c) >> 0x1e, iVar14 != -1)) {
          *(bool *)(lVar16 + 0x6c) = iVar14 == 1;
          *(bool *)(lVar16 + 0x6b) = iVar14 == 1;
        }
        uVar6 = -uVar7;
        *(undefined2 *)(lVar16 + 0x62) = *(undefined2 *)(puVar8 + 3);
        *(ushort *)(lVar16 + 0x73) =
             (*(byte *)((long)puVar8 + 0xe) & 3) << 8 | *(ushort *)(lVar16 + 0x73) & 0xfcff;
        sVar10 = *(short *)(lVar13 + 0xc);
      }
      uVar15 = uVar15 + 1;
    } while ((long)uVar15 < (long)sVar10);
  }
  return;
}

