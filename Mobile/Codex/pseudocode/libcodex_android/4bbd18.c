// function: FUN_004bbd18
// address: 0x4bbd18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004bbd18(void)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint6 uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined1 auVar30 [16];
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
  uVar23 = *(int *)(DAT_008833b0 + 0x1fb8) - 1;
  if (uVar23 == 0 || *(int *)(DAT_008833b0 + 0x1fb8) < 1) {
    uVar20 = 0;
    uVar14 = 0x7b03ee4a;
    uVar24 = 0x754a8186;
    uVar18 = 0xc25665ba;
    uVar21 = 0xf4dac623;
    uVar27 = 0x93c612cc;
    uVar26 = 0xbbe22926;
    uVar23 = 0x4bee3988;
    uVar29 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar17 = 0x1238e50e;
    uStack_7b = 0;
    uVar15 = 0x6b206574;
    uVar22 = 0x58;
    uVar25 = 0xa6b5fc04;
    uVar16 = 0x93ad20e9;
    iVar13 = 10;
    uVar19 = 0x79622d32;
    do {
      uVar20 = uVar20 ^ uVar29 + uVar26;
      uVar27 = uVar27 ^ uVar28 + uVar23;
      uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar22 = uVar22 ^ uVar15 + uVar16;
      uVar7 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar25 = uVar25 ^ uVar19 + uVar17;
      uVar8 = uVar22 >> 0x10 | uVar22 << 0x10;
      iVar13 = iVar13 + -1;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar18 = uVar6 + uVar18;
      uVar14 = uVar7 + uVar14;
      uVar20 = uVar18 ^ uVar26;
      uVar27 = uVar14 ^ uVar23;
      uVar21 = uVar8 + uVar21;
      uVar24 = uVar25 + uVar24;
      uVar9 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar20 = uVar21 ^ uVar16;
      uVar22 = uVar24 ^ uVar17;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar29 = uVar9 + uVar29 + uVar26;
      uVar28 = uVar27 + uVar28 + uVar23;
      uVar15 = uVar20 + uVar15 + uVar16;
      uVar6 = uVar29 ^ uVar6;
      uVar19 = uVar22 + uVar19 + uVar17;
      uVar7 = uVar28 ^ uVar7;
      uVar16 = uVar6 >> 0x18 | uVar6 << 8;
      uVar8 = uVar15 ^ uVar8;
      uVar25 = uVar19 ^ uVar25;
      uVar17 = uVar7 >> 0x18 | uVar7 << 8;
      uVar23 = uVar8 >> 0x18 | uVar8 << 8;
      uVar25 = uVar25 >> 0x18 | uVar25 << 8;
      uVar18 = uVar16 + uVar18;
      uVar14 = uVar17 + uVar14;
      uVar9 = uVar18 ^ uVar9;
      uVar21 = uVar23 + uVar21;
      uVar24 = uVar25 + uVar24;
      uVar27 = uVar14 ^ uVar27;
      uVar20 = uVar21 ^ uVar20;
      uVar22 = uVar24 ^ uVar22;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar26 = uVar9 >> 0x19 | uVar9 << 7;
      uVar29 = uVar27 + uVar29;
      uVar19 = uVar20 + uVar19;
      uVar28 = uVar22 + uVar28;
      uVar15 = uVar15 + uVar26;
      uVar23 = uVar23 ^ uVar29;
      uVar17 = uVar19 ^ uVar17;
      uVar16 = uVar28 ^ uVar16;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar25 = uVar15 ^ uVar25;
      uVar6 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar17 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar24 = uVar23 + uVar24;
      uVar18 = uVar6 + uVar18;
      uVar21 = uVar17 + uVar21;
      uVar27 = uVar24 ^ uVar27;
      uVar20 = uVar18 ^ uVar20;
      uVar14 = uVar25 + uVar14;
      uVar22 = uVar21 ^ uVar22;
      uVar16 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar26 = uVar14 ^ uVar26;
      uVar7 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar8 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar29 = uVar16 + uVar29;
      uVar28 = uVar7 + uVar28;
      uVar19 = uVar8 + uVar19;
      uVar23 = uVar29 ^ uVar23;
      uVar15 = uVar26 + uVar15;
      uVar17 = uVar28 ^ uVar17;
      uVar6 = uVar19 ^ uVar6;
      uVar25 = uVar15 ^ uVar25;
      uVar22 = uVar23 >> 0x18 | uVar23 << 8;
      uVar20 = uVar17 >> 0x18 | uVar17 << 8;
      uVar27 = uVar6 >> 0x18 | uVar6 << 8;
      uVar25 = uVar25 >> 0x18 | uVar25 << 8;
      uVar24 = uVar22 + uVar24;
      uVar21 = uVar20 + uVar21;
      uVar18 = uVar27 + uVar18;
      uVar14 = uVar25 + uVar14;
      uVar16 = uVar24 ^ uVar16;
      uVar7 = uVar21 ^ uVar7;
      uVar8 = uVar18 ^ uVar8;
      uVar26 = uVar14 ^ uVar26;
      uVar23 = uVar16 >> 0x19 | uVar16 << 7;
      uVar17 = uVar7 >> 0x19 | uVar7 << 7;
      uVar16 = uVar8 >> 0x19 | uVar8 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar28 + 0x3320646e;
    iVar2 = uVar23 + 0x4bee3988;
    iVar3 = uVar18 + 0xc25665ba;
    auVar30[4] = (char)iVar3;
    auVar30._0_4_ = iVar3;
    auVar30[5] = (char)((uint)iVar3 >> 8);
    auVar30[6] = (char)((uint)iVar3 >> 0x10);
    auVar30[7] = (char)((uint)iVar3 >> 0x18);
    auVar30._8_4_ = iVar3;
    auVar30._12_4_ = iVar3;
    auVar30 = NEON_ushl(auVar30,ZEXT816(0xffffffe8fffffff0),4);
    iVar4 = uVar16 + 0x93ad20e9;
    iVar5 = uVar15 + 0x6b206574;
    bStack_7c = (char)uVar14 + 0x4aU ^ 0x4c;
    local_a0 = CONCAT17((char)((uint)iVar13 >> 0x18),
                        CONCAT16((char)((uint)iVar13 >> 0x10),
                                 CONCAT15((char)((uint)iVar13 >> 8),
                                          CONCAT14((char)iVar13,uVar29 + 0x61707865)))) ^
               0xc945e98e8da949d4;
    uStack_98 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar19 + 0x79622d32)))) ^
                0xe4fd922ea8deb0f;
    uVar11 = CONCAT15((char)((uint)iVar4 >> 8),CONCAT14((char)iVar4,uVar17 + 0x1238e50e));
    uStack_88 = uVar11 ^ 0x3630aaf55502;
    local_82 = (ushort)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                 CONCAT16((char)((uint)iVar4 >> 0x10),uVar11)) >> 0x30) ^ 0xe620;
    uStack_90 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar26 + 0xbbe22926)))) ^
                0x174333b5bbcf0543;
    uStack_80 = CONCAT13(auVar30[4],CONCAT12(auVar30[0],(short)iVar3)) ^ 0xa90a83b5;
    FUN_0049e0c0(&local_a0);
  }
  else {
    plVar1 = (long *)(DAT_008833b0 + 0x1fc0);
    *(uint *)(DAT_008833b0 + 0x1fb8) = uVar23;
    *(undefined4 *)(lVar12 + 0x1e68) = *(undefined4 *)(*plVar1 + (ulong)uVar23 * 4 + -4);
  }
  if (*(long *)(lVar10 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

