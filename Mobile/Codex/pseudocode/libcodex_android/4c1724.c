// function: FUN_004c1724
// address: 0x4c1724
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c1724(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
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
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 auVar30 [16];
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong local_78;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  iVar9 = *(int *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x108);
  iVar7 = iVar9 + -1;
  if (iVar7 == 0 || iVar9 < 1) {
    uVar17 = 0;
    uVar14 = 0xbbe22926;
    uVar13 = 0x4bee3988;
    uVar18 = 0xc25665ba;
    uVar19 = 0x7b03ee4a;
    uVar11 = 0x754a8186;
    uVar10 = 0xf4dac623;
    uVar12 = 0x93ad20e9;
    uVar20 = 0x1238e50e;
    uVar22 = 0x60;
    uVar24 = 0xfe2f3521;
    uVar25 = 0xac5c3900;
    iVar9 = 10;
    uVar23 = 0x61707865;
    uVar21 = 0x3320646e;
    uVar16 = 0x79622d32;
    uVar15 = 0x6b206574;
    do {
      uVar17 = uVar17 ^ uVar23 + uVar14;
      uVar25 = uVar25 ^ uVar21 + uVar13;
      uVar24 = uVar24 ^ uVar16 + uVar20;
      uVar3 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar22 = uVar22 ^ uVar15 + uVar12;
      uVar4 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar5 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar18 = uVar3 + uVar18;
      iVar9 = iVar9 + -1;
      uVar19 = uVar4 + uVar19;
      uVar11 = uVar5 + uVar11;
      uVar17 = uVar18 ^ uVar14;
      uVar25 = uVar19 ^ uVar13;
      uVar10 = uVar22 + uVar10;
      uVar24 = uVar11 ^ uVar20;
      uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar17 = uVar10 ^ uVar12;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar23 = uVar6 + uVar23 + uVar14;
      uVar21 = uVar25 + uVar21 + uVar13;
      uVar16 = uVar24 + uVar16 + uVar20;
      uVar15 = uVar17 + uVar15 + uVar12;
      uVar3 = uVar23 ^ uVar3;
      uVar4 = uVar21 ^ uVar4;
      uVar5 = uVar16 ^ uVar5;
      uVar13 = uVar3 >> 0x18 | uVar3 << 8;
      uVar22 = uVar15 ^ uVar22;
      uVar20 = uVar4 >> 0x18 | uVar4 << 8;
      uVar12 = uVar5 >> 0x18 | uVar5 << 8;
      uVar22 = uVar22 >> 0x18 | uVar22 << 8;
      uVar18 = uVar13 + uVar18;
      uVar19 = uVar20 + uVar19;
      uVar11 = uVar12 + uVar11;
      uVar6 = uVar18 ^ uVar6;
      uVar25 = uVar19 ^ uVar25;
      uVar10 = uVar22 + uVar10;
      uVar24 = uVar11 ^ uVar24;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar17 = uVar10 ^ uVar17;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar14 = uVar6 >> 0x19 | uVar6 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar23 = uVar25 + uVar23;
      uVar21 = uVar24 + uVar21;
      uVar16 = uVar17 + uVar16;
      uVar15 = uVar15 + uVar14;
      uVar22 = uVar22 ^ uVar23;
      uVar13 = uVar21 ^ uVar13;
      uVar20 = uVar16 ^ uVar20;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar12 = uVar15 ^ uVar12;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar11 = uVar22 + uVar11;
      uVar10 = uVar13 + uVar10;
      uVar18 = uVar20 + uVar18;
      uVar25 = uVar11 ^ uVar25;
      uVar19 = uVar12 + uVar19;
      uVar24 = uVar10 ^ uVar24;
      uVar17 = uVar18 ^ uVar17;
      uVar3 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar14 = uVar19 ^ uVar14;
      uVar4 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar23 = uVar3 + uVar23;
      uVar21 = uVar4 + uVar21;
      uVar16 = uVar5 + uVar16;
      uVar15 = uVar14 + uVar15;
      uVar22 = uVar23 ^ uVar22;
      uVar13 = uVar21 ^ uVar13;
      uVar20 = uVar16 ^ uVar20;
      uVar22 = uVar22 >> 0x18 | uVar22 << 8;
      uVar12 = uVar15 ^ uVar12;
      uVar17 = uVar13 >> 0x18 | uVar13 << 8;
      uVar25 = uVar20 >> 0x18 | uVar20 << 8;
      uVar24 = uVar12 >> 0x18 | uVar12 << 8;
      uVar11 = uVar22 + uVar11;
      uVar10 = uVar17 + uVar10;
      uVar18 = uVar25 + uVar18;
      uVar3 = uVar11 ^ uVar3;
      uVar19 = uVar24 + uVar19;
      uVar4 = uVar10 ^ uVar4;
      uVar5 = uVar18 ^ uVar5;
      uVar13 = uVar3 >> 0x19 | uVar3 << 7;
      uVar14 = uVar19 ^ uVar14;
      uVar20 = uVar4 >> 0x19 | uVar4 << 7;
      uVar12 = uVar5 >> 0x19 | uVar5 << 7;
      uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    } while (iVar9 != 0);
    iVar9 = uVar20 + 0x1238e50e;
    uVar26 = (undefined1)iVar9;
    uVar27 = (undefined1)((uint)iVar9 >> 8);
    uVar28 = (undefined1)((uint)iVar9 >> 0x10);
    uVar29 = (undefined1)((uint)iVar9 >> 0x18);
    auVar30[4] = uVar26;
    auVar30._0_4_ = iVar9;
    auVar30[5] = uVar27;
    auVar30[6] = uVar28;
    auVar30[7] = uVar29;
    auVar30[8] = uVar26;
    auVar30[9] = uVar27;
    auVar30[10] = uVar28;
    auVar30[0xb] = uVar29;
    auVar30[0xc] = uVar26;
    auVar30[0xd] = uVar27;
    auVar30[0xe] = uVar28;
    auVar30[0xf] = uVar29;
    auVar30 = NEON_ushl(auVar30,ZEXT816(0xffffffe8fffffff0),4);
    iVar7 = uVar21 + 0x3320646e;
    iVar1 = uVar15 + 0x6b206574;
    iVar2 = uVar13 + 0x4bee3988;
    local_80 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar14 + 0xbbe22926)))) ^
               0x87f17702c787768a;
    uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar16 + 0x79622d32)))) ^
                0x4d7da556617d3d6f;
    local_90 = CONCAT17((char)((uint)iVar7 >> 0x18),
                        CONCAT16((char)((uint)iVar7 >> 0x10),
                                 CONCAT15((char)((uint)iVar7 >> 8),
                                          CONCAT14((char)iVar7,uVar23 + 0x61707865)))) ^
               0xa3fc7840cc987e50;
    local_78 = (ulong)(CONCAT34((int3)uVar12 + -0x52df17,
                                CONCAT13(auVar30[4],CONCAT12(auVar30[0],(short)iVar9))) ^
                      0x17a13b00000000) ^ 0x648ea141;
    FUN_0049e0c0(&local_90);
  }
  else {
    *(int *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x108) = iVar7;
  }
  if (*(long *)(lVar8 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

