// function: FUN_0080f764
// address: 0x80f764
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_0080f764(undefined2 *param_1,long param_2,uint param_3,uint param_4,long param_5,ulong param_6)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  undefined2 uVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long *plVar23;
  ulong uVar24;
  
  uVar9 = 0xffffffffffffffd2;
  if ((param_3 < 0x100) &&
     (uVar12 = (ulong)(param_3 + 1), (1L << ((ulong)param_4 & 0x3f)) + uVar12 * 2 + 8 <= param_6)) {
    if (param_4 < 0xd) {
      uVar7 = 1 << (ulong)(param_4 & 0x1f);
      uVar10 = (ulong)uVar7;
      lVar1 = param_5 + (ulong)param_3 * 2;
      uVar15 = 0;
      uVar8 = uVar7 - 1;
      uVar16 = 1;
      uVar20 = (ulong)uVar8;
      do {
        while( true ) {
          uVar13 = (uint)uVar20;
          sVar6 = *(short *)(param_2 + uVar15 * 2);
          if (sVar6 != -1) break;
          uVar13 = uVar13 - 1;
          *(char *)(param_1 + uVar20 * 2 + 3) = (char)uVar15;
          *(undefined2 *)(param_5 + uVar15 * 2) = 1;
          uVar15 = uVar15 + 1;
          uVar20 = (ulong)uVar13;
          if (uVar12 == uVar15) goto LAB_0080f834;
        }
        if ((int)((uint)(0x8000 << (ulong)(param_4 & 0x1f)) >> 0x10) <= (int)sVar6) {
          uVar16 = 0;
        }
        *(short *)(param_5 + uVar15 * 2) = sVar6;
        uVar15 = uVar15 + 1;
      } while (uVar12 != uVar15);
LAB_0080f834:
      *param_1 = (short)param_4;
      param_1[1] = uVar16;
      if (uVar13 == uVar8) {
        lVar2 = param_5 + (ulong)param_3 * 2;
        uVar15 = 0;
        lVar17 = 0;
        lVar19 = 0;
        iVar18 = (uVar7 >> 1) + (uVar7 >> 3) + 3;
        do {
          uVar20 = (ulong)*(short *)(param_2 + uVar15 * 2);
          *(long *)(lVar1 + 2 + lVar17) = lVar19;
          if (8 < (long)uVar20) {
            uVar4 = uVar20;
            if (uVar20 < 0x11) {
              uVar4 = 0x10;
            }
            if (uVar4 - 9 < 0x18) {
              uVar21 = 8;
            }
            else {
              uVar4 = (uVar4 - 9 >> 3) + 1;
              uVar21 = (uVar4 >> 2) << 5 | 8;
              plVar23 = (long *)(lVar2 + 0x1a + lVar17);
              uVar24 = uVar4 & 0x3ffffffffffffffc;
              do {
                uVar24 = uVar24 - 4;
                plVar23[-1] = lVar19;
                plVar23[-2] = lVar19;
                plVar23[1] = lVar19;
                *plVar23 = lVar19;
                plVar23 = plVar23 + 4;
              } while (uVar24 != 0);
              if (uVar4 == (uVar4 & 0x3ffffffffffffffc)) goto LAB_0080f870;
            }
            lVar22 = uVar21 + 2;
            do {
              uVar4 = lVar22 + 6;
              *(long *)(lVar2 + lVar17 + lVar22) = lVar19;
              lVar22 = lVar22 + 8;
            } while (uVar4 < uVar20);
          }
LAB_0080f870:
          uVar15 = uVar15 + 1;
          lVar17 = lVar17 + uVar20;
          lVar19 = lVar19 + 0x101010101010101;
        } while (uVar15 != uVar12);
        uVar12 = 0;
        uVar15 = 0;
        do {
          lVar2 = lVar1 + uVar12;
          iVar14 = (int)uVar15;
          uVar12 = uVar12 + 2;
          *(undefined1 *)(param_1 + (uVar15 & uVar8) * 2 + 3) = *(undefined1 *)(lVar2 + 2);
          uVar15 = (ulong)(iVar14 + iVar18 * 2 & uVar8);
          *(undefined1 *)(param_1 + (ulong)(iVar14 + iVar18 & uVar8) * 2 + 3) =
               *(undefined1 *)(lVar2 + 3);
        } while (uVar12 < uVar10);
      }
      else {
        uVar15 = 0;
        uVar20 = 0;
        do {
          sVar6 = *(short *)(param_2 + uVar15 * 2);
          if (0 < sVar6) {
            iVar18 = 0;
            do {
              *(char *)(param_1 + uVar20 * 2 + 3) = (char)uVar15;
              do {
                uVar3 = (uVar7 >> 1) + (uVar7 >> 3) + 3 + (int)uVar20 & uVar8;
                uVar20 = (ulong)uVar3;
              } while (uVar13 < uVar3);
              iVar18 = iVar18 + 1;
            } while (iVar18 != sVar6);
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 != uVar12);
        if ((int)uVar20 != 0) {
          return 0xffffffffffffffff;
        }
      }
      puVar11 = (undefined1 *)((long)param_1 + 7);
      do {
        uVar10 = uVar10 - 1;
        uVar5 = *(ushort *)(param_5 + (ulong)(byte)puVar11[-1] * 2);
        uVar8 = (param_4 - 0x1f) + (int)LZCOUNT((uint)uVar5);
        *(ushort *)(param_5 + (ulong)(byte)puVar11[-1] * 2) = uVar5 + 1;
        *puVar11 = (char)uVar8;
        *(ushort *)(puVar11 + -3) = (uVar5 << (ulong)(uVar8 & 0x1f)) - (short)uVar7;
        puVar11 = puVar11 + 4;
      } while (uVar10 != 0);
      return 0;
    }
    uVar9 = 0xffffffffffffffd4;
  }
  return uVar9;
}

