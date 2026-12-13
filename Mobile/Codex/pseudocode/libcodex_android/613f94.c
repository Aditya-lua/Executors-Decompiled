// function: FUN_00613f94
// address: 0x613f94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00613f94(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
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
  uint uVar26;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  lVar9 = FUN_006577ec();
  if (lVar9 == 0) {
    uVar15 = 0;
    local_80 = 0;
    uVar25 = 0x3320646e;
    uVar26 = 0x61707865;
    uVar20 = 0x4bee3988;
    uVar16 = 0xc25665ba;
    uVar19 = 0x7b03ee4a;
    uVar18 = 0x754a8186;
    uVar17 = 0xf4dac623;
    uVar22 = 0xbbe22926;
    uVar24 = 0x113498fb;
    uVar12 = 0x93ad20e9;
    uVar14 = 0x1238e50e;
    uVar13 = 0xee;
    uVar21 = 0x642b91c6;
    iVar10 = 10;
    uVar23 = 0x79622d32;
    uVar11 = 0x6b206574;
    do {
      uVar15 = uVar15 ^ uVar26 + uVar22;
      uVar24 = uVar24 ^ uVar25 + uVar20;
      uVar21 = uVar21 ^ uVar23 + uVar14;
      uVar4 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar13 = uVar13 ^ uVar11 + uVar12;
      uVar5 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar16 = uVar4 + uVar16;
      iVar10 = iVar10 + -1;
      uVar19 = uVar5 + uVar19;
      uVar18 = uVar6 + uVar18;
      uVar15 = uVar16 ^ uVar22;
      uVar17 = uVar13 + uVar17;
      uVar24 = uVar19 ^ uVar20;
      uVar21 = uVar18 ^ uVar14;
      uVar7 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar15 = uVar17 ^ uVar12;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar26 = uVar7 + uVar26 + uVar22;
      uVar25 = uVar24 + uVar25 + uVar20;
      uVar23 = uVar21 + uVar23 + uVar14;
      uVar11 = uVar15 + uVar11 + uVar12;
      uVar4 = uVar26 ^ uVar4;
      uVar5 = uVar25 ^ uVar5;
      uVar6 = uVar23 ^ uVar6;
      uVar14 = uVar4 >> 0x18 | uVar4 << 8;
      uVar13 = uVar11 ^ uVar13;
      uVar20 = uVar5 >> 0x18 | uVar5 << 8;
      uVar12 = uVar6 >> 0x18 | uVar6 << 8;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar16 = uVar14 + uVar16;
      uVar19 = uVar20 + uVar19;
      uVar18 = uVar12 + uVar18;
      uVar7 = uVar16 ^ uVar7;
      uVar17 = uVar13 + uVar17;
      uVar24 = uVar19 ^ uVar24;
      uVar21 = uVar18 ^ uVar21;
      uVar15 = uVar17 ^ uVar15;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar22 = uVar7 >> 0x19 | uVar7 << 7;
      uVar26 = uVar24 + uVar26;
      uVar25 = uVar21 + uVar25;
      uVar23 = uVar15 + uVar23;
      uVar11 = uVar11 + uVar22;
      uVar13 = uVar13 ^ uVar26;
      uVar20 = uVar23 ^ uVar20;
      uVar14 = uVar25 ^ uVar14;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar12 = uVar11 ^ uVar12;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar18 = uVar13 + uVar18;
      uVar16 = uVar20 + uVar16;
      uVar17 = uVar14 + uVar17;
      uVar24 = uVar18 ^ uVar24;
      uVar15 = uVar16 ^ uVar15;
      uVar19 = uVar12 + uVar19;
      uVar21 = uVar17 ^ uVar21;
      uVar4 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar22 = uVar19 ^ uVar22;
      uVar5 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar26 = uVar4 + uVar26;
      uVar23 = uVar5 + uVar23;
      uVar25 = uVar6 + uVar25;
      uVar11 = uVar22 + uVar11;
      uVar13 = uVar26 ^ uVar13;
      uVar20 = uVar23 ^ uVar20;
      uVar14 = uVar25 ^ uVar14;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar12 = uVar11 ^ uVar12;
      uVar24 = uVar20 >> 0x18 | uVar20 << 8;
      uVar15 = uVar14 >> 0x18 | uVar14 << 8;
      uVar21 = uVar12 >> 0x18 | uVar12 << 8;
      uVar18 = uVar13 + uVar18;
      uVar16 = uVar24 + uVar16;
      uVar17 = uVar15 + uVar17;
      uVar4 = uVar18 ^ uVar4;
      uVar5 = uVar16 ^ uVar5;
      uVar19 = uVar21 + uVar19;
      uVar6 = uVar17 ^ uVar6;
      uVar20 = uVar4 >> 0x19 | uVar4 << 7;
      uVar22 = uVar19 ^ uVar22;
      uVar14 = uVar6 >> 0x19 | uVar6 << 7;
      uVar12 = uVar5 >> 0x19 | uVar5 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    } while (iVar10 != 0);
    iVar10 = uVar25 + 0x3320646e;
    iVar1 = uVar12 + 0x93ad20e9;
    iVar2 = uVar20 + 0x4bee3988;
    iVar3 = uVar11 + 0x6b206574;
    uStack_90 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar22 + 0xbbe22926)))) ^
                0xd3d832645af8dd98;
    uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar14 + 0x1238e50e)))) ^
                0x91dcc1028bf1ef7f;
    local_a0 = CONCAT17((char)((uint)iVar10 >> 0x18),
                        CONCAT16((char)((uint)iVar10 >> 0x10),
                                 CONCAT15((char)((uint)iVar10 >> 8),
                                          CONCAT14((char)iVar10,uVar26 + 0x61707865)))) ^
               0x81f34ede25b80916;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar23 + 0x79622d32)))) ^
                0x62dbba8bd23d3f3d;
    if (*(long *)(lVar8 + 0x28) == local_70) {
      FUN_00268bc0(&local_a0);
    }
  }
  else if (*(long *)(lVar8 + 0x28) == local_70) {
    return lVar9 + 0x28;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

