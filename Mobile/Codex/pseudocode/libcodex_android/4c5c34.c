// function: FUN_004c5c34
// address: 0x4c5c34
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c5c34(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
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
  undefined4 uVar28;
  undefined1 auVar29 [16];
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  uint7 uStack_88;
  byte local_81;
  uint uStack_80;
  byte bStack_7c;
  byte bStack_7b;
  undefined1 uStack_7a;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  lVar17 = *(long *)(DAT_008833b0 + 0x14c0);
  uVar24 = *(uint *)(lVar17 + 0x1f8);
  if ((int)uVar24 < 1) {
    uVar16 = 0;
    uVar10 = 0xf4dac623;
    uVar19 = 0xc25665ba;
    uVar12 = 0x7b03ee4a;
    uVar25 = 0xf40d820f;
    uVar18 = 0x754a8186;
    uVar24 = 0xbbe22926;
    uVar27 = 0x61707865;
    uVar22 = 0x4bee3988;
    uStack_7a = 0;
    iVar11 = 10;
    uVar21 = 0x87;
    uVar23 = 0x41b4bdec;
    uVar15 = 0x1238e50e;
    uVar26 = 0x3320646e;
    uVar14 = 0x93ad20e9;
    uVar20 = 0x79622d32;
    uVar13 = 0x6b206574;
    do {
      uVar16 = uVar16 ^ uVar27 + uVar24;
      uVar23 = uVar23 ^ uVar20 + uVar15;
      uVar25 = uVar25 ^ uVar26 + uVar22;
      uVar5 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar21 = uVar21 ^ uVar13 + uVar14;
      uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar7 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar19 = uVar5 + uVar19;
      iVar11 = iVar11 + -1;
      uVar18 = uVar6 + uVar18;
      uVar12 = uVar7 + uVar12;
      uVar16 = uVar19 ^ uVar24;
      uVar23 = uVar18 ^ uVar15;
      uVar10 = uVar21 + uVar10;
      uVar25 = uVar12 ^ uVar22;
      uVar8 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar16 = uVar10 ^ uVar14;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar27 = uVar8 + uVar27 + uVar24;
      uVar20 = uVar23 + uVar20 + uVar15;
      uVar26 = uVar25 + uVar26 + uVar22;
      uVar13 = uVar16 + uVar13 + uVar14;
      uVar5 = uVar27 ^ uVar5;
      uVar6 = uVar20 ^ uVar6;
      uVar7 = uVar26 ^ uVar7;
      uVar24 = uVar5 >> 0x18 | uVar5 << 8;
      uVar21 = uVar13 ^ uVar21;
      uVar15 = uVar6 >> 0x18 | uVar6 << 8;
      uVar22 = uVar7 >> 0x18 | uVar7 << 8;
      uVar14 = uVar21 >> 0x18 | uVar21 << 8;
      uVar19 = uVar24 + uVar19;
      uVar18 = uVar15 + uVar18;
      uVar12 = uVar22 + uVar12;
      uVar8 = uVar19 ^ uVar8;
      uVar23 = uVar18 ^ uVar23;
      uVar10 = uVar14 + uVar10;
      uVar25 = uVar12 ^ uVar25;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      uVar16 = uVar10 ^ uVar16;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar21 = uVar8 >> 0x19 | uVar8 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar26 = uVar23 + uVar26;
      uVar27 = uVar25 + uVar27;
      uVar20 = uVar16 + uVar20;
      uVar13 = uVar13 + uVar21;
      uVar24 = uVar26 ^ uVar24;
      uVar14 = uVar14 ^ uVar27;
      uVar22 = uVar20 ^ uVar22;
      uVar15 = uVar13 ^ uVar15;
      uVar5 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar24 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar14 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar22 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar10 = uVar5 + uVar10;
      uVar18 = uVar24 + uVar18;
      uVar19 = uVar14 + uVar19;
      uVar23 = uVar10 ^ uVar23;
      uVar12 = uVar22 + uVar12;
      uVar25 = uVar18 ^ uVar25;
      uVar16 = uVar19 ^ uVar16;
      uVar21 = uVar12 ^ uVar21;
      uVar15 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar6 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar7 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar8 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar27 = uVar15 + uVar27;
      uVar26 = uVar6 + uVar26;
      uVar20 = uVar7 + uVar20;
      uVar13 = uVar8 + uVar13;
      uVar24 = uVar27 ^ uVar24;
      uVar5 = uVar26 ^ uVar5;
      uVar14 = uVar20 ^ uVar14;
      uVar22 = uVar13 ^ uVar22;
      uVar21 = uVar24 >> 0x18 | uVar24 << 8;
      uVar16 = uVar5 >> 0x18 | uVar5 << 8;
      uVar25 = uVar14 >> 0x18 | uVar14 << 8;
      uVar23 = uVar22 >> 0x18 | uVar22 << 8;
      uVar18 = uVar21 + uVar18;
      uVar10 = uVar16 + uVar10;
      uVar19 = uVar25 + uVar19;
      uVar12 = uVar23 + uVar12;
      uVar15 = uVar18 ^ uVar15;
      uVar6 = uVar10 ^ uVar6;
      uVar7 = uVar19 ^ uVar7;
      uVar8 = uVar12 ^ uVar8;
      uVar22 = uVar15 >> 0x19 | uVar15 << 7;
      uVar15 = uVar6 >> 0x19 | uVar6 << 7;
      uVar14 = uVar7 >> 0x19 | uVar7 << 7;
      uVar24 = uVar8 >> 0x19 | uVar8 << 7;
    } while (iVar11 != 0);
    iVar11 = uVar26 + 0x3320646e;
    iVar1 = uVar22 + 0x4bee3988;
    iVar2 = uVar19 + 0xc25665ba;
    auVar29[4] = (char)iVar2;
    auVar29._0_4_ = iVar2;
    auVar29[5] = (char)((uint)iVar2 >> 8);
    auVar29[6] = (char)((uint)iVar2 >> 0x10);
    auVar29[7] = (char)((uint)iVar2 >> 0x18);
    auVar29._8_4_ = iVar2;
    auVar29._12_4_ = iVar2;
    auVar29 = NEON_ushl(auVar29,ZEXT816(0xffffffe8fffffff0),4);
    iVar3 = uVar14 + 0x93ad20e9;
    iVar4 = uVar13 + 0x6b206574;
    bStack_7c = (byte)(uVar12 + 0x7b03ee4a) ^ 0x44;
    bStack_7b = (byte)(uVar12 + 0x7b03ee4a >> 8) ^ 0xee;
    local_a0 = CONCAT17((char)((uint)iVar11 >> 0x18),
                        CONCAT16((char)((uint)iVar11 >> 0x10),
                                 CONCAT15((char)((uint)iVar11 >> 8),
                                          CONCAT14((char)iVar11,uVar27 + 0x61707865)))) ^
               0xb264f43468755886;
    uStack_98 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar20 + 0x79622d32)))) ^
                0x3f9597780c9db;
    uStack_88 = CONCAT16((char)((uint)iVar3 >> 0x10),
                         CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar15 + 0x1238e50e)
                                 )) ^ 0xacac6814d0e3c2;
    local_81 = (byte)((uint)iVar3 >> 0x18) ^ 0x29;
    uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar24 + 0xbbe22926)))) ^
                0x26abd3822457de07;
    uStack_80 = CONCAT13(auVar29[4],CONCAT12(auVar29[0],(short)iVar2)) ^ 0x86c260d2;
    FUN_0049e0c0(&local_a0);
    if (*(long *)(lVar9 + 0x28) != local_70) goto LAB_004c6c74;
  }
  else {
    uVar28 = *(undefined4 *)(*(long *)(lVar17 + 0x200) + (ulong)uVar24 * 4 + -4);
    *(uint *)(lVar17 + 0x1f8) = uVar24 - 1;
    *(undefined4 *)(lVar17 + 0x1e8) = uVar28;
    if (*(long *)(lVar9 + 0x28) != local_70) {
LAB_004c6c74:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}

