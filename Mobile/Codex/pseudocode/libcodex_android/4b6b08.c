// function: FUN_004b6b08
// address: 0x4b6b08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b6b08(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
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
  ulong uStack_88;
  ulong local_80;
  long local_70;
  
  lVar11 = DAT_008833b0;
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  if ((int)*(short *)(*(long *)(DAT_008833b0 + 0x2898) + 0xc) < *(int *)(DAT_008833b0 + 0x1fa8)) {
    iVar12 = *(int *)(DAT_008833b0 + 0x1fa8) + -1;
    *(int *)(DAT_008833b0 + 0x1fa8) = iVar12;
    uVar19 = 0;
    if (iVar12 != 0) {
      uVar19 = *(undefined4 *)(*(long *)(lVar11 + 0x1fb0) + (long)iVar12 * 8 + -8);
    }
    *(undefined4 *)(lVar11 + 0x1e64) = uVar19;
  }
  else {
    uVar18 = 0;
    uVar13 = 0x7b03ee4a;
    uVar20 = 0xf4dac623;
    uVar26 = 0xbbe22926;
    uVar29 = 0x61707865;
    uVar17 = 0xc25665ba;
    uVar21 = 0x754a8186;
    uVar27 = 0x6c14af2d;
    uVar24 = 0x4bee3988;
    iVar12 = 10;
    uVar23 = 0x5c;
    uVar16 = 0x1238e50e;
    uVar15 = 0x93ad20e9;
    uVar25 = 0x2ead42fa;
    uVar28 = 0x3320646e;
    uVar22 = 0x79622d32;
    uVar14 = 0x6b206574;
    do {
      uVar18 = uVar18 ^ uVar29 + uVar26;
      uVar27 = uVar27 ^ uVar28 + uVar24;
      uVar25 = uVar25 ^ uVar22 + uVar16;
      uVar5 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar23 = uVar23 ^ uVar14 + uVar15;
      uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar7 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar17 = uVar5 + uVar17;
      iVar12 = iVar12 + -1;
      uVar13 = uVar6 + uVar13;
      uVar21 = uVar7 + uVar21;
      uVar18 = uVar17 ^ uVar26;
      uVar27 = uVar13 ^ uVar24;
      uVar25 = uVar21 ^ uVar16;
      uVar20 = uVar23 + uVar20;
      uVar8 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar18 = uVar20 ^ uVar15;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar29 = uVar8 + uVar29 + uVar26;
      uVar28 = uVar27 + uVar28 + uVar24;
      uVar22 = uVar25 + uVar22 + uVar16;
      uVar14 = uVar18 + uVar14 + uVar15;
      uVar5 = uVar29 ^ uVar5;
      uVar6 = uVar28 ^ uVar6;
      uVar7 = uVar22 ^ uVar7;
      uVar26 = uVar5 >> 0x18 | uVar5 << 8;
      uVar23 = uVar14 ^ uVar23;
      uVar24 = uVar6 >> 0x18 | uVar6 << 8;
      uVar16 = uVar7 >> 0x18 | uVar7 << 8;
      uVar23 = uVar23 >> 0x18 | uVar23 << 8;
      uVar17 = uVar26 + uVar17;
      uVar13 = uVar24 + uVar13;
      uVar21 = uVar16 + uVar21;
      uVar8 = uVar17 ^ uVar8;
      uVar27 = uVar13 ^ uVar27;
      uVar25 = uVar21 ^ uVar25;
      uVar20 = uVar23 + uVar20;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar18 = uVar20 ^ uVar18;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar15 = uVar8 >> 0x19 | uVar8 << 7;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar28 = uVar25 + uVar28;
      uVar29 = uVar27 + uVar29;
      uVar22 = uVar18 + uVar22;
      uVar14 = uVar14 + uVar15;
      uVar26 = uVar28 ^ uVar26;
      uVar23 = uVar23 ^ uVar29;
      uVar24 = uVar22 ^ uVar24;
      uVar16 = uVar14 ^ uVar16;
      uVar5 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar26 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar20 = uVar5 + uVar20;
      uVar21 = uVar26 + uVar21;
      uVar17 = uVar24 + uVar17;
      uVar25 = uVar20 ^ uVar25;
      uVar13 = uVar16 + uVar13;
      uVar27 = uVar21 ^ uVar27;
      uVar18 = uVar17 ^ uVar18;
      uVar15 = uVar13 ^ uVar15;
      uVar6 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar7 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar8 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar9 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar29 = uVar6 + uVar29;
      uVar28 = uVar7 + uVar28;
      uVar22 = uVar8 + uVar22;
      uVar14 = uVar9 + uVar14;
      uVar26 = uVar29 ^ uVar26;
      uVar5 = uVar28 ^ uVar5;
      uVar24 = uVar22 ^ uVar24;
      uVar16 = uVar14 ^ uVar16;
      uVar23 = uVar26 >> 0x18 | uVar26 << 8;
      uVar18 = uVar5 >> 0x18 | uVar5 << 8;
      uVar27 = uVar24 >> 0x18 | uVar24 << 8;
      uVar25 = uVar16 >> 0x18 | uVar16 << 8;
      uVar21 = uVar23 + uVar21;
      uVar20 = uVar18 + uVar20;
      uVar17 = uVar27 + uVar17;
      uVar13 = uVar25 + uVar13;
      uVar6 = uVar21 ^ uVar6;
      uVar7 = uVar20 ^ uVar7;
      uVar8 = uVar17 ^ uVar8;
      uVar9 = uVar13 ^ uVar9;
      uVar24 = uVar6 >> 0x19 | uVar6 << 7;
      uVar16 = uVar7 >> 0x19 | uVar7 << 7;
      uVar15 = uVar8 >> 0x19 | uVar8 << 7;
      uVar26 = uVar9 >> 0x19 | uVar9 << 7;
    } while (iVar12 != 0);
    iVar12 = uVar17 + 0xc25665ba;
    iVar1 = uVar28 + 0x3320646e;
    iVar2 = uVar24 + 0x4bee3988;
    auVar30[4] = (char)iVar12;
    auVar30._0_4_ = iVar12;
    auVar30[5] = (char)((uint)iVar12 >> 8);
    auVar30[6] = (char)((uint)iVar12 >> 0x10);
    auVar30[7] = (char)((uint)iVar12 >> 0x18);
    auVar30._8_4_ = iVar12;
    auVar30._12_4_ = iVar12;
    auVar30 = NEON_ushl(auVar30,ZEXT816(0xffffffe8fffffff0),4);
    iVar3 = uVar15 + 0x93ad20e9;
    iVar4 = uVar14 + 0x6b206574;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar29 + 0x61707865)))) ^
               0x980a6b05c8e0425e;
    uStack_98 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar22 + 0x79622d32)))) ^
                0x6bf560ad3b959768;
    uStack_88 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar16 + 0x1238e50e)))) ^
                0xd457c1825ac95cf;
    uStack_90 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar26 + 0xbbe22926)))) ^
                0x38e2a64d88d5830;
    local_80 = (ulong)(CONCAT34((int3)uVar13 + 0x3ee4a,
                                CONCAT13(auVar30[4],CONCAT12(auVar30[0],(short)iVar12))) ^
                      0x2bcd5600000000) ^ 0x1da896d3;
    FUN_0049e0c0(&local_a0);
  }
  if (*(long *)(lVar10 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

