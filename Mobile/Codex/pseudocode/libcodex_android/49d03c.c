// function: FUN_0049d03c
// address: 0x49d03c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049d03c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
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
  undefined8 uVar30;
  undefined1 auVar31 [16];
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong local_80;
  long local_70;
  
  lVar11 = DAT_008833b0;
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  iVar17 = *(int *)(DAT_008833b0 + 0x1f78);
  if (iVar17 < param_1) {
    uVar16 = 0;
    uVar20 = 0x754a8186;
    uVar22 = 0xc25665ba;
    uVar12 = 0x7b03ee4a;
    uVar21 = 0xf4dac623;
    uVar19 = 0xbbe22926;
    uVar25 = 0x4bee3988;
    uVar14 = 0x93ad20e9;
    uVar15 = 0x1238e50e;
    uVar24 = 6;
    uVar26 = 0x7fce439e;
    uVar27 = 0x683b11cb;
    iVar17 = 10;
    uVar29 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar23 = 0x79622d32;
    uVar13 = 0x6b206574;
    do {
      uVar16 = uVar16 ^ uVar29 + uVar19;
      uVar27 = uVar27 ^ uVar28 + uVar25;
      uVar26 = uVar26 ^ uVar23 + uVar15;
      uVar5 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar24 = uVar24 ^ uVar13 + uVar14;
      uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar7 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar22 = uVar5 + uVar22;
      iVar17 = iVar17 + -1;
      uVar12 = uVar6 + uVar12;
      uVar20 = uVar7 + uVar20;
      uVar16 = uVar22 ^ uVar19;
      uVar27 = uVar12 ^ uVar25;
      uVar26 = uVar20 ^ uVar15;
      uVar21 = uVar24 + uVar21;
      uVar8 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar16 = uVar21 ^ uVar14;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar29 = uVar8 + uVar29 + uVar19;
      uVar28 = uVar27 + uVar28 + uVar25;
      uVar23 = uVar26 + uVar23 + uVar15;
      uVar13 = uVar16 + uVar13 + uVar14;
      uVar5 = uVar29 ^ uVar5;
      uVar6 = uVar28 ^ uVar6;
      uVar7 = uVar23 ^ uVar7;
      uVar25 = uVar5 >> 0x18 | uVar5 << 8;
      uVar24 = uVar13 ^ uVar24;
      uVar15 = uVar6 >> 0x18 | uVar6 << 8;
      uVar14 = uVar7 >> 0x18 | uVar7 << 8;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar22 = uVar25 + uVar22;
      uVar12 = uVar15 + uVar12;
      uVar20 = uVar14 + uVar20;
      uVar8 = uVar22 ^ uVar8;
      uVar27 = uVar12 ^ uVar27;
      uVar26 = uVar20 ^ uVar26;
      uVar21 = uVar24 + uVar21;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar16 = uVar21 ^ uVar16;
      uVar19 = uVar8 >> 0x19 | uVar8 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar29 = uVar27 + uVar29;
      uVar28 = uVar26 + uVar28;
      uVar23 = uVar16 + uVar23;
      uVar13 = uVar13 + uVar19;
      uVar24 = uVar24 ^ uVar29;
      uVar25 = uVar28 ^ uVar25;
      uVar15 = uVar23 ^ uVar15;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar14 = uVar13 ^ uVar14;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar20 = uVar24 + uVar20;
      uVar21 = uVar25 + uVar21;
      uVar22 = uVar15 + uVar22;
      uVar27 = uVar20 ^ uVar27;
      uVar26 = uVar21 ^ uVar26;
      uVar12 = uVar14 + uVar12;
      uVar16 = uVar22 ^ uVar16;
      uVar5 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar19 = uVar12 ^ uVar19;
      uVar6 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar7 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar29 = uVar5 + uVar29;
      uVar28 = uVar6 + uVar28;
      uVar23 = uVar7 + uVar23;
      uVar13 = uVar19 + uVar13;
      uVar24 = uVar29 ^ uVar24;
      uVar25 = uVar28 ^ uVar25;
      uVar15 = uVar23 ^ uVar15;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar14 = uVar13 ^ uVar14;
      uVar16 = uVar25 >> 0x18 | uVar25 << 8;
      uVar27 = uVar15 >> 0x18 | uVar15 << 8;
      uVar26 = uVar14 >> 0x18 | uVar14 << 8;
      uVar20 = uVar24 + uVar20;
      uVar21 = uVar16 + uVar21;
      uVar22 = uVar27 + uVar22;
      uVar5 = uVar20 ^ uVar5;
      uVar12 = uVar26 + uVar12;
      uVar6 = uVar21 ^ uVar6;
      uVar7 = uVar22 ^ uVar7;
      uVar25 = uVar5 >> 0x19 | uVar5 << 7;
      uVar19 = uVar12 ^ uVar19;
      uVar15 = uVar6 >> 0x19 | uVar6 << 7;
      uVar14 = uVar7 >> 0x19 | uVar7 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    } while (iVar17 != 0);
    iVar17 = uVar28 + 0x3320646e;
    iVar1 = uVar25 + 0x4bee3988;
    iVar2 = uVar22 + 0xc25665ba;
    auVar31[4] = (char)iVar2;
    auVar31._0_4_ = iVar2;
    auVar31[5] = (char)((uint)iVar2 >> 8);
    auVar31[6] = (char)((uint)iVar2 >> 0x10);
    auVar31[7] = (char)((uint)iVar2 >> 0x18);
    auVar31._8_4_ = iVar2;
    auVar31._12_4_ = iVar2;
    auVar31 = NEON_ushl(auVar31,ZEXT816(0xffffffe8fffffff0),4);
    iVar3 = uVar13 + 0x6b206574;
    iVar4 = uVar14 + 0x93ad20e9;
    local_a0 = CONCAT17((char)((uint)iVar17 >> 0x18),
                        CONCAT16((char)((uint)iVar17 >> 0x10),
                                 CONCAT15((char)((uint)iVar17 >> 8),
                                          CONCAT14((char)iVar17,uVar29 + 0x61707865)))) ^
               0xbe628131a5b01ede;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar23 + 0x79622d32)))) ^
                0xcabcc1de0973f6f9;
    uStack_88 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar15 + 0x1238e50e)))) ^
                0x6f8a9dad521966fe;
    uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar19 + 0xbbe22926)))) ^
                0xa99c4ddee35385a6;
    local_80 = (ulong)(CONCAT34((int3)uVar12 + 0x3ee4a,
                                CONCAT13(auVar31[4],CONCAT12(auVar31[0],(short)iVar2))) ^
                      0x3f5e9a00000000) ^ 0x685f8703;
    FUN_0049e0c0(&local_a0);
    iVar17 = *(int *)(lVar11 + 0x1f78);
    param_1 = iVar17;
  }
  if (0 < param_1) {
    uVar20 = param_1 + 1;
    do {
      lVar18 = *(long *)(lVar11 + 0x1f80) + (long)iVar17 * 0x14;
      uVar20 = uVar20 - 1;
      uVar30 = *(undefined8 *)(lVar18 + -0x10);
      puVar9 = (undefined8 *)(lVar11 + 0xdcc + (long)*(int *)(lVar18 + -0x14) * 0x10);
      puVar9[1] = *(undefined8 *)(lVar18 + -8);
      *puVar9 = uVar30;
      iVar17 = *(int *)(lVar11 + 0x1f78) + -1;
      *(int *)(lVar11 + 0x1f78) = iVar17;
    } while (1 < uVar20);
  }
  if (*(long *)(lVar10 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

