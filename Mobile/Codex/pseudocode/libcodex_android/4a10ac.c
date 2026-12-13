// function: FUN_004a10ac
// address: 0x4a10ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a10ac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint6 uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  undefined4 *puVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  undefined1 auVar32 [16];
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  uint6 uStack_88;
  ushort local_82;
  uint uStack_80;
  byte bStack_7c;
  undefined1 uStack_7b;
  long local_70;
  
  lVar12 = DAT_008833b0;
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  iVar21 = *(int *)(DAT_008833b0 + 0x1f88);
  if (iVar21 < param_1) {
    uVar20 = 0;
    uVar18 = 0xc25665ba;
    uVar13 = 0xf4dac623;
    uVar14 = 0x7b03ee4a;
    uVar23 = 0x754a8186;
    uVar28 = 0xbbe22926;
    uVar31 = 0x61707865;
    uVar26 = 0x4bee3988;
    uStack_7b = 0;
    uVar15 = 0x6b206574;
    uVar16 = 0x93ad20e9;
    uVar25 = 8;
    uVar27 = 0x74ba0e8c;
    uVar17 = 0x1238e50e;
    uVar29 = 0xa608abcb;
    iVar21 = 10;
    uVar30 = 0x3320646e;
    uVar19 = 0x79622d32;
    do {
      uVar20 = uVar20 ^ uVar31 + uVar28;
      uVar27 = uVar27 ^ uVar19 + uVar17;
      uVar29 = uVar29 ^ uVar30 + uVar26;
      uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar25 = uVar25 ^ uVar15 + uVar16;
      uVar7 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar8 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar18 = uVar6 + uVar18;
      iVar21 = iVar21 + -1;
      uVar23 = uVar7 + uVar23;
      uVar14 = uVar8 + uVar14;
      uVar20 = uVar18 ^ uVar28;
      uVar27 = uVar23 ^ uVar17;
      uVar13 = uVar25 + uVar13;
      uVar29 = uVar14 ^ uVar26;
      uVar9 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar20 = uVar13 ^ uVar16;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar31 = uVar9 + uVar31 + uVar28;
      uVar19 = uVar27 + uVar19 + uVar17;
      uVar30 = uVar29 + uVar30 + uVar26;
      uVar15 = uVar20 + uVar15 + uVar16;
      uVar6 = uVar31 ^ uVar6;
      uVar7 = uVar19 ^ uVar7;
      uVar8 = uVar30 ^ uVar8;
      uVar17 = uVar6 >> 0x18 | uVar6 << 8;
      uVar25 = uVar15 ^ uVar25;
      uVar26 = uVar7 >> 0x18 | uVar7 << 8;
      uVar16 = uVar8 >> 0x18 | uVar8 << 8;
      uVar25 = uVar25 >> 0x18 | uVar25 << 8;
      uVar18 = uVar17 + uVar18;
      uVar23 = uVar26 + uVar23;
      uVar14 = uVar16 + uVar14;
      uVar9 = uVar18 ^ uVar9;
      uVar27 = uVar23 ^ uVar27;
      uVar13 = uVar25 + uVar13;
      uVar29 = uVar14 ^ uVar29;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar20 = uVar13 ^ uVar20;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar28 = uVar9 >> 0x19 | uVar9 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar30 = uVar27 + uVar30;
      uVar31 = uVar29 + uVar31;
      uVar19 = uVar20 + uVar19;
      uVar15 = uVar15 + uVar28;
      uVar17 = uVar30 ^ uVar17;
      uVar25 = uVar25 ^ uVar31;
      uVar16 = uVar19 ^ uVar16;
      uVar26 = uVar15 ^ uVar26;
      uVar6 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar17 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar13 = uVar6 + uVar13;
      uVar23 = uVar17 + uVar23;
      uVar18 = uVar16 + uVar18;
      uVar27 = uVar13 ^ uVar27;
      uVar14 = uVar26 + uVar14;
      uVar29 = uVar23 ^ uVar29;
      uVar20 = uVar18 ^ uVar20;
      uVar28 = uVar14 ^ uVar28;
      uVar7 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar9 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar31 = uVar7 + uVar31;
      uVar30 = uVar8 + uVar30;
      uVar19 = uVar9 + uVar19;
      uVar15 = uVar28 + uVar15;
      uVar17 = uVar31 ^ uVar17;
      uVar6 = uVar30 ^ uVar6;
      uVar16 = uVar19 ^ uVar16;
      uVar26 = uVar15 ^ uVar26;
      uVar25 = uVar17 >> 0x18 | uVar17 << 8;
      uVar20 = uVar6 >> 0x18 | uVar6 << 8;
      uVar29 = uVar16 >> 0x18 | uVar16 << 8;
      uVar27 = uVar26 >> 0x18 | uVar26 << 8;
      uVar23 = uVar25 + uVar23;
      uVar13 = uVar20 + uVar13;
      uVar18 = uVar29 + uVar18;
      uVar14 = uVar27 + uVar14;
      uVar7 = uVar23 ^ uVar7;
      uVar8 = uVar13 ^ uVar8;
      uVar9 = uVar18 ^ uVar9;
      uVar28 = uVar14 ^ uVar28;
      uVar26 = uVar7 >> 0x19 | uVar7 << 7;
      uVar17 = uVar8 >> 0x19 | uVar8 << 7;
      uVar16 = uVar9 >> 0x19 | uVar9 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    } while (iVar21 != 0);
    iVar21 = uVar26 + 0x4bee3988;
    iVar1 = uVar30 + 0x3320646e;
    iVar2 = uVar18 + 0xc25665ba;
    auVar32[4] = (char)iVar2;
    auVar32._0_4_ = iVar2;
    auVar32[5] = (char)((uint)iVar2 >> 8);
    auVar32[6] = (char)((uint)iVar2 >> 0x10);
    auVar32[7] = (char)((uint)iVar2 >> 0x18);
    auVar32._8_4_ = iVar2;
    auVar32._12_4_ = iVar2;
    auVar32 = NEON_ushl(auVar32,ZEXT816(0xffffffe8fffffff0),4);
    iVar3 = uVar15 + 0x6b206574;
    iVar4 = uVar16 + 0x93ad20e9;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar31 + 0x61707865)))) ^
               0x796157122203526a;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar19 + 0x79622d32)))) ^
                0x85ccde83432b1f80;
    bStack_7c = (char)uVar14 + 0x4aU ^ 0xed;
    uVar11 = CONCAT15((char)((uint)iVar4 >> 8),CONCAT14((char)iVar4,uVar17 + 0x1238e50e));
    uStack_88 = uVar11 ^ 0xc8af470a95a2;
    local_82 = (ushort)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                 CONCAT16((char)((uint)iVar4 >> 0x10),uVar11)) >> 0x30) ^ 0x8714;
    uStack_90 = CONCAT17((char)((uint)iVar21 >> 0x18),
                         CONCAT16((char)((uint)iVar21 >> 0x10),
                                  CONCAT15((char)((uint)iVar21 >> 8),
                                           CONCAT14((char)iVar21,uVar28 + 0xbbe22926)))) ^
                0xa0185d4f4254e3fe;
    uStack_80 = CONCAT13(auVar32[4],CONCAT12(auVar32[0],(short)iVar2)) ^ 0x2a60fabc;
    FUN_0049e0c0(&local_a0);
    iVar21 = *(int *)(lVar12 + 0x1f88);
    param_1 = iVar21;
  }
  if (0 < param_1) {
    param_1 = param_1 + 1;
    puVar22 = (undefined4 *)(*(long *)(lVar12 + 0x1f90) + (long)iVar21 * 0xc + -4);
    do {
      iVar21 = iVar21 + -1;
      uVar24 = 1L << ((long)(int)puVar22[-2] & 0x3fU);
      puVar5 = (undefined4 *)
               (lVar12 + 0xc88 + (ulong)*(ushort *)(&DAT_0017208e + (long)(int)puVar22[-2] * 4));
      if ((uVar24 & 0x33efffd379b) == 0) {
        if ((uVar24 & 0xcc10002c864) != 0) {
          *puVar5 = puVar22[-1];
          puVar5[1] = *puVar22;
        }
      }
      else {
        *puVar5 = puVar22[-1];
      }
      param_1 = param_1 + -1;
      *(int *)(lVar12 + 0x1f88) = iVar21;
      puVar22 = puVar22 + -3;
    } while (1 < param_1);
  }
  if (*(long *)(lVar10 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

