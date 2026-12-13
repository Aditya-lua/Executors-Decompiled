// function: FUN_00303370
// address: 0x303370
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00303370(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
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
  lVar10 = FUN_0030f05c();
  if (lVar10 == 0) {
    uVar16 = 0;
    local_80 = 0;
    uVar12 = 0xc25665ba;
    uVar19 = 0xf4dac623;
    uVar25 = 0x3320646e;
    uVar9 = 0x7b03ee4a;
    uVar23 = 0x79622d32;
    uVar11 = 0x754a8186;
    uVar22 = 0xbbe22926;
    uVar20 = 0x4bee3988;
    uVar15 = 0x1238e50e;
    uVar21 = 0x30b5cb5;
    uVar24 = 0xc1861d52;
    uVar14 = 0x8f;
    uVar13 = 0x93ad20e9;
    iVar17 = 10;
    uVar26 = 0x61707865;
    uVar18 = 0x6b206574;
    do {
      uVar16 = uVar16 ^ uVar26 + uVar22;
      uVar24 = uVar24 ^ uVar25 + uVar20;
      uVar21 = uVar21 ^ uVar23 + uVar15;
      uVar4 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar14 = uVar14 ^ uVar18 + uVar13;
      uVar5 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar12 = uVar4 + uVar12;
      iVar17 = iVar17 + -1;
      uVar9 = uVar5 + uVar9;
      uVar11 = uVar6 + uVar11;
      uVar16 = uVar12 ^ uVar22;
      uVar24 = uVar9 ^ uVar20;
      uVar19 = uVar14 + uVar19;
      uVar21 = uVar11 ^ uVar15;
      uVar7 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar16 = uVar19 ^ uVar13;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar26 = uVar7 + uVar26 + uVar22;
      uVar25 = uVar24 + uVar25 + uVar20;
      uVar23 = uVar21 + uVar23 + uVar15;
      uVar18 = uVar16 + uVar18 + uVar13;
      uVar4 = uVar26 ^ uVar4;
      uVar5 = uVar25 ^ uVar5;
      uVar6 = uVar23 ^ uVar6;
      uVar20 = uVar4 >> 0x18 | uVar4 << 8;
      uVar14 = uVar18 ^ uVar14;
      uVar15 = uVar5 >> 0x18 | uVar5 << 8;
      uVar13 = uVar6 >> 0x18 | uVar6 << 8;
      uVar14 = uVar14 >> 0x18 | uVar14 << 8;
      uVar12 = uVar20 + uVar12;
      uVar9 = uVar15 + uVar9;
      uVar11 = uVar13 + uVar11;
      uVar7 = uVar12 ^ uVar7;
      uVar24 = uVar9 ^ uVar24;
      uVar19 = uVar14 + uVar19;
      uVar21 = uVar11 ^ uVar21;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar16 = uVar19 ^ uVar16;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar22 = uVar7 >> 0x19 | uVar7 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar26 = uVar24 + uVar26;
      uVar25 = uVar21 + uVar25;
      uVar23 = uVar16 + uVar23;
      uVar18 = uVar18 + uVar22;
      uVar14 = uVar14 ^ uVar26;
      uVar20 = uVar25 ^ uVar20;
      uVar15 = uVar23 ^ uVar15;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar13 = uVar18 ^ uVar13;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar11 = uVar14 + uVar11;
      uVar19 = uVar20 + uVar19;
      uVar12 = uVar15 + uVar12;
      uVar24 = uVar11 ^ uVar24;
      uVar9 = uVar13 + uVar9;
      uVar21 = uVar19 ^ uVar21;
      uVar16 = uVar12 ^ uVar16;
      uVar4 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar22 = uVar9 ^ uVar22;
      uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar6 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar26 = uVar4 + uVar26;
      uVar25 = uVar5 + uVar25;
      uVar23 = uVar6 + uVar23;
      uVar18 = uVar22 + uVar18;
      uVar14 = uVar26 ^ uVar14;
      uVar20 = uVar25 ^ uVar20;
      uVar15 = uVar23 ^ uVar15;
      uVar14 = uVar14 >> 0x18 | uVar14 << 8;
      uVar13 = uVar18 ^ uVar13;
      uVar16 = uVar20 >> 0x18 | uVar20 << 8;
      uVar24 = uVar15 >> 0x18 | uVar15 << 8;
      uVar21 = uVar13 >> 0x18 | uVar13 << 8;
      uVar11 = uVar14 + uVar11;
      uVar19 = uVar16 + uVar19;
      uVar12 = uVar24 + uVar12;
      uVar4 = uVar11 ^ uVar4;
      uVar9 = uVar21 + uVar9;
      uVar5 = uVar19 ^ uVar5;
      uVar6 = uVar12 ^ uVar6;
      uVar20 = uVar4 >> 0x19 | uVar4 << 7;
      uVar22 = uVar9 ^ uVar22;
      uVar15 = uVar5 >> 0x19 | uVar5 << 7;
      uVar13 = uVar6 >> 0x19 | uVar6 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    } while (iVar17 != 0);
    iVar17 = uVar25 + 0x3320646e;
    iVar1 = uVar13 + 0x93ad20e9;
    iVar2 = uVar20 + 0x4bee3988;
    iVar3 = uVar18 + 0x6b206574;
    uStack_90 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar22 + 0xbbe22926)))) ^
                0x7e7c76a3138d1049;
    uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar15 + 0x1238e50e)))) ^
                0x250cf14acbcf8002;
    local_a0 = CONCAT17((char)((uint)iVar17 >> 0x18),
                        CONCAT16((char)((uint)iVar17 >> 0x10),
                                 CONCAT15((char)((uint)iVar17 >> 8),
                                          CONCAT14((char)iVar17,uVar26 + 0x61707865)))) ^
               0x6d805f585ab1a918;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar23 + 0x79622d32)))) ^
                0x3f8f48980a9c40ae;
    if (*(long *)(lVar8 + 0x28) == local_70) {
      FUN_00268bc0(&local_a0);
    }
  }
  else if (*(long *)(lVar8 + 0x28) == local_70) {
    return lVar10 + 0x18;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

