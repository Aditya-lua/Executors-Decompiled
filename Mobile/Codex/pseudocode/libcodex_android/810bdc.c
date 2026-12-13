// function: FUN_00810bdc
// address: 0x810bdc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00810bdc(undefined4 *param_1,long param_2,int param_3,long param_4,long param_5,
                 uint param_6,long param_7)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  undefined4 uVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  long *plVar20;
  ulong uVar21;
  
  uVar10 = (ulong)(param_3 + 1);
  uVar6 = 1 << (ulong)(param_6 & 0x1f);
  uVar8 = (ulong)uVar6;
  uVar7 = uVar6 - 1;
  if (param_3 == -1) {
    *param_1 = 1;
    param_1[1] = param_6;
    iVar17 = (uVar6 >> 3) + (uVar6 >> 1) + 3;
  }
  else {
    uVar12 = 0;
    uVar15 = 1;
    uVar18 = (ulong)uVar7;
    do {
      while( true ) {
        uVar13 = (uint)uVar18;
        sVar5 = *(short *)(param_2 + uVar12 * 2);
        if (sVar5 != -1) break;
        uVar13 = uVar13 - 1;
        param_1[uVar18 * 2 + 3] = (int)uVar12;
        *(undefined2 *)(param_7 + uVar12 * 2) = 1;
        uVar12 = uVar12 + 1;
        uVar18 = (ulong)uVar13;
        if (uVar10 == uVar12) goto LAB_00810c84;
      }
      if ((0x10000 << (ulong)(param_6 - 1 & 0x1f)) >> 0x10 <= (int)sVar5) {
        uVar15 = 0;
      }
      *(short *)(param_7 + uVar12 * 2) = sVar5;
      uVar12 = uVar12 + 1;
    } while (uVar10 != uVar12);
LAB_00810c84:
    *param_1 = uVar15;
    param_1[1] = param_6;
    if (uVar13 != uVar7) {
      uVar12 = 0;
      uVar18 = 0;
      do {
        sVar5 = *(short *)(param_2 + uVar12 * 2);
        if (0 < sVar5) {
          iVar17 = 0;
          do {
            param_1[uVar18 * 2 + 3] = (int)uVar12;
            do {
              uVar2 = (uVar6 >> 3) + (uVar6 >> 1) + 3 + (int)uVar18 & uVar7;
              uVar18 = (ulong)uVar2;
            } while (uVar13 < uVar2);
            iVar17 = iVar17 + 1;
          } while (iVar17 != sVar5);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != uVar10);
      goto LAB_00810df0;
    }
    uVar12 = 0;
    lVar14 = 0;
    lVar16 = 0;
    do {
      uVar18 = (ulong)*(short *)(param_2 + uVar12 * 2);
      plVar1 = (long *)(param_7 + 0x6a + lVar14);
      *plVar1 = lVar16;
      if (8 < (long)uVar18) {
        uVar3 = uVar18;
        if (uVar18 < 0x11) {
          uVar3 = 0x10;
        }
        if (uVar3 - 9 < 0x18) {
          uVar19 = 8;
        }
        else {
          uVar3 = (uVar3 - 9 >> 3) + 1;
          uVar19 = (uVar3 >> 2) << 5 | 8;
          plVar20 = (long *)(param_7 + 0x82 + lVar14);
          uVar21 = uVar3 & 0x3ffffffffffffffc;
          do {
            uVar21 = uVar21 - 4;
            plVar20[-1] = lVar16;
            plVar20[-2] = lVar16;
            plVar20[1] = lVar16;
            *plVar20 = lVar16;
            plVar20 = plVar20 + 4;
          } while (uVar21 != 0);
          if (uVar3 == (uVar3 & 0x3ffffffffffffffc)) goto LAB_00810cb4;
        }
        do {
          *(long *)((long)plVar1 + uVar19) = lVar16;
          uVar19 = uVar19 + 8;
        } while (uVar19 < uVar18);
      }
LAB_00810cb4:
      uVar12 = uVar12 + 1;
      lVar14 = lVar14 + uVar18;
      lVar16 = lVar16 + 0x101010101010101;
    } while (uVar12 != uVar10);
    iVar17 = (uVar6 >> 3) + 3 + (uVar6 >> 1);
  }
  uVar10 = 0;
  uVar12 = 0;
  do {
    lVar14 = param_7 + uVar10;
    iVar11 = (int)uVar12;
    uVar10 = uVar10 + 2;
    param_1[(uVar12 & uVar7) * 2 + 3] = (uint)*(byte *)(lVar14 + 0x6a);
    uVar12 = (ulong)(iVar11 + iVar17 * 2 & uVar7);
    param_1[(ulong)(iVar11 + iVar17 & uVar7) * 2 + 3] = (uint)*(byte *)(lVar14 + 0x6b);
  } while (uVar10 < uVar8);
LAB_00810df0:
  puVar9 = param_1 + 3;
  do {
    uVar10 = (ulong)*puVar9;
    uVar8 = uVar8 - 1;
    uVar4 = *(ushort *)(param_7 + uVar10 * 2);
    uVar7 = (param_6 - 0x1f) + (int)LZCOUNT((uint)uVar4);
    *(ushort *)(param_7 + uVar10 * 2) = uVar4 + 1;
    *(char *)((long)puVar9 + -1) = (char)uVar7;
    *(ushort *)(puVar9 + -1) = (uVar4 << (ulong)(uVar7 & 0x1f)) - (short)uVar6;
    uVar7 = *(uint *)(param_4 + uVar10 * 4);
    *(undefined1 *)((long)puVar9 + -2) = *(undefined1 *)(param_5 + uVar10);
    *puVar9 = uVar7;
    puVar9 = puVar9 + 2;
  } while (uVar8 != 0);
  return;
}

