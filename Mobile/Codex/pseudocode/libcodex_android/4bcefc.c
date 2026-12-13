// function: FUN_004bcefc
// address: 0x4bcefc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004bcefc(void)

{
  long *plVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint6 uVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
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
  
  lVar13 = DAT_008833b0;
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  psVar2 = (short *)(DAT_008833b0 + 0x2680);
  if (*psVar2 < 1) {
    uVar19 = 0;
    uVar21 = 0xf4dac623;
    uVar23 = 0xc25665ba;
    uVar15 = 0x7b03ee4a;
    uVar22 = 0x754a8186;
    uVar28 = 0xbbe22926;
    uVar31 = 0x61707865;
    uVar26 = 0x4bee3988;
    uVar18 = 0x1238e50e;
    uStack_7b = 0;
    uVar25 = 0x59;
    uVar29 = 0xe01adb7c;
    uVar30 = 0x3320646e;
    uVar17 = 0x93ad20e9;
    uVar27 = 0x24ce4dd4;
    iVar14 = 10;
    uVar24 = 0x79622d32;
    uVar16 = 0x6b206574;
    do {
      uVar19 = uVar19 ^ uVar31 + uVar28;
      uVar27 = uVar27 ^ uVar24 + uVar18;
      uVar29 = uVar29 ^ uVar30 + uVar26;
      uVar7 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar25 = uVar25 ^ uVar16 + uVar17;
      uVar8 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar9 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar23 = uVar7 + uVar23;
      iVar14 = iVar14 + -1;
      uVar22 = uVar8 + uVar22;
      uVar15 = uVar9 + uVar15;
      uVar19 = uVar23 ^ uVar28;
      uVar27 = uVar22 ^ uVar18;
      uVar21 = uVar25 + uVar21;
      uVar29 = uVar15 ^ uVar26;
      uVar10 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar19 = uVar21 ^ uVar17;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar31 = uVar10 + uVar31 + uVar28;
      uVar24 = uVar27 + uVar24 + uVar18;
      uVar30 = uVar29 + uVar30 + uVar26;
      uVar16 = uVar19 + uVar16 + uVar17;
      uVar7 = uVar31 ^ uVar7;
      uVar8 = uVar24 ^ uVar8;
      uVar9 = uVar30 ^ uVar9;
      uVar17 = uVar7 >> 0x18 | uVar7 << 8;
      uVar25 = uVar16 ^ uVar25;
      uVar18 = uVar8 >> 0x18 | uVar8 << 8;
      uVar26 = uVar9 >> 0x18 | uVar9 << 8;
      uVar25 = uVar25 >> 0x18 | uVar25 << 8;
      uVar23 = uVar17 + uVar23;
      uVar22 = uVar18 + uVar22;
      uVar15 = uVar26 + uVar15;
      uVar10 = uVar23 ^ uVar10;
      uVar27 = uVar22 ^ uVar27;
      uVar21 = uVar25 + uVar21;
      uVar29 = uVar15 ^ uVar29;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar19 = uVar21 ^ uVar19;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar28 = uVar10 >> 0x19 | uVar10 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar30 = uVar27 + uVar30;
      uVar31 = uVar29 + uVar31;
      uVar24 = uVar19 + uVar24;
      uVar16 = uVar16 + uVar28;
      uVar17 = uVar30 ^ uVar17;
      uVar25 = uVar25 ^ uVar31;
      uVar26 = uVar24 ^ uVar26;
      uVar18 = uVar16 ^ uVar18;
      uVar7 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar17 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar21 = uVar7 + uVar21;
      uVar22 = uVar17 + uVar22;
      uVar23 = uVar26 + uVar23;
      uVar27 = uVar21 ^ uVar27;
      uVar15 = uVar18 + uVar15;
      uVar29 = uVar22 ^ uVar29;
      uVar19 = uVar23 ^ uVar19;
      uVar28 = uVar15 ^ uVar28;
      uVar8 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar10 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar31 = uVar8 + uVar31;
      uVar30 = uVar9 + uVar30;
      uVar24 = uVar10 + uVar24;
      uVar16 = uVar28 + uVar16;
      uVar17 = uVar31 ^ uVar17;
      uVar7 = uVar30 ^ uVar7;
      uVar26 = uVar24 ^ uVar26;
      uVar18 = uVar16 ^ uVar18;
      uVar25 = uVar17 >> 0x18 | uVar17 << 8;
      uVar19 = uVar7 >> 0x18 | uVar7 << 8;
      uVar29 = uVar26 >> 0x18 | uVar26 << 8;
      uVar27 = uVar18 >> 0x18 | uVar18 << 8;
      uVar22 = uVar25 + uVar22;
      uVar21 = uVar19 + uVar21;
      uVar23 = uVar29 + uVar23;
      uVar15 = uVar27 + uVar15;
      uVar8 = uVar22 ^ uVar8;
      uVar9 = uVar21 ^ uVar9;
      uVar10 = uVar23 ^ uVar10;
      uVar28 = uVar15 ^ uVar28;
      uVar26 = uVar8 >> 0x19 | uVar8 << 7;
      uVar18 = uVar9 >> 0x19 | uVar9 << 7;
      uVar17 = uVar10 >> 0x19 | uVar10 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    } while (iVar14 != 0);
    iVar14 = uVar30 + 0x3320646e;
    iVar3 = uVar26 + 0x4bee3988;
    iVar4 = uVar23 + 0xc25665ba;
    auVar32[4] = (char)iVar4;
    auVar32._0_4_ = iVar4;
    auVar32[5] = (char)((uint)iVar4 >> 8);
    auVar32[6] = (char)((uint)iVar4 >> 0x10);
    auVar32[7] = (char)((uint)iVar4 >> 0x18);
    auVar32._8_4_ = iVar4;
    auVar32._12_4_ = iVar4;
    auVar32 = NEON_ushl(auVar32,ZEXT816(0xffffffe8fffffff0),4);
    iVar5 = uVar17 + 0x93ad20e9;
    iVar6 = uVar16 + 0x6b206574;
    bStack_7c = (char)uVar15 + 0x4aU ^ 0x65;
    local_a0 = CONCAT17((char)((uint)iVar14 >> 0x18),
                        CONCAT16((char)((uint)iVar14 >> 0x10),
                                 CONCAT15((char)((uint)iVar14 >> 8),
                                          CONCAT14((char)iVar14,uVar31 + 0x61707865)))) ^
               0xa2537c7d6cd25dea;
    uStack_98 = CONCAT17((char)((uint)iVar6 >> 0x18),
                         CONCAT16((char)((uint)iVar6 >> 0x10),
                                  CONCAT15((char)((uint)iVar6 >> 8),
                                           CONCAT14((char)iVar6,uVar24 + 0x79622d32)))) ^
                0xd53d5a3e533eabab;
    uVar12 = CONCAT15((char)((uint)iVar5 >> 8),CONCAT14((char)iVar5,uVar18 + 0x1238e50e));
    uStack_88 = uVar12 ^ 0x5e7dbbb9e919;
    local_82 = (ushort)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                 CONCAT16((char)((uint)iVar5 >> 0x10),uVar12)) >> 0x30) ^ 0x4cc1;
    uStack_90 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar28 + 0xbbe22926)))) ^
                0x7ddde1a35f2aff7d;
    uStack_80 = CONCAT13(auVar32[4],CONCAT12(auVar32[0],(short)iVar4)) ^ 0x4785eeac;
    FUN_0049e0c0(&local_a0);
  }
  else {
    plVar1 = (long *)(DAT_008833b0 + 0x1fc0);
    uVar17 = *(uint *)(DAT_008833b0 + 0x1e68);
    lVar20 = (long)*(int *)(DAT_008833b0 + 0x1fb8) + -1;
    *(int *)(DAT_008833b0 + 0x1fb8) = (int)lVar20;
    uVar21 = *(uint *)(*plVar1 + lVar20 * 4 + -4);
    *(short *)(lVar13 + 0x2680) = *psVar2 + -1;
    *(uint *)(lVar13 + 0x1e68) = uVar21;
    if (((uVar17 >> 6 & 1) != 0) && ((uVar21 >> 6 & 1) == 0)) {
      *(undefined4 *)(lVar13 + 0xc94) = *(undefined4 *)(lVar13 + 0x267c);
    }
  }
  if (*(long *)(lVar11 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

